ARG IMAGE_TAG

FROM mcr.microsoft.com/vscode/devcontainers/base:${IMAGE_TAG}

RUN apt-get update -y && \
  apt-get install -y \
  clang-19 \
  clangd \
  curl \
  gfortran \
  git \
  uuid-dev \
  lldb-19 \
  mono-complete \
  ninja-build \
  pipx \
  tar \
  unzip \
  zip

RUN ln /usr/bin/lldb-dap-19 /usr/bin/lldb-dap 

# vcpkg
USER vscode
WORKDIR /home/vscode
RUN git clone https://github.com/microsoft/vcpkg.git && \
  cd vcpkg && \
  ./bootstrap-vcpkg.sh && \
  ./vcpkg fetch nuget

RUN pipx install cmake
