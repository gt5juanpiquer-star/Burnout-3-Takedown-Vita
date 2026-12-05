/* 0x001B8A40 — elevado automáticamente de 169 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B6BE0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001B8A40(uint32_t esi)
{
    XB_COV(3878);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1B8A40: ;
    /* 1B8A40: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8A41: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 1B8A44: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8A45: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8A47: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8A49: mov dword ptr [esp + 4], ebx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ebx);
    /* 1B8A4D: jle 0x1b8adf */
    if (CC_LE(fl)) goto L_1B8ADF;
    /* 1B8A53: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8A54: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B8A55: lea ebp, [esi + 0x50] */
    ebp = (esi + 0x50u);
L_1B8A58: ;
    /* 1B8A58: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 1B8A5B: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8A5D: je 0x1b8ac6 */
    if (CC_E(fl)) goto L_1B8AC6;
    /* 1B8A5F: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 1B8A62: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8A64: lea ecx, [esi + 0x4f4] */
    ecx = (esi + 0x4F4u);
    /* 1B8A6A: lea ebx, [ebx] */
    ebx = (ebx);
L_1B8A70: ;
    /* 1B8A70: cmp dword ptr [ecx], edx */
    (void)lf_sub(&fl, U32((ecx), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8A72: je 0x1b8a82 */
    if (CC_E(fl)) goto L_1B8A82;
    /* 1B8A74: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8A75: add ecx, 0x90 */
    ecx = lf_add(&fl, ecx, 0x90u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8A7B: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8A7E: jl 0x1b8a70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B8A70; }
    /* 1B8A80: jmp 0x1b8ab1 */
    goto L_1B8AB1;
L_1B8A82: ;
    /* 1B8A82: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* 1B8A85: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8A88: lea edi, [eax + esi + 0x4e0] */
    edi = (eax + esi + 0x4E0u);
    /* 1B8A8F: cmp byte ptr [edi + 0x5e], bl */
    (void)lf_sub(&fl, U8((edi + 0x5Eu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1B8A92: je 0x1b8aa7 */
    if (CC_E(fl)) goto L_1B8AA7;
    /* 1B8A94: mov ecx, dword ptr [esi + 0xa04] */
    ecx = U32((esi + 0xA04u), 0);
    /* 1B8A9A: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1B8A9C: push 0x3e8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E8u;
    /* 1B8AA1: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x10u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1B8AA4: mov byte ptr [edi + 0x5e], bl */
    U8((edi + 0x5Eu), 0) = (uint8_t)(LO8(ebx));
L_1B8AA7: ;
    /* 1B8AA7: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8AAA: mov eax, edi */
    eax = edi;
    /* 1B8AAC: call 0x1b6be0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B6BE0)(eax, ecx);
L_1B8AB1: ;
    /* 1B8AB1: mov ecx, dword ptr [ebp] */
    ecx = U32((ebp), 0);
    /* 1B8AB4: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1B8AB6: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
    /* 1B8AB9: mov ecx, dword ptr [esi + 0x4c] */
    ecx = U32((esi + 0x4Cu), 0);
    /* 1B8ABC: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 1B8ABF: mov dword ptr [esi + ecx*4 + 0x2c], edx */
    U32((esi + ecx * 4 + 0x2Cu), 0) = (uint32_t)(edx);
    /* 1B8AC3: inc dword ptr [esi + 0x4c] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x4Cu), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_1B8AC6: ;
    /* 1B8AC6: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1B8ACA: mov ecx, dword ptr [esi + 0x70] */
    ecx = U32((esi + 0x70u), 0);
    /* 1B8ACD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B8ACE: add ebp, 4 */
    ebp = lf_add(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8AD1: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B8AD3: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1B8AD7: jl 0x1b8a58 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B8A58; }
    /* 1B8ADD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B8ADE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_1B8ADF: ;
    /* 1B8ADF: mov dword ptr [esi + 0x70], ebx */
    U32((esi + 0x70u), 0) = (uint32_t)(ebx);
    /* 1B8AE2: mov byte ptr [esi + 5], 1 */
    U8((esi + 0x5u), 0) = (uint8_t)(0x1u);
    /* 1B8AE6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B8AE7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1B8AE8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
