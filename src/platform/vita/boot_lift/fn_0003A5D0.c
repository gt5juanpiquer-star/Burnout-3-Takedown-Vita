/* 0x0003A5D0 — elevado automáticamente de 858 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00015810(void);
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
extern void fn_00243AF3(void);
extern void fn_0034ED40(void);
extern void fn_0034FBE0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0003A5D0(uint32_t eax, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1522);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_3A5D0: ;
    /* 3A5D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A5D1: mov ebp, esp */
    ebp = esp;
    /* 3A5D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A5D6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A5D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A5DA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A5DB: mov dword ptr [eax + 0xc4], esi */
    U32((eax + 0xC4u), 0) = (uint32_t)(esi);
    /* 3A5E1: mov eax, dword ptr [0x75e04c] */
    eax = U32(0x0075E04Cu, 0);
    /* 3A5E6: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A5E8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A5EA: mov ebx, 1 */
    ebx = 0x1u;
    /* 3A5EF: jne 0x3a60d */
    if (CC_NE(fl)) goto L_3A60D;
    /* 3A5F1: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3A5F6: mov dword ptr [eax*4 + 0x75e1e0], 0x43 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x43u);
    /* 3A601: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A602: mov dword ptr [0x75e04c], ebx */
    U32(0x0075E04Cu, 0) = (uint32_t)(ebx);
    /* 3A608: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A60D: ;
    /* 3A60D: mov dword ptr [0x75d96c], 0x10101 */
    U32(0x0075D96Cu, 0) = (uint32_t)(0x10101u);
    /* 3A617: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 3A619: add eax, -3 */
    eax = lf_add(&fl, eax, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 3A61C: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A61F: ja 0x3a744 */
    if (CC_A(fl)) goto L_3A744;
    /* 3A625: jmp dword ptr [eax*4 + 0x3a92c] */
    switch (eax) {
    case 0: goto L_3A6F4;
    case 1: goto L_3A62C;
    case 2: goto L_3A744;
    case 3: goto L_3A711;
    case 4: goto L_3A744;
    case 5: goto L_3A744;
    case 6: goto L_3A744;
    case 7: goto L_3A66B;
    default: goto Lret;
    }
L_3A62C: ;
    /* 3A62C: mov ecx, dword ptr [0x4d6948] */
    ecx = U32(0x004D6948u, 0);
    /* 3A632: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A633: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3A638: mov edx, dword ptr [0x4d694c] */
    edx = U32(0x004D694Cu, 0);
    /* 3A63E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A63F: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3A644: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A647: mov edx, ebx */
    edx = ebx;
    /* 3A649: mov eax, 0x97 */
    eax = 0x97u;
    /* 3A64E: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 3A653: mov edx, ebx */
    edx = ebx;
    /* 3A655: mov eax, 0x3b */
    eax = 0x3Bu;
    /* 3A65A: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 3A65F: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 3A665: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3A666: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3A667: mov esp, ebp */
    esp = ebp;
    /* 3A669: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3A66A: ret  */
    goto Lret;
L_3A66B: ;
    /* 3A66B: mov eax, dword ptr [0x60e450] */
    eax = U32(0x0060E450u, 0);
    /* 3A670: mov ecx, dword ptr [0x60e454] */
    ecx = U32(0x0060E454u, 0);
    /* 3A676: mov edx, dword ptr [0x60e458] */
    edx = U32(0x0060E458u, 0);
    /* 3A67C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 3A680: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3A686: mov eax, dword ptr [0x60e45c] */
    eax = U32(0x0060E45Cu, 0);
    /* 3A68B: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 3A691: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 3A695: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3A69B: mov ecx, dword ptr [0x4d6920] */
    ecx = U32(0x004D6920u, 0);
    /* 3A6A1: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 3A6A7: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 3A6AB: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3A6B1: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 3A6B7: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3A6BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A6BD: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 3A6C1: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 3A6C7: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3A6CC: mov edx, dword ptr [0x4d6940] */
    edx = U32(0x004D6940u, 0);
    /* 3A6D2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A6D3: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3A6D8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A6DB: mov edx, 0x1010101 */
    edx = 0x1010101u;
    /* 3A6E0: mov eax, 0x43 */
    eax = 0x43u;
    /* 3A6E5: call 0x15810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00015810)(eax, edx);
    /* 3A6EA: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 3A6EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A6EF: jmp 0x3a783 */
    goto L_3A783;
L_3A6F4: ;
    /* 3A6F4: mov ecx, dword ptr [0x4d6920] */
    ecx = U32(0x004D6920u, 0);
    /* 3A6FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A6FB: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3A700: mov edx, dword ptr [0x4d6930] */
    edx = U32(0x004D6930u, 0);
    /* 3A706: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A707: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3A70C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A70F: jmp 0x3a78c */
    goto L_3A78C;
L_3A711: ;
    /* 3A711: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3A714: mov eax, dword ptr [0x4d6920] */
    eax = U32(0x004D6920u, 0);
    /* 3A719: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 3A71F: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 3A725: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 3A72B: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3A730: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A731: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 3A737: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3A73C: mov ecx, dword ptr [0x4d6934] */
    ecx = U32(0x004D6934u, 0);
    /* 3A742: jmp 0x3a775 */
    goto L_3A775;
L_3A744: ;
    /* 3A744: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3A747: mov eax, dword ptr [0x4d6920] */
    eax = U32(0x004D6920u, 0);
    /* 3A74C: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 3A752: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 3A758: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 3A75E: movss xmm0, dword ptr [esi + 0x20] */
    xm0.u[0] = U32((esi + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 3A763: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A764: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 3A76A: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3A76F: mov ecx, dword ptr [0x4d6930] */
    ecx = U32(0x004D6930u, 0);
L_3A775: ;
    /* 3A775: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3A776: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3A77B: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 3A77F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A782: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_3A783: ;
    /* 3A783: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3A785: mov eax, ebx */
    eax = ebx;
    /* 3A787: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
L_3A78C: ;
    /* 3A78C: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 3A78F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A791: je 0x3a7a2 */
    if (CC_E(fl)) goto L_3A7A2;
    /* 3A793: movsx ecx, byte ptr [esi + 0x10] */
    ecx = SX8(U8((esi + 0x10u), 0));
    /* 3A797: mov edx, dword ptr [eax + ecx*4] */
    edx = U32((eax + ecx * 4), 0);
    /* 3A79A: mov dword ptr [0x75df30], edx */
    U32(0x0075DF30u, 0) = (uint32_t)(edx);
    /* 3A7A0: jmp 0x3a7a8 */
    goto L_3A7A8;
L_3A7A2: ;
    /* 3A7A2: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
L_3A7A8: ;
    /* 3A7A8: cmp dword ptr [0x75e040], edi */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A7AE: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3A7B3: jne 0x3a7cc */
    if (CC_NE(fl)) goto L_3A7CC;
    /* 3A7B5: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 3A7C0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A7C1: mov dword ptr [0x75e040], ebx */
    U32(0x0075E040u, 0) = (uint32_t)(ebx);
    /* 3A7C7: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A7CC: ;
    /* 3A7CC: cmp dword ptr [0x75e19c], edi */
    (void)lf_sub(&fl, U32(0x0075E19Cu, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A7D2: mov dword ptr [0x75d960], ebx */
    U32(0x0075D960u, 0) = (uint32_t)(ebx);
    /* 3A7D8: jne 0x3a7f1 */
    if (CC_NE(fl)) goto L_3A7F1;
    /* 3A7DA: mov dword ptr [eax*4 + 0x75e1e0], 0x97 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x97u);
    /* 3A7E5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A7E6: mov dword ptr [0x75e19c], ebx */
    U32(0x0075E19Cu, 0) = (uint32_t)(ebx);
    /* 3A7EC: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A7F1: ;
    /* 3A7F1: mov dword ptr [0x75dabc], edi */
    U32(0x0075DABCu, 0) = (uint32_t)(edi);
    /* 3A7F7: test byte ptr [esi + 0x24], bl */
    (void)lf_logic(&fl, U8((esi + 0x24u), 0) & LO8(ebx), 0xFFu, 0x80u);
    /* 3A7FA: mov ecx, dword ptr [0x75e02c] */
    ecx = U32(0x0075E02Cu, 0);
    /* 3A800: je 0x3a825 */
    if (CC_E(fl)) goto L_3A825;
    /* 3A802: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A804: jne 0x3a81d */
    if (CC_NE(fl)) goto L_3A81D;
    /* 3A806: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 3A811: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A812: mov dword ptr [0x75e02c], ebx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ebx);
    /* 3A818: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A81D: ;
    /* 3A81D: mov dword ptr [0x75d94c], ebx */
    U32(0x0075D94Cu, 0) = (uint32_t)(ebx);
    /* 3A823: jmp 0x3a846 */
    goto L_3A846;
L_3A825: ;
    /* 3A825: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A827: jne 0x3a840 */
    if (CC_NE(fl)) goto L_3A840;
    /* 3A829: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 3A834: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A835: mov dword ptr [0x75e02c], ebx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ebx);
    /* 3A83B: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A840: ;
    /* 3A840: mov dword ptr [0x75d94c], edi */
    U32(0x0075D94Cu, 0) = (uint32_t)(edi);
L_3A846: ;
    /* 3A846: mov ecx, dword ptr [0x75ddd0] */
    ecx = U32(0x0075DDD0u, 0);
    /* 3A84C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3A84E: mov dl, byte ptr [esi + 0x24] */
    SET_LO8(edx, U8((esi + 0x24u), 0));
    /* 3A851: and edx, 2 */
    edx = lf_logic(&fl, edx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A854: shl edx, 1 */
    edx = lf_shl(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A856: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A858: jne 0x3a87e */
    if (CC_NE(fl)) goto L_3A87E;
    /* 3A85A: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 3A860: mov edi, ecx */
    edi = ecx;
    /* 3A862: shl edi, 4 */
    edi = lf_shl(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A865: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A866: mov dword ptr [edi + 0x75d660], 0xb */
    U32((edi + 0x75D660u), 0) = (uint32_t)(0xBu);
    /* 3A870: mov dword ptr [0x75ddd0], ebx */
    U32(0x0075DDD0u, 0) = (uint32_t)(ebx);
    /* 3A876: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
    /* 3A87C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_3A87E: ;
    /* 3A87E: mov dword ptr [0x75dbb0], edx */
    U32(0x0075DBB0u, 0) = (uint32_t)(edx);
    /* 3A884: test byte ptr [esi + 0x24], 0x20 */
    (void)lf_logic(&fl, U8((esi + 0x24u), 0) & 0x20u, 0xFFu, 0x80u);
    /* 3A888: mov ecx, dword ptr [0x75e18c] */
    ecx = U32(0x0075E18Cu, 0);
    /* 3A88E: je 0x3a8b3 */
    if (CC_E(fl)) goto L_3A8B3;
    /* 3A890: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A892: jne 0x3a8ab */
    if (CC_NE(fl)) goto L_3A8AB;
    /* 3A894: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 3A89F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A8A0: mov dword ptr [0x75e18c], ebx */
    U32(0x0075E18Cu, 0) = (uint32_t)(ebx);
    /* 3A8A6: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A8AB: ;
    /* 3A8AB: mov dword ptr [0x75daac], edi */
    U32(0x0075DAACu, 0) = (uint32_t)(edi);
    /* 3A8B1: jmp 0x3a8d8 */
    goto L_3A8D8;
L_3A8B3: ;
    /* 3A8B3: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3A8B5: jne 0x3a8ce */
    if (CC_NE(fl)) goto L_3A8CE;
    /* 3A8B7: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 3A8C2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3A8C3: mov dword ptr [0x75e18c], ebx */
    U32(0x0075E18Cu, 0) = (uint32_t)(ebx);
    /* 3A8C9: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3A8CE: ;
    /* 3A8CE: mov eax, dword ptr [0x4d6ef4] */
    eax = U32(0x004D6EF4u, 0);
    /* 3A8D3: mov dword ptr [0x75daac], eax */
    U32(0x0075DAACu, 0) = (uint32_t)(eax);
L_3A8D8: ;
    /* 3A8D8: test byte ptr [esi + 0x25], 2 */
    (void)lf_logic(&fl, U8((esi + 0x25u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 3A8DC: je 0x3a901 */
    if (CC_E(fl)) goto L_3A901;
    /* 3A8DE: fld dword ptr [esi + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0x1Cu), 0)));
    /* 3A8E1: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A8E4: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 3A8E7: call 0x243af3 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u)fn_00243AF3)(P_U32(esp, 0), P_U32(esp, 4)));
    /* 3A8EC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3A8EF: fsubr dword ptr [esi + 0x1c] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((esi + 0x1Cu), 0))), fp[0]);
    /* 3A8F2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 3A8F5: fsubr dword ptr [0x3b1a4c] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[0]);
    /* 3A8FB: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3A8FF: jmp 0x3a90a */
    goto L_3A90A;
L_3A901: ;
    /* 3A901: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 3A904: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
L_3A90A: ;
    /* 3A90A: mov ecx, 0x63 */
    ecx = 0x63u;
    /* 3A90F: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 3A913: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 3A919: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 3A91F: call 0x34fbe0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FBE0)(ecx, edx);
    /* 3A924: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3A925: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3A926: mov esp, ebp */
    esp = ebp;
    /* 3A928: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3A929: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
