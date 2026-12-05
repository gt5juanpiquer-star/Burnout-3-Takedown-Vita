/* 0x00251027 — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F5AF6(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00251027(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6807);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_251027: ;
    /* 251027: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251028: mov ebp, esp */
    ebp = esp;
    /* 25102A: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 25102D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25102E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25102F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251030: mov edi, ecx */
    edi = ecx;
    /* 251032: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 251038: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 25103B: mov eax, dword ptr [edi + 0x3c] */
    eax = U32((edi + 0x3Cu), 0);
    /* 25103E: lea edx, [ebp - 0x2c] */
    edx = (ebp + 0xFFFFFFD4u);
    /* 251041: lea ecx, [ebp - 0x28] */
    ecx = (ebp + 0xFFFFFFD8u);
    /* 251044: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 251046: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 251048: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
L_25104A: ;
    /* 25104A: cmp ebx, dword ptr [ebp + 8] */
    (void)lf_sub(&fl, ebx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 25104D: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 25104F: mov dword ptr [edx + eax], esi */
    U32((edx + eax), 0) = (uint32_t)(esi);
    /* 251052: mov esi, 0xffffd8f0 */
    esi = 0xFFFFD8F0u;
    /* 251057: je 0x25105c */
    if (CC_E(fl)) goto L_25105C;
    /* 251059: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
L_25105C: ;
    /* 25105C: mov dword ptr [ecx + eax], esi */
    U32((ecx + eax), 0) = (uint32_t)(esi);
    /* 25105F: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 251060: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 251063: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 251066: jb 0x25104a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_25104A; }
    /* 251068: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 25106B: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 25106E: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 251071: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251072: push dword ptr [edi + 0x18] */
    { uint32_t lf_v = U32((edi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 251075: mov dword ptr [ebp - 0xc], 4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x4u);
    /* 25107C: call 0x2f5af6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F5AF6)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 251081: mov cl, byte ptr [ebp - 1] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 251084: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 25108A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 25108B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25108C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 25108D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 25108E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
