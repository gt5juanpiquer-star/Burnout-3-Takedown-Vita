/* 0x000B0510 — elevado automáticamente de 308 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_001BE760(void);
extern void fn_002118B0(void);
extern void fn_00211930(void);
extern void fn_00212DA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B0510(uint32_t ebx)
{
    XB_COV(2427);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_B0510: ;
    /* B0510: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0511: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0512: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0513: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B0515: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B0517: mov edi, 0x551160 */
    edi = 0x551160u;
    /* B051C: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B0521: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B0524: je 0xb053f */
    if (CC_E(fl)) goto L_B053F;
    /* B0526: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B0527: jne 0xb0640 */
    if (CC_NE(fl)) goto L_B0640;
    /* B052D: mov ecx, edi */
    ecx = edi;
    /* B052F: mov dword ptr [ebx + 0x28], 0 */
    U32((ebx + 0x28u), 0) = (uint32_t)(0x0u);
    /* B0536: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* B053B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B053C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B053D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B053E: ret  */
    goto Lret;
L_B053F: ;
    /* B053F: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* B0544: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* B0549: push 0x1be390 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BE390u;
    /* B054E: push 0x567c4e */
    esp -= 4;
    P_U32(esp, 0) = 0x567C4Eu;
    /* B0553: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0554: mov dword ptr [0x57c66c], 0xb0490 */
    U32(0x0057C66Cu, 0) = (uint32_t)(0xB0490u);
    /* B055E: mov dword ptr [0x57c670], ebx */
    U32(0x0057C670u, 0) = (uint32_t)(ebx);
    /* B0564: call 0x212da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00212DA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* B0569: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B056C: call 0x1be760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BE760)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* B0571: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B0576: mov esi, eax */
    esi = eax;
    /* B0578: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* B057D: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* B057F: jne 0xb05e9 */
    if (CC_NE(fl)) goto L_B05E9;
    /* B0581: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* B0587: push 0x567c4e */
    esp -= 4;
    P_U32(esp, 0) = 0x567C4Eu;
    /* B058C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B058D: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* B0592: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B0595: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B0597: je 0xb05a3 */
    if (CC_E(fl)) goto L_B05A3;
    /* B0599: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B059A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B059B: call 0x2118b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002118B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* B05A0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_B05A3: ;
    /* B05A3: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* B05A9: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* B05AC: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* B05B2: mov edi, dword ptr [eax + 0x120] */
    edi = U32((eax + 0x120u), 0);
    /* B05B8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B05BA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B05BC: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B05BF: jg 0xb05cb */
    if (CC_G(fl)) goto L_B05CB;
    /* B05C1: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* B05C8: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_B05CB: ;
    /* B05CB: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* B05D1: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B05D4: jg 0xb05e0 */
    if (CC_G(fl)) goto L_B05E0;
    /* B05D6: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* B05DD: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_B05E0: ;
    /* B05E0: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* B05E2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B05E3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B05E4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B05E5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B05E7: jmp 0xb062d */
    goto L_B062D;
L_B05E9: ;
    /* B05E9: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* B05EF: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* B05F2: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* B05F8: mov edi, dword ptr [eax + 0x128] */
    edi = U32((eax + 0x128u), 0);
    /* B05FE: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B0600: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B0602: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B0605: jg 0xb0611 */
    if (CC_G(fl)) goto L_B0611;
    /* B0607: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* B060E: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_B0611: ;
    /* B0611: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* B0617: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B061A: jg 0xb0626 */
    if (CC_G(fl)) goto L_B0626;
    /* B061C: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* B0623: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_B0626: ;
    /* B0626: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B0628: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0629: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B062A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B062B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
L_B062D: ;
    /* B062D: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B0632: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B0634: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* B0639: mov dword ptr [ebx + 0x28], 2 */
    U32((ebx + 0x28u), 0) = (uint32_t)(0x2u);
L_B0640: ;
    /* B0640: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0641: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0642: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B0643: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
