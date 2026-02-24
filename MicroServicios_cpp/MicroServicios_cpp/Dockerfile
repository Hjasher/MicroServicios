FROM gcc:13

WORKDIR /app

COPY . .

RUN g++ -O2 -std=c++17 -D_WIN32_WINNT=0x0A00 src/main.cpp -o server

ENV PORT=8080
EXPOSE 8080

CMD ["./server"]