/* 0x001DF560 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001DF560(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4537);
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1DF560: ;
    /* 1DF560: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF561: mov esi, dword ptr [0x41af74] */
    esi = U32(0x0041AF74u, 0);
    /* 1DF567: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF568: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1DF56C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF56E: je 0x1df5b7 */
    if (CC_E(fl)) goto L_1DF5B7;
    /* 1DF570: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 1DF574: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1DF578: jmp 0x1df580 */
    goto L_1DF580;
L_1DF580: ;
    /* 1DF580: movzx edx, byte ptr [ecx] */
    edx = U8((ecx), 0);
    /* 1DF583: mov dl, byte ptr [edx + esi + 0x75966c] */
    SET_LO8(edx, U8((edx + esi + 0x75966Cu), 0));
    /* 1DF58A: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 1DF58C: movzx edx, byte ptr [ecx + 1] */
    edx = U8((ecx + 0x1u), 0);
    /* 1DF590: mov dl, byte ptr [edx + esi + 0x75966c] */
    SET_LO8(edx, U8((edx + esi + 0x75966Cu), 0));
    /* 1DF597: mov byte ptr [eax + 1], dl */
    U8((eax + 0x1u), 0) = (uint8_t)(LO8(edx));
    /* 1DF59A: movzx edx, byte ptr [ecx + 2] */
    edx = U8((ecx + 0x2u), 0);
    /* 1DF59E: mov dl, byte ptr [edx + esi + 0x75966c] */
    SET_LO8(edx, U8((edx + esi + 0x75966Cu), 0));
    /* 1DF5A5: mov byte ptr [eax + 2], dl */
    U8((eax + 0x2u), 0) = (uint8_t)(LO8(edx));
    /* 1DF5A8: mov dl, byte ptr [ecx + 3] */
    SET_LO8(edx, U8((ecx + 0x3u), 0));
    /* 1DF5AB: mov byte ptr [eax + 3], dl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(edx));
    /* 1DF5AE: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF5B1: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF5B4: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DF5B5: jne 0x1df580 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1DF580; }
L_1DF5B7: ;
    /* 1DF5B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DF5B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF5B9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
