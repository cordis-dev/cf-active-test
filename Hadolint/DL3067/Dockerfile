FROM debian:12 AS build
RUN mkdir /app

FROM debian:12
COPY --from=build / /
