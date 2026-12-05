/* 0x00223210 — elevado automáticamente de 65 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_ebx; /*HIDOUT*/

uint32_t fn_00223210(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5979);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_223210: ;
    /* 223210: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 223214: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223215: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 223219: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22321A: lea ebx, [ebx] */
    ebx = (ebx);
L_223220: ;
    /* 223220: movsx eax, byte ptr [esi] */
    eax = SX8(U8((esi), 0));
    /* 223223: mov cl, byte ptr [eax + 0x370e18] */
    SET_LO8(ecx, U8((eax + 0x370E18u), 0));
    /* 223229: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22322A: cmp cl, 1 */
    (void)lf_sub(&fl, LO8(ecx), 0x1u, 0xFFu, 0x80u);
    /* 22322D: je 0x223220 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_223220; }
    /* 22322F: nop  */
L_223230: ;
    /* 223230: movsx eax, byte ptr [edx] */
    eax = SX8(U8((edx), 0));
    /* 223233: mov al, byte ptr [eax + 0x370e18] */
    SET_LO8(eax, U8((eax + 0x370E18u), 0));
    /* 223239: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22323A: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 22323C: je 0x223230 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_223230; }
    /* 22323E: movzx edi, al */
    edi = LO8(eax);
    /* 223241: movzx eax, cl */
    eax = LO8(ecx);
    /* 223244: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 223246: jne 0x22324e */
    if (CC_NE(fl)) goto L_22324E;
    /* 223248: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 22324A: jne 0x223220 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_223220; }
    /* 22324C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_22324E: ;
    /* 22324E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22324F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 223250: ret  */
    goto Lret;
Lret:
    xb_ho_ebx = ebx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
