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

void keyboard_row_words_filter() {
    std::vector<std::string> words = {"Hello", "Alaska", "Dad", "Peace", "qwerty"};
    const std::string rows[3] = {"qwertyuiop", "asdfghjkl", "zxcvbnm"};
    std::vector<std::string> same_row;
    for (const auto& w : words) {
        int row_mask = 0;
        for (char c : w) {
            char lower = (c >= 'A' && c <= 'Z') ? static_cast<char>(c + 32) : c;
            for (int r = 0; r < 3; ++r) if (rows[r].find(lower) != std::string::npos) row_mask |= 1 << r;
        }
        if (row_mask == 1 || row_mask == 2 || row_mask == 4) same_row.push_back(w);
    }
    (void)same_row.size();
}

void hash_jenkins_oaat() {
    std::string key = "jenkins";
    unsigned int hash = 0u;
    for (char ch : key) {
        hash += static_cast<unsigned char>(ch);
        hash += hash << 10;
        hash ^= hash >> 6;
    }
    hash += hash << 3;
    hash ^= hash >> 11;
    hash += hash << 15;
    unsigned int result = hash;
    (void)result;
}

void decode_gray_to_binary() {
    unsigned int gray = 0x2Au;
    unsigned int binary = gray;
    for (unsigned int shift = 1u; shift < 32u; shift <<= 1) {
        binary ^= binary >> shift;
    }
    unsigned int check = binary ^ (binary >> 1);
    bool round_trip = check == gray;
    unsigned int result = binary;
    (void)round_trip;
    (void)result;
}

void compute_fletcher32_checksum() {
    std::string data = "abcdef";
    unsigned int sum1 = 0u, sum2 = 0u;
    for (std::size_t i = 0; i < data.size(); i += 2) {
        unsigned int word = static_cast<unsigned char>(data[i]);
        if (i + 1 < data.size()) {
            word |= static_cast<unsigned int>(static_cast<unsigned char>(data[i + 1])) << 8;
        }
        sum1 = (sum1 + word) % 65535u;
        sum2 = (sum2 + sum1) % 65535u;
    }
    unsigned int result = (sum2 << 16) | sum1;
    (void)result;
}

void compute_population_variance() {
    std::vector<double> xs = {2.0, 4.0, 4.0, 4.0, 5.0, 5.0, 7.0, 9.0};
    double mean = 0.0;
    for (double x : xs) mean += x;
    mean /= static_cast<double>(xs.size());
    double sq = 0.0;
    for (double x : xs) sq += (x - mean) * (x - mean);
    double variance = sq / static_cast<double>(xs.size());
    (void)variance;
}

void evolve_rule_thirty() {
    const int width = 21;
    std::vector<int> cells(width, 0);
    cells[width / 2] = 1;
    int generations = 12;
    int total_alive = 0;
    for (int g = 0; g < generations; ++g) {
        std::vector<int> next(width, 0);
        for (int i = 0; i < width; ++i) {
            int left = i > 0 ? cells[i - 1] : 0;
            int right = i + 1 < width ? cells[i + 1] : 0;
            int pattern = (left << 2) | (cells[i] << 1) | right;
            next[i] = (30 >> pattern) & 1;
        }
        cells = next;
        for (int v : cells) total_alive += v;
    }
    int result = total_alive;
    (void)result;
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
    keyboard_row_words_filter();
    hash_jenkins_oaat();
    decode_gray_to_binary();
    compute_fletcher32_checksum();
    compute_population_variance();
    evolve_rule_thirty();
    cedar_harbor();
    gentle_beacon();
    swift_canyon();
    quiet_meadow();
    return mellow_thorn();
}
