/* 0x0001EEC0 — elevado automáticamente de 150 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001E930(void);
extern void fn_0001EC30(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0001EEC0(uint32_t ecx, uint32_t esi, uint32_t edi)
{
    XB_COV(1250);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1EEC0: ;
    /* 1EEC0: mov eax, edi */
    eax = edi;
    /* 1EEC2: imul eax, eax, 0x27e0 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x27E0u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1EEC8: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EECB: jne 0x1ef23 */
    if (CC_NE(fl)) goto L_1EF23;
    /* 1EECD: mov cl, byte ptr [0x46410e] */
    SET_LO8(ecx, U8(0x0046410Eu, 0));
    /* 1EED3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1EED5: jne 0x1ef20 */
    if (CC_NE(fl)) goto L_1EF20;
    /* 1EED7: mov dl, byte ptr [eax + 0x73bf3c] */
    SET_LO8(edx, U8((eax + 0x73BF3Cu), 0));
    /* 1EEDD: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EEDF: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1EEE1: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 1EEE4: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1EEE6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EEE7: mov ecx, dword ptr [ecx*4 + 0x73a558] */
    ecx = U32((ecx * 4 + 0x73A558u), 0);
    /* 1EEEE: mov edx, dword ptr [ecx + 0x1768] */
    edx = U32((ecx + 0x1768u), 0);
    /* 1EEF4: add edx, dword ptr [eax + 0x73bce8] */
    edx = lf_add(&fl, edx, U32((eax + 0x73BCE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1EEFA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EEFB: lea eax, [esi + 0x8c] */
    eax = (esi + 0x8Cu);
    /* 1EF01: call 0x1ec30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0001EC30)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1EF06: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF08: lea ecx, [esi + 0xa0] */
    ecx = (esi + 0xA0u);
    /* 1EF0E: mov edi, edi */
    edi = edi;
L_1EF10: ;
    /* 1EF10: movsx edx, byte ptr [ecx] */
    edx = SX8(U8((ecx), 0));
    /* 1EF13: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF15: je 0x1ef53 */
    if (CC_E(fl)) goto L_1EF53;
    /* 1EF17: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF18: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF1B: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF1E: jl 0x1ef10 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1EF10; }
L_1EF20: ;
    /* 1EF20: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1EF22: ret  */
    goto Lret;
L_1EF23: ;
    /* 1EF23: mov eax, dword ptr [eax + 0x73bce8] */
    eax = U32((eax + 0x73BCE8u), 0);
    /* 1EF29: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1EF2B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF2C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EF2D: mov eax, esi */
    eax = esi;
    /* 1EF2F: call 0x1e930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0001E930)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1EF34: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF36: lea ecx, [esi + 0x14] */
    ecx = (esi + 0x14u);
    /* 1EF39: lea esp, [esp] */
    esp = (esp);
L_1EF40: ;
    /* 1EF40: movsx edx, byte ptr [ecx] */
    edx = SX8(U8((ecx), 0));
    /* 1EF43: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF45: je 0x1ef53 */
    if (CC_E(fl)) goto L_1EF53;
    /* 1EF47: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1EF48: add ecx, 0x1c */
    ecx = lf_add(&fl, ecx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF4B: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EF4E: jl 0x1ef40 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1EF40; }
    /* 1EF50: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1EF52: ret  */
    goto Lret;
L_1EF53: ;
    /* 1EF53: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1EF55: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
