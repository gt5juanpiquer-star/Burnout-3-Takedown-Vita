/* 0x0033C80C — elevado automáticamente de 227 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034B20D(void);
extern void fn_0034BC8C(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033C80C(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8142);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_33C80C: ;
    /* 33C80C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C80D: mov ebp, esp */
    ebp = esp;
    /* 33C80F: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C812: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 33C815: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 33C818: test edx, 0x1000000 */
    (void)lf_logic(&fl, edx & 0x1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C81E: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 33C821: jne 0x33c8eb */
    if (CC_NE(fl)) goto L_33C8EB;
    /* 33C827: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C828: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 33C82B: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 33C82E: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33C831: je 0x33c8ea */
    if (CC_E(fl)) goto L_33C8EA;
    /* 33C837: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C838: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 33C83B: cmp edi, 0x14 */
    (void)lf_sub(&fl, edi, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C83E: jb 0x33c8e9 */
    if (CC_B(fl)) goto L_33C8E9;
    /* 33C844: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C846: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C847: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 33C84A: mov al, byte ptr [esi + 0xc] */
    SET_LO8(eax, U8((esi + 0xCu), 0));
    /* 33C84D: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C850: and eax, 0x3c */
    eax = lf_logic(&fl, eax & 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 33C853: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C856: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 33C859: jb 0x33c8e8 */
    if (CC_B(fl)) goto L_33C8E8;
    /* 33C85F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33C861: ja 0x33c8e8 */
    if (CC_A(fl)) goto L_33C8E8;
    /* 33C867: cmp word ptr [esi + 2], 0 */
    (void)lf_sub(&fl, U16((esi + 0x2u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33C86C: je 0x33c8e8 */
    if (CC_E(fl)) goto L_33C8E8;
    /* 33C86E: cmp word ptr [esi], 0 */
    (void)lf_sub(&fl, U16((esi), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 33C872: je 0x33c8e8 */
    if (CC_E(fl)) goto L_33C8E8;
    /* 33C874: test edx, 0x2000000 */
    (void)lf_logic(&fl, edx & 0x2000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C87A: jne 0x33c8b7 */
    if (CC_NE(fl)) goto L_33C8B7;
    /* 33C87C: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 33C87F: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 33C882: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 33C885: mov ax, di */
    SET_LO16(eax, LO16(edi));
    /* 33C888: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 33C88A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C88B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C88C: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 33C88E: mov byte ptr [ebp - 8], 0 */
    U8((ebp + 0xFFFFFFF8u), 0) = (uint8_t)(0x0u);
    /* 33C892: mov byte ptr [ebp - 7], 6 */
    U8((ebp + 0xFFFFFFF9u), 0) = (uint8_t)(0x6u);
    /* 33C896: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 33C898: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 33C89B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C89C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33C89E: mov word ptr [ebp - 6], cx */
    U16((ebp + 0xFFFFFFFAu), 0) = (uint16_t)(LO16(ecx));
    /* 33C8A2: call 0x34bc8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034BC8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 33C8A7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C8A8: call 0x34bc8c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0034BC8C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 12;
    /* 33C8AD: cmp eax, 0xffff */
    (void)lf_sub(&fl, eax, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 33C8B2: jne 0x33c8e8 */
    if (CC_NE(fl)) goto L_33C8E8;
    /* 33C8B4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
L_33C8B7: ;
    /* 33C8B7: cmp dword ptr [ebx + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebx + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C8BB: je 0x33c8e8 */
    if (CC_E(fl)) goto L_33C8E8;
    /* 33C8BD: mov cx, word ptr [esi + 2] */
    SET_LO16(ecx, U16((esi + 0x2u), 0));
    /* 33C8C1: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C8C3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C8C4: mov word ptr [ebp + 0xc], cx */
    U16((ebp + 0xCu), 0) = (uint16_t)(LO16(ecx));
    /* 33C8C8: mov cx, word ptr [esi] */
    SET_LO16(ecx, U16((esi), 0));
    /* 33C8CB: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33C8CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C8CE: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C8D1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C8D2: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C8D5: mov word ptr [ebp + 0x14], cx */
    U16((ebp + 0x14u), 0) = (uint16_t)(LO16(ecx));
    /* 33C8D9: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C8DC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33C8DF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C8E0: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C8E3: call 0x34b20d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0034B20D)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 28;
L_33C8E8: ;
    /* 33C8E8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_33C8E9: ;
    /* 33C8E9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33C8EA: ;
    /* 33C8EA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_33C8EB: ;
    /* 33C8EB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33C8EC: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
