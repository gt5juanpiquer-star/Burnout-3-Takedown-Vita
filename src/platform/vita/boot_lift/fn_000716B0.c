// @difftest args=ecx:ptr ret=u32 calls=fn_000178A0:esi:u8|fn_000D4AF0:edx,s0,s1,s2:pop|fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop|fn_001CEDB0:esi|fn_001CEE40:esi virtuales=t0 campos=a1+0x4:ptr,a1+0x8:ptr globales=D_00551070:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x000716B0 — elevado automáticamente de 335 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern void fn_000178A0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000716B0(uint32_t ecx)   /* (21-nov) método virtual: this en ECX; EAX no es entrada (la 1ª instrucción escribe AL) */
{
    uint32_t eax = 0;
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    U32(esp, 0) = 0;
L_716B0: ;
    /* 716B0: mov al, byte ptr [0x5563bc] */
    SET_LO8(eax, U8(0x005563BCu, 0));
    /* 716B5: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 716B8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 716BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 716BB: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 716BC: mov edi, ecx */
    edi = ecx;
    /* 716BE: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
    /* 716C1: jne 0x716e1 */
    if (CC_NE(fl)) goto L_716E1;
    /* 716C3: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 716C5: je 0x71709 */
    if (CC_E(fl)) goto L_71709;
    /* 716C7: call 0x1cedb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CEDB0)(esi);
    /* 716CC: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 716CF: movss xmm0, dword ptr [0x3eb308] */
    xm0.u[0] = U32(0x003EB308u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 716D7: movss dword ptr [eax + 0x21c], xmm0 */
    U32((eax + 0x21Cu), 0) = xm0.u[0];
    /* 716DF: jmp 0x71709 */
    goto L_71709;
L_716E1: ;
    /* 716E1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 716E3: je 0x716ea */
    if (CC_E(fl)) goto L_716EA;
    /* 716E5: call 0x1cee40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CEE40)(esi);
L_716EA: ;
    /* 716EA: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* 716ED: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 716EF: je 0x71709 */
    if (CC_E(fl)) goto L_71709;
    /* 716F1: call 0x1cedb0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CEDB0)(esi);
    /* 716F6: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 716F9: movss xmm0, dword ptr [0x3eb30c] */
    xm0.u[0] = U32(0x003EB30Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 71701: movss dword ptr [ecx + 0x21c], xmm0 */
    U32((ecx + 0x21Cu), 0) = xm0.u[0];
L_71709: ;
    /* 71709: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 71710: jne 0x717f9 */
    if (CC_NE(fl)) goto L_717F9;
    /* 71716: movss xmm0, dword ptr [0x556bc8] */
    xm0.u[0] = U32(0x00556BC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7171E: comiss xmm0, dword ptr [0x556bcc] */
    lf_comiss(&fl, xm0.f[0], F32(0x00556BCCu, 0));
    /* 71725: jbe 0x717f9 */
    if (CC_BE(fl)) goto L_717F9;
    /* 7172B: mov esi, dword ptr [0x551080] */
    esi = U32(0x00551080u, 0);
    /* 71731: mov edx, esi */
    edx = esi;
    /* 71733: and edx, 0x10 */
    edx = lf_logic(&fl, edx & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 71736: mov dword ptr [esp + 8], edx */
    U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 7173A: mov eax, 0 */
    eax = 0x0u;
    /* 7173F: je 0x71745 */
    if (CC_E(fl)) goto L_71745;
    /* 71741: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 71743: je 0x71775 */
    if (CC_E(fl)) goto L_71775;
L_71745: ;
    /* 71745: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7174A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7174C: mov edi, dword ptr [0x551084] */
    edi = U32(0x00551084u, 0);
    /* 71752: je 0x71761 */
    if (CC_E(fl)) goto L_71761;
    /* 71754: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* 71759: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7175E: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((eax + 0x4u), 0))(ecx);
L_71761: ;
    /* 71761: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 71762: or esi, 0x10 */
    esi = lf_logic(&fl, esi | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 71765: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 71766: push 0x551070 */
    esp -= 4;
    U32(esp, 0) = 0x551070u;
    /* 7176B: mov edx, 3 */
    edx = 0x3u;
    /* 71770: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000D4AF0)(edx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    esp += 12;
L_71775: ;
    /* 71775: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 71777: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 7177C: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 71781: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71783: je 0x717f9 */
    if (CC_E(fl)) goto L_717F9;
    /* 71785: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 7178C: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 71791: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 71793: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7179B: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 717A5: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 717AC: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 717B4: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 717BE: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 717C4: jne 0x717f9 */
    if (CC_NE(fl)) goto L_717F9;
    /* 717C6: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 717CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 717CD: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 717D4: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 717D6: je 0x717dc */
    if (CC_E(fl)) goto L_717DC;
    /* 717D8: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 717DA: jmp 0x717de */
    goto L_717DE;
L_717DC: ;
    /* 717DC: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
L_717DE: ;
    /* 717DE: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 717E3: push 0x3ecccccd */
    esp -= 4;
    U32(esp, 0) = 0x3ECCCCCDu;
    /* 717E8: push 0xb701a7e2 */
    esp -= 4;
    U32(esp, 0) = 0xB701A7E2u;
    /* 717ED: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 717EF: push 0xa9e00000 */
    esp -= 4;
    U32(esp, 0) = 0xA9E00000u;
    /* 717F4: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp += 24;
L_717F9: ;
    /* 717F9: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 717FA: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 717FB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 717FE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
