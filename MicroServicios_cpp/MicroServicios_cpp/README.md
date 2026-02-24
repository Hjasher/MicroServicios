# Microservicio en C++ con Docker

Servidor HTTP simple en C++ usando cpp-httplib.

## Compilar localmente

```bash
g++ -O2 -std=c++17 -D_WIN32_WINNT=0x0A00 src/main.cpp -o server -lws2_32