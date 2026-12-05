/* 0x002FEE0B — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002FECE0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002FEE0B(uint32_t ecx)
{
    XB_COV(7406);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2FEE0B: ;
    /* 2FEE0B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEE0C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEE0D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEE0E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEE0F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEE10: mov ebp, ecx */
    ebp = ecx;
L_2FEE12: ;
    /* 2FEE12: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEE13: push 0x2fe9cf */
    esp -= 4;
    P_U32(esp, 0) = 0x2FE9CFu;
    /* 2FEE18: push 0x300e50 */
    esp -= 4;
    P_U32(esp, 0) = 0x300E50u;
    /* 2FEE1D: call dword ptr [0x36bd18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BD18u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FEE23: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEE25: mov edi, ebp */
    edi = ebp;
    /* 2FEE27: lea esi, [ebp + 0x39] */
    esi = (ebp + 0x39u);
    /* 2FEE2A: mov dword ptr [esp + 0x10], 2 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x2u);
L_2FEE32: ;
    /* 2FEE32: cmp byte ptr [esi], 0 */
    (void)lf_sub(&fl, U8((esi), 0), 0x0u, 0xFFu, 0x80u);
    /* 2FEE35: je 0x2fee4f */
    if (CC_E(fl)) goto L_2FEE4F;
    /* 2FEE37: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEE39: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FEE3A: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEE3D: je 0x2fee4c */
    if (CC_E(fl)) goto L_2FEE4C;
L_2FEE3F: ;
    /* 2FEE3F: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 2FEE41: call 0x2fece0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_002FECE0)(ecx);
    /* 2FEE46: dec byte ptr [esi] */
    { uint32_t lf_c = fl.cf;
      U8((esi), 0) = (uint8_t)(lf_dec(&fl, U8((esi), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 2FEE48: jne 0x2fee3f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FEE3F; }
    /* 2FEE4A: jmp 0x2fee4f */
    goto L_2FEE4F;
L_2FEE4C: ;
    /* 2FEE4C: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
L_2FEE4F: ;
    /* 2FEE4F: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEE52: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FEE53: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FEE54: dec dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2FEE58: jne 0x2fee32 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FEE32; }
    /* 2FEE5A: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEE5C: jne 0x2fee12 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FEE12; }
    /* 2FEE5E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FEE5F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FEE60: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2FEE61: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FEE62: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2FEE63: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
