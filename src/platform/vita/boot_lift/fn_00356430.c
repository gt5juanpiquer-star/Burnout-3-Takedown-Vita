/* 0x00356430 — elevado automáticamente de 352 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00356590(void);
extern void fn_003565BB(void);
extern void fn_003565FE(void);
extern void fn_0035667F(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00356430(uint32_t eax)
{
    XB_COV(8590);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_356430: ;
    /* 356430: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356431: mov ebp, esp */
    ebp = esp;
    /* 356433: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 356436: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356437: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356438: mov edi, eax */
    edi = eax;
    /* 35643A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35643B: push 0x356f90 */
    esp -= 4;
    P_U32(esp, 0) = 0x356F90u;
    /* 356440: lea eax, [edi + 0x84] */
    eax = (edi + 0x84u);
    /* 356446: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356447: call dword ptr [0x36bc90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BC90u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 35644D: lea eax, [edi + 0x1ac] */
    eax = (edi + 0x1ACu);
    /* 356453: mov dword ptr [edi + 0x1b0], eax */
    U32((edi + 0x1B0u), 0) = (uint32_t)(eax);
    /* 356459: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 35645B: lea eax, [edi + 0x19c] */
    eax = (edi + 0x19Cu);
    /* 356461: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 356463: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 356464: mov dword ptr [edi + 0x1a0], eax */
    U32((edi + 0x1A0u), 0) = (uint32_t)(eax);
    /* 35646A: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 35646C: mov eax, edi */
    eax = edi;
    /* 35646E: mov byte ptr [edi + 0x1a4], 0 */
    U8((edi + 0x1A4u), 0) = (uint8_t)(0x0u);
    /* 356475: mov byte ptr [edi + 0x1a6], 4 */
    U8((edi + 0x1A6u), 0) = (uint8_t)(0x4u);
    /* 35647C: mov dword ptr [edi + 0x1a8], ebx */
    U32((edi + 0x1A8u), 0) = (uint32_t)(ebx);
    /* 356482: mov byte ptr [edi + 0x194], 0 */
    U8((edi + 0x194u), 0) = (uint8_t)(0x0u);
    /* 356489: mov byte ptr [edi + 0x196], 4 */
    U8((edi + 0x196u), 0) = (uint8_t)(0x4u);
    /* 356490: mov dword ptr [edi + 0x198], ebx */
    U32((edi + 0x198u), 0) = (uint32_t)(ebx);
    /* 356496: call 0x356590 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00356590)(eax);
    /* 35649B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35649D: jne 0x3564a6 */
    if (CC_NE(fl)) goto L_3564A6;
L_35649F: ;
    /* 35649F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3564A1: jmp 0x35658c */
    goto L_35658C;
L_3564A6: ;
    /* 3564A6: mov eax, edi */
    eax = edi;
    /* 3564A8: call 0x3565bb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003565BB)(eax);
    /* 3564AD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3564AF: je 0x35649f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_35649F; }
    /* 3564B1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3564B2: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 3564B5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3564B6: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3564B8: call dword ptr [0x36bccc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCCCu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3564BE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3564BF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3564C1: push dword ptr [ebp - 0x10] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3564C4: lea esi, [edi + 0x14] */
    esi = (edi + 0x14u);
    /* 3564C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3564C8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3564C9: push 0x356e70 */
    esp -= 4;
    P_U32(esp, 0) = 0x356E70u;
    /* 3564CE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3564CF: call dword ptr [0x36bcd8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn7, U32(0x0036BCD8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 3564D5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3564D6: call dword ptr [0x36bcd4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BCD4u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3564DC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 3564DE: jne 0x3564e7 */
    if (CC_NE(fl)) goto L_3564E7;
L_3564E0: ;
    /* 3564E0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3564E2: jmp 0x35658b */
    goto L_35658B;
L_3564E7: ;
    /* 3564E7: and dword ptr [edi + 0x168], 0 */
    U32((edi + 0x168u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x168u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3564EE: lea eax, [edi + 0x164] */
    eax = (edi + 0x164u);
    /* 3564F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3564F5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3564F6: mov dword ptr [eax], 0x357840 */
    U32((eax), 0) = (uint32_t)(0x357840u);
    /* 3564FC: call dword ptr [0x36bc74] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BC74u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 356502: mov eax, edi */
    eax = edi;
    /* 356504: call 0x3565fe */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003565FE)(eax);
    /* 356509: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35650B: je 0x3564e0 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_3564E0; }
    /* 35650D: lea eax, [edi + 0x2dc] */
    eax = (edi + 0x2DCu);
    /* 356513: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 356516: mov dword ptr [ebp - 0xc], 2 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x2u);
    /* 35651D: mov edx, 0x100 */
    edx = 0x100u;
L_356522: ;
    /* 356522: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_356524: ;
    /* 356524: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 356527: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356529: mov esi, 0xffffff00 */
    esi = 0xFFFFFF00u;
    /* 35652E: mov byte ptr [esi + ecx], al */
    U8((esi + ecx), 0) = (uint8_t)(LO8(eax));
    /* 356531: mov esi, 0x100 */
    esi = 0x100u;
    /* 356536: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 356538: mov byte ptr [esi + ecx], al */
    U8((esi + ecx), 0) = (uint8_t)(LO8(eax));
    /* 35653B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35653C: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35653E: jb 0x356524 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_356524; }
    /* 356540: add dword ptr [ebp - 4], 0x300 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x300u, 0xFFFFFFFFu, 0x80000000u));
    /* 356547: dec dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 35654A: jne 0x356522 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_356522; }
    /* 35654C: mov esi, dword ptr [0x36bd04] */
    esi = U32(0x0036BD04u, 0);
    /* 356552: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 356554: mov dx, 0x80c0 */
    SET_LO16(edx, 0x80C0u);
    /* 356558: mov al, bl */
    SET_LO8(eax, LO8(ebx));
    /* 35655A: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 35655C: out dx, al */
    /* 35655D: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 356560: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356561: push 0x4c */
    esp -= 4;
    P_U32(esp, 0) = 0x4Cu;
    /* 356563: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 356565: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356566: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, esi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 356568: or byte ptr [ebp - 5], 0x1f */
    U8((ebp + 0xFFFFFFFBu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0xFFFFFFFBu), 0) | 0x1Fu, 0xFFu, 0x80u));
    /* 35656C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35656D: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 35656F: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 356572: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356573: push 0x4c */
    esp -= 4;
    P_U32(esp, 0) = 0x4Cu;
    /* 356575: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 356577: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 356578: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, esi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 35657A: mov dword ptr [edi + 0xa0], ebx */
    U32((edi + 0xA0u), 0) = (uint32_t)(ebx);
    /* 356580: call 0x35667f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0035667F)(edi);
    /* 356585: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356587: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 356589: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
L_35658B: ;
    /* 35658B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_35658C: ;
    /* 35658C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 35658D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 35658E: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 35658F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
