/* 0x0036682F — elevado automáticamente de 57 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0036682F(uint32_t ecx, uint32_t edx)
{
    XB_COV(8739);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_36682F: ;
    /* 36682F: mov eax, dword ptr [ecx + 0x424] */
    eax = U32((ecx + 0x424u), 0);
    /* 366835: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 366836: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 366838: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36683A: je 0x366849 */
    if (CC_E(fl)) goto L_366849;
L_36683C: ;
    /* 36683C: mov esi, eax */
    esi = eax;
    /* 36683E: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 366841: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 366843: jne 0x36683c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_36683C; }
    /* 366845: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 366847: jne 0x366854 */
    if (CC_NE(fl)) goto L_366854;
L_366849: ;
    /* 366849: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 36684C: mov dword ptr [ecx + 0x424], eax */
    U32((ecx + 0x424u), 0) = (uint32_t)(eax);
    /* 366852: jmp 0x36685a */
    goto L_36685A;
L_366854: ;
    /* 366854: mov eax, dword ptr [eax + 0x24] */
    eax = U32((eax + 0x24u), 0);
    /* 366857: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
L_36685A: ;
    /* 36685A: lea eax, [ecx + 0x428] */
    eax = (ecx + 0x428u);
    /* 366860: cmp edx, dword ptr [eax] */
    (void)lf_sub(&fl, edx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 366862: jne 0x366866 */
    if (CC_NE(fl)) goto L_366866;
    /* 366864: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
L_366866: ;
    /* 366866: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 366867: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
