/* 0x001AE5A0 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern void fn_000173D0(void);
extern void fn_00038F20(void);
extern void fn_00039350(void);
extern void fn_0019B550(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001AE5A0(uint32_t esi)
{
    XB_COV(3776);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1AE5A0: ;
    /* 1AE5A0: mov al, byte ptr [esi + 0x44] */
    SET_LO8(eax, U8((esi + 0x44u), 0));
    /* 1AE5A3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE5A5: je 0x1ae630 */
    if (CC_E(fl)) goto L_1AE630;
    /* 1AE5AB: mov eax, dword ptr [esi + 0x1c8] */
    eax = U32((esi + 0x1C8u), 0);
    /* 1AE5B1: mov cl, byte ptr [eax + 0x7d] */
    SET_LO8(ecx, U8((eax + 0x7Du), 0));
    /* 1AE5B4: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1AE5B6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AE5B7: mov edi, dword ptr [0x739b64] */
    edi = U32(0x00739B64u, 0);
    /* 1AE5BD: jl 0x1ae62f */
    if (CC_L(fl)) goto L_1AE62F;
    /* 1AE5BF: mov al, byte ptr [0x4d6586] */
    SET_LO8(eax, U8(0x004D6586u, 0));
    /* 1AE5C4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE5C6: je 0x1ae62f */
    if (CC_E(fl)) goto L_1AE62F;
    /* 1AE5C8: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 1AE5CB: imul ecx, ecx, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1AE5D1: mov al, byte ptr [ecx + 0x73be7a] */
    SET_LO8(eax, U8((ecx + 0x73BE7Au), 0));
    /* 1AE5D7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE5D9: jne 0x1ae62f */
    if (CC_NE(fl)) goto L_1AE62F;
    /* 1AE5DB: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 1AE5E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE5E2: jne 0x1ae62f */
    if (CC_NE(fl)) goto L_1AE62F;
    /* 1AE5E4: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 1AE5E9: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 1AE5EE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE5F0: je 0x1ae60a */
    if (CC_E(fl)) goto L_1AE60A;
    /* 1AE5F2: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 1AE5F8: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 1AE5FE: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1AE600: call dword ptr [eax + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xA4u), 0))(ecx);
    /* 1AE606: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AE608: jne 0x1ae62f */
    if (CC_NE(fl)) goto L_1AE62F;
L_1AE60A: ;
    /* 1AE60A: call 0x38f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00038F20)();
    /* 1AE60F: mov ecx, dword ptr [esi + 0x1c8] */
    ecx = U32((esi + 0x1C8u), 0);
    /* 1AE615: movsx edx, byte ptr [ecx + 0x7d] */
    edx = SX8(U8((ecx + 0x7Du), 0));
    /* 1AE619: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 1AE61C: lea edi, [eax + edx*8] */
    edi = (eax + edx * 8);
    /* 1AE61F: push 0x739b60 */
    esp -= 4;
    P_U32(esp, 0) = 0x739B60u;
    /* 1AE624: call 0x19b550 */
    xb_pila_sp = esp - 16;
    if (xk_diagp) {   /* DIAG (17-nov): edi = [[0x739B64]+0x28] + zona*8 (zona = byte [[esi+0x1C8]+0x7D]); [edi] = nº de grupos (word), [edi+4] = grupos de
         * 0x60 bytes cuyo +0x4C/+0x50 son las mallas que dibuja fn_001AD3F0. Los dibujos basura del fin de vuelta llegan por aquí con un
         * grupo basura: se registra la tabla de zonas cuando algo no cuadra (cuenta absurda o punteros fuera de los 64 MB). */
        extern void boot_log(const char *, ...); static unsigned nz_;
        uint32_t mundo_ = U32(0x739B64u, 0), g_ = U32(edi, 4); int16_t n_ = (int16_t)U16(edi, 0); int bad_ = 0, k_;
        if (n_ < 0 || n_ > 64 || (n_ > 0 && (g_ < 0x10000u || g_ >= 0x4000000u))) bad_ = 1;
        for (k_ = 0; !bad_ && k_ < n_; k_++) { uint32_t gk_ = g_ + 0x60u * k_; int16_t m_ = (int16_t)U16(gk_, 0x50); uint32_t t_ = U32(gk_, 0x4C);
            if (m_ < 0 || m_ > 512 || (m_ > 0 && (t_ < 0x10000u || t_ >= 0x4000000u))) bad_ = 2 + k_; }
        if (bad_ && nz_++ < 20) boot_log("DIAGZONA mala=%d mundo=%X tabla28=%X zona=%d edi=%X n=%d grupos=%X g0[4C]=%X g0[50]=%d | mundo+0..: %X %X %X %X %X %X %X %X %X %X %X %X",
            bad_, mundo_, U32(mundo_, 0x28), (int)(int8_t)U8(U32(esi, 0x1C8u), 0x7D), edi, n_, g_, n_ > 0 ? U32(g_, 0x4C) : 0, n_ > 0 ? (int)(int16_t)U16(g_, 0x50) : 0,
            U32(mundo_, 0), U32(mundo_, 4), U32(mundo_, 8), U32(mundo_, 0xC), U32(mundo_, 0x10), U32(mundo_, 0x14), U32(mundo_, 0x18), U32(mundo_, 0x1C), U32(mundo_, 0x20), U32(mundo_, 0x24), U32(mundo_, 0x28), U32(mundo_, 0x2C));
    }
    eax = ((lfs_uint32_t_u_u)fn_0019B550)(edi, P_U32(esp, 0));
    esp += 4;
    /* 1AE629: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AE62A: jmp 0x39350 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00039350)();
    esp -= 4;
    goto Lret;
L_1AE62F: ;
    /* 1AE62F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1AE630: ;
    /* 1AE630: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
