ARG IMAGE_TAG

FROM mcr.microsoft.com/vscode/devcontainers/base:${IMAGE_TAG}

RUN apt-get update -y && \
  apt-get install -y \
  clang \
  clangd \
  cmake \
  curl \
  git \
  mono-complete \
  ninja-build \
  tar \
  unzip \
  zip

# vcpkg
USER vscode
WORKDIR /home/vscode
RUN git clone https://github.com/microsoft/vcpkg.git && \
  cd vcpkg && \
  ./bootstrap-vcpkg.sh && \
  ./vcpkg fetch nuget
