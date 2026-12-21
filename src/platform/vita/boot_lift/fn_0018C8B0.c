extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
#include <stdio.h>
/* 0x0018C8B0 — elevado automáticamente de 431 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — The *flag* semantics are `[C]` (`racecar+0x27D8`, `FUN_0018C510` @0x0018C53A → || `FUN_0018C510` calls `FUN_00170820`, which unconditionally calls */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "../plat.h"
#ifdef __vita__
#include <psp2/io/stat.h>
#endif
typedef uint32_t (*lfv2)(uint32_t, uint32_t);
extern void fn_0001A9E0(void);
extern void fn_00053F20(void);
extern void fn_0010AD30(void);
extern void fn_0011FC90(void);
extern void fn_00170B60(void);
extern void fn_001714F0(void);
extern void fn_00179AA0(void);
extern void fn_0017B2F0(void);
extern void fn_0018CCE0(void);
extern void fn_0018DB30(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t xb_coche_jugador;      /* (17-dic) último coche actualizado como el del jugador (ablación riv_*) */
uint32_t fn_0018C8B0(uint32_t ecx)
{
    XB_COV(3632);
    xb_coche_jugador = ecx;
    {   /* PILOTO IA (16-nov): con ux0:data/burnout3/piloto_ia.on el coche del jugador lo conduce la IA del juego durante la carrera. Esta es la
         * actualización del coche del jugador (ecx = coche); el juego mira el byte "controlado por la IA" +0x27D8 (lo pone él mismo en la salida
         * lanzada) y, si vale 1, usa el camino de los rivales (fn_00170820 -> IA) y su física en vez del mando. Referencia: Takedawn (MIT), autopilot. */
        {   /* (18-dic) pruebas del turbo: con ux0:data/burnout3/turbo_lleno.on la barra de turbo del jugador está siempre llena (registro del turbo en coche+0x119C: +0x34 tope, +0x38 depósito) */
            static int tl_ = -1; if (tl_ < 0) { tl_ = xk_bandera("ux0:data/burnout3/turbo_lleno.on"); }
            if (tl_ && U32(0x567534u, 0) == 0x567560u && ecx >= 0x10000u && ecx < 0x4000000u) U32(ecx, 0x119Cu + 0x38u) = U32(ecx, 0x119Cu + 0x34u); }
        static int pia_ = -1; static unsigned npia_;
        if (pia_ < 0) { pia_ = xk_bandera("ux0:data/burnout3/piloto_ia.on"); { extern void boot_log(const char *, ...); boot_log("PILOTO IA: %s", pia_ ? "activado (piloto_ia.on)" : "apagado"); } }
        if (pia_ && U32(0x567534u, 0) == 0x567560u && ecx >= 0x10000u && ecx < 0x4000000u) {
            if (!U8(ecx, 0x27D8u)) { extern void boot_log(const char *, ...); if (npia_++ < 10) boot_log("PILOTO IA: coche %X pasa a la IA (+0x27D8 = 1)", ecx); }
            U8(ecx, 0x27D8u) = 1;
            {   /* DIAG (16-nov): la IA se queda girando en un punto: volcado periódico de su estado de dirección (+0x2380..+0x23FF) y posición */
                extern void boot_log(const char *, ...); static unsigned nf_; static int ocu_ = -1; char b_[700]; int o_ = 0, q_;
                if (ocu_ < 0) { for (q_ = 0; q_ < 0x3000; q_ += 4) if (U32(ecx, q_) >= 0x660000u && U32(ecx, q_) < 0x680000u && U32(U32(ecx, q_), 0x204) >= 0x10000u && U32(U32(ecx, q_), 0x204) < 0x4000000u) { ocu_ = q_; break; } if (ocu_ < 0) ocu_ = 0; boot_log("PIADIAG cuerpo en racecar+%X", ocu_); }
                static int pdg_ = -1; if (pdg_ < 0) { pdg_ = xk_bandera("ux0:data/burnout3/piadiag.on"); } /* 18-nov: volcado solo con piadiag.on */
                if (pdg_ && (++nf_ % 60u) == 0) {
                    uint32_t cu_ = ocu_ ? U32(ecx, ocu_) : 0, m_ = cu_ ? U32(cu_, 0x204) : 0;
                    o_ += snprintf(b_ + o_, sizeof b_ - o_, "PIADIAG f=%u pos=%.1f,%.1f,%.1f |", nf_, m_ ? (double)F32(m_, 0x30) : 0.0, m_ ? (double)F32(m_, 0x34) : 0.0, m_ ? (double)F32(m_, 0x38) : 0.0);
                    for (q_ = 0x2380; q_ < 0x2400 && o_ < 640; q_ += 4) o_ += snprintf(b_ + o_, sizeof b_ - o_, " %X:%g", q_, (double)F32(ecx, q_));
                    boot_log("%s", b_);
                }
            }
        }
    }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_18C8B0: ;
    /* 18C8B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C8B1: mov esi, ecx */
    esi = ecx;
    /* 18C8B3: mov al, byte ptr [esi + 0x259a] */
    SET_LO8(eax, U8((esi + 0x259Au), 0));
    /* 18C8B9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18C8BB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C8BC: lea edi, [esi + 0x2480] */
    edi = (esi + 0x2480u);
    /* 18C8C2: je 0x18c8da */
    if (CC_E(fl)) goto L_18C8DA;
    /* 18C8C4: mov byte ptr [edi + 0x118], 0 */
    U8((edi + 0x118u), 0) = (uint8_t)(0x0u);
    /* 18C8CB: call 0x17b2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0017B2F0)(edi);
    /* 18C8D0: mov dword ptr [edi + 0x334], 0 */
    U32((edi + 0x334u), 0) = (uint32_t)(0x0u);
L_18C8DA: ;
    /* 18C8DA: mov al, byte ptr [esi + 0x27d8] */
    SET_LO8(eax, U8((esi + 0x27D8u), 0));
    /* 18C8E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18C8E2: mov ecx, esi */
    ecx = esi;
    /* 18C8E4: je 0x18ca07 */
    if (CC_E(fl)) goto L_18CA07;
    /* 18C8EA: call 0x170b60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00170B60)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 18C8EF: mov al, byte ptr [esi + 0x18fa] */
    SET_LO8(eax, U8((esi + 0x18FAu), 0));
    /* 18C8F5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18C8F7: jne 0x18c9f4 */
    if (CC_NE(fl)) goto L_18C9F4;
    /* 18C8FD: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C905: comiss xmm0, dword ptr [esi + 0x190c] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x190Cu), 0));
    /* 18C90C: jbe 0x18c9f4 */
    if (CC_BE(fl)) goto L_18C9F4;
    /* 18C912: mov eax, dword ptr [esi + 0x2440] */
    eax = U32((esi + 0x2440u), 0);
    /* 18C918: movss xmm0, dword ptr [eax + 0xbc] */
    xm0.u[0] = U32((eax + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C920: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 18C928: movss xmm1, dword ptr [0x3b1a54] */
    xm1.u[0] = U32(0x003B1A54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18C930: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 18C933: jbe 0x18c9f4 */
    if (CC_BE(fl)) goto L_18C9F4;
    /* 18C939: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 18C93E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C940: je 0x18c9f4 */
    if (CC_E(fl)) goto L_18C9F4;
    /* 18C946: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 18C94C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 18C94E: je 0x18c9f4 */
    if (CC_E(fl)) goto L_18C9F4;
    /* 18C954: mov eax, dword ptr [esi + 0x27d0] */
    eax = U32((esi + 0x27D0u), 0);
    /* 18C95A: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 18C95C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C95D: call dword ptr [edx + 0xe0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv2, U32((edx + 0xE0u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 18C963: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18C965: je 0x18c9f4 */
    if (CC_E(fl)) goto L_18C9F4;
    /* 18C96B: movss xmm0, dword ptr [esi + 0x27d4] */
    xm0.u[0] = U32((esi + 0x27D4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C973: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18C97B: ucomiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 18C97E: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 18C97F: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 18C982: jp 0x18c997 */
    if (CC_P(fl)) goto L_18C997;
    /* 18C984: movss xmm0, dword ptr [0x3b1af0] */
    xm0.u[0] = U32(0x003B1AF0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C98C: movss dword ptr [esi + 0x27d4], xmm0 */
    U32((esi + 0x27D4u), 0) = xm0.u[0];
    /* 18C994: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18C995: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18C996: ret  */
    goto Lret;
L_18C997: ;
    /* 18C997: movss xmm0, dword ptr [esi + 0x27d4] */
    xm0.u[0] = U32((esi + 0x27D4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C99F: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 18C9A7: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 18C9AA: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 18C9AD: movss dword ptr [esi + 0x27d4], xmm0 */
    U32((esi + 0x27D4u), 0) = xm0.u[0];
    /* 18C9B5: jb 0x18ca5c */
    if (CC_B(fl)) goto L_18CA5C;
    /* 18C9BB: mov eax, dword ptr [esi + 0x27d0] */
    eax = U32((esi + 0x27D0u), 0);
    /* 18C9C1: mov ecx, 0x64b6c0 */
    ecx = 0x64B6C0u;
    /* 18C9C6: movss dword ptr [esi + 0x27d4], xmm1 */
    U32((esi + 0x27D4u), 0) = xm1.u[0];
    /* 18C9CE: call 0x1a9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001A9E0)(eax, ecx);
    /* 18C9D3: mov edi, eax */
    edi = eax;
    /* 18C9D5: call 0x10ad30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010AD30)(eax);
    /* 18C9DA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18C9DC: mov al, byte ptr [0x73a54a] */
    SET_LO8(eax, U8(0x0073A54Au, 0));
    /* 18C9E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C9E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18C9E3: call 0x18cce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0018CCE0)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18C9E8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 18C9EA: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 18C9EC: call 0x11fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0011FC90)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18C9F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18C9F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18C9F3: ret  */
    goto Lret;
L_18C9F4: ;
    /* 18C9F4: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18C9FC: movss dword ptr [esi + 0x27d4], xmm0 */
    U32((esi + 0x27D4u), 0) = xm0.u[0];
    /* 18CA04: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18CA05: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18CA06: ret  */
    goto Lret;
L_18CA07: ;
    /* 18CA07: call 0x18db30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0018DB30)(ecx);
    /* 18CA0C: mov ecx, esi */
    ecx = esi;
    /* 18CA0E: call 0x1714f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001714F0)(ecx);
    /* 18CA13: cmp dword ptr [esi + 0x134c], 3 */
    (void)lf_sub(&fl, U32((esi + 0x134Cu), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CA1A: jne 0x18ca5c */
    if (CC_NE(fl)) goto L_18CA5C;
    /* 18CA1C: mov cl, byte ptr [esi + 0x27d8] */
    SET_LO8(ecx, U8((esi + 0x27D8u), 0));
    /* 18CA22: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 18CA24: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* 18CA26: je 0x18ca43 */
    if (CC_E(fl)) goto L_18CA43;
    /* 18CA28: mov byte ptr [esi + 0x27d8], al */
    U8((esi + 0x27D8u), 0) = (uint8_t)(LO8(eax));
    /* 18CA2E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18CA31: lea eax, [esi + 0x1a00] */
    eax = (esi + 0x1A00u);
    /* 18CA37: movaps xmmword ptr [esi + 0x19d0], xmm0 */
    lf_store_ps((esi + 0x19D0u), &xm0);
    /* 18CA3E: call 0x179aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00179AA0)(eax);
L_18CA43: ;
    /* 18CA43: mov edi, dword ptr [esi + 0x27d0] */
    edi = U32((esi + 0x27D0u), 0);
    /* 18CA49: imul edi, edi, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 18CA4C: add edi, 0x54fcc0 */
    edi = lf_add(&fl, edi, 0x54FCC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18CA52: mov eax, 4 */
    eax = 0x4u;
    /* 18CA57: call 0x53f20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00053F20)(eax, edi);
L_18CA5C: ;
    /* 18CA5C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18CA5D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18CA5E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
