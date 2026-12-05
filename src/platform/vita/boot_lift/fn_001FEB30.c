/* 0x001FEB30 — elevado automáticamente de 112 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: rwaFree [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001FE9E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001FEB30(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5235);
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1FEB30: ;
    /* 1FEB30: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1FEB34: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEB35: mov esi, dword ptr [ecx + 0xc] */
    esi = U32((ecx + 0xCu), 0);
    /* 1FEB38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEB39: lea edi, [ecx + 0xc] */
    edi = (ecx + 0xCu);
    /* 1FEB3C: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEB3E: je 0x1feb9d */
    if (CC_E(fl)) goto L_1FEB9D;
    /* 1FEB40: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
L_1FEB44: ;
    /* 1FEB44: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEB46: jbe 0x1feb51 */
    if (CC_BE(fl)) goto L_1FEB51;
    /* 1FEB48: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1FEB4B: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEB4D: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEB4F: jb 0x1feb5a */
    if (CC_B(fl)) goto L_1FEB5A;
L_1FEB51: ;
    /* 1FEB51: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 1FEB53: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEB55: jne 0x1feb44 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1FEB44; }
    /* 1FEB57: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FEB58: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FEB59: ret  */
    goto Lret;
L_1FEB5A: ;
    /* 1FEB5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEB5B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEB5C: call 0x1fe9e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001FE9E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1FEB61: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1FEB64: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1FEB66: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1FEB69: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEB6C: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEB6E: jne 0x1feb9d */
    if (CC_NE(fl)) goto L_1FEB9D;
    /* 1FEB70: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1FEB73: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1FEB75: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1FEB77: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1FEB79: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1FEB7C: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 1FEB7F: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1FEB81: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FEB83: jne 0x1feb94 */
    if (CC_NE(fl)) goto L_1FEB94;
    /* 1FEB85: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1FEB88: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1FEB8A: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1FEB8C: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 1FEB8F: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 1FEB91: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FEB92: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FEB93: ret  */
    goto Lret;
L_1FEB94: ;
    /* 1FEB94: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FEB95: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 1FEB9A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1FEB9D: ;
    /* 1FEB9D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FEB9E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FEB9F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
