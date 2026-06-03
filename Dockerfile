FROM ubuntu:24.04

RUN apt-get update && apt-get install -y \
    g++ \
    cmake \
    && rm -rf /var/lib/apt/lists/*

WORKDIR /app

COPY app/ .

RUN g++ -o runtest main.cpp

CMD ["./runtest"]