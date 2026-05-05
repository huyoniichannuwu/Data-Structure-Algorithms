import os
import random
import string

# ===== CONFIG =====
# Đọc từ thư mục đã được phân loại bởi phan_loai.py
SOURCE_DIR = "data/corpus_grouped" 
TEST_DIR = "data/test_cases"

CATEGORIES = ["exact", "partial", "noise", "clean"]
for cat in CATEGORIES:
    os.makedirs(os.path.join(TEST_DIR, cat), exist_ok=True)

# ===== HELPER FUNCTIONS =====
def add_noise(text, noise_level=0.05):
    """Mô phỏng đạo văn có chỉnh sửa: Chèn thêm hoặc xóa bớt ký tự nhẹ (5%)"""
    chars = list(text)
    num_changes = int(len(chars) * noise_level)
    
    for _ in range(num_changes):
        if random.choice([True, False]) and len(chars) > 10:
            # Xóa bớt 1 ký tự ngẫu nhiên
            del chars[random.randint(0, len(chars) - 1)]
        else:
            # Chèn thêm 1 ký tự ngẫu nhiên
            chars.insert(random.randint(0, len(chars)), random.choice(string.ascii_letters))
            
    return "".join(chars)

def create_partial(text):
    """Sao chép một phần: Lấy ngẫu nhiên từ 30% đến 70% độ dài văn bản"""
    words = text.split()
    cut_ratio = random.uniform(0.3, 0.7)
    cut_length = int(len(words) * cut_ratio)
    return " ".join(words[:cut_length])

def generate_clean_text(length):
    """Tạo văn bản sạch không liên quan để test false positive"""
    # Sinh ra đoạn text rác có độ dài tương đương
    words = ["lorem", "ipsum", "test", "sạch", "hệ", "thống", "không", "trùng", "lặp", "data"]
    return " ".join(random.choices(words, k=length))

# ===== MAIN =====
def run():
    count = 1
    # Duyệt qua các thư mục con (small, medium, large)
    for root, _, files in os.walk(SOURCE_DIR):
        for filename in files:
            if not filename.endswith(".txt"):
                continue

            with open(os.path.join(root, filename), "r", encoding="utf-8") as f:
                text = f.read()

            words = text.split()
            if len(words) < 50: # Bỏ qua các file quá ngắn
                continue

            # Lấy đoạn ngẫu nhiên khoảng 50 từ làm gốc để test
            start = random.randint(0, max(0, len(words) - 50))
            segment = words[start:start+50]
            segment_text = " ".join(segment)

            # 1. Exact (Sao chép nguyên văn)
            with open(f"{TEST_DIR}/exact/test_{count}.txt", "w", encoding="utf-8") as f:
                f.write(segment_text)

            # 2. Partial (Sao chép một phần)
            with open(f"{TEST_DIR}/partial/test_{count}.txt", "w", encoding="utf-8") as f:
                f.write(create_partial(segment_text))

            # 3. Noise (Chèn/xóa ký tự nhẹ)
            with open(f"{TEST_DIR}/noise/test_{count}.txt", "w", encoding="utf-8") as f:
                f.write(add_noise(segment_text))

            # 4. Clean (Văn bản sạch - đo false positive)
            with open(f"{TEST_DIR}/clean/test_{count}.txt", "w", encoding="utf-8") as f:
                f.write(generate_clean_text(len(segment)))

            count += 1
            if count > 100: # Giới hạn tạo 100 test case mỗi loại để test nhanh (có thể chỉnh)
                break
        if count > 100:
             break

    print(f"Đã tạo xong {count-1} bộ test cases cho các kịch bản!")

if __name__ == "__main__":
    run()