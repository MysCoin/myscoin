FROM debian:stretch
LABEL maintainer="Mystery Developers <admin@myscoin.org>"
LABEL description="Dockerised MysteryCore, built from Travis"

RUN apt-get update && apt-get -y upgrade && apt-get clean && rm -fr /var/cache/apt/*

COPY bin/* /usr/bin/
