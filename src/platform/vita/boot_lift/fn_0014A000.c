/* 0x0014A000 — elevado automáticamente de 233 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FB490(void);
extern void fn_001FB4D0(void);
extern void fn_0020C090(void);
extern void fn_0020C260(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0014A000(uint32_t ecx)
{
    XB_COV(3243);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 4;
    P_U32(esp, 0) = 0;
L_14A000: ;
    /* 14A000: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A001: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A002: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A003: mov edi, ecx */
    edi = ecx;
    /* 14A005: mov eax, dword ptr [edi + 0x34] */
    eax = U32((edi + 0x34u), 0);
    /* 14A008: mov cl, byte ptr [eax + 0x40] */
    SET_LO8(ecx, U8((eax + 0x40u), 0));
    /* 14A00B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 14A00D: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 14A00F: jbe 0x14a0e1 */
    if (CC_BE(fl)) goto L_14A0E1;
    /* 14A015: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A016: lea ecx, [edi + 0x68] */
    ecx = (edi + 0x68u);
    /* 14A019: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A01A: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 14A01C: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
L_14A020: ;
    /* 14A020: mov edx, dword ptr [edi + 0x34] */
    edx = U32((edi + 0x34u), 0);
    /* 14A023: mov eax, dword ptr [edx + 0x3c] */
    eax = U32((edx + 0x3Cu), 0);
    /* 14A026: movzx eax, byte ptr [eax + ebp + 0xd] */
    eax = U8((eax + ebp + 0xDu), 0);
    /* 14A02B: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 14A02E: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A031: je 0x14a075 */
    if (CC_E(fl)) goto L_14A075;
    /* 14A033: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A036: jne 0x14a0c1 */
    if (CC_NE(fl)) goto L_14A0C1;
    /* 14A03C: mov esi, dword ptr [edi + 0x98] */
    esi = U32((edi + 0x98u), 0);
    /* 14A042: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 14A044: je 0x14a0c1 */
    if (CC_E(fl)) goto L_14A0C1;
    /* 14A046: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 14A049: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14A04B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A04C: call 0x1fb490 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB490)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14A051: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 14A054: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14A056: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A057: call 0x1fb4d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001FB4D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14A05C: mov al, byte ptr [esi + 0x37] */
    SET_LO8(eax, U8((esi + 0x37u), 0));
    /* 14A05F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 14A062: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A065: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 14A067: mov byte ptr [esi + 0x34], 0 */
    U8((esi + 0x34u), 0) = (uint8_t)(0x0u);
    /* 14A06B: movss dword ptr [esi + 0x30], xmm0 */
    U32((esi + 0x30u), 0) = xm0.u[0];
    /* 14A070: mov byte ptr [esi + 0x37], al */
    U8((esi + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* 14A073: jmp 0x14a0c1 */
    goto L_14A0C1;
L_14A075: ;
    /* 14A075: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 14A079: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 14A07B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 14A07D: je 0x14a0c1 */
    if (CC_E(fl)) goto L_14A0C1;
    /* 14A07F: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 14A082: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14A084: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A085: call 0x20c090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C090)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14A08A: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 14A08D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14A08F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A090: call 0x20c260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C260)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14A095: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 14A098: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A09B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14A09D: je 0x14a0b5 */
    if (CC_E(fl)) goto L_14A0B5;
    /* 14A09F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14A0A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A0A2: call 0x20c090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C090)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14A0A7: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 14A0AA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 14A0AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14A0AD: call 0x20c260 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020C260)(P_U32(esp, 0), P_U32(esp, 4));
    /* 14A0B2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_14A0B5: ;
    /* 14A0B5: mov al, byte ptr [esi + 0x31] */
    SET_LO8(eax, U8((esi + 0x31u), 0));
    /* 14A0B8: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 14A0BA: mov byte ptr [esi + 0x2e], 0 */
    U8((esi + 0x2Eu), 0) = (uint8_t)(0x0u);
    /* 14A0BE: mov byte ptr [esi + 0x31], al */
    U8((esi + 0x31u), 0) = (uint8_t)(LO8(eax));
L_14A0C1: ;
    /* 14A0C1: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 14A0C5: mov ecx, dword ptr [edi + 0x34] */
    ecx = U32((edi + 0x34u), 0);
    /* 14A0C8: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A0CB: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 14A0CF: movzx edx, byte ptr [ecx + 0x40] */
    edx = U8((ecx + 0x40u), 0);
    /* 14A0D3: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14A0D4: add ebp, 0x10 */
    ebp = lf_add(&fl, ebp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14A0D7: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 14A0D9: jb 0x14a020 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_14A020; }
    /* 14A0DF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14A0E0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_14A0E1: ;
    /* 14A0E1: mov byte ptr [edi + 0x5f], 0 */
    U8((edi + 0x5Fu), 0) = (uint8_t)(0x0u);
    /* 14A0E5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 14A0E6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 14A0E7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 14A0E8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
