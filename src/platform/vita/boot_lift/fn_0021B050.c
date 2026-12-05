/* 0x0021B050 — elevado automáticamente de 212 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00214270(void);
extern void fn_0021C5F0(void);
extern void fn_00243BC6(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_0021B050(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5810);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_21B050: ;
    /* 21B050: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 21B054: test byte ptr [ecx + 0x18], 2 */
    (void)lf_logic(&fl, U8((ecx + 0x18u), 0) & 0x2u, 0xFFu, 0x80u);
    /* 21B058: jne 0x21b05d */
    if (CC_NE(fl)) goto L_21B05D;
    /* 21B05A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B05C: ret  */
    goto Lret;
L_21B05D: ;
    /* 21B05D: mov eax, dword ptr [ecx + 0x3c] */
    eax = U32((ecx + 0x3Cu), 0);
    /* 21B060: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21B062: div dword ptr [ecx + 0x28] */
    { uint32_t lf_d = U32((ecx + 0x28u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 21B065: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 21B069: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B06A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B06B: mov esi, edx */
    esi = edx;
    /* 21B06D: mov edx, dword ptr [ecx + 0x24] */
    edx = U32((ecx + 0x24u), 0);
    /* 21B070: imul esi, esi, 0xb0 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0xB0u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21B076: mov ecx, dword ptr [esi + edx + 0x28] */
    ecx = U32((esi + edx + 0x28u), 0);
    /* 21B07A: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21B07C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B07D: call 0x21c5f0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_0021C5F0)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 21B082: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B085: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B087: jne 0x21b08d */
    if (CC_NE(fl)) goto L_21B08D;
L_21B089: ;
    /* 21B089: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B08B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21B08C: ret  */
    goto Lret;
L_21B08D: ;
    /* 21B08D: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 21B091: cmp ecx, -3 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 21B094: je 0x21b10a */
    if (CC_E(fl)) goto L_21B10A;
    /* 21B096: cmp ecx, -2 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 21B099: je 0x21b0ec */
    if (CC_E(fl)) goto L_21B0EC;
    /* 21B09B: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 21B09E: je 0x21b0cd */
    if (CC_E(fl)) goto L_21B0CD;
    /* 21B0A0: movzx edx, word ptr [esi + 0x98] */
    edx = U16((esi + 0x98u), 0);
    /* 21B0A7: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21B0A9: jae 0x21b089 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_21B089; }
    /* 21B0AB: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 21B0AF: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 21B0B1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B0B2: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 21B0B6: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21B0BB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B0BC: add eax, 0x1c */
    eax = lf_add(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21B0BF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B0C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B0C1: call 0x214270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00214270)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21B0C6: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B0C9: mov eax, esi */
    eax = esi;
    /* 21B0CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21B0CC: ret  */
    goto Lret;
L_21B0CD: ;
    /* 21B0CD: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 21B0D0: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 21B0D4: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 21B0D8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B0D9: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* 21B0DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B0DF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B0E0: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 21B0E5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B0E8: mov eax, esi */
    eax = esi;
    /* 21B0EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21B0EB: ret  */
    goto Lret;
L_21B0EC: ;
    /* 21B0EC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 21B0EE: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 21B0F2: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 21B0F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B0F7: push 0x3ab7a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7A4u;
    /* 21B0FC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B0FD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B0FE: call 0x243bc6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00243BC6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 21B103: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B106: mov eax, esi */
    eax = esi;
    /* 21B108: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21B109: ret  */
    goto Lret;
L_21B10A: ;
    /* 21B10A: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 21B10E: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 21B112: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B113: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21B116: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B117: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B118: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21B11D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21B120: mov eax, esi */
    eax = esi;
    /* 21B122: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21B123: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
