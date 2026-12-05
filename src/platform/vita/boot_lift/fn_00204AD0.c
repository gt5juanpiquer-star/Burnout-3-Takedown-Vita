/* 0x00204AD0 — elevado automáticamente de 665 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FA110(void);
extern void fn_001FA3A0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00204AD0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(5372);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 40;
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
L_204AD0: ;
    /* 204AD0: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 204AD4: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 204AD7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204AD8: mov ebp, dword ptr [esp + 0x5c] */
    ebp = P_U32((esp + 0x5Cu), 0);
    /* 204ADC: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204ADE: jne 0x204ae7 */
    if (CC_NE(fl)) goto L_204AE7;
    /* 204AE0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204AE2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204AE3: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 204AE6: ret  */
    goto Lret;
L_204AE7: ;
    /* 204AE7: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 204AE9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204AEA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204AEB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204AEC: jne 0x204bb2 */
    if (CC_NE(fl)) goto L_204BB2;
    /* 204AF2: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 204AF6: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 204AF8: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 204AFC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204AFD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204AFE: call 0x1fa3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FA3A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 204B03: mov ecx, dword ptr [esp + 0x60] */
    ecx = P_U32((esp + 0x60u), 0);
    /* 204B07: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 204B0B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 204B0D: lea eax, [esp + 0x3c] */
    eax = (esp + 0x3Cu);
    /* 204B11: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204B12: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204B13: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 204B17: call 0x1fa3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FA3A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 204B1C: mov edx, dword ptr [esp + 0x70] */
    edx = P_U32((esp + 0x70u), 0);
    /* 204B20: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 204B23: mov dword ptr [esp + 0x2c], edx */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 204B27: mov esi, 0x41ca08 */
    esi = 0x41CA08u;
    /* 204B2C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 204B2E: mov edi, edi */
    edi = edi;
L_204B30: ;
    /* 204B30: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 204B33: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204B35: lea ebx, [esi + 0x1c] */
    ebx = (esi + 0x1Cu);
    /* 204B38: je 0x204b62 */
    if (CC_E(fl)) goto L_204B62;
    /* 204B3A: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 204B3E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204B3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204B40: call 0x1fa110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FA110)(P_U32(esp, 0), P_U32(esp, 4));
    /* 204B45: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204B48: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204B4A: je 0x204b62 */
    if (CC_E(fl)) goto L_204B62;
    /* 204B4C: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 204B50: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204B51: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204B52: call 0x1fa110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FA110)(P_U32(esp, 0), P_U32(esp, 4));
    /* 204B57: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204B5A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204B5C: jne 0x204ceb */
    if (CC_NE(fl)) goto L_204CEB;
L_204B62: ;
    /* 204B62: add edi, 0x4c */
    edi = lf_add(&fl, edi, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 204B65: add esi, 0x4c */
    esi = lf_add(&fl, esi, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 204B68: cmp edi, 0x17c */
    (void)lf_sub(&fl, edi, 0x17Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 204B6E: jb 0x204b30 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_204B30; }
    /* 204B70: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 204B74: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 204B76: jmp 0x204b80 */
    goto L_204B80;
L_204B80: ;
    /* 204B80: mov eax, dword ptr [ecx*8 + 0x3c2ef0] */
    eax = U32((ecx * 8 + 0x3C2EF0u), 0);
    /* 204B87: mov esi, dword ptr [esp + 0x4c] */
    esi = P_U32((esp + 0x4Cu), 0);
    /* 204B8B: cmp esi, dword ptr [eax] */
    (void)lf_sub(&fl, esi, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 204B8D: jne 0x204bac */
    if (CC_NE(fl)) goto L_204BAC;
    /* 204B8F: mov esi, dword ptr [esp + 0x54] */
    esi = P_U32((esp + 0x54u), 0);
    /* 204B93: cmp esi, dword ptr [eax + 4] */
    (void)lf_sub(&fl, esi, U32((eax + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 204B96: jne 0x204bac */
    if (CC_NE(fl)) goto L_204BAC;
    /* 204B98: cmp dword ptr [esp + 0x50], edx */
    (void)lf_sub(&fl, P_U32((esp + 0x50u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 204B9C: je 0x204d1b */
    if (CC_E(fl)) goto L_204D1B;
    /* 204BA2: test byte ptr [eax + 8], 1 */
    (void)lf_logic(&fl, U8((eax + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 204BA6: jne 0x204d1b */
    if (CC_NE(fl)) goto L_204D1B;
L_204BAC: ;
    /* 204BAC: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204BAD: cmp ecx, 0x33 */
    (void)lf_sub(&fl, ecx, 0x33u, 0xFFFFFFFFu, 0x80000000u);
    /* 204BB0: jb 0x204b80 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_204B80; }
L_204BB2: ;
    /* 204BB2: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
    /* 204BB6: mov edi, dword ptr [esp + 0x6c] */
    edi = P_U32((esp + 0x6Cu), 0);
    /* 204BBA: mov dword ptr [esp + 0x68], 0 */
    P_U32((esp + 0x68u), 0) = (uint32_t)(0x0u);
    /* 204BC2: mov ebx, 0x3c2ef0 */
    ebx = 0x3C2EF0u;
L_204BC7: ;
    /* 204BC7: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 204BC9: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* 204BCD: cmp edx, dword ptr [ecx] */
    (void)lf_sub(&fl, edx, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 204BCF: jne 0x204c4b */
    if (CC_NE(fl)) goto L_204C4B;
    /* 204BD1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204BD3: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 204BD5: jbe 0x204be1 */
    if (CC_BE(fl)) goto L_204BE1;
L_204BD7: ;
    /* 204BD7: cmp dword ptr [esi + eax*4], ebx */
    (void)lf_sub(&fl, U32((esi + eax * 4), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 204BDA: je 0x204c4b */
    if (CC_E(fl)) goto L_204C4B;
    /* 204BDC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204BDD: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 204BDF: jb 0x204bd7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_204BD7; }
L_204BE1: ;
    /* 204BE1: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* 204BE5: cmp eax, dword ptr [ecx + 4] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 204BE8: jne 0x204c02 */
    if (CC_NE(fl)) goto L_204C02;
    /* 204BEA: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* 204BEE: cmp edx, dword ptr [esp + 0x58] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x58u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 204BF2: je 0x204d35 */
    if (CC_E(fl)) goto L_204D35;
    /* 204BF8: test byte ptr [ecx + 8], 1 */
    (void)lf_logic(&fl, U8((ecx + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 204BFC: jne 0x204d35 */
    if (CC_NE(fl)) goto L_204D35;
L_204C02: ;
    /* 204C02: cmp ebp, edi */
    (void)lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 204C04: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 204C08: mov dword ptr [esi + ebp*4], ebx */
    U32((esi + ebp * 4), 0) = (uint32_t)(ebx);
    /* 204C0B: je 0x204d6a */
    if (CC_E(fl)) goto L_204D6A;
    /* 204C11: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 204C13: mov dl, byte ptr [eax + 8] */
    SET_LO8(edx, U8((eax + 0x8u), 0));
    /* 204C16: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204C17: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 204C1A: je 0x204c20 */
    if (CC_E(fl)) goto L_204C20;
    /* 204C1C: mov ecx, dword ptr [esp + 0x58] */
    ecx = P_U32((esp + 0x58u), 0);
L_204C20: ;
    /* 204C20: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 204C24: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 204C27: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204C28: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204C29: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204C2A: mov edx, dword ptr [esp + 0x68] */
    edx = P_U32((esp + 0x68u), 0);
    /* 204C2E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204C2F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204C30: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 204C34: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204C35: mov edx, dword ptr [esp + 0x6c] */
    edx = P_U32((esp + 0x6Cu), 0);
    /* 204C39: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204C3A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204C3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204C3C: call 0x204ad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00204AD0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 204C41: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 204C44: dec ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_dec(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204C45: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204C47: jbe 0x204c4b */
    if (CC_BE(fl)) goto L_204C4B;
    /* 204C49: mov edi, eax */
    edi = eax;
L_204C4B: ;
    /* 204C4B: mov eax, dword ptr [esp + 0x68] */
    eax = P_U32((esp + 0x68u), 0);
    /* 204C4F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204C50: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 204C53: cmp eax, 0x33 */
    (void)lf_sub(&fl, eax, 0x33u, 0xFFFFFFFFu, 0x80000000u);
    /* 204C56: mov dword ptr [esp + 0x68], eax */
    P_U32((esp + 0x68u), 0) = (uint32_t)(eax);
    /* 204C5A: jb 0x204bc7 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_204BC7; }
    /* 204C60: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 204C63: je 0x204d6a */
    if (CC_E(fl)) goto L_204D6A;
    /* 204C69: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 204C6B: jne 0x204ce1 */
    if (CC_NE(fl)) goto L_204CE1;
    /* 204C6D: mov esi, dword ptr [0x41cb84] */
    esi = U32(0x0041CB84u, 0);
    /* 204C73: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 204C77: imul esi, esi, 0x4c */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x4Cu; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 204C7A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 204C7C: add esi, 0x41ca08 */
    esi = lf_add(&fl, esi, 0x41CA08u, 0xFFFFFFFFu, 0x80000000u);
    /* 204C82: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204C83: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204C84: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204C85: call 0x1fa3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FA3A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 204C8A: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* 204C8E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 204C90: lea ebp, [esi + 0x1c] */
    ebp = (esi + 0x1Cu);
    /* 204C93: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204C94: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 204C95: call 0x1fa3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001FA3A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 204C9A: mov eax, dword ptr [esp + 0x68] */
    eax = P_U32((esp + 0x68u), 0);
    /* 204C9E: mov ecx, dword ptr [esp + 0x70] */
    ecx = P_U32((esp + 0x70u), 0);
    /* 204CA2: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 204CA4: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 204CA7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204CA9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 204CAB: mov dword ptr [esi + 0x38], edi */
    U32((esi + 0x38u), 0) = (uint32_t)(edi);
    /* 204CAE: mov dword ptr [ebp], ecx */
    U32((ebp), 0) = (uint32_t)(ecx);
    /* 204CB1: jbe 0x204cc7 */
    if (CC_BE(fl)) goto L_204CC7;
    /* 204CB3: lea ecx, [esi + 0x3c] */
    ecx = (esi + 0x3Cu);
L_204CB6: ;
    /* 204CB6: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 204CBA: mov edx, dword ptr [edx + eax*4] */
    edx = U32((edx + eax * 4), 0);
    /* 204CBD: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 204CBF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204CC0: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 204CC3: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 204CC5: jb 0x204cb6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_204CB6; }
L_204CC7: ;
    /* 204CC7: mov eax, dword ptr [0x41cb84] */
    eax = U32(0x0041CB84u, 0);
    /* 204CCC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204CCD: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 204CD0: mov dword ptr [0x41cb84], eax */
    U32(0x0041CB84u, 0) = (uint32_t)(eax);
    /* 204CD5: jne 0x204ce1 */
    if (CC_NE(fl)) goto L_204CE1;
    /* 204CD7: mov dword ptr [0x41cb84], 0 */
    U32(0x0041CB84u, 0) = (uint32_t)(0x0u);
L_204CE1: ;
    /* 204CE1: mov eax, edi */
    eax = edi;
    /* 204CE3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204CE4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204CE5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204CE6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204CE7: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 204CEA: ret  */
    goto Lret;
L_204CEB: ;
    /* 204CEB: mov ecx, dword ptr [esi + 0x38] */
    ecx = U32((esi + 0x38u), 0);
    /* 204CEE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204CF0: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 204CF2: jbe 0x204d10 */
    if (CC_BE(fl)) goto L_204D10;
    /* 204CF4: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 204CF8: lea ecx, [esi + 0x3c] */
    ecx = (esi + 0x3Cu);
    /* 204CFB: jmp 0x204d00 */
    goto L_204D00;
L_204D00: ;
    /* 204D00: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 204D02: mov dword ptr [edx + eax*4], edi */
    U32((edx + eax * 4), 0) = (uint32_t)(edi);
    /* 204D05: mov edi, dword ptr [esi + 0x38] */
    edi = U32((esi + 0x38u), 0);
    /* 204D08: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 204D09: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 204D0C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 204D0E: jb 0x204d00 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_204D00; }
L_204D10: ;
    /* 204D10: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 204D13: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204D14: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204D15: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204D16: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204D17: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 204D1A: ret  */
    goto Lret;
L_204D1B: ;
    /* 204D1B: mov eax, dword ptr [esp + 0x5c] */
    eax = P_U32((esp + 0x5Cu), 0);
    /* 204D1F: lea edx, [ecx*8 + 0x3c2ef0] */
    edx = (ecx * 8 + 0x3C2EF0u);
    /* 204D26: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
L_204D28: ;
    /* 204D28: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204D29: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204D2A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204D2B: mov eax, 1 */
    eax = 0x1u;
    /* 204D30: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204D31: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 204D34: ret  */
    goto Lret;
L_204D35: ;
    /* 204D35: mov ecx, dword ptr [esp + 0x68] */
    ecx = P_U32((esp + 0x68u), 0);
    /* 204D39: mov edi, dword ptr [esp + 0x5c] */
    edi = P_U32((esp + 0x5Cu), 0);
    /* 204D3D: lea edx, [ecx*8 + 0x3c2ef0] */
    edx = (ecx * 8 + 0x3C2EF0u);
    /* 204D44: lea ecx, [ebp*4 + 4] */
    ecx = (ebp * 4 + 0x4u);
    /* 204D4B: mov eax, ecx */
    eax = ecx;
    /* 204D4D: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 204D50: mov dword ptr [esi + ebp*4], edx */
    U32((esi + ebp * 4), 0) = (uint32_t)(edx);
    /* 204D53: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 204D55: mov ecx, eax */
    ecx = eax;
    /* 204D57: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 204D5A: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 204D5C: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 204D5E: je 0x204d28 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_204D28; }
    /* 204D60: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204D61: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204D62: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204D63: mov eax, ebp */
    eax = ebp;
    /* 204D65: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204D66: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 204D69: ret  */
    goto Lret;
L_204D6A: ;
    /* 204D6A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 204D6B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 204D6C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 204D6D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 204D6F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 204D70: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 204D73: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
