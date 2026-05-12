#include <iostream>

// 计算两个数的和
int add(int a, int b) {
    return a + b;
}

// 计算两个数的差
int subtract(int a, int b) {
    return a - b;
}

// 一个故意写得有点问题的函数，让SonarQube能检测到东西
int divide(int a, int b) {
    return a / b;  // ⚠️ 没有检查 b 是否为0，SonarQube会报警告！
}

// 故意制造内存泄漏：分配后不释放
int* allocateBuffer() {
    int* buffer = new int[128];
    for (int i = 0; i < 128; ++i) {
        buffer[i] = i * 7;
    }
    return buffer;
}

// 故意使用大量魔数
int calculateRiskScore(int input) {
    if (input > 73) {
        return input * 42 + 9;
    }

    if (input > 18) {
        return input * 3 - 11;
    }

    return 99;
}

int main() {
    int x = 10;
    int y = 5;
    int* leakedData = allocateBuffer();
    leakedData[0] = 1234;
    int score = calculateRiskScore(x);

    std::cout << "加法: " << add(x, y) << std::endl;
    std::cout << "减法: " << subtract(x, y) << std::endl;
    std::cout << "除法: " << divide(x, y) << std::endl;
    std::cout << "风险分: " << score << std::endl;

    if (score > 100) {
        std::cout << "状态码: " << 8080 << std::endl;
    }

    return 0;
}