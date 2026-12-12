#ifndef _SYS_MOUNT_H_
#define _SYS_MOUNT_H_
#include <sys/types.h>
#include <sys/param.h>

#define MFSNAMELEN 15
#define MFSTYPENAMELEN 16
#define MNAMELEN 1024

#define MNT_RDONLY 0x00000001
#define MNT_LOCAL  0x00001000

typedef struct fsid { int32_t val[2]; } fsid_t;

struct statfs {
    uint32_t f_bsize;
    int32_t  f_iosize;
    uint64_t f_blocks;
    uint64_t f_bfree;
    uint64_t f_bavail;
    uint64_t f_files;
    uint64_t f_ffree;
    fsid_t   f_fsid;
    uid_t    f_owner;
    uint32_t f_type;
    uint32_t f_flags;
    uint32_t f_fssubtype;
    char     f_fstypename[MFSTYPENAMELEN];
    char     f_mntonname[MNAMELEN];
    char     f_mntfromname[MNAMELEN];
    uint32_t f_flags_ext;
    uint32_t f_reserved[7];
};

int statfs(const char *, struct statfs *);
int fstatfs(int, struct statfs *);
#endif
