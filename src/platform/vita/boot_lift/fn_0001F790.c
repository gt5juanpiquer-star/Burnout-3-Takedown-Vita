/* 0x0001F790 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebx; /*HIDOUT*/

uint32_t fn_0001F790(uint32_t eax)
{
    XB_COV(1254);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = xb_ho_ebx; /*HIDOUT*/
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
L_1F790: ;
    /* 1F790: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F791: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F792: mov edi, eax */
    edi = eax;
    /* 1F794: lea eax, [edi + 0x14] */
    eax = (edi + 0x14u);
    /* 1F797: mov esi, 0x24 */
    esi = 0x24u;
    /* 1F79C: lea esp, [esp] */
    esp = (esp);
L_1F7A0: ;
    /* 1F7A0: mov edx, 4 */
    edx = 0x4u;
L_1F7A5: ;
    /* 1F7A5: mov ecx, 5 */
    ecx = 0x5u;
    /* 1F7AA: lea ebx, [ebx] */
    ebx = (ebx);
L_1F7B0: ;
    /* 1F7B0: mov byte ptr [eax], 0xff */
    U8((eax), 0) = (uint8_t)(0xFFu);
    /* 1F7B3: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7B6: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F7B7: jne 0x1f7b0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F7B0; }
    /* 1F7B9: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F7BA: jne 0x1f7a5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F7A5; }
    /* 1F7BC: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F7BD: jne 0x1f7a0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F7A0; }
    /* 1F7BF: lea esi, [edi + 0x4ed4] */
    esi = (edi + 0x4ED4u);
    /* 1F7C5: mov edi, 0x64 */
    edi = 0x64u;
    /* 1F7CA: lea ebx, [ebx] */
    ebx = (ebx);
L_1F7D0: ;
    /* 1F7D0: lea ecx, [esi + 0x8c] */
    ecx = (esi + 0x8Cu);
    /* 1F7D6: mov eax, esi */
    eax = esi;
    /* 1F7D8: mov edx, 5 */
    edx = 0x5u;
    /* 1F7DD: lea ecx, [ecx] */
    ecx = (ecx);
L_1F7E0: ;
    /* 1F7E0: mov byte ptr [eax], 0xff */
    U8((eax), 0) = (uint8_t)(0xFFu);
    /* 1F7E3: mov byte ptr [ecx], 0xff */
    U8((ecx), 0) = (uint8_t)(0xFFu);
    /* 1F7E6: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7E9: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7EC: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F7ED: jne 0x1f7e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F7E0; }
    /* 1F7EF: add esi, 0x17c */
    esi = lf_add(&fl, esi, 0x17Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F7F5: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F7F6: jne 0x1f7d0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F7D0; }
    /* 1F7F8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F7F9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F7FA: ret  */
    goto Lret;
Lret:
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
