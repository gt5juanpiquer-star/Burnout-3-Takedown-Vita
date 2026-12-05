/* 0x002450B8 — elevado automáticamente de 156 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __fpclass [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00247962(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002450B8(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6396);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
L_2450B8: ;
    /* 2450B8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2450B9: mov ebp, esp */
    ebp = esp;
    /* 2450BB: mov eax, dword ptr [ebp + 0xe] */
    eax = U32((ebp + 0xEu), 0);
    /* 2450BE: mov ecx, 0x7ff0 */
    ecx = 0x7FF0u;
    /* 2450C3: mov edx, eax */
    edx = eax;
    /* 2450C5: and edx, ecx */
    edx = lf_logic(&fl, edx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2450C7: cmp dx, cx */
    (void)lf_sub(&fl, LO16(edx), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 2450CA: jne 0x2450f9 */
    if (CC_NE(fl)) goto L_2450F9;
    /* 2450CC: fld qword ptr [ebp + 8] */
    fp[0] = lf_ldd((ebp + 0x8u));
    /* 2450CF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2450D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2450D1: fstp qword ptr [esp] */
    lf_std((esp), fp[0]);
    /* 2450D4: call 0x247962 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00247962)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2450D9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2450DA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2450DB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2450DC: je 0x2450f2 */
    if (CC_E(fl)) goto L_2450F2;
    /* 2450DE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2450DF: je 0x2450ee */
    if (CC_E(fl)) goto L_2450EE;
    /* 2450E1: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2450E2: je 0x2450e9 */
    if (CC_E(fl)) goto L_2450E9;
    /* 2450E4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2450E6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2450E7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2450E8: ret  */
    goto Lret;
L_2450E9: ;
    /* 2450E9: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
L_2450EB: ;
    /* 2450EB: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2450EC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2450ED: ret  */
    goto Lret;
L_2450EE: ;
    /* 2450EE: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 2450F0: jmp 0x2450eb */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2450EB; }
L_2450F2: ;
    /* 2450F2: mov eax, 0x200 */
    eax = 0x200u;
    /* 2450F7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2450F8: ret  */
    goto Lret;
L_2450F9: ;
    /* 2450F9: and eax, 0x8000 */
    eax = lf_logic(&fl, eax & 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2450FE: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 245101: mov ecx, eax */
    ecx = eax;
    /* 245103: jne 0x245124 */
    if (CC_NE(fl)) goto L_245124;
    /* 245105: test dword ptr [ebp + 0xc], 0xfffff */
    (void)lf_logic(&fl, U32((ebp + 0xCu), 0) & 0xFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24510C: jne 0x245114 */
    if (CC_NE(fl)) goto L_245114;
    /* 24510E: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 245112: je 0x245124 */
    if (CC_E(fl)) goto L_245124;
L_245114: ;
    /* 245114: mov eax, ecx */
    eax = ecx;
    /* 245116: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245118: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24511A: and eax, 0xffffff90 */
    eax = lf_logic(&fl, eax & 0xFFFFFF90u, 0xFFFFFFFFu, 0x80000000u);
    /* 24511D: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 245122: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 245123: ret  */
    goto Lret;
L_245124: ;
    /* 245124: fld qword ptr [0x36c480] */
    fp[0] = lf_ldd(0x0036C480u);
    /* 24512A: fld qword ptr [ebp + 8] */
    fp[1] = lf_ldd((ebp + 0x8u));
    /* 24512D: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 24512F: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 245131: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 245134: mov eax, ecx */
    eax = ecx;
    /* 245136: jp 0x245144 */
    if (CC_P(fl)) goto L_245144;
    /* 245138: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24513A: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24513C: and eax, 0xffffffe0 */
    eax = lf_logic(&fl, eax & 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24513F: add eax, 0x40 */
    eax = lf_add(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 245142: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 245143: ret  */
    goto Lret;
L_245144: ;
    /* 245144: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245146: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 245148: and eax, 0xffffff08 */
    eax = lf_logic(&fl, eax & 0xFFFFFF08u, 0xFFFFFFFFu, 0x80000000u);
    /* 24514D: add eax, 0x100 */
    eax = lf_add(&fl, eax, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 245152: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 245153: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
