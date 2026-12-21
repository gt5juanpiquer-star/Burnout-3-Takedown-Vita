#include "platform/vita/efectos_carrera.h"
/* 0x0003FC30 — elevado automáticamente de 994 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — at renderer+0x890 (`FUN_0003FA20 @0x0003FA43`), reduced 640→320→160×120 || and `FUN_0003FA20` (`0x0003FA20`), the first thing the in-race screen render */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
#ifdef __vita__
#include <psp2/io/fcntl.h>
#endif
extern void fn_000325E0(void);
extern void fn_000326B0(void);
extern void fn_00032790(void);
extern void fn_00040020(void);
extern void fn_00040520(void);
extern void fn_00040F00(void);
extern void fn_00189320(void);
extern void fn_001ADDE0(void);
extern void fn_001AF620(void);
extern void fn_001CF513(void);
extern void fn_0034C680(void);
extern void fn_0034CF90(void);
extern void fn_0034D7B0(void);
extern void fn_0034E880(void);
extern void fn_0034F950(void);
extern void fn_0034FBE0(void);
extern void fn_00351C80(void);
extern void fn_00355C40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

/* (13-dic) caras del cubo de reflejos por turnos: n caras por fotograma, rotando (el original dibuja las 6 en cada fotograma:
 * ~0,5 ms cada una). ux0:data/burnout3/cubo_caras.txt = «n k»: n caras (0..6) cada k fotogramas (1..9); por defecto «1 2». */
static uint32_t cubo_fot; static unsigned cubo_cada = 2;      /* «n k»: n caras cada k fotogramas (por defecto 1 cada 2: el cubo entero cada 12 fotogramas) */
static unsigned cubo_n(void)
{
    static int n_ = -1;
    if (n_ < 0) {
        n_ = 1;
#ifdef __vita__
        { char b_[8] = {0}; SceUID fd_ = sceIoOpen("ux0:data/burnout3/cubo_caras.txt", SCE_O_RDONLY, 0); if (fd_ >= 0) { sceIoRead(fd_, b_, 7); sceIoClose(fd_); if (b_[0] >= '0' && b_[0] <= '6') n_ = b_[0] - '0'; if (b_[1] == ' ' && b_[2] >= '1' && b_[2] <= '9') cubo_cada = (unsigned)(b_[2] - '0'); } }
#else
        n_ = 6;
#endif
    }
    return (unsigned)n_;
}
uint32_t fn_0003FC30(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1541);
    uint32_t sp0 = xb_pila_sp;
    cubo_fot++;
    /* (13-dic) destino de color y profundidad al entrar (la pantalla): sin posproceso el cubo vuelve a dejarlo y la escena
     * se dibuja directa a 960x544, sin la superficie 640x480 ni la presentación 3DCA0 (≈3,5 ms de GPU) */
    uint32_t dest_c0 = U32(U32(0x35FEE8u, 0), 0x1A04), dest_z0 = U32(U32(0x35FEE8u, 0), 0x1A08);
    int directo = !xb_int(INT_POSPROCESO) && dest_c0;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3FC30: ;
    /* 3FC30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FC31: mov ebp, esp */
    ebp = esp;
    /* 3FC33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FC36: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FC39: mov eax, dword ptr [0x73a540] */
    eax = U32(0x0073A540u, 0);
    /* 3FC3E: or eax, dword ptr [0x73a544] */
    eax = lf_logic(&fl, eax | U32(0x0073A544u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3FC44: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FC45: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FC46: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FC47: jne 0x3fc67 */
    if (CC_NE(fl)) goto L_3FC67;
    /* 3FC49: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3FC4C: mov ecx, dword ptr [eax + 0x868] */
    ecx = U32((eax + 0x868u), 0);
    /* 3FC52: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FC53: add eax, 0x890 */
    eax = lf_add(&fl, eax, 0x890u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FC58: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FC59: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = directo ? ((lfs_uint32_t_u_u)fn_0034CF90)(dest_c0, dest_z0) : ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3FC5E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3FC5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3FC60: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3FC61: mov esp, ebp */
    esp = ebp;
    /* 3FC63: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3FC64: ret 0xc */
    goto Lret;
L_3FC67: ;
    /* 3FC67: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 3FC6C: movss xmm1, dword ptr [0x35c280] */
    xm1.u[0] = U32(0x0035C280u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3FC74: movss xmm0, dword ptr [eax + 0xef8] */
    xm0.u[0] = U32((eax + 0xEF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3FC7C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 3FC80: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 3FC86: movss xmm0, dword ptr [eax + 0xefc] */
    xm0.u[0] = U32((eax + 0xEFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3FC8E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3FC90: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 3FC94: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3FC96: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 3FC9C: call 0x34e880 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0034E880)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 3FCA1: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 3FCA4: lea edx, [ebx + 0x500] */
    edx = (ebx + 0x500u);
    /* 3FCAA: lea eax, [ebx + 0x6e0] */
    eax = (ebx + 0x6E0u);
    /* 3FCB0: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 3FCB4: mov dword ptr [esp + 0x44], eax */
    P_U32((esp + 0x44u), 0) = (uint32_t)(eax);
    /* 3FCB8: call 0x40020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00040020)(eax, edx);
    /* 3FCBD: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 3FCC0: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 3FCC3: lea eax, [ebx + 0x660] */
    eax = (ebx + 0x660u);
    /* 3FCC9: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* 3FCCC: movss xmm0, dword ptr [ebx + 0x664] */
    xm0.u[0] = U32((ebx + 0x664u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3FCD4: addss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A44u, 0);
    /* 3FCDC: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 3FCE0: lea eax, [ebx + 0x9d0] */
    eax = (ebx + 0x9D0u);
    /* 3FCE6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FCE7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3FCE9: movss dword ptr [ebx + 0x664], xmm0 */
    U32((ebx + 0x664u), 0) = xm0.u[0];
    /* 3FCF1: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 3FCF5: call 0x34d7b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034D7B0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3FCFA: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 3FCFF: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3FD07: lea esi, [eax + 0xca0] */
    esi = (eax + 0xCA0u);
    /* 3FD0D: lea edi, [ebx + 0x540] */
    edi = (ebx + 0x540u);
    /* 3FD13: mov eax, 0x80 */
    eax = 0x80u;
    /* 3FD18: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 3FD1D: mov dword ptr [esp + 0x2c], edi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edi);
    /* 3FD21: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3FD23: mov dword ptr [ebx + 0x998], eax */
    U32((ebx + 0x998u), 0) = (uint32_t)(eax);
    /* 3FD29: mov dword ptr [ebx + 0x99c], eax */
    U32((ebx + 0x99Cu), 0) = (uint32_t)(eax);
    /* 3FD2F: lea eax, [ebx + 0xa10] */
    eax = (ebx + 0xA10u);
    /* 3FD35: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 3FD39: lea eax, [ebx + 0x580] */
    eax = (ebx + 0x580u);
    /* 3FD3F: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 3FD43: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 3FD47: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3FD49: lea eax, [ebx + 0x620] */
    eax = (ebx + 0x620u);
    /* 3FD4F: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 3FD53: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3FD56: imul eax, eax, 0x1cc */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1CCu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3FD5C: mov dword ptr [ebx + 0x990], ecx */
    U32((ebx + 0x990u), 0) = (uint32_t)(ecx);
    /* 3FD62: mov dword ptr [ebx + 0x994], ecx */
    U32((ebx + 0x994u), 0) = (uint32_t)(ecx);
    /* 3FD68: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 3FD6C: lea ecx, [ebx + 0x680] */
    ecx = (ebx + 0x680u);
    /* 3FD72: lea edx, [ebx + 0x5c0] */
    edx = (ebx + 0x5C0u);
    /* 3FD78: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 3FD7C: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 3FD80: movss dword ptr [ebx + 0x9a0], xmm0 */
    U32((ebx + 0x9A0u), 0) = xm0.u[0];
    /* 3FD88: movss dword ptr [ebx + 0x9a4], xmm0 */
    U32((ebx + 0x9A4u), 0) = xm0.u[0];
    /* 3FD90: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 3FD96: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 3FD9C: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3FD9F: lea ecx, [ebx + 0xa50] */
    ecx = (ebx + 0xA50u);
    /* 3FDA5: lea edx, [eax + 0x739b78] */
    edx = (eax + 0x739B78u);
    /* 3FDAB: mov dword ptr [ebx + 0x9c4], 0x901 */
    U32((ebx + 0x9C4u), 0) = (uint32_t)(0x901u);
    /* 3FDB5: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 3FDBB: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 3FDC1: mov dword ptr [esp + 0x28], ecx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ecx);
    /* 3FDC5: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 3FDC9: lea esp, [esp] */
    esp = (esp);
L_3FDD0: ;
    if (cubo_n() < 6u && ((cubo_fot % cubo_cada) != 0u || (P_U32((esp + 0x14u), 0) + 6u - ((cubo_fot / cubo_cada) * cubo_n()) % 6u) % 6u >= cubo_n())) goto L_3FF43;      /* cara que no toca */
    /* 3FDD0: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 3FDD4: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 3FDD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FDD9: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 3FDDD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FDDE: call 0x40f00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00040F00)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 3FDE3: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 3FDE7: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 3FDEB: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 3FDF0: mov edi, edx */
    edi = edx;
    /* 3FDF2: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 3FDF7: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3FDF9: mov esi, edx */
    esi = edx;
    /* 3FDFB: lea edi, [eax + 0xc60] */
    edi = (eax + 0xC60u);
    /* 3FE01: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 3FE05: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 3FE0A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3FE0C: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 3FE12: mov esi, dword ptr [esp + 0x28] */
    esi = P_U32((esp + 0x28u), 0);
    /* 3FE16: push 0x43480000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43480000u;
    /* 3FE1B: or ecx, 0xff0200 */
    ecx = lf_logic(&fl, ecx | 0xFF0200u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FE21: push 0x3dcccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3DCCCCCDu;
    /* 3FE26: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* 3FE2A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FE2B: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 3FE31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FE32: lea edx, [esp + 0x68] */
    edx = (esp + 0x68u);
    /* 3FE36: mov ecx, esi */
    ecx = esi;
    /* 3FE38: call 0x1af620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001AF620)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 3FE3D: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 3FE41: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 3FE45: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 3FE49: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FE4C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FE4D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FE4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FE4F: call 0x1cf513 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CF513)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3FE54: mov ecx, dword ptr [esp + 0x38] */
    ecx = P_U32((esp + 0x38u), 0);
    /* 3FE58: mov eax, dword ptr [esp + 0x34] */
    eax = P_U32((esp + 0x34u), 0);
    /* 3FE5C: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 3FE5F: movaps xmm2, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm2, (ecx + 0x10u));
    /* 3FE63: movaps xmm3, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm3, (ecx + 0x20u));
    /* 3FE67: movaps xmm5, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm5, (ecx + 0x30u));
    /* 3FE6B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 3FE6E: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 3FE71: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 3FE74: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 3FE77: unpcklps xmm3, xmm5 */
    lf_unpcklps(&xm3, &xm5);
    /* 3FE7A: unpckhps xmm4, xmm5 */
    lf_unpckhps(&xm4, &xm5);
    /* 3FE7D: movlps qword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0]; U32((eax), 4) = xm0.u[1];
    /* 3FE80: movlps qword ptr [eax + 8], xmm3 */
    U32((eax + 0x8u), 0) = xm3.u[0]; U32((eax + 0x8u), 4) = xm3.u[1];
    /* 3FE84: movhps qword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[2]; U32((eax + 0x10u), 4) = xm0.u[3];
    /* 3FE88: movhps qword ptr [eax + 0x18], xmm3 */
    U32((eax + 0x18u), 0) = xm3.u[2]; U32((eax + 0x18u), 4) = xm3.u[3];
    /* 3FE8C: movlps qword ptr [eax + 0x20], xmm1 */
    U32((eax + 0x20u), 0) = xm1.u[0]; U32((eax + 0x20u), 4) = xm1.u[1];
    /* 3FE90: movlps qword ptr [eax + 0x28], xmm4 */
    U32((eax + 0x28u), 0) = xm4.u[0]; U32((eax + 0x28u), 4) = xm4.u[1];
    /* 3FE94: movhps qword ptr [eax + 0x30], xmm1 */
    U32((eax + 0x30u), 0) = xm1.u[2]; U32((eax + 0x30u), 4) = xm1.u[3];
    /* 3FE98: movhps qword ptr [eax + 0x38], xmm4 */
    U32((eax + 0x38u), 0) = xm4.u[2]; U32((eax + 0x38u), 4) = xm4.u[3];
    /* 3FE9C: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 3FEA0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FEA1: mov eax, esi */
    eax = esi;
    /* 3FEA3: call 0x40520 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00040520)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 3FEA8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3FEAA: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 3FEAF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3FEB1: push 0x83 */
    esp -= 4;
    P_U32(esp, 0) = 0x83u;
    /* 3FEB6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3FEB8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3FEBA: call 0x34c680 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034C680)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 3FEBF: mov ecx, dword ptr [esp + 0x40] */
    ecx = P_U32((esp + 0x40u), 0);
    /* 3FEC3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FEC4: call 0x1adde0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_001ADDE0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 4;      /* (13-dic) 1ADDE0 es stdcall (ret 4 en su cola 1AE0F4): faltaba; la pila quedaba 4 bytes corrida, el contador de caras
                    * ([esp+0x14]) leía basura y el bucle del cubo salía tras la primera cara (solo 1 de las 6 se actualizaba) */
    /* 3FEC9: mov al, byte ptr [0x60e53c] */
    SET_LO8(eax, U8(0x0060E53Cu, 0));
    /* 3FECE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 3FED0: je 0x3ff39 */
    if (CC_E(fl)) goto L_3FF39;
    /* 3FED2: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3FEDA: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 3FEE0: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3FEE8: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 3FEEE: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 3FEF4: movss xmm0, dword ptr [0x60e524] */
    xm0.u[0] = U32(0x0060E524u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3FEFC: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 3FF04: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
    /* 3FF08: mov ecx, 0x60 */
    ecx = 0x60u;
    /* 3FF0D: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 3FF13: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 3FF18: call 0x325e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000325E0)();
    /* 3FF1D: mov ebx, 4 */
    ebx = 0x4u;
    /* 3FF22: call 0x32790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00032790)(ebx);
    /* 3FF27: mov ebx, 5 */
    ebx = 0x5u;
    /* 3FF2C: call 0x32790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00032790)(ebx);
    /* 3FF31: call 0x326b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000326B0)();
    /* 3FF36: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
L_3FF39: ;
    /* 3FF39: mov eax, 0x60e3f0 */
    eax = 0x60E3F0u;
    /* 3FF3E: call 0x189320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00189320)(eax);
L_3FF43: ;
    /* 3FF43: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 3FF47: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3FF48: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FF4B: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 3FF4F: jl 0x3fdd0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_3FDD0; }
    /* 3FF55: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 3FF59: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 3FF5D: mov dword ptr [ebx + 0x9c4], 0x900 */
    U32((ebx + 0x9C4u), 0) = (uint32_t)(0x900u);
    /* 3FF67: call 0x40020 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00040020)(eax, edx);
    /* 3FF6C: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 3FF71: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 3FF75: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 3FF79: lea edi, [eax + 0xc60] */
    edi = (eax + 0xC60u);
    /* 3FF7F: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 3FF84: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3FF86: mov edi, dword ptr [0x35fef0] */
    edi = U32(0x0035FEF0u, 0);
    /* 3FF8C: add edx, 0x40 */
    edx = lf_add(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FF8F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FF90: or edi, 0xff0200 */
    edi = lf_logic(&fl, edi | 0xFF0200u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FF96: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3FF98: mov dword ptr [0x35fef0], edi */
    U32(0x0035FEF0u, 0) = (uint32_t)(edi);
    /* 3FF9E: call 0x34d7b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034D7B0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3FFA3: mov esi, dword ptr [0x35fee8] */
    esi = U32(0x0035FEE8u, 0);
    /* 3FFA9: movss xmm1, dword ptr [0x35c280] */
    xm1.u[0] = U32(0x0035C280u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 3FFB1: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3FFB7: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 3FFBB: movss dword ptr [esi + 0xef8], xmm0 */
    U32((esi + 0xEF8u), 0) = xm0.u[0];
    /* 3FFC3: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3FFC9: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 3FFCD: movss dword ptr [esi + 0xefc], xmm0 */
    U32((esi + 0xEFCu), 0) = xm0.u[0];
    /* 3FFD5: call 0x34f950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034F950)(esi);
    /* 3FFDA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3FFDC: cmp eax, dword ptr [esi + 4] */
    (void)lf_sub(&fl, eax, U32((esi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3FFDF: jb 0x3ffef */
    if (CC_B(fl)) goto L_3FFEF;
    /* 3FFE1: mov eax, dword ptr [0x360d9c] */
    eax = U32(0x00360D9Cu, 0);
    /* 3FFE6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FFE7: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3FFE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FFEA: call 0x351c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351C80)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3FFEF: ;
    /* 3FFEF: call 0x355c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355C40)(eax, esi);
    /* 3FFF4: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3FFF6: mov eax, dword ptr [ebx + 0x868] */
    eax = U32((ebx + 0x868u), 0);
    /* 3FFFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3FFFD: add ebx, 0x890 */
    ebx = lf_add(&fl, ebx, 0x890u, 0xFFFFFFFFu, 0x80000000u);
    /* 40003: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 40004: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = directo ? ((lfs_uint32_t_u_u)fn_0034CF90)(dest_c0, dest_z0) : ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 40009: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4000A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4000B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4000C: mov esp, ebp */
    esp = ebp;
    /* 4000E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4000F: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
