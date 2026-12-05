/* logred.c — ver logred.h */
#include "logred.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include <psp2/io/fcntl.h>
#include <psp2/kernel/clib.h>
#include <psp2/net/net.h>
#include <psp2/sysmodule.h>

static SceUID fd = -1;
static int sock = -1;
static SceNetSockaddrIn dest;
static char net_mem[64 * 1024];

static void net_open(const char *dir)
{
    char path[256], ip[64] = "";
    int port = 0, r;
    FILE *f;
    SceNetInitParam p;
    snprintf(path, sizeof(path), "%s/log_host.txt", dir);
    if (!(f = fopen(path, "r"))) return;
    r = fscanf(f, "%63s %d", ip, &port);
    fclose(f);
    if (r != 2 || port <= 0) return;
    if (sceSysmoduleLoadModule(SCE_SYSMODULE_NET) < 0) return;
    p.memory = net_mem;
    p.size = sizeof(net_mem);
    p.flags = 0;
    r = sceNetInit(&p);
    if (r < 0 && r != (int)0x80410110 /* ya iniciada */) return;
    sock = sceNetSocket("logred", SCE_NET_AF_INET, SCE_NET_SOCK_DGRAM, 0);
    if (sock < 0) return;
    memset(&dest, 0, sizeof(dest));
    dest.sin_len = sizeof(dest);
    dest.sin_family = SCE_NET_AF_INET;
    dest.sin_port = sceNetHtons((unsigned short)port);
    sceNetInetPton(SCE_NET_AF_INET, ip, &dest.sin_addr);
    sceClibPrintf("[burnout3] log por UDP a %s:%d\n", ip, port);
}

void logred_init(const char *dir)
{
    char path[256];
    snprintf(path, sizeof(path), "%s/log.txt", dir);
    fd = sceIoOpen(path, SCE_O_WRONLY | SCE_O_CREAT | SCE_O_TRUNC, 0666);
    net_open(dir);
}

void logred_line(const char *line)
{
    char buf[300];
    int n = snprintf(buf, sizeof(buf), "[burnout3] %s\n", line);
    if (n < 0) return;
    if (n >= (int)sizeof(buf)) n = sizeof(buf) - 1;
    sceClibPrintf("%s", buf);
    if (fd >= 0) sceIoWrite(fd, buf, (SceSize)n);
    if (sock >= 0) sceNetSendto(sock, buf, (unsigned int)n, 0, (SceNetSockaddr *)&dest, sizeof(dest));
}

void logred_fini(void)
{
    if (fd >= 0) { sceIoClose(fd); fd = -1; }
    if (sock >= 0) { sceNetSocketClose(sock); sock = -1; }
}
