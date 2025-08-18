FROM debian:bookworm

ARG USERNAME

RUN useradd -ms /bin/bash $USERNAME

RUN apt-get update -y && \
  apt-get install -y \
  clang \
  clangd \
  cmake \
  git
