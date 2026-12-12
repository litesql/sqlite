#ifndef _SYS_IOCTL_H_
#define _SYS_IOCTL_H_
#define IOCPARM_MASK 0x1fff
#define IOC_VOID     0x20000000UL
#define IOC_OUT      0x40000000UL
#define IOC_IN       0x80000000UL
#define IOC_INOUT    (IOC_IN|IOC_OUT)
#define _IOC(inout,group,num,len) ((inout) | (((len) & IOCPARM_MASK) << 16) | ((group) << 8) | (num))
#define _IOWR(g,n,t) _IOC(IOC_INOUT, (g), (n), sizeof(t))
int ioctl(int, unsigned long, ...);
#endif
