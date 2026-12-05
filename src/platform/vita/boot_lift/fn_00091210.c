/* 0x00091210 — elevado automáticamente de 149 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243E80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00091210(uint32_t eax)
{
    XB_COV(2190);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_91210: ;
    /* 91210: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91211: mov esi, eax */
    esi = eax;
    /* 91213: mov eax, dword ptr [esi + 0xbc] */
    eax = U32((esi + 0xBCu), 0);
    /* 91219: lea edx, [eax + 0x8c] */
    edx = (eax + 0x8Cu);
    /* 9121F: mov eax, edx */
    eax = edx;
    /* 91221: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91222: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_91225: ;
    /* 91225: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 91227: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 91228: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9122A: jne 0x91225 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_91225; }
    /* 9122C: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 9122E: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 91231: jb 0x912a0 */
    if (CC_B(fl)) goto L_912A0;
    /* 91233: push 0x2e */
    esp -= 4;
    P_U32(esp, 0) = 0x2Eu;
    /* 91235: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91236: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 9123B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9123E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 91240: je 0x912a0 */
    if (CC_E(fl)) goto L_912A0;
    /* 91242: mov eax, dword ptr [esi + 0xbc] */
    eax = U32((esi + 0xBCu), 0);
    /* 91248: add eax, 0x8c */
    eax = lf_add(&fl, eax, 0x8Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 9124D: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 9124F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 91250: call 0x243e80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00243E80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 91255: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 91258: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9125A: je 0x912a0 */
    if (CC_E(fl)) goto L_912A0;
    /* 9125C: mov ecx, dword ptr [esi + 0xbc] */
    ecx = U32((esi + 0xBCu), 0);
    /* 91262: lea esi, [ecx + 0x8c] */
    esi = (ecx + 0x8Cu);
    /* 91268: mov eax, esi */
    eax = esi;
    /* 9126A: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
    /* 9126D: lea ecx, [ecx] */
    ecx = (ecx);
L_91270: ;
    /* 91270: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 91272: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 91273: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 91275: jne 0x91270 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_91270; }
    /* 91277: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 91279: cmp byte ptr [ecx + eax + 0x8b], 0x2e */
    (void)lf_sub(&fl, U8((ecx + eax + 0x8Bu), 0), 0x2Eu, 0xFFu, 0x80u);
    /* 91281: je 0x912a0 */
    if (CC_E(fl)) goto L_912A0;
    /* 91283: mov eax, esi */
    eax = esi;
    /* 91285: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
L_91288: ;
    /* 91288: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 9128A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9128B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 9128D: jne 0x91288 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_91288; }
    /* 9128F: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 91291: cmp byte ptr [ecx + eax + 0x8b], 0x40 */
    (void)lf_sub(&fl, U8((ecx + eax + 0x8Bu), 0), 0x40u, 0xFFu, 0x80u);
    /* 91299: je 0x912a0 */
    if (CC_E(fl)) goto L_912A0;
    /* 9129B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9129C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 9129E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9129F: ret  */
    goto Lret;
L_912A0: ;
    /* 912A0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 912A1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 912A3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 912A4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
