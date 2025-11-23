#include "init.h"
#include <fuse.h>

static const fuse_operations ops = {
    .init = fs_init,
};

int main(int argc, char *argv[]) {
  int ret;
  fuse_args args = FUSE_ARGS_INIT(argc, argv);
  fuse_main(args.argc, args.argv, &ops, nullptr);

  return 0;
}
