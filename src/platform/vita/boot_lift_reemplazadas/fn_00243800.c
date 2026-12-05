/* 0x00243800 — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_00243800(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 16;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
L_243800: ;
    /* 243800: mov ecx, dword ptr [esp + 4] */
    ecx = U32((esp + 0x4u), 0);
    /* 243804: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 243805: mov ebp, dword ptr [esp + 0xc] */
    ebp = U32((esp + 0xCu), 0);
    /* 243809: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 24380A: mov edi, eax */
    edi = eax;
    /* 24380C: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24380E: jbe 0x24386a */
    if (CC_BE(fl)) goto L_24386A;
    /* 243810: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 243811: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
L_243812: ;
    /* 243812: lea esi, [ecx + ebp] */
    esi = (ecx + ebp);
    /* 243815: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 243817: mov ebx, ecx */
    ebx = ecx;
    /* 243819: ja 0x243839 */
    if (CC_A(fl)) goto L_243839;
    /* 24381B: jmp 0x243820 */
    goto L_243820;
L_243820: ;
    /* 243820: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 243821: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 243822: call dword ptr [esp + 0x24] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((esp + 0x24u), 0))(U32(esp, 0), U32(esp, 4));
    /* 243826: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 243829: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24382B: jle 0x24382f */
    if (CC_LE(fl)) goto L_24382F;
    /* 24382D: mov ebx, esi */
    ebx = esi;
L_24382F: ;
    /* 24382F: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 243831: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 243833: jbe 0x243820 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_243820; }
    /* 243835: mov ecx, dword ptr [esp + 0x14] */
    ecx = U32((esp + 0x14u), 0);
L_243839: ;
    /* 243839: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24383B: mov eax, edi */
    eax = edi;
    /* 24383D: je 0x243862 */
    if (CC_E(fl)) goto L_243862;
    /* 24383F: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 243841: je 0x243862 */
    if (CC_E(fl)) goto L_243862;
    /* 243843: mov ecx, ebx */
    ecx = ebx;
    /* 243845: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 243847: mov esi, ebp */
    esi = ebp;
    /* 243849: lea esp, [esp] */
    esp = (esp);
L_243850: ;
    /* 243850: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 243852: mov dl, byte ptr [ecx + eax] */
    SET_LO8(edx, U8((ecx + eax), 0));
    /* 243855: mov byte ptr [ecx + eax], bl */
    U8((ecx + eax), 0) = (uint8_t)(LO8(ebx));
    /* 243858: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 24385A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24385B: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24385C: jne 0x243850 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_243850; }
    /* 24385E: mov ecx, dword ptr [esp + 0x14] */
    ecx = U32((esp + 0x14u), 0);
L_243862: ;
    /* 243862: sub edi, ebp */
    edi = lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 243864: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 243866: ja 0x243812 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_243812; }
    /* 243868: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 243869: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
L_24386A: ;
    /* 24386A: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24386B: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24386C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
