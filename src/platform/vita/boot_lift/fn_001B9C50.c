/* 0x001B9C50 — elevado automáticamente de 193 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001B9C50(uint32_t a_s0)
{
    XB_COV(3895);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B9C50: ;
    /* 1B9C50: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9C53: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9C54: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9C55: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 1B9C59: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9C5B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9C5C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9C5D: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1B9C61: mov byte ptr [esp + 0x13], bl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ebx));
    /* 1B9C65: add ebp, 0x40 */
    ebp = lf_add(&fl, ebp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9C68: jmp 0x1b9c70 */
    goto L_1B9C70;
L_1B9C70: ;
    /* 1B9C70: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1B9C74: mov ecx, dword ptr [eax + 0x38] */
    ecx = U32((eax + 0x38u), 0);
    /* 1B9C77: lea eax, [ecx + ebx] */
    eax = (ecx + ebx);
    /* 1B9C7A: mov ecx, dword ptr [eax + 0x1c0] */
    ecx = U32((eax + 0x1C0u), 0);
    /* 1B9C80: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9C82: je 0x1b9cd5 */
    if (CC_E(fl)) goto L_1B9CD5;
    /* 1B9C84: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1B9C88: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B9C89: lea edi, [eax + 0x200] */
    edi = (eax + 0x200u);
    /* 1B9C8F: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 1B9C93: mov esi, ebp */
    esi = ebp;
    /* 1B9C95: mov eax, edi */
    eax = edi;
L_1B9C97: ;
    /* 1B9C97: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 1B9C99: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 1B9C9B: cmp dl, byte ptr [esi] */
    (void)lf_sub(&fl, LO8(edx), U8((esi), 0), 0xFFu, 0x80u);
    /* 1B9C9D: jne 0x1b9cbb */
    if (CC_NE(fl)) goto L_1B9CBB;
    /* 1B9C9F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B9CA1: je 0x1b9cb7 */
    if (CC_E(fl)) goto L_1B9CB7;
    /* 1B9CA3: mov dl, byte ptr [eax + 1] */
    SET_LO8(edx, U8((eax + 0x1u), 0));
    /* 1B9CA6: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 1B9CA8: cmp dl, byte ptr [esi + 1] */
    (void)lf_sub(&fl, LO8(edx), U8((esi + 0x1u), 0), 0xFFu, 0x80u);
    /* 1B9CAB: jne 0x1b9cbb */
    if (CC_NE(fl)) goto L_1B9CBB;
    /* 1B9CAD: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9CB0: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9CB3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B9CB5: jne 0x1b9c97 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B9C97; }
L_1B9CB7: ;
    /* 1B9CB7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9CB9: jmp 0x1b9cc0 */
    goto L_1B9CC0;
L_1B9CBB: ;
    /* 1B9CBB: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9CBD: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_1B9CC0: ;
    /* 1B9CC0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9CC2: je 0x1b9cd5 */
    if (CC_E(fl)) goto L_1B9CD5;
    /* 1B9CC4: push 0x24 */
    esp -= 4;
    P_U32(esp, 0) = 0x24u;
    /* 1B9CC6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9CC7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B9CC8: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1B9CCD: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9CD0: mov byte ptr [esp + 0x13], 1 */
    P_U8((esp + 0x13u), 0) = (uint8_t)(0x1u);
L_1B9CD5: ;
    /* 1B9CD5: add ebx, 0x64 */
    ebx = lf_add(&fl, ebx, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9CD8: add ebp, 0x24 */
    ebp = lf_add(&fl, ebp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9CDB: cmp ebx, 0x320 */
    (void)lf_sub(&fl, ebx, 0x320u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9CE1: jl 0x1b9c70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B9C70; }
    /* 1B9CE3: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1B9CE7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9CE9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B9CEA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B9CEB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B9CEC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B9CED: je 0x1b9cf8 */
    if (CC_E(fl)) goto L_1B9CF8;
    /* 1B9CEF: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1B9CF3: cmp eax, dword ptr [ecx + 0x3c] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B9CF6: jne 0x1b9d00 */
    if (CC_NE(fl)) goto L_1B9D00;
L_1B9CF8: ;
    /* 1B9CF8: mov cl, byte ptr [esp + 3] */
    SET_LO8(ecx, P_U8((esp + 0x3u), 0));
    /* 1B9CFC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B9CFE: je 0x1b9d0f */
    if (CC_E(fl)) goto L_1B9D0F;
L_1B9D00: ;
    /* 1B9D00: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1B9D04: mov dword ptr [edx + 0x3c], eax */
    U32((edx + 0x3Cu), 0) = (uint32_t)(eax);
    /* 1B9D07: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1B9D09: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9D0C: ret 4 */
    goto Lret;
L_1B9D0F: ;
    /* 1B9D0F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1B9D11: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B9D14: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
