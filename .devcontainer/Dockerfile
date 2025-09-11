FROM debian:bookworm

ARG USERNAME

RUN useradd -ms /bin/bash $USERNAME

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
USER $USERNAME
WORKDIR /home/$USERNAME
RUN git clone https://github.com/microsoft/vcpkg.git && \
  cd vcpkg && \
  ./bootstrap-vcpkg.sh && \
  ./vcpkg fetch nuget

# WORKDIR /home/$USERNAME/vcpkg/downloads/tools/nuget-6.10.0-linux
# RUN mono nuget.exe source Add -Name gitlab-nuget -Source "https://gitlab.com/api/v4/projects/61734752/packages/nuget/index.json" && \
#   mono nuget.exe setapikey ${GITLAB_API_TOKEN} -Source gitlab-nuget

