/* 0x00074880 — elevado automáticamente de 205 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3290(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00074880(uint32_t edx)
{
    XB_COV(1924);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_74880: ;
    /* 74880: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 74882: lea eax, [edx + 0x5ad] */
    eax = (edx + 0x5ADu);
    /* 74888: jge 0x7488f */
    if (CC_GE(fl)) goto L_7488F;
    /* 7488A: mov eax, 0x47b */
    eax = 0x47Bu;
L_7488F: ;
    /* 7488F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 74895: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 74898: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 74899: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7489A: mov edi, dword ptr [ecx + eax*4] */
    edi = U32((ecx + eax * 4), 0);
    /* 7489D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7489F: cmp word ptr [edi], ax */
    (void)lf_sub(&fl, U16((edi), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 748A2: je 0x748ac */
    if (CC_E(fl)) goto L_748AC;
L_748A4: ;
    /* 748A4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 748A5: cmp word ptr [edi + eax*2], 0 */
    (void)lf_sub(&fl, U16((edi + eax * 2), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 748AA: jne 0x748a4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_748A4; }
L_748AC: ;
    /* 748AC: mov ecx, dword ptr [0x559638] */
    ecx = U32(0x00559638u, 0);
    /* 748B2: lea eax, [ecx + eax*2 + 0xc] */
    eax = (ecx + eax * 2 + 0xCu);
    /* 748B6: mov ebx, ecx */
    ebx = ecx;
    /* 748B8: lea ecx, [edx + 1] */
    ecx = (edx + 0x1u);
    /* 748BB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 748BD: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 748C2: mov eax, ebx */
    eax = ebx;
    /* 748C4: jge 0x748d5 */
    if (CC_GE(fl)) goto L_748D5;
    /* 748C6: mov dx, word ptr [0x3f7edc] */
    SET_LO16(edx, U16(0x003F7EDCu, 0));
    /* 748CD: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 748CF: mov word ptr [ebx], dx */
    U16((ebx), 0) = (uint16_t)(LO16(edx));
    /* 748D2: lea eax, [ebx + 2] */
    eax = (ebx + 0x2u);
L_748D5: ;
    /* 748D5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 748D6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 748D8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 748DA: mov esi, 0x3ac61c */
    esi = 0x3AC61Cu;
    /* 748DF: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 748E4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 748E7: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 748EB: je 0x748f9 */
    if (CC_E(fl)) goto L_748F9;
    /* 748ED: lea ecx, [ecx] */
    ecx = (ecx);
L_748F0: ;
    /* 748F0: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 748F3: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 748F7: jne 0x748f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_748F0; }
L_748F9: ;
    /* 748F9: mov word ptr [eax], 0x2e */
    U16((eax), 0) = (uint16_t)(0x2Eu);
    /* 748FE: mov edi, edi */
    edi = edi;
L_74900: ;
    /* 74900: mov cx, word ptr [esi + 2] */
    SET_LO16(ecx, U16((esi + 0x2u), 0));
    /* 74904: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 74907: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7490A: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 7490D: cmp word ptr [esi], 0 */
    (void)lf_sub(&fl, U16((esi), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 74911: jne 0x74900 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_74900; }
    /* 74913: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 74917: mov ecx, edi */
    ecx = edi;
    /* 74919: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7491A: je 0x74929 */
    if (CC_E(fl)) goto L_74929;
    /* 7491C: lea esp, [esp] */
    esp = (esp);
L_74920: ;
    /* 74920: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 74923: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 74927: jne 0x74920 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_74920; }
L_74929: ;
    /* 74929: mov dx, word ptr [edi] */
    SET_LO16(edx, U16((edi), 0));
    /* 7492C: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 7492F: cmp word ptr [edi], 0 */
    (void)lf_sub(&fl, U16((edi), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 74933: je 0x74948 */
    if (CC_E(fl)) goto L_74948;
L_74935: ;
    /* 74935: mov dx, word ptr [ecx + 2] */
    SET_LO16(edx, U16((ecx + 0x2u), 0));
    /* 74939: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7493C: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7493F: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
    /* 74942: cmp word ptr [ecx], 0 */
    (void)lf_sub(&fl, U16((ecx), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 74946: jne 0x74935 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_74935; }
L_74948: ;
    /* 74948: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 74949: mov eax, ebx */
    eax = ebx;
    /* 7494B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7494C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
