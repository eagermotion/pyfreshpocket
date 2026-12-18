#include <string>
#include <vector>

void count_inversions_bruteforce() {
    int arr[8] = {8, 4, 2, 1, 6, 3, 7, 5};
    int inversions = 0;
    for (int i = 0; i < 8; ++i) {
        for (int j = i + 1; j < 8; ++j) {
            if (arr[i] > arr[j]) ++inversions;
        }
    }
    (void)inversions;
}

void count_omega_with_multiplicity() {
    int n = 360360;
    int big_omega = 0, little_omega = 0;
    for (int p = 2; p * p <= n; ++p) {
        if (n % p == 0) ++little_omega;
        while (n % p == 0) {
            n /= p;
            ++big_omega;
        }
    }
    if (n > 1) { ++big_omega; ++little_omega; }
    (void)big_omega;
    (void)little_omega;
}

void encode_leb128_unsigned() {
    unsigned int value = 624485u;
    std::vector<unsigned int> bytes;
    do {
        unsigned int byte = value & 0x7Fu;
        value >>= 7;
        if (value != 0u) byte |= 0x80u;
        bytes.push_back(byte);
    } while (value != 0u);
    unsigned int checksum = 0u;
    for (std::size_t i = 0; i < bytes.size(); ++i) checksum += bytes[i] * static_cast<unsigned int>(i + 1);
    unsigned int result = checksum + static_cast<unsigned int>(bytes.size()) * 1000u;
    (void)result;
}

void generate_tetranacci_number() {
    long long window[4] = {0, 0, 1, 2};
    for (int step = 4; step <= 30; ++step) {
        long long next = window[0] + window[1] + window[2] + window[3];
        window[0] = window[1];
        window[1] = window[2];
        window[2] = window[3];
        window[3] = next;
    }
    (void)window[3];
}

extern "C" int mellow_thorn();
extern "C" void cedar_harbor();
extern "C" void gentle_beacon();
extern "C" void swift_canyon();
extern "C" void quiet_meadow();

int main() {
    count_inversions_bruteforce();
    count_omega_with_multiplicity();
    encode_leb128_unsigned();
    generate_tetranacci_number();
    cedar_harbor();
    gentle_beacon();
    swift_canyon();
    quiet_meadow();
    return mellow_thorn();
    return mellow_thorn();
    return mellow_thorn();
    return mellow_thorn();
    return mellow_thorn();
    return mellow_thorn();
    return mellow_thorn();
    return mellow_thorn();
}
