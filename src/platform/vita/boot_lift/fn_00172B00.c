/* 0x00172B00 — elevado automáticamente de 166 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243870(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00172B00(uint32_t a_s0)
{
    XB_COV(3498);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_172B00: ;
    /* 172B00: sub esp, 0x48 */
    esp = lf_sub(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 172B03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172B04: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172B05: mov edi, dword ptr [0x73a54c] */
    edi = U32(0x0073A54Cu, 0);
    /* 172B0B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 172B0D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 172B0F: jle 0x172b59 */
    if (CC_LE(fl)) goto L_172B59;
    /* 172B11: mov esi, dword ptr [0x73a520] */
    esi = U32(0x0073A520u, 0);
    /* 172B17: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172B18: mov ebx, dword ptr [0x73a530] */
    ebx = U32(0x0073A530u, 0);
    /* 172B1E: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 172B22: add esi, 0x97 */
    esi = lf_add(&fl, esi, 0x97u, 0xFFFFFFFFu, 0x80000000u);
L_172B28: ;
    /* 172B28: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 172B2A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 172B2C: jge 0x172b31 */
    if (CC_GE(fl)) goto L_172B31;
    /* 172B2E: movzx edx, byte ptr [esi] */
    edx = U8((esi), 0);
L_172B31: ;
    /* 172B31: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
    /* 172B34: mov edx, dword ptr [eax*4 + 0x73a558] */
    edx = U32((eax * 4 + 0x73A558u), 0);
    /* 172B3B: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 172B3D: cmp dword ptr [edx + 0x1920], 1 */
    (void)lf_sub(&fl, U32((edx + 0x1920u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 172B44: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 172B47: mov byte ptr [ecx + 8], dl */
    U8((ecx + 0x8u), 0) = (uint8_t)(LO8(edx));
    /* 172B4A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 172B4B: add esi, 0x98 */
    esi = lf_add(&fl, esi, 0x98u, 0xFFFFFFFFu, 0x80000000u);
    /* 172B51: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 172B54: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 172B56: jl 0x172b28 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_172B28; }
    /* 172B58: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_172B59: ;
    /* 172B59: push 0x172ac0 */
    esp -= 4;
    P_U32(esp, 0) = 0x172AC0u;
    /* 172B5E: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 172B60: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 172B64: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172B65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 172B66: call 0x243870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00243870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 172B6B: mov edx, dword ptr [0x73a54c] */
    edx = U32(0x0073A54Cu, 0);
    /* 172B71: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 172B74: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 172B76: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 172B78: jle 0x172b9c */
    if (CC_LE(fl)) goto L_172B9C;
    /* 172B7A: mov ecx, dword ptr [esp + 0x54] */
    ecx = P_U32((esp + 0x54u), 0);
    /* 172B7E: mov ecx, dword ptr [ecx + 0x7a0] */
    ecx = U32((ecx + 0x7A0u), 0);
    /* 172B84: movsx esi, byte ptr [ecx + 0x19bc] */
    esi = SX8(U8((ecx + 0x19BCu), 0));
    /* 172B8B: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 172B8F: nop  */
L_172B90: ;
    /* 172B90: cmp dword ptr [ecx], esi */
    (void)lf_sub(&fl, U32((ecx), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 172B92: je 0x172b9e */
    if (CC_E(fl)) goto L_172B9E;
    /* 172B94: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 172B95: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 172B98: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 172B9A: jl 0x172b90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_172B90; }
L_172B9C: ;
    /* 172B9C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_172B9E: ;
    /* 172B9E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 172B9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 172BA0: add esp, 0x48 */
    esp = lf_add(&fl, esp, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 172BA3: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
