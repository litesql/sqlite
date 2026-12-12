#ifndef _SYS_SYSCTL_H_
#define _SYS_SYSCTL_H_
#include <stddef.h>
#include <sys/types.h>
int sysctlbyname(const char *, void *, size_t *, void *, size_t);
#endif
