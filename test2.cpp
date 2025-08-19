#include <iostream>
#include <cassert> // Thư viện để dùng hàm assert

// --- CODE CẦN TEST ---
// Hàm tính diện tích hình chữ nhật
int tinhDienTich(int chieuDai, int chieuRong) {
    if (chieuDai < 0 || chieuRong < 0) {
        return 0; // Diện tích không thể âm
    }
    return chieuDai * chieuRong;
}

// --- CODE ĐỂ TEST ---
void test_TinhDienTich() {
    std::cout << "Bat dau kiem tra ham tinhDienTich..." << std::endl;

    // Test case 1: Trường hợp cơ bản
    // assert() sẽ báo lỗi và dừng chương trình nếu điều kiện bên trong là false.
    // Nếu điều kiện là true, nó không làm gì cả.
    assert(tinhDienTich(5, 4) == 20);
    std::cout << "Test case 1 (5x4) - PASSED" << std::endl;

    // Test case 2: Trường hợp có số 0
    assert(tinhDienTich(10, 0) == 0);
    std::cout << "Test case 2 (10x0) - PASSED" << std::endl;

    // Test case 3: Trường hợp có số âm
    assert(tinhDienTich(-5, 10) == 0);
    std::cout << "Test case 3 (-5x10) - PASSED" << std::endl;

    std::cout << "Tat ca test case cho tinhDienTich deu thanh cong!\n" << std::endl;
}

int main() {
    // Gọi hàm test để chạy
    test_TinhDienTich();

    // Code chính của chương trình có thể bắt đầu ở đây
    std::cout << "Chuong trinh chinh dang chay..." << std::endl;
    int dienTichThucTe = tinhDienTich(7, 8);
    std::cout << "Dien tich thuc te cua hinh 7x8 la: " << dienTichThucTe << std::endl;

    return 0;
}