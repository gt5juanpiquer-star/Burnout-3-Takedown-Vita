/* 0x001B9110 — elevado automáticamente de 100 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B75E0(void);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_001B9110(uint32_t a_s0)
{
    XB_COV(3884);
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B9110: ;
    /* 1B9110: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9111: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1B9115: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 1B9118: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* 1B911B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B911C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B911E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9120: jle 0x1b916f */
    if (CC_LE(fl)) goto L_1B916F;
    /* 1B9122: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9123: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9124: mov ebx, 8 */
    ebx = 0x8u;
    /* 1B9129: lea esp, [esp] */
    esp = (esp);
L_1B9130: ;
    /* 1B9130: mov eax, dword ptr [ebx + eax] */
    eax = U32((ebx + eax), 0);
    /* 1B9133: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9135: je 0x1b915f */
    if (CC_E(fl)) goto L_1B915F;
    /* 1B9137: mov esi, dword ptr [eax + 0x4ac] */
    esi = U32((eax + 0x4ACu), 0);
    /* 1B913D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B913F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9141: jle 0x1b915f */
    if (CC_LE(fl)) goto L_1B915F;
    /* 1B9143: lea edx, [eax + 0x2c] */
    edx = (eax + 0x2Cu);
L_1B9146: ;
    /* 1B9146: cmp dword ptr [edx], 1 */
    (void)lf_sub(&fl, U32((edx), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9149: je 0x1b9155 */
    if (CC_E(fl)) goto L_1B9155;
    /* 1B914B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B914C: add edx, 0x18 */
    edx = lf_add(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B914F: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9151: jl 0x1b9146 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B9146; }
    /* 1B9153: jmp 0x1b915f */
    goto L_1B915F;
L_1B9155: ;
    /* 1B9155: mov ecx, 1 */
    ecx = 0x1u;
    /* 1B915A: call 0x1b75e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B75E0)(eax, ecx);
L_1B915F: ;
    /* 1B915F: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 1B9162: mov ecx, dword ptr [eax + 0x28] */
    ecx = U32((eax + 0x28u), 0);
    /* 1B9165: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B9166: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9169: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B916B: jl 0x1b9130 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B9130; }
    /* 1B916D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B916E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1B916F: ;
    /* 1B916F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B9170: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B9171: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
