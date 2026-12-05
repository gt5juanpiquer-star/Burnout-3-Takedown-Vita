/* 0x00364A90 — elevado automáticamente de 302 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003651AB(void);
extern void fn_00365541(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00364A90(uint32_t ecx, uint32_t edx)
{
    XB_COV(8704);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
L_364A90: ;
    /* 364A90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364A91: mov ebp, esp */
    ebp = esp;
    /* 364A93: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364A94: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364A95: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364A96: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364A97: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364A98: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 364A9A: mov esi, edx */
    esi = edx;
    /* 364A9C: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 364A9F: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 364AA5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 364AA7: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 364AA9: mov byte ptr [ebp - 2], al */
    U8((ebp + 0xFFFFFFFEu), 0) = (uint8_t)(LO8(eax));
    /* 364AAC: je 0x364ba8 */
    if (CC_E(fl)) goto L_364BA8;
    /* 364AB2: test byte ptr [edi + 4], 2 */
    (void)lf_logic(&fl, U8((edi + 0x4u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 364AB6: jne 0x364ba8 */
    if (CC_NE(fl)) goto L_364BA8;
    /* 364ABC: cmp byte ptr [edi + 0xd], bl */
    (void)lf_sub(&fl, U8((edi + 0xDu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 364ABF: jne 0x364acc */
    if (CC_NE(fl)) goto L_364ACC;
    /* 364AC1: mov dword ptr [esi], 0x32 */
    U32((esi), 0) = (uint32_t)(0x32u);
    /* 364AC7: jmp 0x364bae */
    goto L_364BAE;
L_364ACC: ;
    /* 364ACC: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 364ACF: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 364AD1: je 0x364aeb */
    if (CC_E(fl)) goto L_364AEB;
    /* 364AD3: lea ecx, [esi + 0xc] */
    ecx = (esi + 0xCu);
    /* 364AD6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364AD7: push dword ptr [0x36bc04] */
    { uint32_t lf_v = U32(0x0036BC04u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364ADD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364ADE: call dword ptr [0x36bbf8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x0036BBF8u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 364AE4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 364AE6: jge 0x364aee */
    if (CC_GE(fl)) goto L_364AEE;
    /* 364AE8: mov dword ptr [esi + 4], ebx */
    U32((esi + 0x4u), 0) = (uint32_t)(ebx);
L_364AEB: ;
    /* 364AEB: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
L_364AEE: ;
    /* 364AEE: lea ecx, [esi + 0x40] */
    ecx = (esi + 0x40u);
    /* 364AF1: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 364AF3: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 364AF5: mov byte ptr [ebp - 1], al */
    U8((ebp + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 364AF8: jne 0x364b05 */
    if (CC_NE(fl)) goto L_364B05;
    /* 364AFA: mov al, byte ptr [edi + 0xd] */
    SET_LO8(eax, U8((edi + 0xDu), 0));
    /* 364AFD: cmp al, byte ptr [esi + 0x41] */
    (void)lf_sub(&fl, LO8(eax), U8((esi + 0x41u), 0), 0xFFu, 0x80u);
    /* 364B00: jae 0x364b05 */
    if (CC_AE(fl)) goto L_364B05;
    /* 364B02: mov byte ptr [esi + 0x41], al */
    U8((esi + 0x41u), 0) = (uint8_t)(LO8(eax));
L_364B05: ;
    /* 364B05: mov eax, dword ptr [edi + 0xe] */
    eax = U32((edi + 0xEu), 0);
    /* 364B08: test byte ptr [eax + 0x28], 2 */
    (void)lf_logic(&fl, U8((eax + 0x28u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 364B0C: je 0x364b11 */
    if (CC_E(fl)) goto L_364B11;
    /* 364B0E: lea ecx, [esi + 0x42] */
    ecx = (esi + 0x42u);
L_364B11: ;
    /* 364B11: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 364B14: cmp dword ptr [edx + 0x10], ebx */
    (void)lf_sub(&fl, U32((edx + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 364B17: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 364B1A: mov dword ptr [esi + 0x1c], esi */
    U32((esi + 0x1Cu), 0) = (uint32_t)(esi);
    /* 364B1D: mov dword ptr [esi + 0x18], 0x364827 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x364827u);
    /* 364B24: je 0x364b49 */
    if (CC_E(fl)) goto L_364B49;
    /* 364B26: mov byte ptr [eax], 0x28 */
    U8((eax), 0) = (uint8_t)(0x28u);
    /* 364B29: mov byte ptr [esi + 0x11], 0x41 */
    U8((esi + 0x11u), 0) = (uint8_t)(0x41u);
    /* 364B2D: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* 364B30: mov dword ptr [esi + 0x28], ecx */
    U32((esi + 0x28u), 0) = (uint32_t)(ecx);
    /* 364B33: movzx ecx, byte ptr [esi + 0x41] */
    ecx = U8((esi + 0x41u), 0);
    /* 364B37: mov dword ptr [esi + 0x20], edx */
    U32((esi + 0x20u), 0) = (uint32_t)(edx);
    /* 364B3A: mov dword ptr [esi + 0x24], ecx */
    U32((esi + 0x24u), 0) = (uint32_t)(ecx);
    /* 364B3D: mov byte ptr [esi + 0x2c], 1 */
    U8((esi + 0x2Cu), 0) = (uint8_t)(0x1u);
    /* 364B41: mov byte ptr [esi + 0x2d], bl */
    U8((esi + 0x2Du), 0) = (uint8_t)(LO8(ebx));
    /* 364B44: mov byte ptr [esi + 0x2e], bl */
    U8((esi + 0x2Eu), 0) = (uint8_t)(LO8(ebx));
    /* 364B47: jmp 0x364b90 */
    goto L_364B90;
L_364B49: ;
    /* 364B49: mov dword ptr [esi + 0x28], ecx */
    U32((esi + 0x28u), 0) = (uint32_t)(ecx);
    /* 364B4C: mov cl, byte ptr [esi + 0x41] */
    SET_LO8(ecx, U8((esi + 0x41u), 0));
    /* 364B4F: movzx edx, cl */
    edx = LO8(ecx);
    /* 364B52: mov dword ptr [esi + 0x24], edx */
    U32((esi + 0x24u), 0) = (uint32_t)(edx);
    /* 364B55: movzx dx, byte ptr [ebp - 1] */
    SET_LO16(edx, U8((ebp + 0xFFFFFFFFu), 0));
    /* 364B5A: or dx, 0x200 */
    SET_LO16(edx, lf_logic(&fl, LO16(edx) | 0x200u, 0xFFFFu, 0x8000u));
    /* 364B5F: mov byte ptr [eax], 0x30 */
    U8((eax), 0) = (uint8_t)(0x30u);
    /* 364B62: mov byte ptr [esi + 0x11], 0x40 */
    U8((esi + 0x11u), 0) = (uint8_t)(0x40u);
    /* 364B66: mov dword ptr [esi + 0x20], ebx */
    U32((esi + 0x20u), 0) = (uint32_t)(ebx);
    /* 364B69: mov byte ptr [esi + 0x2c], 1 */
    U8((esi + 0x2Cu), 0) = (uint8_t)(0x1u);
    /* 364B6D: mov byte ptr [esi + 0x2d], bl */
    U8((esi + 0x2Du), 0) = (uint8_t)(LO8(ebx));
    /* 364B70: mov byte ptr [esi + 0x2e], bl */
    U8((esi + 0x2Eu), 0) = (uint8_t)(LO8(ebx));
    /* 364B73: mov byte ptr [esi + 0x38], 0x21 */
    U8((esi + 0x38u), 0) = (uint8_t)(0x21u);
    /* 364B77: mov byte ptr [esi + 0x39], 9 */
    U8((esi + 0x39u), 0) = (uint8_t)(0x9u);
    /* 364B7B: mov word ptr [esi + 0x3a], dx */
    U16((esi + 0x3Au), 0) = (uint16_t)(LO16(edx));
    /* 364B7F: movzx dx, byte ptr [edi + 5] */
    SET_LO16(edx, U8((edi + 0x5u), 0));
    /* 364B84: movzx cx, cl */
    SET_LO16(ecx, LO8(ecx));
    /* 364B88: mov word ptr [esi + 0x3c], dx */
    U16((esi + 0x3Cu), 0) = (uint16_t)(LO16(edx));
    /* 364B8C: mov word ptr [esi + 0x3e], cx */
    U16((esi + 0x3Eu), 0) = (uint16_t)(LO16(ecx));
L_364B90: ;
    /* 364B90: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 364B93: mov dword ptr [esi + 8], ecx */
    U32((esi + 0x8u), 0) = (uint32_t)(ecx);
    /* 364B96: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 364B98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364B99: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 364B9E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364B9F: call 0x3651ab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003651AB)(P_U32(esp, 0));
    esp += 4;
    /* 364BA4: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 364BA6: jmp 0x364bae */
    goto L_364BAE;
L_364BA8: ;
    /* 364BA8: mov dword ptr [esi], 0x48f */
    U32((esi), 0) = (uint32_t)(0x48Fu);
L_364BAE: ;
    /* 364BAE: mov cl, byte ptr [ebp - 2] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFEu), 0));
    /* 364BB1: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 364BB7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 364BB9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 364BBA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 364BBB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 364BBC: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 364BBD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
