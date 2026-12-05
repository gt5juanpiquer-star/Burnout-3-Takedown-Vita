/* 0x00228FE0 — elevado automáticamente de 374 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00228B60(void);
extern void fn_00228BF0(void);
extern void fn_00228C90(void);
extern void fn_00228F70(void);
extern void fn_0022AA80(void);
extern void fn_0022B2A0(void);
extern void fn_0022B640(void);
extern void fn_0022CB00(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00228FE0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6086);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3344), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 3344 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_228FE0: ;
    /* 228FE0: sub esp, 0xc1c */
    esp = lf_sub(&fl, esp, 0xC1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 228FE6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228FE7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228FE8: mov ebp, dword ptr [esp + 0xc30] */
    ebp = P_U32((esp + 0xC30u), 0);
    /* 228FEF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228FF0: mov esi, dword ptr [esp + 0xc30] */
    esi = P_U32((esp + 0xC30u), 0);
    /* 228FF7: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 228FFA: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 228FFD: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 228FFF: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 229003: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 229006: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229007: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 229009: test eax, ecx */
    (void)lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 22900B: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 22900F: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 229013: jne 0x229024 */
    if (CC_NE(fl)) goto L_229024;
    /* 229015: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229016: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229017: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 229018: mov ax, 1 */
    SET_LO16(eax, 0x1u);
    /* 22901C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22901D: add esp, 0xc1c */
    esp = lf_add(&fl, esp, 0xC1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 229023: ret  */
    goto Lret;
L_229024: ;
    /* 229024: mov edx, dword ptr [esp + 0xc3c] */
    edx = P_U32((esp + 0xC3Cu), 0);
    /* 22902B: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 22902E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22902F: mov edx, dword ptr [esp + 0xc34] */
    edx = P_U32((esp + 0xC34u), 0);
    /* 229036: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229037: push 0xa0 */
    esp -= 4;
    P_U32(esp, 0) = 0xA0u;
    /* 22903C: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 229040: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229041: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229042: call 0x22b2a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0022B2A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 229047: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 22904B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22904C: push 0xa0 */
    esp -= 4;
    P_U32(esp, 0) = 0xA0u;
    /* 229051: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229052: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229053: call 0x22b640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0022B640)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 229058: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 22905B: lea ecx, [esi + 0x2c] */
    ecx = (esi + 0x2Cu);
    /* 22905E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22905F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229060: mov ecx, ebx */
    ecx = ebx;
    /* 229062: call 0x228b60 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_00228B60)(P_U32(esp, 0), P_U32(esp, 4)));
    /* 229067: fst dword ptr [esp + 0x44] */
    P_U32((esp + 0x44u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22906B: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 22906F: fstp dword ptr [ebp + 0x28] */
    U32((ebp + 0x28u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 229072: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229073: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 229076: lea ecx, [esp + 0x48] */
    ecx = (esp + 0x48u);
    /* 22907A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22907B: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 22907F: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* 229083: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229084: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229085: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229086: lea edi, [esp + 0x464] */
    edi = (esp + 0x464u);
    /* 22908D: call 0x228bf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00228BF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 229092: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 229096: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 229099: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 22909D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22909E: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 2290A2: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 2290A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2290A7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2290A8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2290A9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2290AA: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 2290AE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2290AF: mov ecx, edi */
    ecx = edi;
    /* 2290B1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2290B2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2290B3: mov ebx, esi */
    ebx = esi;
    /* 2290B5: call 0x228c90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00228C90)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 2290BA: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 2290BE: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 2290C2: movsx ecx, word ptr [esi + 0x28] */
    ecx = SX16(U16((esi + 0x28u), 0));
    /* 2290C6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2290C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2290C8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2290C9: push 0xe1 */
    esp -= 4;
    P_U32(esp, 0) = 0xE1u;
    /* 2290CE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2290CF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2290D0: call 0x22cb00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0022CB00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2290D5: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 2290D8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2290D9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2290DA: call 0x22aa80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0022AA80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2290DF: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 2290E2: mov edx, dword ptr [esi + 0x28] */
    edx = U32((esi + 0x28u), 0);
    /* 2290E5: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* 2290E8: mov ecx, dword ptr [ebp + 0x2c] */
    ecx = U32((ebp + 0x2Cu), 0);
    /* 2290EB: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 2290EE: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 2290F1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2290F3: mov dword ptr [esi + 0x30], ecx */
    U32((esi + 0x30u), 0) = (uint32_t)(ecx);
    /* 2290F6: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* 2290F9: je 0x229148 */
    if (CC_E(fl)) goto L_229148;
    /* 2290FB: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 2290FF: cmp word ptr [esi + 0x40], 0 */
    (void)lf_sub(&fl, U16((esi + 0x40u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 229104: jne 0x229114 */
    if (CC_NE(fl)) goto L_229114;
    /* 229106: cmp word ptr [esi + 0x42], 0 */
    (void)lf_sub(&fl, U16((esi + 0x42u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 22910B: jne 0x229114 */
    if (CC_NE(fl)) goto L_229114;
    /* 22910D: cmp word ptr [esi + 0x44], 0 */
    (void)lf_sub(&fl, U16((esi + 0x44u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 229112: je 0x229148 */
    if (CC_E(fl)) goto L_229148;
L_229114: ;
    /* 229114: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 229117: mov ecx, dword ptr [ebp + 0x28] */
    ecx = U32((ebp + 0x28u), 0);
    /* 22911A: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 22911E: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 229122: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 229126: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 22912A: mov eax, esi */
    eax = esi;
    /* 22912C: call 0x228f70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00228F70)(eax, ecx, edx);
    /* 229131: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 229135: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 229139: mov dword ptr [ebp + 0x28], edx */
    U32((ebp + 0x28u), 0) = (uint32_t)(edx);
    /* 22913C: mov dword ptr [ebp + 0x2c], eax */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 22913F: fld dword ptr [esi + 0x3c] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x3Cu), 0)));
    /* 229142: fmul dword ptr [ebp + 0x50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0x50u), 0))));
    /* 229145: fstp dword ptr [ebp + 0x50] */
    U32((ebp + 0x50u), 0) = lf_f2u(x87_f32d(fp[0]));
L_229148: ;
    /* 229148: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229149: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22914A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22914B: xor ax, ax */
    SET_LO16(eax, lf_logic(&fl, LO16(eax) ^ LO16(eax), 0xFFFFu, 0x8000u));
    /* 22914E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22914F: add esp, 0xc1c */
    esp = lf_add(&fl, esp, 0xC1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 229155: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
