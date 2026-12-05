/* 0x00027750 — elevado automáticamente de 68 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00027AA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00027750(uint32_t ecx)
{
    XB_COV(1356);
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
L_27750: ;
    /* 27750: movss xmm1, dword ptr [0x3b1a80] */
    xm1.u[0] = U32(0x003B1A80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 27758: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 27759: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2775A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2775B: mov ebp, ecx */
    ebp = ecx;
    /* 2775D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2775E: lea esi, [ebp + 0x2e] */
    esi = (ebp + 0x2Eu);
    /* 27761: mov edi, 2 */
    edi = 0x2u;
    /* 27766: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_27768: ;
    /* 27768: cmp byte ptr [esi], bl */
    (void)lf_sub(&fl, U8((esi), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 2776A: je 0x27774 */
    if (CC_E(fl)) goto L_27774;
    /* 2776C: lea edx, [esi - 0xe] */
    edx = (esi + 0xFFFFFFF2u);
    /* 2776F: call 0x27aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00027AA0)(edx);
L_27774: ;
    /* 27774: movss dword ptr [esi - 0xa], xmm1 */
    U32((esi + 0xFFFFFFF6u), 0) = xm1.u[0];
    /* 27779: mov byte ptr [esi], bl */
    U8((esi), 0) = (uint8_t)(LO8(ebx));
    /* 2777B: mov byte ptr [esi - 2], bl */
    U8((esi + 0xFFFFFFFEu), 0) = (uint8_t)(LO8(ebx));
    /* 2777E: mov byte ptr [esi + 1], bl */
    U8((esi + 0x1u), 0) = (uint8_t)(LO8(ebx));
    /* 27781: mov dword ptr [esi - 0xe], ebx */
    U32((esi + 0xFFFFFFF2u), 0) = (uint32_t)(ebx);
    /* 27784: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 27787: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 27788: jne 0x27768 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_27768; }
    /* 2778A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2778B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 2778D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2778E: mov byte ptr [ebp + 5], al */
    U8((ebp + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 27791: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 27792: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 27793: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
