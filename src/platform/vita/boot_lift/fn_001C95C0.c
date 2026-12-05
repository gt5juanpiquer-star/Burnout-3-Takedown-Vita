/* 0x001C95C0 — elevado automáticamente de 189 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034FE20(void);
extern void fn_00352630(void);
extern void fn_00360E1F(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001C95C0(uint32_t eax, uint32_t ebx, uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(4116);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 224 - 40;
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
L_1C95C0: ;
    /* 1C95C0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C95C3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C95C4: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 1C95C8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C95C9: mov edi, eax */
    edi = eax;
    /* 1C95CB: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* 1C95CE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C95CF: lea ecx, [edi + 0xc] */
    ecx = (edi + 0xCu);
    /* 1C95D2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C95D3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C95D5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1C95D7: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 1C95D9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1C95DB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1C95DD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C95DE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1C95E0: mov ecx, ebx */
    ecx = ebx;
    /* 1C95E2: call 0x360e1f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00360E1F)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 1C95E7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C95E9: mov dword ptr [edi], 0x40001 */
    U32((edi), 0) = (uint32_t)(0x40001u);
    /* 1C95EF: mov dword ptr [edi + 8], edx */
    U32((edi + 0x8u), 0) = (uint32_t)(edx);
    /* 1C95F2: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 1C95F5: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 1C95F8: add ecx, 0x7f */
    ecx = lf_add(&fl, ecx, 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C95FB: and ecx, 0xffffff80 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C95FE: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9600: cmp eax, dword ptr [esi + 0xc] */
    (void)lf_sub(&fl, eax, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C9603: mov dword ptr [esi + 0x14], 0x80 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x80u);
    /* 1C960A: mov dword ptr [esi + 0x10], eax */
    U32((esi + 0x10u), 0) = (uint32_t)(eax);
    /* 1C960D: jbe 0x1c9616 */
    if (CC_BE(fl)) goto L_1C9616;
    /* 1C960F: mov dword ptr [esi + 0x18], edx */
    U32((esi + 0x18u), 0) = (uint32_t)(edx);
    /* 1C9612: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9614: jmp 0x1c9619 */
    goto L_1C9619;
L_1C9616: ;
    /* 1C9616: mov dword ptr [esi + 0x18], ecx */
    U32((esi + 0x18u), 0) = (uint32_t)(ecx);
L_1C9619: ;
    /* 1C9619: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 1C961C: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C961E: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 1C9620: and ecx, 0x70000 */
    ecx = lf_logic(&fl, ecx & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9626: cmp ecx, 0x20000 */
    (void)lf_sub(&fl, ecx, 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C962C: je 0x1c9633 */
    if (CC_E(fl)) goto L_1C9633;
    /* 1C962E: and eax, 0xfffffff */
    eax = lf_logic(&fl, eax & 0xFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1C9633: ;
    /* 1C9633: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
    /* 1C9636: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 1C963A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C963B: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1C963F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9640: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 1C9644: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9645: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 1C9649: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C964A: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 1C964E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C964F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9650: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9651: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9652: call 0x352630 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00352630)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 1C9657: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 1C965B: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1C965F: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1C9663: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9664: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C9665: call 0x34fe20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034FE20)(eax, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1C966A: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* 1C966D: mov dword ptr [edi + 0x18], ebp */
    U32((edi + 0x18u), 0) = (uint32_t)(ebp);
    /* 1C9670: mov dword ptr [edi + 0x1c], ebx */
    U32((edi + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 1C9673: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C9674: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1C9676: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C9677: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C967A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
