/* 0x000A1B90 — elevado automáticamente de 308 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0009FF40(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
extern void fn_001417C0(void);
extern void fn_001BB330(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A1B90(uint32_t eax)
{
    XB_COV(2301);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_A1B90: ;
    /* A1B90: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1B91: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1B92: mov esi, eax */
    esi = eax;
    /* A1B94: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A1B99: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1B9A: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A1B9F: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((eax + 0xD0u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A1BA5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1BA7: jne 0xa1bb6 */
    if (CC_NE(fl)) goto L_A1BB6;
    /* A1BA9: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* A1BAE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1BB0: jne 0xa1bb6 */
    if (CC_NE(fl)) goto L_A1BB6;
    /* A1BB2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A1BB4: jmp 0xa1be0 */
    goto L_A1BE0;
L_A1BB6: ;
    /* A1BB6: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* A1BBB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1BBD: je 0xa1bd2 */
    if (CC_E(fl)) goto L_A1BD2;
    /* A1BBF: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* A1BC5: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A1BCA: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* A1BD0: jmp 0xa1be0 */
    goto L_A1BE0;
L_A1BD2: ;
    /* A1BD2: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* A1BD7: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* A1BDD: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
L_A1BE0: ;
    /* A1BE0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1BE2: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* A1BE5: mov edi, 0x551160 */
    edi = 0x551160u;
    /* A1BEA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1BEB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A1BED: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A1BF2: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A1BF5: jne 0xa1ca3 */
    if (CC_NE(fl)) goto L_A1CA3;
    /* A1BFB: mov ecx, edi */
    ecx = edi;
    /* A1BFD: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A1C02: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A1C08: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A1C0B: mov ebx, dword ptr [0x3ec060] */
    ebx = U32(0x003EC060u, 0);
    /* A1C11: mov edi, dword ptr [eax + 0xe88] */
    edi = U32((eax + 0xE88u), 0);
    /* A1C17: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A1C19: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A1C1B: cmp ebx, 0xa */
    (void)lf_sub(&fl, ebx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A1C1E: jg 0xa1c2a */
    if (CC_G(fl)) goto L_A1C2A;
    /* A1C20: mov edx, dword ptr [ebx*4 + 0x3ec020] */
    edx = U32((ebx * 4 + 0x3EC020u), 0);
    /* A1C27: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A1C2A: ;
    /* A1C2A: mov ebx, dword ptr [0x3ec064] */
    ebx = U32(0x003EC064u, 0);
    /* A1C30: cmp ebx, 0xa */
    (void)lf_sub(&fl, ebx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A1C33: jg 0xa1c3f */
    if (CC_G(fl)) goto L_A1C3F;
    /* A1C35: mov ecx, dword ptr [ebx*4 + 0x3ec020] */
    ecx = U32((ebx * 4 + 0x3EC020u), 0);
    /* A1C3C: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A1C3F: ;
    /* A1C3F: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A1C41: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1C42: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1C43: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1C44: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A1C46: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A1C48: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A1C4D: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A1C52: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A1C57: mov byte ptr [esi + 0x13ac], 0xa */
    U8((esi + 0x13ACu), 0) = (uint8_t)(0xAu);
    /* A1C5E: call 0x1bb330 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BB330)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A1C63: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* A1C68: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1C6A: jne 0xa1c9b */
    if (CC_NE(fl)) goto L_A1C9B;
    /* A1C6C: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* A1C71: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A1C73: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* A1C7A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A1C7C: je 0xa1c9f */
    if (CC_E(fl)) goto L_A1C9F;
    /* A1C7E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
L_A1C80: ;
    /* A1C80: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A1C85: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A1C8A: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A1C8F: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A1C94: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A1C96: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_A1C9B: ;
    /* A1C9B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A1C9C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A1C9D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A1C9E: ret  */
    goto Lret;
L_A1C9F: ;
    /* A1C9F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A1CA1: jmp 0xa1c80 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_A1C80; }
L_A1CA3: ;
    /* A1CA3: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* A1CA6: jne 0xa1c9b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_A1C9B; }
    /* A1CA8: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A1CAD: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* A1CB2: call 0x9ff40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FF40)(esi);
    /* A1CB7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A1CB8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A1CB9: mov eax, 0x411930 */
    eax = 0x411930u;
    /* A1CBE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A1CBF: jmp 0x1417c0 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
