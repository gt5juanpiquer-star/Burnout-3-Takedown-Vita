/* 0x000A1880 — elevado automáticamente de 383 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A3E90(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000FDAB0(void);
extern void fn_001BBF30(void);
extern void fn_001BDCB0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000A1880(uint32_t eax)
{
    XB_COV(2299);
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
L_A1880: ;
    /* A1880: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1881: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1882: movsx esi, byte ptr [0x4af105] */
    esi = SX8(U8(0x004AF105u, 0));
    /* A1889: imul esi, esi, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* A188F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A1890: mov edi, eax */
    edi = eax;
    /* A1892: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A1897: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A189C: add esi, 0x4aeae4 */
    esi = lf_add(&fl, esi, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* A18A2: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((eax + 0xD0u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A18A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A18AA: jne 0xa18b5 */
    if (CC_NE(fl)) goto L_A18B5;
    /* A18AC: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* A18B1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A18B3: je 0xa191e */
    if (CC_E(fl)) goto L_A191E;
L_A18B5: ;
    /* A18B5: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* A18BA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A18BC: je 0xa19e9 */
    if (CC_E(fl)) goto L_A19E9;
    /* A18C2: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* A18C8: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A18CD: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* A18D3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A18D5: je 0xa191e */
    if (CC_E(fl)) goto L_A191E;
L_A18D7: ;
    /* A18D7: cmp word ptr [esi + 0x7c], 0 */
    (void)lf_sub(&fl, U16((esi + 0x7Cu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* A18DC: je 0xa191e */
    if (CC_E(fl)) goto L_A191E;
    /* A18DE: mov al, byte ptr [edi + 0x13a5] */
    SET_LO8(eax, U8((edi + 0x13A5u), 0));
    /* A18E4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A18E6: je 0xa191e */
    if (CC_E(fl)) goto L_A191E;
    /* A18E8: mov al, byte ptr [edi + 0x13a4] */
    SET_LO8(eax, U8((edi + 0x13A4u), 0));
    /* A18EE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A18F0: je 0xa191e */
    if (CC_E(fl)) goto L_A191E;
    /* A18F2: cmp dword ptr [0x572d58], 1 */
    (void)lf_sub(&fl, U32(0x00572D58u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* A18F9: jle 0xa191e */
    if (CC_LE(fl)) goto L_A191E;
    /* A18FB: mov al, byte ptr [edi + 0x13ac] */
    SET_LO8(eax, U8((edi + 0x13ACu), 0));
    /* A1901: cmp al, 0xc */
    (void)lf_sub(&fl, LO8(eax), 0xCu, 0xFFu, 0x80u);
    /* A1903: je 0xa191e */
    if (CC_E(fl)) goto L_A191E;
    /* A1905: cmp al, 0xe */
    (void)lf_sub(&fl, LO8(eax), 0xEu, 0xFFu, 0x80u);
    /* A1907: je 0xa191e */
    if (CC_E(fl)) goto L_A191E;
    /* A1909: cmp al, 0xd */
    (void)lf_sub(&fl, LO8(eax), 0xDu, 0xFFu, 0x80u);
    /* A190B: je 0xa191e */
    if (CC_E(fl)) goto L_A191E;
    /* A190D: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* A1912: call 0x1bdcb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BDCB0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A1917: mov byte ptr [edi + 0x13ac], 0x11 */
    U8((edi + 0x13ACu), 0) = (uint8_t)(0x11u);
L_A191E: ;
    /* A191E: mov ecx, dword ptr [0x57c0e4] */
    ecx = U32(0x0057C0E4u, 0);
    /* A1924: test dword ptr [ecx + 0x114], 0x80000 */
    (void)lf_logic(&fl, U32((ecx + 0x114u), 0) & 0x80000u, 0xFFFFFFFFu, 0x80000000u);
    /* A192E: je 0xa19e5 */
    if (CC_E(fl)) goto L_A19E5;
    /* A1934: mov al, byte ptr [edi + 0x13ac] */
    SET_LO8(eax, U8((edi + 0x13ACu), 0));
    /* A193A: cmp al, 0xc */
    (void)lf_sub(&fl, LO8(eax), 0xCu, 0xFFu, 0x80u);
    /* A193C: je 0xa19e5 */
    if (CC_E(fl)) goto L_A19E5;
    /* A1942: cmp al, 0xe */
    (void)lf_sub(&fl, LO8(eax), 0xEu, 0xFFu, 0x80u);
    /* A1944: je 0xa19e5 */
    if (CC_E(fl)) goto L_A19E5;
    /* A194A: cmp al, 0xd */
    (void)lf_sub(&fl, LO8(eax), 0xDu, 0xFFu, 0x80u);
    /* A194C: je 0xa19e5 */
    if (CC_E(fl)) goto L_A19E5;
    /* A1952: mov edx, dword ptr [edi + 0x1388] */
    edx = U32((edi + 0x1388u), 0);
    /* A1958: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* A195D: mov dword ptr [0x463ecc], edx */
    U32(0x00463ECCu, 0) = (uint32_t)(edx);
    /* A1963: call 0xfdab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000FDAB0)(eax);
    /* A1968: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A196D: call 0x1bbf30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BBF30)(ecx);
    /* A1972: mov dword ptr [0x5a3af0], eax */
    U32(0x005A3AF0u, 0) = (uint32_t)(eax);
    /* A1977: call 0xa3e90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A3E90)();
    /* A197C: mov byte ptr [edi + 0x13ac], 0xb */
    U8((edi + 0x13ACu), 0) = (uint8_t)(0xBu);
    /* A1983: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* A1988: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A198A: je 0xa1996 */
    if (CC_E(fl)) goto L_A1996;
    /* A198C: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A1991: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_A1996: ;
    /* A1996: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A199B: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* A19A1: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* A19A4: mov edi, dword ptr [eax + 0xe8c] */
    edi = U32((eax + 0xE8Cu), 0);
    /* A19AA: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A19AC: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A19AE: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A19B1: jg 0xa19bd */
    if (CC_G(fl)) goto L_A19BD;
    /* A19B3: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A19BA: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A19BD: ;
    /* A19BD: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* A19C3: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A19C6: jg 0xa19d2 */
    if (CC_G(fl)) goto L_A19D2;
    /* A19C8: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A19CF: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A19D2: ;
    /* A19D2: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* A19D4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A19D5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A19D6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A19D7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A19D9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A19DB: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A19E0: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_A19E5: ;
    /* A19E5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A19E6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A19E7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* A19E8: ret  */
    goto Lret;
L_A19E9: ;
    /* A19E9: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* A19EE: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* A19F4: je 0xa18d7 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_A18D7; }
    /* A19FA: jmp 0xa191e */
    XB_PUNTO();
    { XB_PUNTO(); goto L_A191E; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
