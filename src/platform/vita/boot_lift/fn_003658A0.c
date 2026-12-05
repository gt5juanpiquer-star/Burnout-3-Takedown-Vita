/* 0x003658A0 — elevado automáticamente de 196 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365428(void);
extern void fn_00365712(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003658A0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8726);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_3658A0: ;
    /* 3658A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3658A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3658A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3658A3: mov edi, ecx */
    edi = ecx;
    /* 3658A5: mov ecx, 0x41ac40 */
    ecx = 0x41AC40u;
    /* 3658AA: call 0x365712 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00365712)(ecx);
    /* 3658AF: mov esi, eax */
    esi = eax;
    /* 3658B1: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3658B3: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3658B5: je 0x36595e */
    if (CC_E(fl)) goto L_36595E;
    /* 3658BB: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
    /* 3658BF: mov byte ptr [esi], 0xfe */
    U8((esi), 0) = (uint8_t)(0xFEu);
    /* 3658C2: mov byte ptr [esi + 4], al */
    U8((esi + 0x4u), 0) = (uint8_t)(LO8(eax));
    /* 3658C5: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* 3658C8: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 3658CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3658CC: mov ecx, edi */
    ecx = edi;
    /* 3658CE: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 3658D1: call 0x365428 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365428)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3658D6: cmp byte ptr [0x41ac40], bl */
    (void)lf_sub(&fl, U8(0x0041AC40u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 3658DC: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, P_U8((esp + 0x14u), 0));
    /* 3658E0: je 0x365919 */
    if (CC_E(fl)) goto L_365919;
    /* 3658E2: lea edi, [esi + 0x18] */
    edi = (esi + 0x18u);
    /* 3658E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3658E6: mov byte ptr [esi + 5], al */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(eax));
    /* 3658E9: call dword ptr [0x36bb7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB7Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3658EF: add dword ptr [edi], 0xf4240 */
    U32((edi), 0) = (uint32_t)(lf_add(&fl, U32((edi), 0), 0xF4240u, 0xFFFFFFFFu, 0x80000000u));
    /* 3658F5: mov dword ptr [esi + 0x10], ebx */
    U32((esi + 0x10u), 0) = (uint32_t)(ebx);
    /* 3658F8: adc dword ptr [edi + 4], ebx */
    U32((edi + 0x4u), 0) = (uint32_t)(lf_adc(&fl, U32((edi + 0x4u), 0), ebx, 0xFFFFFFFFu, 0x80000000u));
    /* 3658FB: mov eax, dword ptr [0x41acbc] */
    eax = U32(0x0041ACBCu, 0);
    /* 365900: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 365902: jne 0x36590f */
    if (CC_NE(fl)) goto L_36590F;
    /* 365904: mov dword ptr [0x41acbc], esi */
    U32(0x0041ACBCu, 0) = (uint32_t)(esi);
    /* 36590A: jmp 0x36595e */
    goto L_36595E;
L_36590C: ;
    /* 36590C: mov eax, dword ptr [eax + 0x10] */
    eax = U32((eax + 0x10u), 0);
L_36590F: ;
    /* 36590F: cmp dword ptr [eax + 0x10], ebx */
    (void)lf_sub(&fl, U32((eax + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 365912: jne 0x36590c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_36590C; }
    /* 365914: mov dword ptr [eax + 0x10], esi */
    U32((eax + 0x10u), 0) = (uint32_t)(esi);
    /* 365917: jmp 0x36595e */
    goto L_36595E;
L_365919: ;
    /* 365919: mov byte ptr [esi], 0xfd */
    U8((esi), 0) = (uint8_t)(0xFDu);
    /* 36591C: push 0x41ac74 */
    esp -= 4;
    P_U32(esp, 0) = 0x41AC74u;
    /* 365921: mov byte ptr [0x41ac42], al */
    U8(0x0041AC42u, 0) = (uint8_t)(LO8(eax));
    /* 365926: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 365929: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36592A: mov eax, 0xfff0bdc0 */
    eax = 0xFFF0BDC0u;
    /* 36592F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365930: mov byte ptr [0x41ac40], 1 */
    U8(0x0041AC40u, 0) = (uint8_t)(0x1u);
    /* 365937: mov byte ptr [0x41ac41], bl */
    U8(0x0041AC41u, 0) = (uint8_t)(LO8(ebx));
    /* 36593D: mov dword ptr [0x41acc0], esi */
    U32(0x0041ACC0u, 0) = (uint32_t)(esi);
    /* 365943: mov byte ptr [0x41ac43], 0x80 */
    U8(0x0041AC43u, 0) = (uint8_t)(0x80u);
    /* 36594A: mov byte ptr [esi + 5], bl */
    U8((esi + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* 36594D: push 0x41ac90 */
    esp -= 4;
    P_U32(esp, 0) = 0x41AC90u;
    /* 365952: mov byte ptr [0x41acb8], bl */
    U8(0x0041ACB8u, 0) = (uint8_t)(LO8(ebx));
    /* 365958: call dword ptr [0x36bc80] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32(0x0036BC80u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_36595E: ;
    /* 36595E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 36595F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 365960: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 365961: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
