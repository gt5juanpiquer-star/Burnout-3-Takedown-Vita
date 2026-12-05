/* 0x003052D9 — elevado automáticamente de 189 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_003052D9(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7511);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_3052D9: ;
    /* 3052D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3052DA: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 3052DE: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3052E0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3052E1: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 3052E5: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 3052E7: jne 0x3052f5 */
    if (CC_NE(fl)) goto L_3052F5;
    /* 3052E9: mov dword ptr [edi + 0x2c], 1 */
    U32((edi + 0x2Cu), 0) = (uint32_t)(0x1u);
    /* 3052F0: jmp 0x30538f */
    goto L_30538F;
L_3052F5: ;
    /* 3052F5: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 3052F9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3052FB: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3052FC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3052FE: je 0x30530c */
    if (CC_E(fl)) goto L_30530C;
    /* 305300: mov dword ptr [eax + 0xa4], edx */
    U32((eax + 0xA4u), 0) = (uint32_t)(edx);
    /* 305306: mov dword ptr [eax + 0xa8], ecx */
    U32((eax + 0xA8u), 0) = (uint32_t)(ecx);
L_30530C: ;
    /* 30530C: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 305310: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 305312: je 0x305327 */
    if (CC_E(fl)) goto L_305327;
    /* 305314: and dword ptr [eax + 0x1b8], 0 */
    U32((eax + 0x1B8u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x1B8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 30531B: mov dword ptr [eax + 0x178], ecx */
    U32((eax + 0x178u), 0) = (uint32_t)(ecx);
    /* 305321: mov dword ptr [eax + 0x174], edx */
    U32((eax + 0x174u), 0) = (uint32_t)(edx);
L_305327: ;
    /* 305327: mov ecx, dword ptr [eax + 0x70] */
    ecx = U32((eax + 0x70u), 0);
    /* 30532A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30532B: mov ebx, dword ptr [eax + ecx*4 + 0x1b8] */
    ebx = U32((eax + ecx * 4 + 0x1B8u), 0);
    /* 305332: add ebx, dword ptr [eax + ecx*4 + 0x178] */
    ebx = lf_add(&fl, ebx, U32((eax + ecx * 4 + 0x178u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 305339: cmp ebx, dword ptr [eax + 0x31c] */
    (void)lf_sub(&fl, ebx, U32((eax + 0x31Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30533F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 305340: jl 0x30535a */
    if (CC_L(fl)) goto L_30535A;
    /* 305342: mov dword ptr [edi + 0x2c], edx */
    U32((edi + 0x2Cu), 0) = (uint32_t)(edx);
    /* 305345: and dword ptr [eax + 0x288], 0 */
    U32((eax + 0x288u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x288u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 30534C: mov dword ptr [eax + 0x248], esi */
    U32((eax + 0x248u), 0) = (uint32_t)(esi);
    /* 305352: mov dword ptr [eax + 0x244], edx */
    U32((eax + 0x244u), 0) = (uint32_t)(edx);
    /* 305358: jmp 0x30538f */
    goto L_30538F;
L_30535A: ;
    /* 30535A: mov edx, dword ptr [eax + ecx*4 + 0x1b8] */
    edx = U32((eax + ecx * 4 + 0x1B8u), 0);
    /* 305361: mov edi, dword ptr [eax + ecx*4 + 0x178] */
    edi = U32((eax + ecx * 4 + 0x178u), 0);
    /* 305368: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30536A: mov dword ptr [eax + ecx*4 + 0x1bc], edx */
    U32((eax + ecx * 4 + 0x1BCu), 0) = (uint32_t)(edx);
    /* 305371: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 305373: mov dword ptr [eax + ecx*4 + 0x17c], esi */
    U32((eax + ecx * 4 + 0x17Cu), 0) = (uint32_t)(esi);
    /* 30537A: cmp edx, dword ptr [eax + 0x31c] */
    (void)lf_sub(&fl, edx, U32((eax + 0x31Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 305380: jle 0x305389 */
    if (CC_LE(fl)) goto L_305389;
    /* 305382: mov eax, 0x80040002 */
    eax = 0x80040002u;
    /* 305387: jmp 0x305391 */
    goto L_305391;
L_305389: ;
    /* 305389: inc dword ptr [eax + 0x174] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x174u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x174u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_30538F: ;
    /* 30538F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_305391: ;
    /* 305391: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 305392: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 305393: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
