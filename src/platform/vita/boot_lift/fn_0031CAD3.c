/* 0x0031CAD3 — elevado automáticamente de 250 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B867(void);
extern void fn_0031B88D(void);
extern void fn_0031C546(void);
extern void fn_0031C74E(void);
extern void fn_0032CFE7(void);
extern void fn_0032CFFB(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0031CAD3(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7643);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2160), esp;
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
    esp = lf_base + 2160 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_31CAD3: ;
    /* 31CAD3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CAD4: mov ebp, esp */
    ebp = esp;
    /* 31CAD6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CAD7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CAD8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CAD9: push 0x2015 */
    esp -= 4;
    P_U32(esp, 0) = 0x2015u;
    /* 31CADE: push 0x670 */
    esp -= 4;
    P_U32(esp, 0) = 0x670u;
    /* 31CAE3: mov edi, ecx */
    edi = ecx;
    /* 31CAE5: call 0x32cfe7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFE7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31CAEA: mov esi, eax */
    esi = eax;
    /* 31CAEC: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31CAEE: je 0x31cb36 */
    if (CC_E(fl)) goto L_31CB36;
    /* 31CAF0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CAF1: mov ecx, edi */
    ecx = edi;
    /* 31CAF3: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 31CAF8: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 31CAFB: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 31CAFE: and dword ptr [esi + 0xc], 0 */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31CB02: mov dword ptr [esi + 0x38], eax */
    U32((esi + 0x38u), 0) = (uint32_t)(eax);
    /* 31CB05: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 31CB08: push 0x2014 */
    esp -= 4;
    P_U32(esp, 0) = 0x2014u;
    /* 31CB0D: push 0x568 */
    esp -= 4;
    P_U32(esp, 0) = 0x568u;
    /* 31CB12: mov ecx, edi */
    ecx = edi;
    /* 31CB14: mov dword ptr [esi], 0x31c74e */
    U32((esi), 0) = (uint32_t)(0x31C74Eu);
    /* 31CB1A: mov dword ptr [esi + 4], 0x31ca4b */
    U32((esi + 0x4u), 0) = (uint32_t)(0x31CA4Bu);
    /* 31CB21: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 31CB24: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* 31CB27: call 0x32cfe7 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0032CFE7)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 31CB2C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31CB2E: mov dword ptr [esi + 0x66c], eax */
    U32((esi + 0x66Cu), 0) = (uint32_t)(eax);
    /* 31CB34: jne 0x31cb47 */
    if (CC_NE(fl)) goto L_31CB47;
L_31CB36: ;
    /* 31CB36: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31CB3C: or dword ptr [eax + 0x30], 8 */
    U32((eax + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x30u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 31CB40: mov ebx, 0x80150008 */
    ebx = 0x80150008u;
    /* 31CB45: jmp 0x31cba1 */
    goto L_31CBA1;
L_31CB47: ;
    /* 31CB47: mov ecx, dword ptr [edi + 0x24] */
    ecx = U32((edi + 0x24u), 0);
    /* 31CB4A: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 31CB4C: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 31CB4F: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 31CB52: mov eax, dword ptr [esi + 0x66c] */
    eax = U32((esi + 0x66Cu), 0);
    /* 31CB58: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 31CB5B: mov dword ptr [eax + 0xa8], ecx */
    U32((eax + 0xA8u), 0) = (uint32_t)(ecx);
    /* 31CB61: lea eax, [esi + 0x3c] */
    eax = (esi + 0x3Cu);
    /* 31CB64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CB65: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CB66: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31CB68: mov ecx, edi */
    ecx = edi;
    /* 31CB6A: call 0x31c546 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0031C546)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 31CB6F: mov ebx, eax */
    ebx = eax;
    /* 31CB71: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31CB77: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31CB7A: and ecx, 0xfff7ffff */
    ecx = lf_logic(&fl, ecx & 0xFFF7FFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31CB80: or ecx, 0x40000 */
    ecx = lf_logic(&fl, ecx | 0x40000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CB86: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31CB89: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CB8A: mov ecx, edi */
    ecx = edi;
    /* 31CB8C: mov dword ptr [esi + 0x10], 6 */
    U32((esi + 0x10u), 0) = (uint32_t)(0x6u);
    /* 31CB93: call 0x31c74e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031C74E)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 31CB98: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31CB9A: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 31CB9D: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 31CB9F: jge 0x31cbc4 */
    if (CC_GE(fl)) goto L_31CBC4;
L_31CBA1: ;
    /* 31CBA1: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 31CBA4: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31CBA7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 31CBA9: je 0x31cbc4 */
    if (CC_E(fl)) goto L_31CBC4;
    /* 31CBAB: cmp dword ptr [esi + 0x4c], 0 */
    (void)lf_sub(&fl, U32((esi + 0x4Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CBAF: je 0x31cbbc */
    if (CC_E(fl)) goto L_31CBBC;
    /* 31CBB1: lea eax, [esi + 0x3c] */
    eax = (esi + 0x3Cu);
    /* 31CBB4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CBB5: mov ecx, edi */
    ecx = edi;
    /* 31CBB7: call 0x31b88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B88D)(ecx, P_U32(esp, 0));
    esp += 4;
L_31CBBC: ;
    /* 31CBBC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CBBD: mov ecx, edi */
    ecx = edi;
    /* 31CBBF: call 0x32cffb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFFB)(ecx, P_U32(esp, 0));
    esp += 4;
L_31CBC4: ;
    /* 31CBC4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31CBC5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31CBC6: mov eax, ebx */
    eax = ebx;
    /* 31CBC8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31CBC9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 31CBCA: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
