/* 0x000A1770 — elevado automáticamente de 260 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0009FF40(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
extern void fn_001417C0(void);
extern void fn_001BCCC0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A1770(uint32_t eax)
{
    XB_COV(2298);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_A1770: ;
    /* A1770: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1771: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1772: mov esi, eax */
    esi = eax;
    /* A1774: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A1779: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A177A: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A177F: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((eax + 0xD0u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A1785: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1787: jne 0xa1796 */
    if (CC_NE(fl)) goto L_A1796;
    /* A1789: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* A178E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1790: jne 0xa1796 */
    if (CC_NE(fl)) goto L_A1796;
    /* A1792: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A1794: jmp 0xa17c0 */
    goto L_A17C0;
L_A1796: ;
    /* A1796: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* A179B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A179D: je 0xa17b2 */
    if (CC_E(fl)) goto L_A17B2;
    /* A179F: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* A17A5: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A17AA: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* A17B0: jmp 0xa17c0 */
    goto L_A17C0;
L_A17B2: ;
    /* A17B2: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* A17B7: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* A17BD: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
L_A17C0: ;
    /* A17C0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A17C2: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* A17C5: mov edi, 0x551160 */
    edi = 0x551160u;
    /* A17CA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A17CB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A17CD: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A17D2: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A17D5: jne 0xa1850 */
    if (CC_NE(fl)) goto L_A1850;
    /* A17D7: mov ecx, edi */
    ecx = edi;
    /* A17D9: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A17DE: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A17E0: lea edx, [esi + 0x50] */
    edx = (esi + 0x50u);
    /* A17E3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A17E4: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A17E9: call 0x1bccc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001BCCC0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A17EE: call 0x9ff40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FF40)(esi);
    /* A17F3: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* A17F8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A17FA: jne 0xa1870 */
    if (CC_NE(fl)) goto L_A1870;
    /* A17FC: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* A1801: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1803: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* A180A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A180C: je 0xa182f */
    if (CC_E(fl)) goto L_A182F;
    /* A180E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A1810: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A1815: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A181A: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A181F: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A1824: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A1826: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A182B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A182C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A182D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A182E: ret  */
    goto Lret;
L_A182F: ;
    /* A182F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A1831: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A1836: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A183B: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A1840: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A1845: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A1847: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* A184C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A184D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A184E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A184F: ret  */
    goto Lret;
L_A1850: ;
    /* A1850: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A1853: jne 0xa1870 */
    if (CC_NE(fl)) goto L_A1870;
    /* A1855: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A185A: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A185F: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A1864: mov byte ptr [esi + 0x13ac], 3 */
    U8((esi + 0x13ACu), 0) = (uint8_t)(0x3u);
    /* A186B: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
L_A1870: ;
    /* A1870: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A1871: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A1872: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A1873: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
