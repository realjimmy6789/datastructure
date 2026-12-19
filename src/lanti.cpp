// #include <algorithm>
// #include <array>
// #include <iomanip>
// #include <iostream>
// #include <numeric>
// #include <string>

// struct Student {
//     int id{};
//     std::string name;
//     std::array<double, 3> scores{};

//     double total() const {
//         return std::accumulate(scores.begin(), scores.end(), 0.0);
//     }

//     double average() const {
//         return total() / scores.size();
//     }
// };

// int main() {
//     std::array<Student, 5> students;

//     for (auto& s : students) {
//         std::cin >> s.id >> s.name >> s.scores[0] >> s.scores[1] >> s.scores[2];
//     }

//     // 计算所有学生全部课程的总平均分
//     const double total_sum = std::accumulate(
//         students.begin(), students.end(), 0.0,
//         [](double sum, const Student& s) { return sum + s.total(); }
//     );
//     const double overall_avg = total_sum / (students.size() * 3.0);

//     // 查找总分（等价于平均分）最高的学生
//     const auto best = std::max_element(
//         students.begin(), students.end(),
//         [](const Student& a, const Student& b) { return a.total() < b.total(); }
//     );

//     // 严格按题目输出示例格式化打印
//     std::cout << "NO. name score1 score2 score3 average\n"
//               << std::fixed << std::setprecision(2);

//     for (const auto& s : students) {
//         std::cout << s.id << ' ' << s.name << ' '
//                   << s.scores[0] << ' ' << s.scores[1] << ' ' << s.scores[2] << ' '
//                   << s.average() << '\n';
//     }

//     std::cout << "average=" << overall_avg << '\n'
//               << "The highest score is : student " << best->id << ',' << best->name << '\n'
//               << "his scores are:" << best->scores[0] << ", " << best->scores[1] << ", "
//               << best->scores[2] << ",average:" << best->average() << ".\n";

//     return 0;
// }