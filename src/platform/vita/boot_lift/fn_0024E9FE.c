/* 0x0024E9FE — elevado automáticamente de 119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00250EC3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0024E9FE(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6689);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24E9FE: ;
    /* 24E9FE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24E9FF: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 24EA03: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EA04: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EA05: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24EA06: mov esi, ecx */
    esi = ecx;
    /* 24EA08: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 24EA0B: mov edi, ebx */
    edi = ebx;
    /* 24EA0D: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EA10: mov ecx, dword ptr [edi + eax] */
    ecx = U32((edi + eax), 0);
    /* 24EA13: call 0x250ec3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00250EC3)(ecx);
    /* 24EA18: mov ebp, eax */
    ebp = eax;
    /* 24EA1A: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 24EA1D: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24EA20: jbe 0x24ea6e */
    if (CC_BE(fl)) goto L_24EA6E;
    /* 24EA22: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EA23: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EA25: je 0x24ea42 */
    if (CC_E(fl)) goto L_24EA42;
    /* 24EA27: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 24EA2A: lea ecx, [eax + edi] */
    ecx = (eax + edi);
    /* 24EA2D: mov edi, dword ptr [esi + 0x14] */
    edi = U32((esi + 0x14u), 0);
    /* 24EA30: mov eax, dword ptr [eax + edi*4 - 4] */
    eax = U32((eax + edi * 4 + 0xFFFFFFFCu), 0);
    /* 24EA34: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 24EA36: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 24EA38: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 24EA3B: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 24EA3E: mov dword ptr [ecx + eax*4 - 4], edx */
    U32((ecx + eax * 4 + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
L_24EA42: ;
    /* 24EA42: mov edi, dword ptr [esi + 0x14] */
    edi = U32((esi + 0x14u), 0);
    /* 24EA45: jmp 0x24ea6b */
    goto L_24EA6B;
L_24EA47: ;
    /* 24EA47: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 24EA4A: mov ecx, dword ptr [eax + edi*4 - 4] */
    ecx = U32((eax + edi * 4 + 0xFFFFFFFCu), 0);
    /* 24EA4E: call 0x250ec3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00250EC3)(ecx);
    /* 24EA53: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24EA55: jae 0x24ea6e */
    if (CC_AE(fl)) goto L_24EA6E;
    /* 24EA57: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 24EA5A: lea eax, [eax + edi*4] */
    eax = (eax + edi * 4);
    /* 24EA5D: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 24EA5F: mov ecx, dword ptr [eax - 4] */
    ecx = U32((eax + 0xFFFFFFFCu), 0);
    /* 24EA62: mov dword ptr [eax - 4], edx */
    U32((eax + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 24EA65: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 24EA68: mov dword ptr [eax + edi*4], ecx */
    U32((eax + edi * 4), 0) = (uint32_t)(ecx);
L_24EA6B: ;
    /* 24EA6B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24EA6C: jne 0x24ea47 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24EA47; }
L_24EA6E: ;
    /* 24EA6E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24EA6F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24EA70: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24EA71: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24EA72: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
