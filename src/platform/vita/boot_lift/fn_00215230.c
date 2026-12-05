/* 0x00215230 — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031AE5B(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00215230(uint32_t esi)
{
    XB_COV(5750);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_215230: ;
    /* 215230: call 0x31ae5b */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0031AE5B)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 215235: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 215237: jne 0x21523f */
    if (CC_NE(fl)) goto L_21523F;
    /* 215239: mov eax, 0x2d616374 */
    eax = 0x2D616374u;
    /* 21523E: ret  */
    goto Lret;
L_21523F: ;
    /* 21523F: mov ecx, dword ptr [eax + 0x6c] */
    ecx = U32((eax + 0x6Cu), 0);
    /* 215242: cmp ecx, 0x1512f0 */
    (void)lf_sub(&fl, ecx, 0x1512F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 215248: mov dl, 1 */
    SET_LO8(edx, 0x1u);
    /* 21524A: jne 0x215260 */
    if (CC_NE(fl)) goto L_215260;
    /* 21524C: cmp byte ptr [esi + 0x7a7], dl */
    (void)lf_sub(&fl, U8((esi + 0x7A7u), 0), LO8(edx), 0xFFu, 0x80u);
    /* 215252: je 0x215264 */
    if (CC_E(fl)) goto L_215264;
    /* 215254: mov byte ptr [esi + 0x7a7], dl */
    U8((esi + 0x7A7u), 0) = (uint8_t)(LO8(edx));
    /* 21525A: mov eax, 0x2d6d7367 */
    eax = 0x2D6D7367u;
    /* 21525F: ret  */
    goto Lret;
L_215260: ;
    /* 215260: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 215262: jne 0x215288 */
    if (CC_NE(fl)) goto L_215288;
L_215264: ;
    /* 215264: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 215265: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 215267: lea ecx, [esi + 0x74c] */
    ecx = (esi + 0x74Cu);
    /* 21526D: mov dword ptr [ecx], edi */
    U32((ecx), 0) = (uint32_t)(edi);
    /* 21526F: mov edi, dword ptr [eax + 4] */
    edi = U32((eax + 0x4u), 0);
    /* 215272: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 215275: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 215278: mov dword ptr [ecx + 8], eax */
    U32((ecx + 0x8u), 0) = (uint32_t)(eax);
    /* 21527B: mov byte ptr [esi + 0x7a6], dl */
    U8((esi + 0x7A6u), 0) = (uint8_t)(LO8(edx));
    /* 215281: mov eax, 0x2b78626c */
    eax = 0x2B78626Cu;
    /* 215286: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 215287: ret  */
    goto Lret;
L_215288: ;
    /* 215288: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21528A: cmp ecx, 0x80151200 */
    (void)lf_sub(&fl, ecx, 0x80151200u, 0xFFFFFFFFu, 0x80000000u);
    /* 215290: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 215293: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 215294: and eax, 0xffe90108 */
    eax = lf_logic(&fl, eax & 0xFFE90108u, 0xFFFFFFFFu, 0x80000000u);
    /* 215299: add eax, 0x2d78626c */
    eax = lf_add(&fl, eax, 0x2D78626Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21529E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
