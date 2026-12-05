/* 0x002FEA45 — elevado automáticamente de 145 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FE8E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FEA45(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7398);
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
L_2FEA45: ;
    /* 2FEA45: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEA46: mov ebp, esp */
    ebp = esp;
    /* 2FEA48: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEA49: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEA4A: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FEA4E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEA4F: mov esi, ecx */
    esi = ecx;
    /* 2FEA51: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FEA54: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FEA59: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 2FEA5C: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 2FEA5E: je 0x2fea69 */
    if (CC_E(fl)) goto L_2FEA69;
    /* 2FEA60: and eax, 0xfffffffd */
    eax = lf_logic(&fl, eax & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEA63: dec byte ptr [esi + 0x24] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x24u), 0) = (uint8_t)(lf_dec(&fl, U8((esi + 0x24u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 2FEA66: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
L_2FEA69: ;
    /* 2FEA69: mov al, byte ptr [esi + 0x25] */
    SET_LO8(eax, U8((esi + 0x25u), 0));
    /* 2FEA6C: add al, byte ptr [esi + 0x24] */
    SET_LO8(eax, lf_add(&fl, LO8(eax), U8((esi + 0x24u), 0), 0xFFu, 0x80u));
    /* 2FEA6F: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 2FEA72: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 2FEA75: and al, 0x1f */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1Fu, 0xFFu, 0x80u));
    /* 2FEA77: movzx eax, al */
    eax = LO8(eax);
    /* 2FEA7A: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEA7D: mov dword ptr [eax + ecx], edx */
    U32((eax + ecx), 0) = (uint32_t)(edx);
    /* 2FEA80: mov edx, dword ptr [esi + 0x18] */
    edx = U32((esi + 0x18u), 0);
    /* 2FEA83: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2FEA86: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEA88: mov word ptr [edx + eax + 4], cx */
    U16((edx + eax + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 2FEA8D: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 2FEA90: lea ecx, [ecx + eax + 4] */
    ecx = (ecx + eax + 0x4u);
    /* 2FEA94: and word ptr [ecx + 2], 0xc000 */
    U16((ecx + 0x2u), 0) = (uint16_t)(lf_logic(&fl, U16((ecx + 0x2u), 0) & 0xC000u, 0xFFFFu, 0x8000u));
    /* 2FEA9A: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 2FEA9D: lea ecx, [ecx + eax + 4] */
    ecx = (ecx + eax + 0x4u);
    /* 2FEAA1: or byte ptr [ecx + 3], 0x40 */
    U8((ecx + 0x3u), 0) = (uint8_t)(lf_logic(&fl, U8((ecx + 0x3u), 0) | 0x40u, 0xFFu, 0x80u));
    /* 2FEAA5: mov ecx, dword ptr [esi + 0x18] */
    ecx = U32((esi + 0x18u), 0);
    /* 2FEAA8: lea eax, [ecx + eax + 4] */
    eax = (ecx + eax + 0x4u);
    /* 2FEAAC: or byte ptr [eax + 3], 0x80 */
    U8((eax + 0x3u), 0) = (uint8_t)(lf_logic(&fl, U8((eax + 0x3u), 0) | 0x80u, 0xFFu, 0x80u));
    /* 2FEAB0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEAB2: mov al, byte ptr [esi + 0x24] */
    SET_LO8(eax, U8((esi + 0x24u), 0));
    /* 2FEAB5: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 2FEAB7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FEAB9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2FEABB: mov ecx, esi */
    ecx = esi;
    /* 2FEABD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEABE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEAC0: mov al, byte ptr [esi + 0x25] */
    SET_LO8(eax, U8((esi + 0x25u), 0));
    /* 2FEAC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEAC4: call 0x2fe8e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002FE8E0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2FEAC9: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FEACC: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FEAD1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FEAD2: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FEAD3: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
