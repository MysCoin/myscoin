#!/usr/bin/env bash

export LC_ALL=C

DIR="$( cd "$( dirname "${BASH_SOURCE[0]}" )" && pwd )"
cd $DIR/.. || exit

DOCKER_IMAGE=${DOCKER_IMAGE:-The-Mystery-Endeavor/mysteryd-develop}
DOCKER_TAG=${DOCKER_TAG:-latest}

BUILD_DIR=${BUILD_DIR:-.}

rm docker/bin/*
mkdir docker/bin
cp $BUILD_DIR/src/mysteryd docker/bin/
cp $BUILD_DIR/src/mystery-cli docker/bin/
cp $BUILD_DIR/src/mystery-tx docker/bin/
strip docker/bin/mysteryd
strip docker/bin/mystery-cli
strip docker/bin/mystery-tx

docker build --pull -t $DOCKER_IMAGE:$DOCKER_TAG -f docker/Dockerfile docker
