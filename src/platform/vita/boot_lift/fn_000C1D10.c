/* 0x000C1D10 — elevado automáticamente de 595 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

void fn_000C1D10(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2567);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
L_C1D10: ;
    /* C1D10: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1D16: mov ecx, edx */
    ecx = edx;
    /* C1D18: add edx, 0x22 */
    edx = lf_add(&fl, edx, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* C1D1B: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1D21: mov dword ptr [eax + 0x7f0], ecx */
    U32((eax + 0x7F0u), 0) = (uint32_t)(ecx);
    /* C1D27: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1D2C: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1D32: mov ecx, edx */
    ecx = edx;
    /* C1D34: add edx, 0x80 */
    edx = lf_add(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* C1D3A: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1D40: mov dword ptr [eax + 0x818], ecx */
    U32((eax + 0x818u), 0) = (uint32_t)(ecx);
    /* C1D46: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1D4B: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1D51: mov ecx, edx */
    ecx = edx;
    /* C1D53: add edx, 0x22 */
    edx = lf_add(&fl, edx, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* C1D56: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1D5C: mov dword ptr [eax + 0x7f4], ecx */
    U32((eax + 0x7F4u), 0) = (uint32_t)(ecx);
    /* C1D62: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1D67: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1D6D: mov ecx, edx */
    ecx = edx;
    /* C1D6F: add edx, 0x80 */
    edx = lf_add(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* C1D75: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1D7B: mov dword ptr [eax + 0x81c], ecx */
    U32((eax + 0x81Cu), 0) = (uint32_t)(ecx);
    /* C1D81: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1D86: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1D8C: mov ecx, edx */
    ecx = edx;
    /* C1D8E: add edx, 0x22 */
    edx = lf_add(&fl, edx, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* C1D91: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1D97: mov dword ptr [eax + 0x7f8], ecx */
    U32((eax + 0x7F8u), 0) = (uint32_t)(ecx);
    /* C1D9D: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1DA2: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1DA8: mov ecx, edx */
    ecx = edx;
    /* C1DAA: add edx, 0x80 */
    edx = lf_add(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* C1DB0: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1DB6: mov dword ptr [eax + 0x820], ecx */
    U32((eax + 0x820u), 0) = (uint32_t)(ecx);
    /* C1DBC: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1DC1: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1DC7: mov ecx, edx */
    ecx = edx;
    /* C1DC9: add edx, 0x22 */
    edx = lf_add(&fl, edx, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* C1DCC: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1DD2: mov dword ptr [eax + 0x7fc], ecx */
    U32((eax + 0x7FCu), 0) = (uint32_t)(ecx);
    /* C1DD8: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1DDD: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1DE3: mov ecx, edx */
    ecx = edx;
    /* C1DE5: add edx, 0x80 */
    edx = lf_add(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* C1DEB: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1DF1: mov dword ptr [eax + 0x824], ecx */
    U32((eax + 0x824u), 0) = (uint32_t)(ecx);
    /* C1DF7: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1DFC: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1E02: mov ecx, edx */
    ecx = edx;
    /* C1E04: add edx, 0x22 */
    edx = lf_add(&fl, edx, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* C1E07: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1E0D: mov dword ptr [eax + 0x800], ecx */
    U32((eax + 0x800u), 0) = (uint32_t)(ecx);
    /* C1E13: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1E18: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1E1E: mov ecx, edx */
    ecx = edx;
    /* C1E20: add edx, 0x80 */
    edx = lf_add(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* C1E26: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1E2C: mov dword ptr [eax + 0x828], ecx */
    U32((eax + 0x828u), 0) = (uint32_t)(ecx);
    /* C1E32: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1E37: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1E3D: mov ecx, edx */
    ecx = edx;
    /* C1E3F: add edx, 0x22 */
    edx = lf_add(&fl, edx, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* C1E42: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1E48: mov dword ptr [eax + 0x804], ecx */
    U32((eax + 0x804u), 0) = (uint32_t)(ecx);
    /* C1E4E: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1E53: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1E59: mov ecx, edx */
    ecx = edx;
    /* C1E5B: add edx, 0x80 */
    edx = lf_add(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* C1E61: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1E67: mov dword ptr [eax + 0x82c], ecx */
    U32((eax + 0x82Cu), 0) = (uint32_t)(ecx);
    /* C1E6D: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1E72: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1E78: mov ecx, edx */
    ecx = edx;
    /* C1E7A: add edx, 0x22 */
    edx = lf_add(&fl, edx, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* C1E7D: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1E83: mov dword ptr [eax + 0x808], ecx */
    U32((eax + 0x808u), 0) = (uint32_t)(ecx);
    /* C1E89: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1E8E: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1E94: mov ecx, edx */
    ecx = edx;
    /* C1E96: add edx, 0x80 */
    edx = lf_add(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* C1E9C: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1EA2: mov dword ptr [eax + 0x830], ecx */
    U32((eax + 0x830u), 0) = (uint32_t)(ecx);
    /* C1EA8: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1EAD: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1EB3: mov ecx, edx */
    ecx = edx;
    /* C1EB5: add edx, 0x22 */
    edx = lf_add(&fl, edx, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* C1EB8: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1EBE: mov dword ptr [eax + 0x80c], ecx */
    U32((eax + 0x80Cu), 0) = (uint32_t)(ecx);
    /* C1EC4: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1EC9: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1ECF: mov ecx, edx */
    ecx = edx;
    /* C1ED1: add edx, 0x80 */
    edx = lf_add(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* C1ED7: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1EDD: mov dword ptr [eax + 0x834], ecx */
    U32((eax + 0x834u), 0) = (uint32_t)(ecx);
    /* C1EE3: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1EE8: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1EEE: mov ecx, edx */
    ecx = edx;
    /* C1EF0: add edx, 0x22 */
    edx = lf_add(&fl, edx, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* C1EF3: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1EF9: mov dword ptr [eax + 0x810], ecx */
    U32((eax + 0x810u), 0) = (uint32_t)(ecx);
    /* C1EFF: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1F04: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1F0A: mov ecx, edx */
    ecx = edx;
    /* C1F0C: add edx, 0x80 */
    edx = lf_add(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* C1F12: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1F18: mov dword ptr [eax + 0x838], ecx */
    U32((eax + 0x838u), 0) = (uint32_t)(ecx);
    /* C1F1E: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1F23: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1F29: mov ecx, edx */
    ecx = edx;
    /* C1F2B: add edx, 0x22 */
    edx = lf_add(&fl, edx, 0x22u, 0xFFFFFFFFu, 0x80000000u);
    /* C1F2E: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1F34: mov dword ptr [eax + 0x814], ecx */
    U32((eax + 0x814u), 0) = (uint32_t)(ecx);
    /* C1F3A: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1F3F: mov edx, dword ptr [0x559638] */
    edx = U32(0x00559638u, 0);
    /* C1F45: mov ecx, edx */
    ecx = edx;
    /* C1F47: add edx, 0x80 */
    edx = lf_add(&fl, edx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* C1F4D: mov dword ptr [0x559638], edx */
    U32(0x00559638u, 0) = (uint32_t)(edx);
    /* C1F53: mov dword ptr [eax + 0x83c], ecx */
    U32((eax + 0x83Cu), 0) = (uint32_t)(ecx);
    /* C1F59: mov word ptr [ecx], 0 */
    U16((ecx), 0) = (uint16_t)(0x0u);
    /* C1F5E: jmp 0xc1f70 */
    goto L_C1F70;
L_C1F70: ;
    /* C1F70: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1F71: mov ebp, esp */
    ebp = esp;
    /* C1F73: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* C1F76: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1F77: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C1F78: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
