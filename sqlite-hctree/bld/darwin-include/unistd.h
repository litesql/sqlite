#ifndef _UNISTD_H_
#define _UNISTD_H_
#include <stddef.h>
#include <sys/types.h>

#define STDIN_FILENO 0
#define STDOUT_FILENO 1
#define STDERR_FILENO 2

#define F_OK 0
#define X_OK 1
#define W_OK 2
#define R_OK 4

#define _SC_PAGESIZE 29
#define _SC_PAGE_SIZE 29

#define _CS_DARWIN_USER_DIR 65536
#define _CS_DARWIN_USER_TEMP_DIR 65537
#define _CS_DARWIN_USER_CACHE_DIR 65538

int access(const char *, int);
int close(int);
ssize_t read(int, void *, size_t);
ssize_t write(int, const void *, size_t);
ssize_t pread(int, void *, size_t, off_t);
ssize_t pwrite(int, const void *, size_t, off_t);
off_t lseek(int, off_t, int);
int fsync(int);
int ftruncate(int, off_t);
int unlink(const char *);
int rmdir(const char *);
char *getcwd(char *, size_t);
pid_t getpid(void);
uid_t geteuid(void);
int fchown(int, uid_t, gid_t);
int chown(const char *, uid_t, gid_t);
ssize_t readlink(const char *, char *, size_t);
int usleep(useconds_t);
unsigned int sleep(unsigned int);
long sysconf(int);
size_t confstr(int, char *, size_t);
int gethostuuid(uuid_t, const struct timespec *);
int fsctl(const char *, unsigned long, void *, unsigned int);
#endif
