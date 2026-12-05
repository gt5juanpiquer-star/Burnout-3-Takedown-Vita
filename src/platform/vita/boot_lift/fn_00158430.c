/* 0x00158430 — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157E80(void);
extern void fn_00244B00(void);
extern void fn_00244DD0(void);
extern void fn_00245050(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u)(uint32_t, uint32_t);
typedef uint64_t (*lfs_uint64_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00158430(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3291);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_158430: ;
    /* 158430: mov eax, dword ptr [ecx*8 + 0x39e2f8] */
    eax = U32((ecx * 8 + 0x39E2F8u), 0);
    /* 158437: mov ecx, dword ptr [ecx*8 + 0x39e2fc] */
    ecx = U32((ecx * 8 + 0x39E2FCu), 0);
    /* 15843E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 158440: ja 0x158455 */
    if (CC_A(fl)) goto L_158455;
    /* 158442: jb 0x158449 */
    if (CC_B(fl)) goto L_158449;
    /* 158444: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 158447: jae 0x158455 */
    if (CC_AE(fl)) goto L_158455;
L_158449: ;
    /* 158449: mov ecx, dword ptr [eax*4 + 0x3ed4c8] */
    ecx = U32((eax * 4 + 0x3ED4C8u), 0);
    /* 158450: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 158452: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
L_158455: ;
    /* 158455: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158456: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158457: call 0x157e80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_uint64_t_u_u)fn_00157E80)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 15845C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15845F: push 0x26 */
    {   /* _aulldiv(h, 40^7), _aullrem(., 40^5), _allmul(., 40^7) del CRT: aritmética de 64 bits nativa (edx:eax) */
        uint64_t lf_h = ((uint64_t)edx << 32) | eax;
        lf_h = ((lf_h / 163840000000ull) % 102400000ull) * 163840000000ull;
        eax = (uint32_t)lf_h; edx = (uint32_t)(lf_h >> 32);
    }
    ecx = P_U32((esp + 0x4u), 0);
    /* 15848D: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 158490: je 0x1584a6 */
    if (CC_E(fl)) goto L_1584A6;
    /* 158492: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158493: je 0x15849f */
    if (CC_E(fl)) goto L_15849F;
    /* 158495: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158496: jne 0x1584a6 */
    if (CC_NE(fl)) goto L_1584A6;
    /* 158498: mov ecx, 0xe */
    ecx = 0xEu;
    /* 15849D: jmp 0x1584a8 */
    goto L_1584A8;
L_15849F: ;
    /* 15849F: mov ecx, 6 */
    ecx = 0x6u;
    /* 1584A4: jmp 0x1584a8 */
    goto L_1584A8;
L_1584A6: ;
    /* 1584A6: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_1584A8: ;
    /* 1584A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1584A9: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 1584AD: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1584AF: cmp eax, dword ptr [ecx*8 + 0x39eb58] */
    (void)lf_sub(&fl, eax, U32((ecx * 8 + 0x39EB58u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1584B6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1584B7: jne 0x1584c5 */
    if (CC_NE(fl)) goto L_1584C5;
    /* 1584B9: cmp edx, dword ptr [ecx*8 + 0x39eb5c] */
    (void)lf_sub(&fl, edx, U32((ecx * 8 + 0x39EB5Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1584C0: jne 0x1584c5 */
    if (CC_NE(fl)) goto L_1584C5;
    /* 1584C2: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1584C4: ret  */
    goto Lret;
L_1584C5: ;
    /* 1584C5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1584C7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
