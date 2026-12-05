/* 0x001C92E0 — elevado automáticamente de 77 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C9250(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001C92E0(uint32_t edi)
{
    XB_COV(4115);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1C92E0: ;
    /* 1C92E0: mov al, byte ptr [edi + 0x69] */
    SET_LO8(eax, U8((edi + 0x69u), 0));
    /* 1C92E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C92E4: mov esi, edi */
    esi = edi;
    /* 1C92E6: and esi, 0x7fffffff */
    esi = lf_logic(&fl, esi & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C92EC: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C92EE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C92F0: jbe 0x1c931d */
    if (CC_BE(fl)) goto L_1C931D;
    /* 1C92F2: movzx eax, al */
    eax = LO8(eax);
    /* 1C92F5: mov ecx, dword ptr [edi + eax*4 + 0x10] */
    ecx = U32((edi + eax * 4 + 0x10u), 0);
    /* 1C92F9: mov eax, dword ptr [edi + 0x40] */
    eax = U32((edi + 0x40u), 0);
    /* 1C92FC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C92FE: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9301: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 1C9304: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 1C9307: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C9308: and edx, 0xffffff10 */
    edx = lf_logic(&fl, edx & 0xFFFFFF10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C930E: add edx, 0x100 */
    edx = lf_add(&fl, edx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9314: lea ecx, [eax + edx*4] */
    ecx = (eax + edx * 4);
    /* 1C9317: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9319: mov eax, esi */
    eax = esi;
    /* 1C931B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C931C: ret  */
    goto Lret;
L_1C931D: ;
    /* 1C931D: mov ecx, edi */
    ecx = edi;
    /* 1C931F: call 0x1c9250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001C9250)(ecx);
    /* 1C9324: add eax, dword ptr [edi + 4] */
    eax = lf_add(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1C9327: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C9329: mov eax, esi */
    eax = esi;
    /* 1C932B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C932C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
