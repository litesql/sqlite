#ifndef _SYS_TYPES_H_
#define _SYS_TYPES_H_
#include <stddef.h>
#include <stdint.h>

typedef signed char __int8_t;
typedef short __int16_t;
typedef int __int32_t;
typedef long long __int64_t;
typedef unsigned char __uint8_t;
typedef unsigned short __uint16_t;
typedef unsigned int __uint32_t;
typedef unsigned long long __uint64_t;

typedef __uint64_t __darwin_ino64_t;
typedef long __darwin_time_t;
typedef __int32_t __darwin_suseconds_t;

typedef unsigned char u_char;
typedef unsigned short u_short;
typedef unsigned int u_int;
typedef unsigned long u_long;
typedef unsigned char u_int8_t;
typedef unsigned short u_int16_t;
typedef unsigned int u_int32_t;
typedef unsigned long long u_int64_t;
typedef char *caddr_t;

typedef __int32_t dev_t;
typedef __uint32_t gid_t;
typedef __uint64_t ino_t;
typedef __uint16_t mode_t;
typedef __uint16_t nlink_t;
typedef __int64_t off_t;
typedef __int32_t pid_t;
typedef long ssize_t;
typedef __uint32_t uid_t;
typedef __uint32_t useconds_t;
typedef __int32_t suseconds_t;
typedef unsigned long clock_t;
typedef long time_t;
typedef __int64_t blkcnt_t;
typedef __int32_t blksize_t;
typedef unsigned char uuid_t[16];

typedef void *pthread_t;
typedef unsigned long pthread_key_t;
typedef struct { long __sig; char __opaque[56]; } pthread_attr_t;
typedef struct { long __sig; char __opaque[56]; } pthread_mutex_t;
typedef struct { long __sig; char __opaque[8]; } pthread_mutexattr_t;
typedef struct { long __sig; char __opaque[40]; } pthread_cond_t;
typedef struct { long __sig; char __opaque[8]; } pthread_condattr_t;
typedef struct { long __sig; char __opaque[192]; } pthread_rwlock_t;
typedef struct { long __sig; char __opaque[16]; } pthread_rwlockattr_t;
typedef struct { long __sig; char __opaque[8]; } pthread_once_t;

struct timespec {
    __darwin_time_t tv_sec;
    long tv_nsec;
};

struct timeval {
    __darwin_time_t tv_sec;
    __darwin_suseconds_t tv_usec;
};
#endif
