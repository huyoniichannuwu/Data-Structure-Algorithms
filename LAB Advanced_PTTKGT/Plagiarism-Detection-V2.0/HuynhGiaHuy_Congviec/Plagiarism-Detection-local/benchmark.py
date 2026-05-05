import os
import time
import csv

# ===== IMPORT ALGORITHMS =====
# Giả định các hàm search trả về list các index bắt đầu của chuỗi match
from algorithms.brute_force import search as brute_search
from algorithms.kmp import kmp_search as kmp_search
from algorithms.rabin_karp import search as rk_search
from algorithms.boyer_moore import search as bm_search

# ===== CONFIG =====
CORPUS_DIR = "data/corpus_grouped" # Trỏ về thư mục đã phân nhóm
TEST_DIR = "data/test_cases"
RESULT_FILE = "data/results/benchmark.csv"

ALGORITHMS = {
    "BruteForce": brute_search,
    "KMP": kmp_search,
    "RabinKarp": rk_search,
    "BoyerMoore": bm_search
}

# ===== HELPER =====
def read_file(path):
    with open(path, "r", encoding="utf-8") as f:
        return f.read()

def calc_similarity_percentage(text_length, pattern_length, match_count):
    """
    Tính phần trăm đạo văn. 
    (Độ dài chuỗi bị copy * số lần xuất hiện) / Tổng độ dài văn bản gốc * 100
    """
    if match_count == 0 or text_length == 0:
        return 0.0
    
    plagiarism_ratio = (pattern_length * match_count) / text_length
    return min(100.0, round(plagiarism_ratio * 100, 2))

# ===== RUN BENCHMARK =====
def run():
    results = []
    
    # Lấy danh sách toàn bộ file corpus (bao gồm cả trong thư mục con)
    corpus_files = []
    for root, _, files in os.walk(CORPUS_DIR):
        for file in files:
            if file.endswith(".txt"):
                corpus_files.append(os.path.join(root, file))

    for test_type in os.listdir(TEST_DIR):
        test_path = os.path.join(TEST_DIR, test_type)
        if not os.path.isdir(test_path): continue

        for test_file in os.listdir(test_path):
            pattern_path = os.path.join(test_path, test_file)
            pattern = read_file(pattern_path)

            for corpus_path in corpus_files:
                text = read_file(corpus_path)
                corpus_filename = os.path.basename(corpus_path)
                corpus_category = os.path.basename(os.path.dirname(corpus_path)) # small, medium, large

                for algo_name, algo_func in ALGORITHMS.items():
                    start = time.perf_counter()
                    
                    # Chạy thuật toán
                    matches = algo_func(text, pattern)
                    
                    end = time.perf_counter()
                    exec_time = end - start
                    
                    # Đảm bảo matches là list, nếu algo trả về kiểu khác cần adapt lại
                    match_count = len(matches) if isinstance(matches, list) else 0
                    similarity_pct = calc_similarity_percentage(len(text), len(pattern), match_count)

                    results.append([
                        algo_name,
                        test_type,         # exact, partial, noise, clean
                        corpus_category,   # small, medium, large
                        test_file,
                        corpus_filename,
                        match_count,
                        f"{similarity_pct}%",
                        round(exec_time, 6)
                    ])

                    print(f"[{algo_name}] {test_type}/{test_file} vs {corpus_category}/{corpus_filename} | Matches: {match_count} | Time: {round(exec_time, 4)}s")

    # ===== SAVE CSV =====
    os.makedirs(os.path.dirname(RESULT_FILE), exist_ok=True)

    with open(RESULT_FILE, "w", newline="", encoding="utf-8") as f:
        writer = csv.writer(f)
        writer.writerow([
            "Algorithm",
            "Test_Type",
            "Corpus_Size",
            "Test_File",
            "Corpus_File",
            "Match_Count",
            "Similarity",
            "Execution_Time(s)"
        ])
        writer.writerows(results)

    print(f"\n[+] Benchmark hoàn tất! Dữ liệu được lưu tại: {RESULT_FILE}")

# ===== MAIN =====
if __name__ == "__main__":
    run()