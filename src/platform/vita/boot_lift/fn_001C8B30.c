/* 0x001C8B30 — elevado automáticamente de 160 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011B10(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001C8B30(uint32_t ecx)
{
    XB_COV(4106);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_1C8B30: ;
    /* 1C8B30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8B31: mov ebp, esp */
    ebp = esp;
    /* 1C8B33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8B36: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8B39: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8B3A: mov esi, ecx */
    esi = ecx;
    /* 1C8B3C: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 1C8B3F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8B40: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8B42: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8B44: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1C8B46: jle 0x1c8b7d */
    if (CC_LE(fl)) goto L_1C8B7D;
L_1C8B48: ;
    /* 1C8B48: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C8B4A: je 0x1c8b66 */
    if (CC_E(fl)) goto L_1C8B66;
    /* 1C8B4C: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 1C8B4F: mov ecx, dword ptr [eax + edi*8] */
    ecx = U32((eax + edi * 8), 0);
    /* 1C8B52: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1C8B54: lea eax, [eax + edi*8] */
    eax = (eax + edi * 8);
    /* 1C8B57: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1C8B5A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8B5B: call dword ptr [edx + 8] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0x8u), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1C8B5E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C8B60: je 0x1c8b66 */
    if (CC_E(fl)) goto L_1C8B66;
    /* 1C8B62: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1C8B64: jmp 0x1c8b68 */
    goto L_1C8B68;
L_1C8B66: ;
    /* 1C8B66: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_1C8B68: ;
    /* 1C8B68: mov ecx, dword ptr [esi + 0x48] */
    ecx = U32((esi + 0x48u), 0);
    /* 1C8B6B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C8B6C: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8B6E: jl 0x1c8b48 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1C8B48; }
    /* 1C8B70: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1C8B72: jne 0x1c8b7d */
    if (CC_NE(fl)) goto L_1C8B7D;
    /* 1C8B74: mov byte ptr [esi + 0x4c], al */
    U8((esi + 0x4Cu), 0) = (uint8_t)(LO8(eax));
    /* 1C8B77: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C8B78: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C8B79: mov esp, ebp */
    esp = ebp;
    /* 1C8B7B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C8B7C: ret  */
    goto Lret;
L_1C8B7D: ;
    /* 1C8B7D: movaps xmm0, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm0, 0x003F84E0u);
    /* 1C8B84: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 1C8B89: movaps xmm0, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm0, 0x003F84F0u);
    /* 1C8B90: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1C8B95: movaps xmm0, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm0, 0x003F8500u);
    /* 1C8B9C: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 1C8BA1: movaps xmm0, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm0, 0x004A2330u);
    /* 1C8BA8: lea edi, [esi + 0x20] */
    edi = (esi + 0x20u);
    /* 1C8BAB: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1C8BAF: mov ecx, edi */
    ecx = edi;
    /* 1C8BB1: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1C8BB6: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 1C8BBB: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1C8BC0: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* 1C8BC4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C8BC5: mov byte ptr [esi + 0x4c], 1 */
    U8((esi + 0x4Cu), 0) = (uint8_t)(0x1u);
    /* 1C8BC9: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1C8BCB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C8BCC: mov esp, ebp */
    esp = ebp;
    /* 1C8BCE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C8BCF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
