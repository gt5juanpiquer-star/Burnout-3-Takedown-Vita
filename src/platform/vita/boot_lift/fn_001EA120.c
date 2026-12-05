/* 0x001EA120 — elevado automáticamente de 67 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001EA120(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4719);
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
    esp = lf_base + 112 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1EA120: ;
    /* 1EA120: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1EA124: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA125: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA127: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA129: je 0x1ea158 */
    if (CC_E(fl)) goto L_1EA158;
    /* 1EA12B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1EA12F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA131: jle 0x1ea15c */
    if (CC_LE(fl)) goto L_1EA15C;
    /* 1EA133: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA134: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA135: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA136: lea ebx, [eax - 1] */
    ebx = (eax + 0xFFFFFFFFu);
    /* 1EA139: lea esi, [ecx + 0x1c] */
    esi = (ecx + 0x1Cu);
    /* 1EA13C: mov edi, 0x10 */
    edi = 0x10u;
L_1EA141: ;
    /* 1EA141: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1EA143: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA144: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EA145: call 0x1ea120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001EA120)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1EA14A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA14D: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA14F: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EA152: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EA153: jne 0x1ea141 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EA141; }
    /* 1EA155: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EA156: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EA157: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1EA158: ;
    /* 1EA158: mov eax, ebp */
    eax = ebp;
    /* 1EA15A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EA15B: ret  */
    goto Lret;
L_1EA15C: ;
    /* 1EA15C: mov eax, 1 */
    eax = 0x1u;
    /* 1EA161: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1EA162: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
