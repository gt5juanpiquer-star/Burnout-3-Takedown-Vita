/* 0x00330275 — elevado automáticamente de 305 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D211F(void);
extern void fn_00326787(void);
extern void fn_0032FE66(void);
extern void fn_00335529(void);
extern void fn_0033581A(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00330275(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7927);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(768), esp;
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
    esp = lf_base + 768 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_330275: ;
    /* 330275: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330276: mov ebp, esp */
    ebp = esp;
    /* 330278: sub esp, 0x20c */
    esp = lf_sub(&fl, esp, 0x20Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 33027E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33027F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330280: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 330283: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330284: mov edi, dword ptr [esi + 0x170] */
    edi = U32((esi + 0x170u), 0);
    /* 33028A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33028C: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 33028E: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 330291: je 0x330345 */
    if (CC_E(fl)) goto L_330345;
    /* 330297: mov ax, word ptr [edi + 0x22] */
    SET_LO16(eax, U16((edi + 0x22u), 0));
    /* 33029B: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 33029E: jbe 0x330345 */
    if (CC_BE(fl)) goto L_330345;
    /* 3302A4: movzx eax, ax */
    eax = LO16(eax);
    /* 3302A7: imul eax, eax, 0x10c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x10Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3302AD: lea eax, [eax + edi - 0xe8] */
    eax = (eax + edi + 0xFFFFFF18u);
    /* 3302B4: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 3302B7: movzx eax, word ptr [eax + 4] */
    eax = U16((eax + 0x4u), 0);
    /* 3302BB: movzx ebx, word ptr [edi + eax*4 + 0x10eb] */
    ebx = U16((edi + eax * 4 + 0x10EBu), 0);
    /* 3302C3: add ebx, dword ptr [edi + 0x18] */
    ebx = lf_add(&fl, ebx, U32((edi + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3302C6: push 0x100 */
    esp -= 4;
    P_U32(esp, 0) = 0x100u;
    /* 3302CB: lea eax, [ebp - 0x20c] */
    eax = (ebp + 0xFFFFFDF4u);
    /* 3302D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3302D2: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 3302D4: lea eax, [ebx + 0xc] */
    eax = (ebx + 0xCu);
    /* 3302D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3302D8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3302DA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 3302DC: call 0x1d211f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001D211F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 3302E1: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 3302E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3302E5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3302E7: mov ax, word ptr [edi + 0x20] */
    SET_LO16(eax, U16((edi + 0x20u), 0));
    /* 3302EB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3302EC: call 0x32fe66 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0032FE66)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 3302F1: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3302F4: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 3302F6: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3302F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3302FA: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3302FD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3302FF: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 330301: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330302: jne 0x330321 */
    if (CC_NE(fl)) goto L_330321;
    /* 330304: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 330307: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330308: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33030B: lea eax, [ebp - 0x20c] */
    eax = (ebp + 0xFFFFFDF4u);
    /* 330311: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330314: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330315: push dword ptr [esi + 0x14] */
    { uint32_t lf_v = U32((esi + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330318: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 33031A: call 0x335529 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00335529)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44)); esp += 36;
    /* 33031F: jmp 0x33033c */
    goto L_33033C;
L_330321: ;
    /* 330321: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330322: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330325: lea eax, [ebp - 0x20c] */
    eax = (ebp + 0xFFFFFDF4u);
    /* 33032B: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33032E: push dword ptr [ebp - 0xc] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330331: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330332: push dword ptr [esi + 0x14] */
    { uint32_t lf_v = U32((esi + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330335: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 330337: call 0x33581a */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0033581A)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44)); esp += 40;
L_33033C: ;
    /* 33033C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33033E: jl 0x33039f */
    if (CC_L(fl)) goto L_33039F;
    /* 330340: mov dword ptr [esi + 0x10], edi */
    U32((esi + 0x10u), 0) = (uint32_t)(edi);
    /* 330343: jmp 0x33039f */
    goto L_33039F;
L_330345: ;
    /* 330345: mov ecx, dword ptr [esi + 0x208] */
    ecx = U32((esi + 0x208u), 0);
    /* 33034B: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 330351: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330352: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330353: lea edi, [esi + 0x1c] */
    edi = (esi + 0x1Cu);
    /* 330356: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330357: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33035A: lea eax, [eax + esi + 0x210] */
    eax = (eax + esi + 0x210u);
    /* 330361: push 0x7530 */
    esp -= 4;
    P_U32(esp, 0) = 0x7530u;
    /* 330366: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330367: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330368: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330369: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33036A: push dword ptr [esi + 0x20c] */
    { uint32_t lf_v = U32((esi + 0x20Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330370: lea edx, [ecx + eax] */
    edx = (ecx + eax);
    /* 330373: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 330376: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330377: lea eax, [esi + 0x184] */
    eax = (esi + 0x184u);
    /* 33037D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33037E: push dword ptr [esi + 0x180] */
    { uint32_t lf_v = U32((esi + 0x180u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330384: push dword ptr [esi + 0x17c] */
    { uint32_t lf_v = U32((esi + 0x17Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33038A: call 0x326787 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00326787)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52));
    esp += 56;
    /* 33038F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 330391: jl 0x33039f */
    if (CC_L(fl)) goto L_33039F;
    /* 330393: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 330395: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 330396: mov dword ptr [esi + 0x16c], ecx */
    U32((esi + 0x16Cu), 0) = (uint32_t)(ecx);
    /* 33039C: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
L_33039F: ;
    /* 33039F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3303A0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3303A1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3303A2: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3303A3: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
