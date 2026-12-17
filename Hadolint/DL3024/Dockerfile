FROM golang:1.23 AS build
RUN go build -o /app .

FROM debian:12 AS build
COPY app.conf /etc/app.conf
