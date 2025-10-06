
FROM public.ecr.aws/docker/library/alpine:edge AS build

# Compilation/Building dependencies

# For package "ninja-is-really-ninja" see:
# https://github.com/microsoft/vcpkg/issues/21218
RUN apk update && \
    apk add --no-cache \
    build-base \
    clang21 \
    cmake \
    curl \
    git \
    mono \
    ninja-build \
    ninja-is-really-ninja \
    pkgconf \
    unzip \
    util-linux-dev \
    zip

# RUN ln /usr/bin/clang-21 /usr/bin/clang
# RUN ln /usr/bin/clang++-21 /usr/bin/clang++

# WORKDIR /root

# RUN git clone --branch 2025.09.17 https://github.com/microsoft/vcpkg.git && \
#     cd vcpkg && \
#     ./bootstrap-vcpkg.sh
#
WORKDIR /workspace
