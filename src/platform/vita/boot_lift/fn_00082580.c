/* 0x00082580 — elevado automáticamente de 180 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00081EA0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00082580(uint32_t a_s0)
{
    XB_COV(2062);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_82580: ;
    /* 82580: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82581: mov ebp, esp */
    ebp = esp;
    /* 82583: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 82586: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82587: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 8258A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8258B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8258C: lea ebx, [eax + 4] */
    ebx = (eax + 0x4u);
    /* 8258F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82590: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 82592: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 82596: lea esi, [eax + 0x2c0] */
    esi = (eax + 0x2C0u);
    /* 8259C: lea esp, [esp] */
    esp = (esp);
L_825A0: ;
    /* 825A0: mov ecx, dword ptr [eax + 0x720] */
    ecx = U32((eax + 0x720u), 0);
    /* 825A6: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 825A8: js 0x82615 */
    if (CC_S(fl)) goto L_82615;
    /* 825AA: cmp ecx, 0x1e */
    (void)lf_sub(&fl, ecx, 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 825AD: jge 0x82615 */
    if (CC_GE(fl)) goto L_82615;
    /* 825AF: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 825B5: mov eax, dword ptr [ecx*4 + 0x3eb318] */
    eax = U32((ecx * 4 + 0x3EB318u), 0);
    /* 825BC: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 825BF: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* 825C2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 825C4: je 0x825f7 */
    if (CC_E(fl)) goto L_825F7;
    /* 825C6: mov dx, word ptr [eax] */
    SET_LO16(edx, U16((eax), 0));
    /* 825C9: mov word ptr [esi], dx */
    U16((esi), 0) = (uint16_t)(LO16(edx));
    /* 825CC: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 825D0: je 0x82602 */
    if (CC_E(fl)) goto L_82602;
    /* 825D2: mov edx, esi */
    edx = esi;
    /* 825D4: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 825D6: jmp 0x825e0 */
    goto L_825E0;
L_825E0: ;
    /* 825E0: mov bx, word ptr [eax + 2] */
    SET_LO16(ebx, U16((eax + 0x2u), 0));
    /* 825E4: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 825E7: mov word ptr [edx + eax], bx */
    U16((edx + eax), 0) = (uint16_t)(LO16(ebx));
    /* 825EB: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 825EF: jne 0x825e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_825E0; }
    /* 825F1: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 825F5: jmp 0x82602 */
    goto L_82602;
L_825F7: ;
    /* 825F7: mov word ptr [esi], 0x3f */
    U16((esi), 0) = (uint16_t)(0x3Fu);
    /* 825FC: mov word ptr [esi + 2], 0 */
    U16((esi + 0x2u), 0) = (uint16_t)(0x0u);
L_82602: ;
    /* 82602: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 82603: mov edx, 1 */
    edx = 0x1u;
    /* 82608: call 0x81ea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00081EA0)(ecx, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 8260D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 82610: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 82613: jmp 0x8261f */
    goto L_8261F;
L_82615: ;
    /* 82615: mov word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(0x0u);
    /* 8261A: mov word ptr [ebx], 0 */
    U16((ebx), 0) = (uint16_t)(0x0u);
L_8261F: ;
    /* 8261F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 82620: add ebx, 0x3c */
    ebx = lf_add(&fl, ebx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 82623: add esi, 0x58 */
    esi = lf_add(&fl, esi, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 82626: cmp edi, 5 */
    (void)lf_sub(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 82629: mov dword ptr [esp + 0xc], ebx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ebx);
    /* 8262D: jl 0x825a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_825A0; }
    /* 82633: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 82634: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 82635: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 82636: mov esp, ebp */
    esp = ebp;
    /* 82638: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 82639: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
