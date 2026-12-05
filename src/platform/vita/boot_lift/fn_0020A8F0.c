/* 0x0020A8F0 — elevado automáticamente de 2521 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FF180(void);
extern void fn_002000F0(void);
extern void fn_0020A400(void);
extern void fn_0020A7A0(void);
extern void fn_002F45CD(void);
extern void fn_002F590A(void);
extern void fn_002F6FD0(void);
extern void fn_002F7510(void);
extern void fn_002F7534(void);
extern void fn_002F75D7(void);
extern void fn_002F77D2(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0020A8F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(5476);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1536), esp;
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
    esp = lf_base + 1536 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_20A8F0: ;
    /* 20A8F0: sub esp, 0x30 */
    esp = lf_sub(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A8F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A8F4: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* 20A8F8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A8F9: mov ebp, dword ptr [esp + 0x44] */
    ebp = P_U32((esp + 0x44u), 0);
    /* 20A8FD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A8FE: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20A900: mov dword ptr [ebx + 0x68], edi */
    U32((ebx + 0x68u), 0) = (uint32_t)(edi);
    /* 20A903: cmp dword ptr [ebp + 0x10], edi */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20A906: je 0x20a948 */
    if (CC_E(fl)) goto L_20A948;
    /* 20A908: mov eax, dword ptr [ebx + 0x68] */
    eax = U32((ebx + 0x68u), 0);
    /* 20A90B: or eax, 0x10 */
    eax = lf_logic(&fl, eax | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A90E: mov dword ptr [ebx + 0x68], eax */
    U32((ebx + 0x68u), 0) = (uint32_t)(eax);
L_20A911: ;
    /* 20A911: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A912: mov dword ptr [ebx + 0x30], edi */
    U32((ebx + 0x30u), 0) = (uint32_t)(edi);
    /* 20A915: mov dx, word ptr [ebp] */
    SET_LO16(edx, U16((ebp), 0));
    /* 20A919: lea esi, [ebx + 0x6c] */
    esi = (ebx + 0x6Cu);
    /* 20A91C: mov word ptr [ebx + 0x28], dx */
    U16((ebx + 0x28u), 0) = (uint16_t)(LO16(edx));
    /* 20A920: mov word ptr [ebx + 0x2a], di */
    U16((ebx + 0x2Au), 0) = (uint16_t)(LO16(edi));
    /* 20A924: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 20A926: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 20A929: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A92A: mov dword ptr [ebx + 0x74], eax */
    U32((ebx + 0x74u), 0) = (uint32_t)(eax);
    /* 20A92D: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 20A930: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A931: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A932: mov dword ptr [ebx + 0x64], ecx */
    U32((ebx + 0x64u), 0) = (uint32_t)(ecx);
    /* 20A935: call 0x2f77d2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F77D2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20A93A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A93C: jge 0x20a96b */
    if (CC_GE(fl)) goto L_20A96B;
L_20A93E: ;
    /* 20A93E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20A93F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20A940: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20A941: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A943: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20A944: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A947: ret  */
    goto Lret;
L_20A948: ;
    /* 20A948: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 20A94B: push 0x3080d */
    esp -= 4;
    P_U32(esp, 0) = 0x3080Du;
    /* 20A950: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20A952: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A953: call 0x1ff180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FF180)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 20A958: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20A95B: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20A95D: mov dword ptr [ebx + 0x70], eax */
    U32((ebx + 0x70u), 0) = (uint32_t)(eax);
    /* 20A960: jne 0x20a911 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_20A911; }
    /* 20A962: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20A963: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20A964: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A966: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20A967: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 20A96A: ret  */
    goto Lret;
L_20A96B: ;
    /* 20A96B: call 0x2f45cd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F45CD)();
    /* 20A970: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 20A973: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 20A976: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A977: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A978: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 20A97B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A97C: call 0x20a7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0020A7A0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 20A981: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 20A984: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A986: je 0x20a93e */
    if (CC_E(fl)) { XB_PUNTO(); goto L_20A93E; }
    /* 20A988: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 20A98B: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20A98D: je 0x20a99d */
    if (CC_E(fl)) goto L_20A99D;
    /* 20A98F: push 0x3c38f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C38F8u;
    /* 20A994: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A995: call 0x20a400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020A400)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20A99A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_20A99D: ;
    /* 20A99D: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 20A9A0: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20A9A2: je 0x20a9b2 */
    if (CC_E(fl)) goto L_20A9B2;
    /* 20A9A4: push 0x3c3938 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C3938u;
    /* 20A9A9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A9AA: call 0x20a400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020A400)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20A9AF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_20A9B2: ;
    /* 20A9B2: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 20A9B5: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20A9B7: je 0x20a9c7 */
    if (CC_E(fl)) goto L_20A9C7;
    /* 20A9B9: push 0x3c3878 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C3878u;
    /* 20A9BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A9BF: call 0x20a400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020A400)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20A9C4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_20A9C7: ;
    /* 20A9C7: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 20A9CA: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20A9CC: je 0x20a9dc */
    if (CC_E(fl)) goto L_20A9DC;
    /* 20A9CE: push 0x3c3978 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C3978u;
    /* 20A9D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A9D4: call 0x20a400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020A400)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20A9D9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_20A9DC: ;
    /* 20A9DC: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 20A9DF: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20A9E1: je 0x20a9f1 */
    if (CC_E(fl)) goto L_20A9F1;
    /* 20A9E3: push 0x3c39b8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3C39B8u;
    /* 20A9E8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A9E9: call 0x20a400 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020A400)(P_U32(esp, 0), P_U32(esp, 4));
    /* 20A9EE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_20A9F1: ;
    /* 20A9F1: mov ecx, dword ptr [ebp + 0x34] */
    ecx = U32((ebp + 0x34u), 0);
    /* 20A9F4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20A9F5: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20A9FA: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20A9FC: mov dword ptr [ebx + 0x78], eax */
    U32((ebx + 0x78u), 0) = (uint32_t)(eax);
    /* 20A9FF: mov edx, dword ptr [ebp + 0x38] */
    edx = U32((ebp + 0x38u), 0);
    /* 20AA02: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AA03: call 0x2000f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002000F0)(eax, P_U32(esp, 0));
    /* 20AA08: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AA0B: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AA0D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AA0F: mov dword ptr [ebx + 0x7c], eax */
    U32((ebx + 0x7Cu), 0) = (uint32_t)(eax);
    /* 20AA12: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 20AA14: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 20AA19: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AA1A: call 0x2f7510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7510)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 20AA1F: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 20AA21: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AA23: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AA24: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AA25: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AA26: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AA27: call 0x2f75d7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002F75D7)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 20AA2C: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 20AA2E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AA30: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AA31: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 20AA36: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AA37: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 20AA3C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AA3D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AA3E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AA3F: call 0x2f7534 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_002F7534)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 20AA44: mov dword ptr [ebx + 0x2c], 0x3f800000 */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(0x3F800000u);
    /* 20AA4B: cmp dword ptr [ebp + 0x1c], edi */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20AA4E: je 0x20aa59 */
    if (CC_E(fl)) goto L_20AA59;
    /* 20AA50: mov eax, dword ptr [ebx + 0x68] */
    eax = U32((ebx + 0x68u), 0);
    /* 20AA53: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AA56: mov dword ptr [ebx + 0x68], eax */
    U32((ebx + 0x68u), 0) = (uint32_t)(eax);
L_20AA59: ;
    /* 20AA59: test byte ptr [ebx + 0x68], 1 */
    (void)lf_logic(&fl, U8((ebx + 0x68u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 20AA5D: je 0x20aad5 */
    if (CC_E(fl)) goto L_20AAD5;
    /* 20AA5F: mov eax, 0xffffd8f0 */
    eax = 0xFFFFD8F0u;
    /* 20AA64: lea edi, [ebx + 0x34] */
    edi = (ebx + 0x34u);
    /* 20AA67: mov ecx, 0xc */
    ecx = 0xCu;
    /* 20AA6C: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* 20AA70: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 20AA74: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 20AA78: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 20AA80: mov dword ptr [esp + 0x1c], 0x3fbeb852 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x3FBEB852u);
    /* 20AA88: mov dword ptr [esp + 0x20], 0x3f547ae1 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x3F547AE1u);
    /* 20AA90: mov dword ptr [esp + 0x24], 0xfffff5d6 */
    P_U32((esp + 0x24u), 0) = (uint32_t)(0xFFFFF5D6u);
    /* 20AA98: mov dword ptr [esp + 0x28], 0x3be56042 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x3BE56042u);
    /* 20AAA0: mov dword ptr [esp + 0x2c], 0xc8 */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(0xC8u);
    /* 20AAA8: mov dword ptr [esp + 0x30], 0x3c343958 */
    P_U32((esp + 0x30u), 0) = (uint32_t)(0x3C343958u);
    /* 20AAB0: mov dword ptr [esp + 0x34], 0x42c80000 */
    P_U32((esp + 0x34u), 0) = (uint32_t)(0x42C80000u);
    /* 20AAB8: mov dword ptr [esp + 0x38], 0x42c80000 */
    P_U32((esp + 0x38u), 0) = (uint32_t)(0x42C80000u);
    /* 20AAC0: mov dword ptr [esp + 0x3c], 0x459c4000 */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(0x459C4000u);
    /* 20AAC8: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 20AACA: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AACD: or ecx, 2 */
    ecx = lf_logic(&fl, ecx | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AAD0: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
    /* 20AAD3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_20AAD5: ;
    /* 20AAD5: mov edx, dword ptr [ebp + 0x3c] */
    edx = U32((ebp + 0x3Cu), 0);
    /* 20AAD8: mov dword ptr [ebx + 0x8c], edx */
    U32((ebx + 0x8Cu), 0) = (uint32_t)(edx);
    /* 20AADE: mov eax, dword ptr [ebp + 0x6c] */
    eax = U32((ebp + 0x6Cu), 0);
    /* 20AAE1: mov dword ptr [ebx + 0xa4], eax */
    U32((ebx + 0xA4u), 0) = (uint32_t)(eax);
    /* 20AAE7: mov ecx, dword ptr [ebp + 0x74] */
    ecx = U32((ebp + 0x74u), 0);
    /* 20AAEA: mov dword ptr [ebx + 0xa8], ecx */
    U32((ebx + 0xA8u), 0) = (uint32_t)(ecx);
    /* 20AAF0: mov edx, dword ptr [ebp + 0x7c] */
    edx = U32((ebp + 0x7Cu), 0);
    /* 20AAF3: mov dword ptr [ebx + 0xac], edx */
    U32((ebx + 0xACu), 0) = (uint32_t)(edx);
    /* 20AAF9: mov eax, dword ptr [ebp + 0x84] */
    eax = U32((ebp + 0x84u), 0);
    /* 20AAFF: mov dword ptr [ebx + 0xb0], eax */
    U32((ebx + 0xB0u), 0) = (uint32_t)(eax);
    /* 20AB05: mov ecx, dword ptr [ebp + 0x8c] */
    ecx = U32((ebp + 0x8Cu), 0);
    /* 20AB0B: mov dword ptr [ebx + 0xb4], ecx */
    U32((ebx + 0xB4u), 0) = (uint32_t)(ecx);
    /* 20AB11: mov edx, dword ptr [ebp + 0x44] */
    edx = U32((ebp + 0x44u), 0);
    /* 20AB14: mov dword ptr [ebx + 0x90], edx */
    U32((ebx + 0x90u), 0) = (uint32_t)(edx);
    /* 20AB1A: mov eax, dword ptr [ebp + 0x4c] */
    eax = U32((ebp + 0x4Cu), 0);
    /* 20AB1D: mov dword ptr [ebx + 0x94], eax */
    U32((ebx + 0x94u), 0) = (uint32_t)(eax);
    /* 20AB23: mov ecx, dword ptr [ebp + 0x54] */
    ecx = U32((ebp + 0x54u), 0);
    /* 20AB26: mov dword ptr [ebx + 0x98], ecx */
    U32((ebx + 0x98u), 0) = (uint32_t)(ecx);
    /* 20AB2C: mov edx, dword ptr [ebp + 0x5c] */
    edx = U32((ebp + 0x5Cu), 0);
    /* 20AB2F: mov dword ptr [ebx + 0x9c], edx */
    U32((ebx + 0x9Cu), 0) = (uint32_t)(edx);
    /* 20AB35: mov eax, dword ptr [ebp + 0x64] */
    eax = U32((ebp + 0x64u), 0);
    /* 20AB38: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AB3A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AB3C: mov dword ptr [ebx + 0xa0], eax */
    U32((ebx + 0xA0u), 0) = (uint32_t)(eax);
    /* 20AB42: mov ecx, dword ptr [ebp + 0x94] */
    ecx = U32((ebp + 0x94u), 0);
    /* 20AB48: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AB4C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AB4D: mov dword ptr [ebx + 0xb8], ecx */
    U32((ebx + 0xB8u), 0) = (uint32_t)(ecx);
    /* 20AB53: mov eax, dword ptr [ebp + 0x68] */
    eax = U32((ebp + 0x68u), 0);
    /* 20AB56: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 20AB58: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AB59: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AB5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AB5D: mov dword ptr [esp + 0x5c], 0x800000 */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(0x800000u);
    /* 20AB65: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AB6A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AB6C: jl 0x20ab77 */
    if (CC_L(fl)) goto L_20AB77;
    /* 20AB6E: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AB71: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AB74: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AB77: ;
    /* 20AB77: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 20AB7A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AB7C: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AB7E: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AB82: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AB83: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 20AB85: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AB86: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AB89: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AB8A: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AB8F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AB91: jl 0x20ab9c */
    if (CC_L(fl)) goto L_20AB9C;
    /* 20AB93: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AB96: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AB99: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AB9C: ;
    /* 20AB9C: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 20AB9F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20ABA1: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20ABA3: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20ABA7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ABA8: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 20ABAA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ABAB: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20ABAE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ABAF: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20ABB4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20ABB6: jl 0x20abc1 */
    if (CC_L(fl)) goto L_20ABC1;
    /* 20ABB8: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20ABBB: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20ABBE: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20ABC1: ;
    /* 20ABC1: mov eax, dword ptr [ebp + 0x80] */
    eax = U32((ebp + 0x80u), 0);
    /* 20ABC7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20ABC9: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20ABCB: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20ABCF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ABD0: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 20ABD2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ABD3: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20ABD6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ABD7: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20ABDC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20ABDE: jl 0x20abe9 */
    if (CC_L(fl)) goto L_20ABE9;
    /* 20ABE0: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20ABE3: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20ABE6: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20ABE9: ;
    /* 20ABE9: mov eax, dword ptr [ebp + 0x88] */
    eax = U32((ebp + 0x88u), 0);
    /* 20ABEF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20ABF1: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20ABF3: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20ABF7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ABF8: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 20ABFA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ABFB: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20ABFE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ABFF: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AC04: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AC06: jl 0x20ac11 */
    if (CC_L(fl)) goto L_20AC11;
    /* 20AC08: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AC0B: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AC0E: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AC11: ;
    /* 20AC11: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 20AC14: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AC16: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AC18: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AC1C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AC1D: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 20AC1F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AC20: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AC23: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AC24: mov dword ptr [esp + 0x5c], 0x7fffff */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(0x7FFFFFu);
    /* 20AC2C: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AC31: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AC33: jl 0x20ac3e */
    if (CC_L(fl)) goto L_20AC3E;
    /* 20AC35: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AC38: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AC3B: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AC3E: ;
    /* 20AC3E: mov eax, dword ptr [ebp + 0x48] */
    eax = U32((ebp + 0x48u), 0);
    /* 20AC41: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AC43: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AC45: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AC49: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AC4A: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 20AC4C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AC4D: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AC50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AC51: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AC56: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AC58: jl 0x20ac63 */
    if (CC_L(fl)) goto L_20AC63;
    /* 20AC5A: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AC5D: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AC60: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AC63: ;
    /* 20AC63: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* 20AC66: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AC68: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AC6A: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AC6E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AC6F: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 20AC71: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AC72: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AC75: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AC76: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AC7B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AC7D: jl 0x20ac88 */
    if (CC_L(fl)) goto L_20AC88;
    /* 20AC7F: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AC82: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AC85: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AC88: ;
    /* 20AC88: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 20AC8B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AC8D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AC8F: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AC93: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AC94: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 20AC96: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AC97: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AC9A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AC9B: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20ACA0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20ACA2: jl 0x20acad */
    if (CC_L(fl)) goto L_20ACAD;
    /* 20ACA4: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20ACA7: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20ACAA: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20ACAD: ;
    /* 20ACAD: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
    /* 20ACB0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20ACB2: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20ACB4: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20ACB8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ACB9: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 20ACBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ACBC: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20ACBF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ACC0: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20ACC5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20ACC7: jl 0x20acd2 */
    if (CC_L(fl)) goto L_20ACD2;
    /* 20ACC9: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20ACCC: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20ACCF: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20ACD2: ;
    /* 20ACD2: mov eax, dword ptr [ebp + 0x68] */
    eax = U32((ebp + 0x68u), 0);
    /* 20ACD5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20ACD7: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20ACD9: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20ACDD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ACDE: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 20ACE0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ACE1: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20ACE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ACE5: mov dword ptr [esp + 0x5c], edi */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edi);
    /* 20ACE9: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20ACEE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20ACF0: jl 0x20acfb */
    if (CC_L(fl)) goto L_20ACFB;
    /* 20ACF2: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20ACF5: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20ACF8: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20ACFB: ;
    /* 20ACFB: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 20ACFE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AD00: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AD02: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AD06: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AD07: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 20AD09: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AD0A: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AD0D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AD0E: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AD13: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AD15: jl 0x20ad20 */
    if (CC_L(fl)) goto L_20AD20;
    /* 20AD17: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AD1A: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AD1D: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AD20: ;
    /* 20AD20: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 20AD23: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AD25: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AD27: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AD2B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AD2C: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 20AD2E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AD2F: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AD32: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AD33: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AD38: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AD3A: jl 0x20ad45 */
    if (CC_L(fl)) goto L_20AD45;
    /* 20AD3C: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AD3F: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AD42: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AD45: ;
    /* 20AD45: mov eax, dword ptr [ebp + 0x80] */
    eax = U32((ebp + 0x80u), 0);
    /* 20AD4B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AD4D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AD4F: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AD53: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AD54: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 20AD56: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AD57: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AD5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AD5B: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AD60: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AD62: jl 0x20ad6d */
    if (CC_L(fl)) goto L_20AD6D;
    /* 20AD64: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AD67: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AD6A: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AD6D: ;
    /* 20AD6D: mov eax, dword ptr [ebp + 0x88] */
    eax = U32((ebp + 0x88u), 0);
    /* 20AD73: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AD75: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AD77: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AD7B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AD7C: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 20AD7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AD7F: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AD82: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AD83: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AD88: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AD8A: jl 0x20ad95 */
    if (CC_L(fl)) goto L_20AD95;
    /* 20AD8C: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AD8F: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AD92: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AD95: ;
    /* 20AD95: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 20AD98: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AD9A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AD9C: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20ADA0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ADA1: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 20ADA3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ADA4: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20ADA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ADA8: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20ADAD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20ADAF: jl 0x20adba */
    if (CC_L(fl)) goto L_20ADBA;
    /* 20ADB1: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20ADB4: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20ADB7: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20ADBA: ;
    /* 20ADBA: mov eax, dword ptr [ebp + 0x48] */
    eax = U32((ebp + 0x48u), 0);
    /* 20ADBD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20ADBF: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20ADC1: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20ADC5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ADC6: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 20ADC8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ADC9: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20ADCC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ADCD: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20ADD2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20ADD4: jl 0x20addf */
    if (CC_L(fl)) goto L_20ADDF;
    /* 20ADD6: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20ADD9: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20ADDC: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20ADDF: ;
    /* 20ADDF: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* 20ADE2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20ADE4: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20ADE6: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20ADEA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ADEB: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 20ADED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ADEE: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20ADF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20ADF2: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20ADF7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20ADF9: jl 0x20ae04 */
    if (CC_L(fl)) goto L_20AE04;
    /* 20ADFB: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20ADFE: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AE01: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AE04: ;
    /* 20AE04: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 20AE07: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AE09: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AE0B: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AE0F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AE10: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 20AE12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AE13: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AE16: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AE17: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AE1C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AE1E: jl 0x20ae29 */
    if (CC_L(fl)) goto L_20AE29;
    /* 20AE20: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AE23: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AE26: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AE29: ;
    /* 20AE29: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
    /* 20AE2C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AE2E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AE30: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AE34: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AE35: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 20AE37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AE38: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AE3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AE3C: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AE41: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AE43: jl 0x20ae4e */
    if (CC_L(fl)) goto L_20AE4E;
    /* 20AE45: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AE48: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AE4B: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AE4E: ;
    /* 20AE4E: mov eax, dword ptr [ebp + 0x68] */
    eax = U32((ebp + 0x68u), 0);
    /* 20AE51: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AE53: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AE55: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AE59: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AE5A: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 20AE5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AE5D: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AE60: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AE61: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AE66: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AE68: jl 0x20ae73 */
    if (CC_L(fl)) goto L_20AE73;
    /* 20AE6A: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AE6D: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AE70: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AE73: ;
    /* 20AE73: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 20AE76: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AE78: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AE7A: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AE7E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AE7F: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 20AE81: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AE82: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AE85: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AE86: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AE8B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AE8D: jl 0x20ae98 */
    if (CC_L(fl)) goto L_20AE98;
    /* 20AE8F: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AE92: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AE95: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AE98: ;
    /* 20AE98: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 20AE9B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AE9D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AE9F: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AEA3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AEA4: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 20AEA6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AEA7: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AEAA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AEAB: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AEB0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AEB2: jl 0x20aebd */
    if (CC_L(fl)) goto L_20AEBD;
    /* 20AEB4: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AEB7: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AEBA: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AEBD: ;
    /* 20AEBD: mov eax, dword ptr [ebp + 0x80] */
    eax = U32((ebp + 0x80u), 0);
    /* 20AEC3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AEC5: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AEC7: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AECB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AECC: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 20AECE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AECF: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AED2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AED3: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AED8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AEDA: jl 0x20aee5 */
    if (CC_L(fl)) goto L_20AEE5;
    /* 20AEDC: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AEDF: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AEE2: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AEE5: ;
    /* 20AEE5: mov eax, dword ptr [ebp + 0x88] */
    eax = U32((ebp + 0x88u), 0);
    /* 20AEEB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AEED: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AEEF: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AEF3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AEF4: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 20AEF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AEF7: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AEFA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AEFB: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AF00: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AF02: jl 0x20af0d */
    if (CC_L(fl)) goto L_20AF0D;
    /* 20AF04: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AF07: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AF0A: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AF0D: ;
    /* 20AF0D: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 20AF10: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AF12: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AF14: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AF18: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AF19: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 20AF1B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AF1C: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AF1F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AF20: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AF25: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AF27: jl 0x20af32 */
    if (CC_L(fl)) goto L_20AF32;
    /* 20AF29: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AF2C: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AF2F: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AF32: ;
    /* 20AF32: mov eax, dword ptr [ebp + 0x48] */
    eax = U32((ebp + 0x48u), 0);
    /* 20AF35: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AF37: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AF39: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AF3D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AF3E: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 20AF40: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AF41: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AF44: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AF45: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AF4A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AF4C: jl 0x20af57 */
    if (CC_L(fl)) goto L_20AF57;
    /* 20AF4E: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AF51: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AF54: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AF57: ;
    /* 20AF57: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* 20AF5A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AF5C: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AF5E: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AF62: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AF63: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 20AF65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AF66: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AF69: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AF6A: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AF6F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AF71: jl 0x20af7c */
    if (CC_L(fl)) goto L_20AF7C;
    /* 20AF73: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AF76: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AF79: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AF7C: ;
    /* 20AF7C: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 20AF7F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AF81: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AF83: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AF87: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AF88: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 20AF8A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AF8B: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AF8E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AF8F: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AF94: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AF96: jl 0x20afa1 */
    if (CC_L(fl)) goto L_20AFA1;
    /* 20AF98: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AF9B: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AF9E: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AFA1: ;
    /* 20AFA1: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
    /* 20AFA4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AFA6: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AFA8: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AFAC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AFAD: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 20AFAF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AFB0: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AFB3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AFB4: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AFB9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AFBB: jl 0x20afc6 */
    if (CC_L(fl)) goto L_20AFC6;
    /* 20AFBD: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AFC0: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AFC3: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AFC6: ;
    /* 20AFC6: mov eax, dword ptr [ebp + 0x68] */
    eax = U32((ebp + 0x68u), 0);
    /* 20AFC9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AFCB: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AFCD: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AFD1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AFD2: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20AFD4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AFD5: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AFD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AFD9: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20AFDE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20AFE0: jl 0x20afeb */
    if (CC_L(fl)) goto L_20AFEB;
    /* 20AFE2: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20AFE5: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20AFE8: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20AFEB: ;
    /* 20AFEB: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 20AFEE: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20AFF0: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20AFF2: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20AFF6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AFF7: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20AFF9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AFFA: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20AFFD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20AFFE: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B003: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B005: jl 0x20b010 */
    if (CC_L(fl)) goto L_20B010;
    /* 20B007: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B00A: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B00D: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B010: ;
    /* 20B010: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 20B013: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B015: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B017: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B01B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B01C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B01E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B01F: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B022: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B023: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B028: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B02A: jl 0x20b035 */
    if (CC_L(fl)) goto L_20B035;
    /* 20B02C: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B02F: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B032: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B035: ;
    /* 20B035: mov eax, dword ptr [ebp + 0x80] */
    eax = U32((ebp + 0x80u), 0);
    /* 20B03B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B03D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B03F: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B043: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B044: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B046: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B047: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B04A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B04B: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B050: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B052: jl 0x20b05d */
    if (CC_L(fl)) goto L_20B05D;
    /* 20B054: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B057: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B05A: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B05D: ;
    /* 20B05D: mov eax, dword ptr [ebp + 0x88] */
    eax = U32((ebp + 0x88u), 0);
    /* 20B063: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B065: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B067: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B06B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B06C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B06E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B06F: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B072: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B073: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B078: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B07A: jl 0x20b085 */
    if (CC_L(fl)) goto L_20B085;
    /* 20B07C: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B07F: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B082: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B085: ;
    /* 20B085: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 20B088: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B08A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B08C: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B090: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B091: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B093: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B094: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B097: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B098: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B09D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B09F: jl 0x20b0aa */
    if (CC_L(fl)) goto L_20B0AA;
    /* 20B0A1: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B0A4: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B0A7: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B0AA: ;
    /* 20B0AA: mov eax, dword ptr [ebp + 0x48] */
    eax = U32((ebp + 0x48u), 0);
    /* 20B0AD: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B0AF: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B0B1: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B0B5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B0B6: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B0B8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B0B9: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B0BC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B0BD: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B0C2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B0C4: jl 0x20b0cf */
    if (CC_L(fl)) goto L_20B0CF;
    /* 20B0C6: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B0C9: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B0CC: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B0CF: ;
    /* 20B0CF: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* 20B0D2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B0D4: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B0D6: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B0DA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B0DB: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B0DD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B0DE: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B0E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B0E2: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B0E7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B0E9: jl 0x20b0f4 */
    if (CC_L(fl)) goto L_20B0F4;
    /* 20B0EB: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B0EE: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B0F1: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B0F4: ;
    /* 20B0F4: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 20B0F7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B0F9: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B0FB: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B0FF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B100: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B102: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B103: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B106: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B107: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B10C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B10E: jl 0x20b119 */
    if (CC_L(fl)) goto L_20B119;
    /* 20B110: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B113: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B116: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B119: ;
    /* 20B119: mov eax, dword ptr [ebp + 0x60] */
    eax = U32((ebp + 0x60u), 0);
    /* 20B11C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B11E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B120: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B124: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B125: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 20B127: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B128: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B12B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B12C: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B131: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B133: jl 0x20b13e */
    if (CC_L(fl)) goto L_20B13E;
    /* 20B135: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B138: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B13B: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B13E: ;
    /* 20B13E: mov eax, dword ptr [ebp + 0x68] */
    eax = U32((ebp + 0x68u), 0);
    /* 20B141: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B143: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B145: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B149: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B14A: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 20B14C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B14D: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B150: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B151: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B156: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B158: jl 0x20b163 */
    if (CC_L(fl)) goto L_20B163;
    /* 20B15A: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B15D: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B160: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B163: ;
    /* 20B163: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 20B166: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B168: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B16A: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B16E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B16F: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 20B171: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B172: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B175: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B176: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B17B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B17D: jl 0x20b188 */
    if (CC_L(fl)) goto L_20B188;
    /* 20B17F: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B182: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B185: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B188: ;
    /* 20B188: mov eax, dword ptr [ebp + 0x78] */
    eax = U32((ebp + 0x78u), 0);
    /* 20B18B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B18D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B18F: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B193: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B194: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 20B196: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B197: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B19A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B19B: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B1A0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B1A2: jl 0x20b1ad */
    if (CC_L(fl)) goto L_20B1AD;
    /* 20B1A4: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B1A7: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B1AA: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B1AD: ;
    /* 20B1AD: mov eax, dword ptr [ebp + 0x80] */
    eax = U32((ebp + 0x80u), 0);
    /* 20B1B3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B1B5: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B1B7: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B1BB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B1BC: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 20B1BE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B1BF: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B1C2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B1C3: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B1C8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B1CA: jl 0x20b1d5 */
    if (CC_L(fl)) goto L_20B1D5;
    /* 20B1CC: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B1CF: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B1D2: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B1D5: ;
    /* 20B1D5: mov eax, dword ptr [ebp + 0x88] */
    eax = U32((ebp + 0x88u), 0);
    /* 20B1DB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B1DD: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B1DF: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B1E3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B1E4: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 20B1E6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B1E7: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B1EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B1EB: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B1F0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B1F2: jl 0x20b1fd */
    if (CC_L(fl)) goto L_20B1FD;
    /* 20B1F4: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B1F7: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B1FA: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B1FD: ;
    /* 20B1FD: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 20B200: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B202: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B204: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B208: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B209: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 20B20B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B20C: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B20F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B210: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B215: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B217: jl 0x20b222 */
    if (CC_L(fl)) goto L_20B222;
    /* 20B219: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B21C: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B21F: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B222: ;
    /* 20B222: mov eax, dword ptr [ebp + 0x48] */
    eax = U32((ebp + 0x48u), 0);
    /* 20B225: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B227: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B229: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B22D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B22E: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 20B230: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B231: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B234: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B235: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B23A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B23C: jl 0x20b247 */
    if (CC_L(fl)) goto L_20B247;
    /* 20B23E: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B241: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B244: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B247: ;
    /* 20B247: mov eax, dword ptr [ebp + 0x50] */
    eax = U32((ebp + 0x50u), 0);
    /* 20B24A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B24C: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B24E: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B252: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B253: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 20B255: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B256: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B259: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B25A: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B25F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B261: jl 0x20b26c */
    if (CC_L(fl)) goto L_20B26C;
    /* 20B263: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B266: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B269: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B26C: ;
    /* 20B26C: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 20B26F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B271: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B273: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B277: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B278: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 20B27A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B27B: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B27E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B27F: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B284: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B286: jl 0x20b291 */
    if (CC_L(fl)) goto L_20B291;
    /* 20B288: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B28B: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B28E: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B291: ;
    /* 20B291: mov ebp, dword ptr [ebp + 0x60] */
    ebp = U32((ebp + 0x60u), 0);
    /* 20B294: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 20B297: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 20B299: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 20B29B: lea edx, [esp + 0x4c] */
    edx = (esp + 0x4Cu);
    /* 20B29F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B2A0: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 20B2A2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B2A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B2A4: call 0x2f590a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F590A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 20B2A9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20B2AB: jl 0x20b2b6 */
    if (CC_L(fl)) goto L_20B2B6;
    /* 20B2AD: mov ecx, dword ptr [ebx + 0x68] */
    ecx = U32((ebx + 0x68u), 0);
    /* 20B2B0: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B2B3: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
L_20B2B6: ;
    /* 20B2B6: mov edx, dword ptr [ebx + 0x6c] */
    edx = U32((ebx + 0x6Cu), 0);
    /* 20B2B9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20B2BA: call 0x2f6fd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F6FD0)(P_U32(esp, 0));
    esp += 4;
    /* 20B2BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20B2C0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20B2C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 20B2C2: mov eax, ebx */
    eax = ebx;
    /* 20B2C4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20B2C5: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 20B2C8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
