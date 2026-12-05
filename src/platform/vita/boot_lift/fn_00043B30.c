/* 0x00043B30 — elevado automáticamente de 601 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00043B30(void)
{
    XB_COV(1567);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_43B30: ;
    /* 43B30: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 43B31: mov eax, dword ptr [0x460b24] */
    eax = U32(0x00460B24u, 0);
    /* 43B36: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 43B37: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 43B38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 43B39: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 43B3A: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 43B3F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43B41: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 43B42: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 43B47: mov eax, dword ptr [0x75e02c] */
    eax = U32(0x0075E02Cu, 0);
    /* 43B4C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 43B4F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43B51: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 43B56: mov edx, 1 */
    edx = 0x1u;
    /* 43B5B: jne 0x43b74 */
    if (CC_NE(fl)) goto L_43B74;
    /* 43B5D: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 43B68: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43B69: mov dword ptr [0x75e02c], edx */
    U32(0x0075E02Cu, 0) = (uint32_t)(edx);
    /* 43B6F: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43B74: ;
    /* 43B74: cmp dword ptr [0x75e030], edi */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43B7A: mov dword ptr [0x75d94c], edx */
    U32(0x0075D94Cu, 0) = (uint32_t)(edx);
    /* 43B80: jne 0x43b99 */
    if (CC_NE(fl)) goto L_43B99;
    /* 43B82: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 43B8D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43B8E: mov dword ptr [0x75e030], edx */
    U32(0x0075E030u, 0) = (uint32_t)(edx);
    /* 43B94: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43B99: ;
    /* 43B99: cmp dword ptr [0x75e034], edi */
    (void)lf_sub(&fl, U32(0x0075E034u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43B9F: mov dword ptr [0x75d950], edx */
    U32(0x0075D950u, 0) = (uint32_t)(edx);
    /* 43BA5: jne 0x43bbe */
    if (CC_NE(fl)) goto L_43BBE;
    /* 43BA7: mov dword ptr [eax*4 + 0x75e1e0], 0x3d */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Du);
    /* 43BB2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43BB3: mov dword ptr [0x75e034], edx */
    U32(0x0075E034u, 0) = (uint32_t)(edx);
    /* 43BB9: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43BBE: ;
    /* 43BBE: cmp dword ptr [0x75e028], edi */
    (void)lf_sub(&fl, U32(0x0075E028u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43BC4: mov dword ptr [0x75d954], edi */
    U32(0x0075D954u, 0) = (uint32_t)(edi);
    /* 43BCA: jne 0x43be3 */
    if (CC_NE(fl)) goto L_43BE3;
    /* 43BCC: mov dword ptr [eax*4 + 0x75e1e0], 0x3a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Au);
    /* 43BD7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43BD8: mov dword ptr [0x75e028], edx */
    U32(0x0075E028u, 0) = (uint32_t)(edx);
    /* 43BDE: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43BE3: ;
    /* 43BE3: cmp dword ptr [0x75e040], edi */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43BE9: mov dword ptr [0x75d948], 0x206 */
    U32(0x0075D948u, 0) = (uint32_t)(0x206u);
    /* 43BF3: jne 0x43c0c */
    if (CC_NE(fl)) goto L_43C0C;
    /* 43BF5: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 43C00: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43C01: mov dword ptr [0x75e040], edx */
    U32(0x0075E040u, 0) = (uint32_t)(edx);
    /* 43C07: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43C0C: ;
    /* 43C0C: cmp dword ptr [0x75e038], edi */
    (void)lf_sub(&fl, U32(0x0075E038u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43C12: mov dword ptr [0x75d960], edx */
    U32(0x0075D960u, 0) = (uint32_t)(edx);
    /* 43C18: jne 0x43c31 */
    if (CC_NE(fl)) goto L_43C31;
    /* 43C1A: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 43C25: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43C26: mov dword ptr [0x75e038], edx */
    U32(0x0075E038u, 0) = (uint32_t)(edx);
    /* 43C2C: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43C31: ;
    /* 43C31: cmp dword ptr [0x75e03c], edi */
    (void)lf_sub(&fl, U32(0x0075E03Cu, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43C37: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 43C41: jne 0x43c5a */
    if (CC_NE(fl)) goto L_43C5A;
    /* 43C43: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 43C4E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43C4F: mov dword ptr [0x75e03c], edx */
    U32(0x0075E03Cu, 0) = (uint32_t)(edx);
    /* 43C55: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43C5A: ;
    /* 43C5A: cmp dword ptr [0x75e18c], edi */
    (void)lf_sub(&fl, U32(0x0075E18Cu, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43C60: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 43C6A: jne 0x43c83 */
    if (CC_NE(fl)) goto L_43C83;
    /* 43C6C: mov dword ptr [eax*4 + 0x75e1e0], 0x93 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 43C77: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43C78: mov dword ptr [0x75e18c], edx */
    U32(0x0075E18Cu, 0) = (uint32_t)(edx);
    /* 43C7E: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43C83: ;
    /* 43C83: cmp dword ptr [0x75de00], edi */
    (void)lf_sub(&fl, U32(0x0075DE00u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43C89: mov ecx, dword ptr [0x75dd00] */
    ecx = U32(0x0075DD00u, 0);
    /* 43C8F: mov dword ptr [0x75daac], edi */
    U32(0x0075DAACu, 0) = (uint32_t)(edi);
    /* 43C95: jne 0x43cb3 */
    if (CC_NE(fl)) goto L_43CB3;
    /* 43C97: mov esi, ecx */
    esi = ecx;
    /* 43C99: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43C9C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43C9D: mov dword ptr [0x75de00], edx */
    U32(0x0075DE00u, 0) = (uint32_t)(edx);
    /* 43CA3: mov dword ptr [esi + 0x75d660], 0xe */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0xEu);
    /* 43CAD: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_43CB3: ;
    /* 43CB3: cmp dword ptr [0x75de10], edi */
    (void)lf_sub(&fl, U32(0x0075DE10u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43CB9: mov dword ptr [0x75dbe0], edi */
    U32(0x0075DBE0u, 0) = (uint32_t)(edi);
    /* 43CBF: jne 0x43cdd */
    if (CC_NE(fl)) goto L_43CDD;
    /* 43CC1: mov esi, ecx */
    esi = ecx;
    /* 43CC3: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43CC6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43CC7: mov dword ptr [0x75de10], edx */
    U32(0x0075DE10u, 0) = (uint32_t)(edx);
    /* 43CCD: mov dword ptr [esi + 0x75d660], 0xf */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0xFu);
    /* 43CD7: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_43CDD: ;
    /* 43CDD: cmp dword ptr [0x75de40], edi */
    (void)lf_sub(&fl, U32(0x0075DE40u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43CE3: mov esi, 2 */
    esi = 0x2u;
    /* 43CE8: mov dword ptr [0x75dbf0], esi */
    U32(0x0075DBF0u, 0) = (uint32_t)(esi);
    /* 43CEE: jne 0x43d0c */
    if (CC_NE(fl)) goto L_43D0C;
    /* 43CF0: mov ebx, ecx */
    ebx = ecx;
    /* 43CF2: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43CF5: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43CF6: mov dword ptr [0x75de40], edx */
    U32(0x0075DE40u, 0) = (uint32_t)(edx);
    /* 43CFC: mov dword ptr [ebx + 0x75d660], 0x12 */
    U32((ebx + 0x75D660u), 0) = (uint32_t)(0x12u);
    /* 43D06: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_43D0C: ;
    /* 43D0C: cmp dword ptr [0x75de50], edi */
    (void)lf_sub(&fl, U32(0x0075DE50u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43D12: mov dword ptr [0x75dc20], edi */
    U32(0x0075DC20u, 0) = (uint32_t)(edi);
    /* 43D18: jne 0x43d36 */
    if (CC_NE(fl)) goto L_43D36;
    /* 43D1A: mov ebx, ecx */
    ebx = ecx;
    /* 43D1C: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43D1F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43D20: mov dword ptr [0x75de50], edx */
    U32(0x0075DE50u, 0) = (uint32_t)(edx);
    /* 43D26: mov dword ptr [ebx + 0x75d660], 0x13 */
    U32((ebx + 0x75D660u), 0) = (uint32_t)(0x13u);
    /* 43D30: mov dword ptr [0x75dd00], ecx */
    U32(0x0075DD00u, 0) = (uint32_t)(ecx);
L_43D36: ;
    /* 43D36: mov ecx, dword ptr [0x75e1b4] */
    ecx = U32(0x0075E1B4u, 0);
    /* 43D3C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 43D44: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 43D46: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 43D47: mov dword ptr [0x75dc30], esi */
    U32(0x0075DC30u, 0) = (uint32_t)(esi);
    /* 43D4D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 43D4E: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 43D54: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 43D55: mov byte ptr [0x4a20e9], dl */
    U8(0x004A20E9u, 0) = (uint8_t)(LO8(edx));
    /* 43D5B: jne 0x43d7f */
    if (CC_NE(fl)) goto L_43D7F;
    /* 43D5D: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 43D60: mov dword ptr [eax*4 + 0x75e1e0], 0x9d */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x9Du);
    /* 43D6B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43D6C: mov dword ptr [0x75e1b4], edx */
    U32(0x0075E1B4u, 0) = (uint32_t)(edx);
    /* 43D72: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
    /* 43D77: mov dword ptr [0x75dad4], ecx */
    U32(0x0075DAD4u, 0) = (uint32_t)(ecx);
    /* 43D7D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 43D7E: ret  */
    goto Lret;
L_43D7F: ;
    /* 43D7F: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 43D82: mov dword ptr [0x75dad4], eax */
    U32(0x0075DAD4u, 0) = (uint32_t)(eax);
    /* 43D87: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 43D88: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
