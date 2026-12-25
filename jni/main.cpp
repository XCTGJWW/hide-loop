#include "zygisk/zygisk.hpp"
#include <fcntl.h>
#include <unistd.h>
#include <sys/mount.h>
#include <string>

using namespace zygisk;

void preAppSpecialize(AppSpecializeArgs *args) {
    const std::string target_pkg = "com.envdetector";
    if (std::string(args->nice_name) != target_pkg) return;

    int mnt_ns = open("/proc/self/ns/mnt", O_RDONLY);
    if (mnt_ns < 0) return;
    setns(mnt_ns, CLONE_NEWNS);
    close(mnt_ns);

    umount("/bootstrap-apex/com.mediatek.oemcrypto");
}

ZYGISK_MODULE(preAppSpecialize);
