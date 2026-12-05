/* 0x0033A26E — elevado automáticamente de 261 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00339D1A(void);
extern void fn_00349B38(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033A26E(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8075);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_33A26E: ;
    /* 33A26E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A26F: mov ebp, esp */
    ebp = esp;
    /* 33A271: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A272: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A273: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A274: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A275: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33A27B: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 33A27E: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 33A281: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 33A284: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 33A286: je 0x33a31d */
    if (CC_E(fl)) goto L_33A31D;
    /* 33A28C: cmp dword ptr [edi + 0x40], 0 */
    (void)lf_sub(&fl, U32((edi + 0x40u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A290: mov ebx, 0x100 */
    ebx = 0x100u;
    /* 33A295: jge 0x33a2ac */
    if (CC_GE(fl)) goto L_33A2AC;
    /* 33A297: mov ecx, 0x10000 */
    ecx = 0x10000u;
    /* 33A29C: cmp dword ptr [ebp + 0xc], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A29F: jne 0x33a2a5 */
    if (CC_NE(fl)) goto L_33A2A5;
    /* 33A2A1: test ebx, eax */
    (void)lf_logic(&fl, ebx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2A3: jne 0x33a2ac */
    if (CC_NE(fl)) goto L_33A2AC;
L_33A2A5: ;
    /* 33A2A5: mov esi, ecx */
    esi = ecx;
    /* 33A2A7: jmp 0x33a361 */
    goto L_33A361;
L_33A2AC: ;
    /* 33A2AC: mov ecx, edi */
    ecx = edi;
    /* 33A2AE: call 0x349b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00349B38)(ecx);
    /* 33A2B3: mov esi, dword ptr [edi + 0x2c] */
    esi = U32((edi + 0x2Cu), 0);
    /* 33A2B6: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2B8: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2BA: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2BC: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2BE: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2C0: and esi, 0x800 */
    esi = lf_logic(&fl, esi & 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2C6: cmp byte ptr [edi + 0x7c], 7 */
    (void)lf_sub(&fl, U8((edi + 0x7Cu), 0), 0x7u, 0xFFu, 0x80u);
    /* 33A2CA: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2CC: and ecx, 0xffff7800 */
    ecx = lf_logic(&fl, ecx & 0xFFFF7800u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2D2: add ecx, 0x8800 */
    ecx = lf_add(&fl, ecx, 0x8800u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2D8: or esi, ecx */
    esi = lf_logic(&fl, esi | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2DA: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 33A2DD: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2DF: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2E1: and eax, 0x2000 */
    eax = lf_logic(&fl, eax & 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2E6: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A2E8: test cl, 0x40 */
    (void)lf_logic(&fl, LO8(ecx) & 0x40u, 0xFFu, 0x80u);
    /* 33A2EB: je 0x33a33e */
    if (CC_E(fl)) goto L_33A33E;
    /* 33A2ED: mov eax, dword ptr [edi + 0x3c] */
    eax = U32((edi + 0x3Cu), 0);
    /* 33A2F0: cmp eax, dword ptr [edi + 0x58] */
    (void)lf_sub(&fl, eax, U32((edi + 0x58u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33A2F3: jae 0x33a2fb */
    if (CC_AE(fl)) goto L_33A2FB;
    /* 33A2F5: or esi, 0x1000 */
    esi = lf_logic(&fl, esi | 0x1000u, 0xFFFFFFFFu, 0x80000000u);
L_33A2FB: ;
    /* 33A2FB: mov eax, 0x4000 */
    eax = 0x4000u;
    /* 33A300: test dword ptr [ebp + 0xc], eax */
    (void)lf_logic(&fl, U32((ebp + 0xCu), 0) & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A303: je 0x33a33e */
    if (CC_E(fl)) goto L_33A33E;
    /* 33A305: test ebx, ecx */
    (void)lf_logic(&fl, ebx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A307: jne 0x33a33e */
    if (CC_NE(fl)) goto L_33A33E;
    /* 33A309: or esi, eax */
    esi = lf_logic(&fl, esi | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A30B: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A30F: jl 0x33a33e */
    if (CC_L(fl)) goto L_33A33E;
    /* 33A311: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A312: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 33A314: mov ecx, edi */
    ecx = edi;
    /* 33A316: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33A31B: jmp 0x33a33e */
    goto L_33A33E;
L_33A31D: ;
    /* 33A31D: mov ecx, dword ptr [edi + 0x3c] */
    ecx = U32((edi + 0x3Cu), 0);
    /* 33A320: cmp ecx, dword ptr [edi + 0x58] */
    (void)lf_sub(&fl, ecx, U32((edi + 0x58u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 33A323: lea eax, [edi + 0x24] */
    eax = (edi + 0x24u);
    /* 33A326: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 33A328: sbb esi, esi */
    esi = lf_sbb(&fl, esi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33A32A: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A32C: and esi, 0x1000 */
    esi = lf_logic(&fl, esi & 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A332: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A334: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33A336: and ecx, 0x800 */
    ecx = lf_logic(&fl, ecx & 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A33C: or esi, ecx */
    esi = lf_logic(&fl, esi | ecx, 0xFFFFFFFFu, 0x80000000u);
L_33A33E: ;
    /* 33A33E: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33A341: and esi, eax */
    esi = lf_logic(&fl, esi & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33A343: jne 0x33a361 */
    if (CC_NE(fl)) goto L_33A361;
    /* 33A345: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A349: je 0x33a361 */
    if (CC_E(fl)) goto L_33A361;
    /* 33A34B: and eax, 0x1f800 */
    eax = lf_logic(&fl, eax & 0x1F800u, 0xFFFFFFFFu, 0x80000000u);
    /* 33A350: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33A351: push 0xfffe07ff */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFE07FFu;
    /* 33A356: mov ecx, edi */
    ecx = edi;
    /* 33A358: call 0x339d1a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00339D1A)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33A35D: and dword ptr [edi + 0x14], 0 */
    U32((edi + 0x14u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x14u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_33A361: ;
    /* 33A361: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 33A364: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33A36A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33A36B: mov eax, esi */
    eax = esi;
    /* 33A36D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33A36E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33A36F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33A370: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
