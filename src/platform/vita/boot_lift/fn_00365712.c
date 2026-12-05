/* 0x00365712 — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00365712(uint32_t ecx)
{
    XB_COV(8721);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_365712: ;
    /* 365712: movzx edx, byte ptr [ecx + 0x79] */
    edx = U8((ecx + 0x79u), 0);
    /* 365716: mov eax, dword ptr [ecx + 0xe0] */
    eax = U32((ecx + 0xE0u), 0);
    /* 36571C: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 36571F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365720: lea esi, [eax + edx + 1] */
    esi = (eax + edx + 0x1u);
    /* 365724: mov al, byte ptr [esi] */
    SET_LO8(eax, U8((esi), 0));
    /* 365726: mov byte ptr [ecx + 0x79], al */
    U8((ecx + 0x79u), 0) = (uint8_t)(LO8(eax));
    /* 365729: mov byte ptr [esi], 0x80 */
    U8((esi), 0) = (uint8_t)(0x80u);
    /* 36572C: mov eax, dword ptr [ecx + 0xe0] */
    eax = U32((ecx + 0xE0u), 0);
    /* 365732: mov byte ptr [eax + edx + 2], 0x80 */
    U8((eax + edx + 0x2u), 0) = (uint8_t)(0x80u);
    /* 365737: mov eax, dword ptr [ecx + 0xe0] */
    eax = U32((ecx + 0xE0u), 0);
    /* 36573D: mov byte ptr [eax + edx + 3], 0x80 */
    U8((eax + edx + 0x3u), 0) = (uint8_t)(0x80u);
    /* 365742: mov eax, dword ptr [ecx + 0xe0] */
    eax = U32((ecx + 0xE0u), 0);
    /* 365748: and dword ptr [eax + edx + 0x1c], 0 */
    U32((eax + edx + 0x1Cu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + edx + 0x1Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 36574D: mov eax, dword ptr [ecx + 0xe0] */
    eax = U32((ecx + 0xE0u), 0);
    /* 365753: mov byte ptr [eax + edx + 7], 0xff */
    U8((eax + edx + 0x7u), 0) = (uint8_t)(0xFFu);
    /* 365758: mov eax, dword ptr [ecx + 0xe0] */
    eax = U32((ecx + 0xE0u), 0);
    /* 36575E: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 365760: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 365761: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
