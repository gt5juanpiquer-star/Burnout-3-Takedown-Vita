/*
 * boot_shims_depura_red.c — depuración en directo desde el Mac (solo Vita): cada línea de boot_log sale por UDP a la IP y puerto de
 * ux0:data/burnout3/log_host.txt ("192.168.1.142 18194"), y un hilo escucha en puerto+1 órdenes de texto:
 *   m DIR LEN   → responde con LEN bytes (máx. 256) de la memoria del juego a partir de la dirección Xbox DIR (hex), como "MEM DIR: xx xx …"
 *   ping        → responde "pong"
 * Se usa con scripts/log_en_vivo.py (escucha) y scripts/mem_vita.py (consultas). Sin log_host.txt no hace nada.
 */
#ifdef __vita__
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <psp2/kernel/threadmgr.h>
#include <psp2/net/net.h>
#include <psp2/sysmodule.h>
#include "xespacio.h"

static int dr_sock = -1, dr_ok;
static SceNetSockaddrIn dr_dest;
#define DR_MEM (64 * 1024)   /* con malloc: el BSS está al límite (~90 MB) */

static int dr_hilo(SceSize a, void *p)
{
    int s = sceNetSocket("b3cmd", SCE_NET_AF_INET, SCE_NET_SOCK_DGRAM, 0);
    SceNetSockaddrIn me;
    (void)a; (void)p;
    if (s < 0) return 0;
    memset(&me, 0, sizeof me);
    me.sin_len = sizeof me; me.sin_family = SCE_NET_AF_INET; me.sin_addr.s_addr = 0;
    {   unsigned port = sceNetNtohs(dr_dest.sin_port) + 1u; me.sin_port = sceNetHtons((unsigned short)port); }
    if (sceNetBind(s, (SceNetSockaddr *)&me, sizeof me) < 0) { sceNetSocketClose(s); return 0; }
    for (;;) {
        char q[96], r[1400]; SceNetSockaddrIn from; unsigned fl = sizeof from; int n = sceNetRecvfrom(s, q, sizeof q - 1, 0, (SceNetSockaddr *)&from, &fl);
        if (n <= 0) continue;
        q[n] = 0;
        if ((q[0] == 'm' || q[0] == 'w') && !xb_base) { sceNetSendto(s, "sin memoria", 11, 0, (SceNetSockaddr *)&from, sizeof from); continue; }      /* (5-dic) leer antes de reservar la memoria Xbox (vídeo de apertura) cerraba el juego con C2 */
        else if (!strncmp(q, "ping", 4)) sceNetSendto(s, "pong", 4, 0, (SceNetSockaddr *)&from, sizeof from);
        else if (q[0] == 'x') { extern int sceKernelExitProcess(int); sceNetSendto(s, "salgo", 5, 0, (SceNetSockaddr *)&from, sizeof from); sceKernelExitProcess(0); }      /* cierre de emergencia desde el Mac (cuando el juego se cuelga, vitacompanion no puede destruirlo ni reiniciar la consola): echo -n x | nc -u IP 18195 */
        else if (q[0] == 'u') { extern void nv2a_regs_volcar(void); nv2a_regs_volcar(); sceNetSendto(s, "regs", 4, 0, (SceNetSockaddr *)&from, sizeof from); }   /*DIAG*/
        else if (q[0] == 'v') { extern void xk_volcar_cmd(void); xk_volcar_cmd(); sceNetSendto(s, "volcado", 7, 0, (SceNetSockaddr *)&from, sizeof from); }   /*DIAG*/
        else if (q[0] == 'k') { extern volatile unsigned dib_sa, dib_sb, dib_sm, dib_sr; unsigned a = 0, b = 0, m = 1, r = 0; if (sscanf(q + 1, "%u %u %u %u", &a, &b, &m, &r) >= 2) { dib_sa = a; dib_sb = b; dib_sm = m ? m : 1; dib_sr = r; sceNetSendto(s, "ok", 2, 0, (SceNetSockaddr *)&from, sizeof from); } }   /*DIAG: k A B salta los dibujos A..B-1 de cada fotograma*/
        else if (q[0] == 'w') { unsigned d = 0, v = 0, w = 1; if (sscanf(q + 1, "%x %x %u", &d, &v, &w) >= 2) { uint8_t *m = (uint8_t *)xb_ptr(d); if (w == 4) *(volatile uint32_t *)m = v; else *(volatile uint8_t *)m = (uint8_t)v; sceNetSendto(s, "ok", 2, 0, (SceNetSockaddr *)&from, sizeof from); } }   /*DIAG: w DIRHEX VALHEX [1|4] escribe un byte o una palabra*/
        else if (q[0] == 'm') {
            unsigned d = 0, l = 0;
            if (sscanf(q + 1, "%x %x", &d, &l) == 2 && l && l <= 256u) {
                const uint8_t *m = (const uint8_t *)xb_ptr(d); int k, o = snprintf(r, sizeof r, "MEM %X:", d);
                for (k = 0; k < (int)l; k++) o += snprintf(r + o, sizeof r - (size_t)o, " %02X", m[k]);
                sceNetSendto(s, r, (unsigned)o, 0, (SceNetSockaddr *)&from, sizeof from);
            } else sceNetSendto(s, "uso: m DIRHEX LENHEX(<=100)", 27, 0, (SceNetSockaddr *)&from, sizeof from);
        }
    }
    return 0;
}

static void dr_init(void)
{
    char ip[64] = ""; int port = 0; FILE *f; SceNetInitParam ip_;
    dr_ok = -1;
    if (!(f = fopen("ux0:data/burnout3/log_host.txt", "r"))) return;
    if (fscanf(f, "%63s %d", ip, &port) != 2 || port <= 0) { fclose(f); return; }
    fclose(f);
    if (sceSysmoduleLoadModule(SCE_SYSMODULE_NET) < 0) return;
    if (!(ip_.memory = malloc(DR_MEM))) return;
    ip_.size = DR_MEM; ip_.flags = 0;
    { int r = sceNetInit(&ip_); if (r < 0 && r != (int)0x80410110) return; }
    dr_sock = sceNetSocket("b3log", SCE_NET_AF_INET, SCE_NET_SOCK_DGRAM, 0);
    if (dr_sock < 0) return;
    memset(&dr_dest, 0, sizeof dr_dest);
    dr_dest.sin_len = sizeof dr_dest; dr_dest.sin_family = SCE_NET_AF_INET; dr_dest.sin_port = sceNetHtons((unsigned short)port);
    sceNetInetPton(SCE_NET_AF_INET, ip, &dr_dest.sin_addr);
    { SceUID t = sceKernelCreateThread("b3cmd", dr_hilo, 0x10000100, 0x10000, 0, 0, NULL); if (t >= 0) sceKernelStartThread(t, 0, NULL); }
    dr_ok = 1;
}

void depura_red_linea(const char *buf, int n)
{
    if (dr_ok == 0) dr_init();
    if (dr_ok > 0 && dr_sock >= 0) sceNetSendto(dr_sock, buf, (unsigned)n, 0, (SceNetSockaddr *)&dr_dest, sizeof dr_dest);
}
#else
void depura_red_linea(const char *buf, int n) { (void)buf; (void)n; }
#endif
