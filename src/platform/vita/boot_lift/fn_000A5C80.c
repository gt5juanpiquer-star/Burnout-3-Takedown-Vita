/* 0x000A5C80 — elevado automáticamente de 257 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A5D90(void);
extern void fn_000CC1E0(void);
extern void fn_000EE180(void);
extern void fn_000FEBD0(void);
extern void fn_00104C00(void);
extern void fn_001B3000(void);
extern void fn_001BCDE0(void);
extern void fn_001BDAB0(void);
extern void fn_00219460(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000A5C80(uint32_t eax)
{
    XB_COV(2337);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_A5C80: ;
    /* A5C80: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5C81: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5C82: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5C83: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* A5C88: mov edi, eax */
    edi = eax;
    /* A5C8A: call 0x1bdab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BDAB0)(esi);
    /* A5C8F: mov esi, eax */
    esi = eax;
    /* A5C91: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* A5C93: je 0xa5d7d */
    if (CC_E(fl)) goto L_A5D7D;
    /* A5C99: jge 0xa5d0b */
    if (CC_GE(fl)) goto L_A5D0B;
    /* A5C9B: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* A5CA0: mov byte ptr [edi + 0x11], 7 */
    U8((edi + 0x11u), 0) = (uint8_t)(0x7u);
    /* A5CA4: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
    /* A5CA9: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A5CAE: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* A5CB1: mov ecx, 0x646f776e */
    ecx = 0x646F776Eu;
    /* A5CB6: call 0x1bcde0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BCDE0)(ecx);
    /* A5CBB: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* A5CC0: call 0xfebd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEBD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* A5CC5: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* A5CCB: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* A5CCE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* A5CD0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A5CD2: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A5CD5: jg 0xa5ce1 */
    if (CC_G(fl)) goto L_A5CE1;
    /* A5CD7: mov esi, dword ptr [edi*4 + 0x3ec020] */
    esi = U32((edi * 4 + 0x3EC020u), 0);
    /* A5CDE: mov esi, dword ptr [edx + esi*4] */
    esi = U32((edx + esi * 4), 0);
L_A5CE1: ;
    /* A5CE1: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* A5CE7: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A5CEA: jg 0xa5cf6 */
    if (CC_G(fl)) goto L_A5CF6;
    /* A5CEC: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* A5CF3: mov ecx, dword ptr [edx + ecx*4] */
    ecx = U32((edx + ecx * 4), 0);
L_A5CF6: ;
    /* A5CF6: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A5CF8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5CF9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5CFA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5CFB: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* A5CFD: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A5CFF: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A5D04: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A5D09: jmp 0xa5d44 */
    goto L_A5D44;
L_A5D0B: ;
    /* A5D0B: mov edx, dword ptr [0x57c574] */
    edx = U32(0x0057C574u, 0);
    /* A5D11: mov eax, edx */
    eax = edx;
    /* A5D13: mov dword ptr [edi + 0x18], edx */
    U32((edi + 0x18u), 0) = (uint32_t)(edx);
    /* A5D16: call 0x104c00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104C00)(eax);
    /* A5D1B: mov ebx, eax */
    ebx = eax;
    /* A5D1D: lea eax, [esi + esi + 2] */
    eax = (esi + esi + 0x2u);
    /* A5D21: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A5D23: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5D24: mov byte ptr [edi + 0x11], 0xa */
    U8((edi + 0x11u), 0) = (uint8_t)(0xAu);
    /* A5D28: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* A5D2E: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A5D2F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5D30: mov edx, ebx */
    edx = ebx;
    /* A5D32: mov dword ptr [edi + 0x14], eax */
    U32((edi + 0x14u), 0) = (uint32_t)(eax);
    /* A5D35: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* A5D3A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* A5D3D: mov eax, edi */
    eax = edi;
    /* A5D3F: call 0xa5d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A5D90)(eax);
L_A5D44: ;
    /* A5D44: mov eax, dword ptr [0x57c574] */
    eax = U32(0x0057C574u, 0);
    /* A5D49: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A5D4B: je 0xa5d61 */
    if (CC_E(fl)) goto L_A5D61;
    /* A5D4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5D4E: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* A5D54: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A5D57: mov dword ptr [0x57c574], 0 */
    U32(0x0057C574u, 0) = (uint32_t)(0x0u);
L_A5D61: ;
    /* A5D61: mov eax, dword ptr [0x57c568] */
    eax = U32(0x0057C568u, 0);
    /* A5D66: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A5D68: je 0xa5d7d */
    if (CC_E(fl)) goto L_A5D7D;
    /* A5D6A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5D6B: call 0x219460 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00219460)(edi, P_U32(esp, 0));
    /* A5D70: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A5D73: mov dword ptr [0x57c568], 0 */
    U32(0x0057C568u, 0) = (uint32_t)(0x0u);
L_A5D7D: ;
    /* A5D7D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5D7E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A5D7F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A5D80: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
