/* 0x000C18D0 — elevado automáticamente de 256 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000C0580(void);
extern void fn_001C6C80(void);
extern void fn_001FB490(void);
extern void fn_001FB4D0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_000C18D0(uint32_t ecx, uint32_t ebx)
{
    XB_COV(2565);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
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
L_C18D0: ;
    /* C18D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C18D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C18D2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C18D3: mov edi, ecx */
    edi = ecx;
    /* C18D5: mov al, byte ptr [edi + 0xad] */
    SET_LO8(eax, U8((edi + 0xADu), 0));
    /* C18DB: or bl, 0xff */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) | 0xFFu, 0xFFu, 0x80u));
    /* C18DE: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* C18E0: je 0xc190d */
    if (CC_E(fl)) goto L_C190D;
    /* C18E2: movsx esi, al */
    esi = SX8(LO8(eax));
    /* C18E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C18E6: call 0xc0580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C0580)(esi, P_U32(esp, 0));
    esp += 4;
    /* C18EB: movsx ecx, byte ptr [edi + 0xad] */
    ecx = SX8(U8((edi + 0xADu), 0));
    /* C18F2: imul ecx, ecx, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C18F8: mov eax, dword ptr [ecx + 0x73f540] */
    eax = U32((ecx + 0x73F540u), 0);
    /* C18FE: lea ecx, [ecx + 0x73f540] */
    ecx = (ecx + 0x73F540u);
    /* C1904: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x8u), 0))(ecx);
    /* C1907: mov byte ptr [edi + 0xad], bl */
    U8((edi + 0xADu), 0) = (uint8_t)(LO8(ebx));
L_C190D: ;
    /* C190D: mov al, byte ptr [edi + 0xae] */
    SET_LO8(eax, U8((edi + 0xAEu), 0));
    /* C1913: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* C1915: je 0xc1942 */
    if (CC_E(fl)) goto L_C1942;
    /* C1917: movsx esi, al */
    esi = SX8(LO8(eax));
    /* C191A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C191B: call 0xc0580 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C0580)(esi, P_U32(esp, 0));
    esp += 4;
    /* C1920: movsx ecx, byte ptr [edi + 0xae] */
    ecx = SX8(U8((edi + 0xAEu), 0));
    /* C1927: imul ecx, ecx, 0x2470 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x2470u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* C192D: mov edx, dword ptr [ecx + 0x73f540] */
    edx = U32((ecx + 0x73F540u), 0);
    /* C1933: lea ecx, [ecx + 0x73f540] */
    ecx = (ecx + 0x73F540u);
    /* C1939: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x8u), 0))(ecx);
    /* C193C: mov byte ptr [edi + 0xae], bl */
    U8((edi + 0xAEu), 0) = (uint8_t)(LO8(ebx));
L_C1942: ;
    /* C1942: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* C1945: lea ecx, [edi + 0x20] */
    ecx = (edi + 0x20u);
    /* C1948: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C194A: mov dword ptr [edi + 0xa4], ebx */
    U32((edi + 0xA4u), 0) = (uint32_t)(ebx);
    /* C1950: mov byte ptr [edi + 0xa], bl */
    U8((edi + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* C1953: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* C1956: mov eax, dword ptr [edi + 0xb0] */
    eax = U32((edi + 0xB0u), 0);
    /* C195C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C195E: je 0xc1974 */
    if (CC_E(fl)) goto L_C1974;
    /* C1960: movsx ecx, word ptr [edi + 8] */
    ecx = SX16(U16((edi + 0x8u), 0));
    /* C1964: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C1969: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C196E: mov dword ptr [edi + 0xb0], ebx */
    U32((edi + 0xB0u), 0) = (uint32_t)(ebx);
L_C1974: ;
    /* C1974: mov eax, dword ptr [edi + 0xf0] */
    eax = U32((edi + 0xF0u), 0);
    /* C197A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C197C: je 0xc1992 */
    if (CC_E(fl)) goto L_C1992;
    /* C197E: movsx ecx, word ptr [edi + 8] */
    ecx = SX16(U16((edi + 0x8u), 0));
    /* C1982: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* C1987: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C198C: mov dword ptr [edi + 0xf0], ebx */
    U32((edi + 0xF0u), 0) = (uint32_t)(ebx);
L_C1992: ;
    /* C1992: mov esi, dword ptr [0x411934] */
    esi = U32(0x00411934u, 0);
    /* C1998: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C199A: je 0xc19cc */
    if (CC_E(fl)) goto L_C19CC;
    /* C199C: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* C199F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C19A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C19A1: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* C19A6: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* C19A9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C19AA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C19AB: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* C19B0: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* C19B3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* C19B6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* C19B9: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* C19BB: mov byte ptr [esi + 0x34], bl */
    U8((esi + 0x34u), 0) = (uint8_t)(LO8(ebx));
    /* C19BE: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* C19C3: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* C19C6: mov dword ptr [0x411934], ebx */
    U32(0x00411934u, 0) = (uint32_t)(ebx);
L_C19CC: ;
    /* C19CC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C19CD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C19CE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C19CF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
