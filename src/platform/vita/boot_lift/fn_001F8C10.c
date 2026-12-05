/* 0x001F8C10 — elevado automáticamente de 141 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwaObjDefParamsFree [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B9430(void);
extern void fn_001FE8C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001F8C10(uint32_t ebx)
{
    XB_COV(5016);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
L_1F8C10: ;
    /* 1F8C10: test byte ptr [ebx + 0xc], 4 */
    (void)lf_logic(&fl, U8((ebx + 0xCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 1F8C14: je 0x1f8c9a */
    if (CC_E(fl)) goto L_1F8C9A;
    /* 1F8C1A: mov eax, dword ptr [ebx + 0x4c] */
    eax = U32((ebx + 0x4Cu), 0);
    /* 1F8C1D: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1F8C20: mov ax, word ptr [eax + 0xc] */
    SET_LO16(eax, U16((eax + 0xCu), 0));
    /* 1F8C24: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1F8C27: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8C28: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8C29: jbe 0x1f8c45 */
    if (CC_BE(fl)) goto L_1F8C45;
    /* 1F8C2B: movzx eax, ax */
    eax = LO16(eax);
    /* 1F8C2E: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1F8C31: lea esi, [ecx + edx*8] */
    esi = (ecx + edx * 8);
    /* 1F8C34: mov edi, eax */
    edi = eax;
L_1F8C36: ;
    /* 1F8C36: sub esi, 0x18 */
    esi = lf_sub(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8C39: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8C3A: call 0x1fe8c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE8C0)(P_U32(esp, 0));
    /* 1F8C3F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8C42: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F8C43: jne 0x1f8c36 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F8C36; }
L_1F8C45: ;
    /* 1F8C45: mov eax, dword ptr [ebx + 0x4c] */
    eax = U32((ebx + 0x4Cu), 0);
    /* 1F8C48: mov ecx, dword ptr [eax + 0x14] */
    ecx = U32((eax + 0x14u), 0);
    /* 1F8C4B: mov ax, word ptr [eax + 0xe] */
    SET_LO16(eax, U16((eax + 0xEu), 0));
    /* 1F8C4F: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 1F8C52: jbe 0x1f8c6f */
    if (CC_BE(fl)) goto L_1F8C6F;
    /* 1F8C54: movzx eax, ax */
    eax = LO16(eax);
    /* 1F8C57: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1F8C5A: lea esi, [ecx + edx*8] */
    esi = (ecx + edx * 8);
    /* 1F8C5D: mov edi, eax */
    edi = eax;
    /* 1F8C5F: nop  */
L_1F8C60: ;
    /* 1F8C60: sub esi, 0x18 */
    esi = lf_sub(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8C63: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8C64: call 0x1fe8c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FE8C0)(P_U32(esp, 0));
    /* 1F8C69: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F8C6C: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F8C6D: jne 0x1f8c60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F8C60; }
L_1F8C6F: ;
    /* 1F8C6F: test byte ptr [ebx + 0xc], 1 */
    (void)lf_logic(&fl, U8((ebx + 0xCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1F8C73: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F8C74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F8C75: jne 0x1f8c86 */
    if (CC_NE(fl)) goto L_1F8C86;
    /* 1F8C77: mov eax, dword ptr [ebx + 0x4c] */
    eax = U32((ebx + 0x4Cu), 0);
    /* 1F8C7A: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 1F8C7D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F8C7E: call 0x1b9430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9430)(P_U32(esp, 0));
    /* 1F8C83: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F8C86: ;
    /* 1F8C86: mov edx, dword ptr [ebx + 0x4c] */
    edx = U32((ebx + 0x4Cu), 0);
    /* 1F8C89: mov dword ptr [edx + 0x10], 0 */
    U32((edx + 0x10u), 0) = (uint32_t)(0x0u);
    /* 1F8C90: mov eax, dword ptr [ebx + 0x4c] */
    eax = U32((ebx + 0x4Cu), 0);
    /* 1F8C93: mov dword ptr [eax + 0x14], 0 */
    U32((eax + 0x14u), 0) = (uint32_t)(0x0u);
L_1F8C9A: ;
    /* 1F8C9A: mov eax, ebx */
    eax = ebx;
    /* 1F8C9C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
