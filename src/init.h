#ifndef INCLUDE_SRC_INIT_H_
#define INCLUDE_SRC_INIT_H_

struct fuse_conn_info;
struct fuse_config;
void *fs_init(fuse_conn_info *conn, fuse_config *config);

#endif // INCLUDE_SRC_INIT_H_
