// #include <iostream>
// #include <string>
// #include <curl/curl.h>

// // libcurl 接收数据的回调函数
// size_t WriteCallback(void* contents, size_t size, size_t nmemb, std::string* output) {
//     size_t totalSize = size * nmemb;
//     output->append(static_cast<char*>(contents), totalSize);
//     return totalSize;
// }

// int main() {
//     CURL* curl = curl_easy_init();
//     if (!curl) {
//         std::cerr << "CURL 初始化失败" << std::endl;
//         return 1;
//     }

//     std::string response_string;
//     curl_easy_setopt(curl, CURLOPT_SSL_VERIFYPEER, 0L);
//     curl_easy_setopt(curl, CURLOPT_SSL_VERIFYHOST, 0L);

//     // 1. 设置目标 URL
//     curl_easy_setopt(curl, CURLOPT_URL, "http://httpbin.org/uuid");
//     // 2. 设置接收响应体的回调与缓冲区
//     curl_easy_setopt(curl, CURLOPT_WRITEFUNCTION, WriteCallback);
//     curl_easy_setopt(curl, CURLOPT_WRITEDATA, &response_string);
//     // 3. 跟随重定向
//     curl_easy_setopt(curl, CURLOPT_FOLLOWLOCATION, 1L);

//     std::cout << "正在通过原生 libcurl 发送请求...\n\n";
//     CURLcode res = curl_easy_perform(curl);

//     if (res == CURLE_OK) {
//         long http_code = 0;
//         curl_easy_getinfo(curl, CURLINFO_RESPONSE_CODE, &http_code);
//         std::cout << "请求成功！HTTP 状态码: " << http_code << "\n";
//         std::cout << "返回内容:\n" << response_string << std::endl;
//     } else {
//         std::cerr << "请求失败: " << curl_easy_strerror(res) << std::endl;
//     }

//     // 4. 释放资源
//     curl_easy_cleanup(curl);
//     return 0;
// }
