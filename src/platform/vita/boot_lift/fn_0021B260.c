/* 0x0021B260 — elevado automáticamente de 297 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00213860(void);
extern void fn_00214270(void);
extern void fn_00215040(void);
extern void fn_00215950(void);
extern void fn_00216810(void);
extern void fn_00221340(void);
extern void fn_00243F3E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0021B260(uint32_t eax)
{
    XB_COV(5815);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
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
    esp = lf_base + 496 - 4;
    P_U32(esp, 0) = 0;
L_21B260: ;
    /* 21B260: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 21B262: sub esp, 0x100 */
    esp = lf_sub(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B268: push 0x636f6e66 */
    esp -= 4;
    P_U32(esp, 0) = 0x636F6E66u;
    /* 21B26D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B26E: call 0x216810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00216810)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21B273: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B276: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B278: je 0x21b382 */
    if (CC_E(fl)) goto L_21B382;
    /* 21B27E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B27F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B280: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B281: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B282: push 0x3706fc */
    esp -= 4;
    P_U32(esp, 0) = 0x3706FCu;
    /* 21B287: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B288: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00213860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 21B28D: mov ebp, eax */
    ebp = eax;
    /* 21B28F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B292: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21B294: jne 0x21b29b */
    if (CC_NE(fl)) goto L_21B29B;
    /* 21B296: mov ebp, 0x3706b8 */
    ebp = 0x3706B8u;
L_21B29B: ;
    /* 21B29B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B29D: mov ecx, 0x1b */
    ecx = 0x1Bu;
    /* 21B2A2: mov edi, 0x41d1c0 */
    edi = 0x41D1C0u;
    /* 21B2A7: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 21B2A9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21B2AB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21B2AD: mov esi, 0x41d1c4 */
    esi = 0x41D1C4u;
L_21B2B2: ;
    /* 21B2B2: push 0x2c */
    esp -= 4;
    P_U32(esp, 0) = 0x2Cu;
    /* 21B2B4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B2B5: push 0x383480 */
    esp -= 4;
    P_U32(esp, 0) = 0x383480u;
    /* 21B2BA: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 21B2BC: lea edx, [esp + 0xa0] */
    edx = (esp + 0xA0u);
    /* 21B2C3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B2C4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B2C5: call 0x214270 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00214270)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 21B2CA: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B2CD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B2CF: jle 0x21b33b */
    if (CC_LE(fl)) goto L_21B33B;
    /* 21B2D1: lea eax, [esp + 0xd0] */
    eax = (esp + 0xD0u);
    /* 21B2D8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B2D9: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 21B2DD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B2DE: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 21B2E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B2E3: lea eax, [esp + 0x9c] */
    eax = (esp + 0x9Cu);
    /* 21B2EA: push 0x3706ac */
    esp -= 4;
    P_U32(esp, 0) = 0x3706ACu;
    /* 21B2EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B2F0: call 0x243f3e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00243F3E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* 21B2F5: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B2F8: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B2FB: jne 0x21b32e */
    if (CC_NE(fl)) goto L_21B32E;
    /* 21B2FD: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 21B301: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B302: call 0x215040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00215040)(P_U32(esp, 0));
    /* 21B307: lea edx, [esp + 0x54] */
    edx = (esp + 0x54u);
    /* 21B30B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B30C: mov dword ptr [esi - 4], eax */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 21B30F: call 0x215040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00215040)(P_U32(esp, 0));
    /* 21B314: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21B316: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21B318: push 0x686f7374 */
    esp -= 4;
    P_U32(esp, 0) = 0x686F7374u;
    /* 21B31D: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 21B31F: call 0x215950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215950)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21B324: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B327: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 21B32A: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21B32B: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_21B32E: ;
    /* 21B32E: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21B32F: cmp esi, 0x41d224 */
    (void)lf_sub(&fl, esi, 0x41D224u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B335: jl 0x21b2b2 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_21B2B2; }
L_21B33B: ;
    /* 21B33B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21B33C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21B33D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 21B33E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21B340: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21B341: jle 0x21b382 */
    if (CC_LE(fl)) goto L_21B382;
    /* 21B343: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21B345: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21B347: push 0x73656375 */
    esp -= 4;
    P_U32(esp, 0) = 0x73656375u;
    /* 21B34C: call 0x215950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215950)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21B351: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21B354: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21B356: je 0x21b382 */
    if (CC_E(fl)) goto L_21B382;
    /* 21B358: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21B35A: push 0x41d1c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D1C0u;
    /* 21B35F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21B361: push 0x786d6170 */
    esp -= 4;
    P_U32(esp, 0) = 0x786D6170u;
    /* 21B366: call 0x221340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00221340)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21B36B: mov eax, dword ptr [0x41d1c0] */
    eax = U32(0x0041D1C0u, 0);
    /* 21B370: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21B372: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21B374: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21B375: push 0x78646e73 */
    esp -= 4;
    P_U32(esp, 0) = 0x78646E73u;
    /* 21B37A: call 0x221340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00221340)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21B37F: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_21B382: ;
    /* 21B382: add esp, 0x100 */
    esp = lf_add(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 21B388: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
