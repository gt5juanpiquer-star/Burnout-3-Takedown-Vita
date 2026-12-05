/* 0x0013DF00 — elevado automáticamente de 221 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | `FUN_00135240`, `FUN_0013dbc0` | generic bank preload | `sound\generic.awd` | string xref | */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C9D90(void);
extern void fn_001CA040(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0013DF00(uint32_t a_s0)
{
    XB_COV(3179);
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
L_13DF00: ;
    /* 13DF00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13DF01: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 13DF05: mov eax, dword ptr [ebp + 0x58] */
    eax = U32((ebp + 0x58u), 0);
    /* 13DF08: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13DF0A: jne 0x13df30 */
    if (CC_NE(fl)) goto L_13DF30;
    /* 13DF0C: mov eax, dword ptr [0x3ec4d0] */
    eax = U32(0x003EC4D0u, 0);
    /* 13DF11: push 0x2000 */
    esp -= 4;
    P_U32(esp, 0) = 0x2000u;
    /* 13DF16: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13DF18: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13DF19: push 0x40bbc4 */
    esp -= 4;
    P_U32(esp, 0) = 0x40BBC4u;
    /* 13DF1E: call 0x1ca040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001CA040)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 13DF23: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13DF25: mov dword ptr [ebp + 0x58], eax */
    U32((ebp + 0x58u), 0) = (uint32_t)(eax);
    /* 13DF28: jne 0x13df30 */
    if (CC_NE(fl)) goto L_13DF30;
    /* 13DF2A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 13DF2C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 13DF2D: ret 4 */
    goto Lret;
L_13DF30: ;
    /* 13DF30: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 13DF33: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13DF35: lea eax, [ebp + 0xc] */
    eax = (ebp + 0xCu);
    /* 13DF38: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13DF39: jne 0x13df84 */
    if (CC_NE(fl)) goto L_13DF84;
    /* 13DF3B: mov ecx, eax */
    ecx = eax;
    /* 13DF3D: mov edx, 6 */
    edx = 0x6u;
L_13DF42: ;
    /* 13DF42: mov eax, dword ptr [0x40e498] */
    eax = U32(0x0040E498u, 0);
    /* 13DF47: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 13DF49: jbe 0x13df7a */
    if (CC_BE(fl)) goto L_13DF7A;
    /* 13DF4B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13DF4C: mov dword ptr [0x40e498], eax */
    U32(0x0040E498u, 0) = (uint32_t)(eax);
    /* 13DF51: movzx eax, byte ptr [eax + 0x40e398] */
    eax = U8((eax + 0x40E398u), 0);
    /* 13DF58: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 13DF5B: add eax, 0x40bc18 */
    eax = lf_add(&fl, eax, 0x40BC18u, 0xFFFFFFFFu, 0x80000000u);
    /* 13DF60: or byte ptr [eax + 0x37], 1 */
    U8((eax + 0x37u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x37u), 0) | 0x1u, 0xFFu, 0x80u));
    /* 13DF64: mov eax, dword ptr [0x40e498] */
    eax = U32(0x0040E498u, 0);
    /* 13DF69: movzx eax, byte ptr [eax + 0x40e398] */
    eax = U8((eax + 0x40E398u), 0);
    /* 13DF70: shl eax, 6 */
    eax = lf_shl(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 13DF73: add eax, 0x40bc18 */
    eax = lf_add(&fl, eax, 0x40BC18u, 0xFFFFFFFFu, 0x80000000u);
    /* 13DF78: jmp 0x13df7c */
    goto L_13DF7C;
L_13DF7A: ;
    /* 13DF7A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_13DF7C: ;
    /* 13DF7C: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 13DF7E: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13DF81: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13DF82: jne 0x13df42 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_13DF42; }
L_13DF84: ;
    /* 13DF84: cmp dword ptr [ebp], 0 */
    (void)lf_sub(&fl, U32((ebp), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 13DF88: jne 0x13dfb2 */
    if (CC_NE(fl)) goto L_13DFB2;
    /* 13DF8A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13DF8B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13DF8C: mov edi, ebp */
    edi = ebp;
    /* 13DF8E: mov esi, 0x3ec4d8 */
    esi = 0x3EC4D8u;
    /* 13DF93: mov ebx, 3 */
    ebx = 0x3u;
L_13DF98: ;
    /* 13DF98: mov ecx, dword ptr [ebp + 0x58] */
    ecx = U32((ebp + 0x58u), 0);
    /* 13DF9B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 13DF9D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 13DF9E: mov eax, esi */
    eax = esi;
    /* 13DFA0: call 0x1c9d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C9D90)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 13DFA5: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 13DFA7: add esi, 0x48 */
    esi = lf_add(&fl, esi, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 13DFAA: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 13DFAD: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 13DFAE: jne 0x13df98 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_13DF98; }
    /* 13DFB0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 13DFB1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_13DFB2: ;
    /* 13DFB2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 13DFB4: mov dword ptr [ebp + 0x24], edx */
    U32((ebp + 0x24u), 0) = (uint32_t)(edx);
    /* 13DFB7: mov dword ptr [ebp + 0x28], edx */
    U32((ebp + 0x28u), 0) = (uint32_t)(edx);
    /* 13DFBA: mov dword ptr [ebp + 0x2c], edx */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(edx);
    /* 13DFBD: lea eax, [ebp + 0x34] */
    eax = (ebp + 0x34u);
    /* 13DFC0: mov dword ptr [ebp + 0x30], edx */
    U32((ebp + 0x30u), 0) = (uint32_t)(edx);
    /* 13DFC3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 13DFC5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 13DFC7: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 13DFCA: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 13DFCD: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 13DFD0: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 13DFD3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 13DFD4: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 13DFD7: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 13DFD9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 13DFDA: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
