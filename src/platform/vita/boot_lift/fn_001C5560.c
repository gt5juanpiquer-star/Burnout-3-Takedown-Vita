/* 0x001C5560 — elevado automáticamente de 131 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include <stdio.h>
#include "decomp/lift.h"
extern float xb_xm0_ret;
#include <stdlib.h>
extern void fn_001C5360(void);
extern void fn_001C6D80(void);
extern void fn_001C77F0(void);
extern void fn_0034E200(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001C5560(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4072);
    if (a_s0 < 0x10000u || a_s0 >= 0x04000000u || a_s1 < 0x10000u || a_s1 >= 0x04000000u) {   /* texto con puntero inválido (p. ej. 1.0f): el contador salía de fn_001C5360 enorme y fn_001C77F0 pisaba 800 KB de memoria */
        extern void boot_log(const char *, ...); extern void xk_anillo_txt2(char *, int, int, int); static unsigned nb; if (nb++ < 10) { static char ab[300]; xk_anillo_txt2(ab, 300, 0, 24); boot_log("TEXTO INVALIDO fn_001C5560(%X, %X): se omite. cadena: %s", a_s0, a_s1, ab); }
        return 0; }
    { extern void boot_log(const char *, ...); static uint32_t visto[512]; static unsigned nv; uint32_t sp = U32(a_s1, 4), h = sp ^ (U32(a_s0, 0) * 7u); unsigned q2; int ya = 0; for (q2 = 0; q2 < nv && q2 < 512; q2++) if (visto[q2] == h) ya = 1; if (!ya && sp > 0x10000u && sp < 0x03FFFF00u && nv < 512) { char t2[80]; unsigned k2; visto[nv++] = h; for (k2 = 0; k2 < 76; k2++) { uint16_t c = (uint16_t)(U8(sp + 2u * k2, 0) | (U8(sp + 2u * k2 + 1u, 0) << 8)); if (!c) break; t2[k2] = (c >= 32 && c < 127) ? (char)c : '?'; } t2[k2] = 0; boot_log("TEXTO[%X] x=%g y=%g \"%s\"", U32(0x567534u, 0), F32(a_s0, 0), F32(a_s0, 4), t2); if (strstr(t2, "EVENTS")) { extern void xk_bt_aqui(void); xk_bt_aqui(); } } }
    { extern void boot_log(const char *, ...); static unsigned nt; static uint32_t vis[64]; unsigned q; uint32_t hh = a_s1 ^ (U32(a_s1, 0) * 31u); int ya = 0; for (q = 0; q < 64 && vis[q]; q++) if (vis[q] == hh) ya = 1; if (!ya && q < 64 && nt++ < 200) { char t[40]; unsigned i; vis[q] = hh; for (i = 0; i < 38; i++) { uint16_t c = (uint16_t)(U8(a_s1 + 2u * i, 0) | (U8(a_s1 + 2u * i + 1u, 0) << 8)); if (!c) break; t[i] = (c >= 32 && c < 127) ? (char)c : '?'; } t[i] = 0; { char u[40]; for (i = 0; i < 38; i++) { uint8_t c = U8(a_s1 + i, 0); if (!c) break; u[i] = (c >= 32 && c < 127) ? (char)c : '.'; } u[i] = 0; { union { uint32_t u; float f; } c0, c1, c2, c3, c4, c5, c6, c7; c0.u = U32(a_s0, 0xB0); c1.u = U32(a_s0, 0xB4); c2.u = U32(a_s0, 0xB8); c3.u = U32(a_s0, 0xBC); c4.u = U32(a_s0, 0xC0); c5.u = U32(a_s0, 0xC4); c6.u = U32(a_s0, 0xC8); c7.u = U32(a_s0, 0xCC); boot_log("TXTCTX b0..cc=%g %g %g %g | %g %g %g %g | w0..: %X %X %X %X %X %X", c0.f, c1.f, c2.f, c3.f, c4.f, c5.f, c6.f, c7.f, U32(a_s0, 0), U32(a_s0, 4), U32(a_s0, 8), U32(a_s0, 12), U32(a_s0, 16), U32(a_s0, 20)); } boot_log("TXT font=%X str=%X hsm=%X w=\"%s\" a=\"%s\" hex=%08X %08X %08X", a_s0, a_s1, U32(0x567534u, 0), t, u, U32(a_s1, 0), U32(a_s1, 4), U32(a_s1, 8)); } } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C5560: ;
    /* 1C5560: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5561: mov ebp, esp */
    ebp = esp;
    /* 1C5563: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5566: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5567: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1C556A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C556B: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1C556E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C556F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5570: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5571: call 0x1c5360 */
    xb_pila_sp = esp - 16;
#ifdef XB_HOST
    { static int sk = -1; if (sk < 0) { const char *e = getenv("B3_SKIP1C"); sk = e ? atoi(e) : 0; } if (sk == 1) eax = 0; else
#endif
    eax = ((lfs_uint32_t_u_u)fn_001C5360)(P_U32(esp, 0), P_U32(esp, 4));
#ifdef XB_HOST
    }
#endif
    /* 1C5576: mov edi, eax */
    edi = eax;
    /* 1C5578: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C557B: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C557D: jle 0x1c55dc */
    if (CC_LE(fl)) goto L_1C55DC;
    /* 1C557F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1C5581: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 1C5584: cmp esi, dword ptr [0x4a1f38] */
    (void)lf_sub(&fl, esi, U32(0x004A1F38u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C558A: je 0x1c55b5 */
    if (CC_E(fl)) goto L_1C55B5;
    /* 1C558C: mov eax, dword ptr [0x4a1f5c] */
    eax = U32(0x004A1F5Cu, 0);
    /* 1C5591: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5593: jbe 0x1c559a */
    if (CC_BE(fl)) goto L_1C559A;
    /* 1C5595: call 0x1c6d80 */
    xb_pila_sp = esp - 16;
#ifdef XB_HOST
    { static int sk = -1; if (sk < 0) { const char *e = getenv("B3_SKIP1C"); sk = e ? atoi(e) : 0; } if (sk != 2)
#endif
    eax = ((lfs_uint32_t_u)fn_001C6D80)(eax);
#ifdef XB_HOST
    }
#endif
L_1C559A: ;
    /* 1C559A: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1C559D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C559F: je 0x1c55a9 */
    if (CC_E(fl)) goto L_1C55A9;
    /* 1C55A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C55A2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C55A4: call 0x34e200 */
    xb_pila_sp = esp - 16;
#ifdef XB_HOST
    { static int sk = -1; if (sk < 0) { const char *e = getenv("B3_SKIP1C"); sk = e ? atoi(e) : 0; } if (sk != 3)
#endif
    { (void)((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4)); xm0.f[0] = xb_xm0_ret; }
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
#ifdef XB_HOST
    }
#endif
    esp += 8;
L_1C55A9: ;
    { extern void boot_log(const char *, ...); static unsigned nm; uint32_t q = esi < 0x03FFFFF0u ? esi : 0; if ((esi < 0x10000u || esi >= 0x04000000u || (esi & 3u) || (U32(q, 4) >> 24) == 0x44u) && nm++ < 12) boot_log("TEXMALA 1C5560: tex=%X obj=%X [obj]=%X w0=%X w4=%X w8=%X wC=%X", esi, a_s1, U32(a_s1, 0), U32(q, 0), U32(q, 4), U32(q, 8), U32(q, 12)); }
    /* 1C55A9: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* 1C55AF: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_1C55B5: ;
    /* 1C55B5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1C55B8: push 0x4a0e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A0E70u;
    /* 1C55BD: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 1C55C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C55C1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C55C2: lea ecx, [ebx + 0x10] */
    ecx = (ebx + 0x10u);
    /* 1C55C5: mov eax, 0x49fe90 */
    eax = 0x49FE90u;
    /* 1C55CA: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 1C55CF: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 1C55D4: call 0x1c77f0 */
    xb_pila_sp = esp - 16;
#ifdef XB_HOST
    { static int sk = -1; if (sk < 0) { const char *e = getenv("B3_SKIP1C"); sk = e ? atoi(e) : 0; } if (sk != 4)
#endif
    ((lfs_void_u_u_u_u_u)fn_001C77F0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
#ifdef XB_HOST
    }
#endif
    /* 1C55D9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1C55DC: ;
    /* 1C55DC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C55DD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C55DE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C55DF: mov esp, ebp */
    esp = ebp;
    /* 1C55E1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C55E2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
