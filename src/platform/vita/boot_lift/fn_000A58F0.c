/* 0x000A58F0 — elevado automáticamente de 607 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A5C80(void);
extern void fn_000A5E90(void);
extern void fn_000A6220(void);
extern void fn_000A62D0(void);
extern void fn_000A6420(void);
extern void fn_000A64B0(void);
extern void fn_000CC1E0(void);
extern void fn_000CD690(void);
extern void fn_000EE180(void);
extern void fn_000FEBD0(void);
extern void fn_00104840(void);
extern void fn_00141350(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A58F0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2334);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_A58F0: ;
    /* A58F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A58F1: mov ebp, esp */
    ebp = esp;
    /* A58F3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* A58F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A58F7: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A58FE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A58FF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5900: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5901: mov edi, ecx */
    edi = ecx;
    /* A5903: jne 0xa5b48 */
    if (CC_NE(fl)) goto L_A5B48;
    /* A5909: movsx eax, byte ptr [edi + 0x11] */
    eax = SX8(U8((edi + 0x11u), 0));
    /* A590D: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* A5910: ja 0xa5b48 */
    if (CC_A(fl)) goto L_A5B48;
    /* A5916: jmp dword ptr [eax*4 + 0xa5b50] */
    switch (eax) {
    case 0: goto L_A591D;
    case 1: goto L_A5B48;
    case 2: goto L_A5B48;
    case 3: goto L_A5B48;
    case 4: goto L_A5B48;
    case 5: goto L_A5B48;
    case 6: goto L_A5B48;
    case 7: goto L_A5AD3;
    case 8: goto L_A5A14;
    case 9: goto L_A59D1;
    case 10: goto L_A59DF;
    case 11: goto L_A59ED;
    case 12: goto L_A59FB;
    case 13: goto L_A5A08;
    default: goto Lret;
    }
L_A591D: ;
    /* A591D: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A5922: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A5927: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* A592A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A592C: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A592E: je 0xa5b48 */
    if (CC_E(fl)) goto L_A5B48;
    /* A5934: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A5935: je 0xa5956 */
    if (CC_E(fl)) goto L_A5956;
    /* A5937: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A5938: jne 0xa5b48 */
    if (CC_NE(fl)) goto L_A5B48;
    /* A593E: mov esi, 0x573cdc */
    esi = 0x573CDCu;
    /* A5943: call 0x104840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104840)(esi);
    /* A5948: mov eax, edi */
    eax = edi;
    /* A594A: call 0xa6420 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A6420)(eax);
    /* A594F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5950: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A5951: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A5952: mov esp, ebp */
    esp = ebp;
    /* A5954: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5955: ret  */
    goto Lret;
L_A5956: ;
    /* A5956: mov esi, dword ptr [0x57c0c4] */
    esi = U32(0x0057C0C4u, 0);
    /* A595C: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A595E: mov byte ptr [0x57c0c2], bl */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(ebx));
    /* A5964: mov byte ptr [0x57c0c0], bl */
    U8(0x0057C0C0u, 0) = (uint8_t)(LO8(ebx));
    /* A596A: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* A5971: je 0xa5b48 */
    if (CC_E(fl)) goto L_A5B48;
    /* A5977: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* A597C: mov byte ptr [edi + 0x11], 7 */
    U8((edi + 0x11u), 0) = (uint8_t)(0x7u);
    /* A5980: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
    /* A5985: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A598B: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* A598E: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* A5993: mov eax, esi */
    eax = esi;
    /* A5995: call 0xfebd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEBD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* A599A: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* A59A0: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* A59A3: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* A59A5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A59A7: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A59AA: jg 0xa59b6 */
    if (CC_G(fl)) goto L_A59B6;
    /* A59AC: mov esi, dword ptr [edi*4 + 0x3ec020] */
    esi = U32((edi * 4 + 0x3EC020u), 0);
    /* A59B3: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
L_A59B6: ;
    /* A59B6: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* A59BC: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A59BF: jg 0xa59cb */
    if (CC_G(fl)) goto L_A59CB;
    /* A59C1: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* A59C8: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
L_A59CB: ;
    /* A59CB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A59CC: jmp 0xa5abb */
    goto L_A5ABB;
L_A59D1: ;
    /* A59D1: mov eax, edi */
    eax = edi;
    /* A59D3: call 0xa5c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A5C80)(eax);
    /* A59D8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A59D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A59DA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A59DB: mov esp, ebp */
    esp = ebp;
    /* A59DD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A59DE: ret  */
    goto Lret;
L_A59DF: ;
    /* A59DF: mov eax, edi */
    eax = edi;
    /* A59E1: call 0xa5e90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A5E90)(eax);
    /* A59E6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A59E7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A59E8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A59E9: mov esp, ebp */
    esp = ebp;
    /* A59EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A59EC: ret  */
    goto Lret;
L_A59ED: ;
    /* A59ED: mov esi, edi */
    esi = edi;
    /* A59EF: call 0xa6220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A6220)(esi);
    /* A59F4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A59F5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A59F6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A59F7: mov esp, ebp */
    esp = ebp;
    /* A59F9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A59FA: ret  */
    goto Lret;
L_A59FB: ;
    /* A59FB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A59FC: call 0xa62d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A62D0)(P_U32(esp, 0));
    esp += 4;
    /* A5A01: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5A02: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A5A03: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A5A04: mov esp, ebp */
    esp = ebp;
    /* A5A06: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5A07: ret  */
    goto Lret;
L_A5A08: ;
    /* A5A08: call 0xa64b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A64B0)();
    /* A5A0D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5A0E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A5A0F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A5A10: mov esp, ebp */
    esp = ebp;
    /* A5A12: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5A13: ret  */
    goto Lret;
L_A5A14: ;
    /* A5A14: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* A5A19: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A5A1E: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* A5A21: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A5A23: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A5A25: je 0xa5b48 */
    if (CC_E(fl)) goto L_A5B48;
    /* A5A2B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A5A2C: je 0xa5a44 */
    if (CC_E(fl)) goto L_A5A44;
    /* A5A2E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A5A2F: jne 0xa5b48 */
    if (CC_NE(fl)) goto L_A5B48;
    /* A5A35: mov dword ptr [0x557e28], 0x13 */
    U32(0x00557E28u, 0) = (uint32_t)(0x13u);
    /* A5A3F: jmp 0xa5af0 */
    goto L_A5AF0;
L_A5A44: ;
    /* A5A44: mov esi, dword ptr [0x57c0c4] */
    esi = U32(0x0057C0C4u, 0);
    /* A5A4A: cmp esi, ebx */
    (void)lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A5A4C: mov byte ptr [0x57c0c2], bl */
    U8(0x0057C0C2u, 0) = (uint8_t)(LO8(ebx));
    /* A5A52: mov byte ptr [0x57c0c0], bl */
    U8(0x0057C0C0u, 0) = (uint8_t)(LO8(ebx));
    /* A5A58: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* A5A5F: je 0xa5b48 */
    if (CC_E(fl)) goto L_A5B48;
    /* A5A65: mov ecx, 0x554d20 */
    ecx = 0x554D20u;
    /* A5A6A: mov byte ptr [edi + 0x11], 7 */
    U8((edi + 0x11u), 0) = (uint8_t)(0x7u);
    /* A5A6E: call 0xee180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EE180)(ecx);
    /* A5A73: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A5A79: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* A5A7C: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* A5A81: mov eax, esi */
    eax = esi;
    /* A5A83: call 0xfebd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEBD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* A5A88: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* A5A8E: mov eax, dword ptr [ecx + eax*4] */
    eax = U32((ecx + eax * 4), 0);
    /* A5A91: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* A5A93: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A5A95: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A5A98: jg 0xa5aa4 */
    if (CC_G(fl)) goto L_A5AA4;
    /* A5A9A: mov esi, dword ptr [edi*4 + 0x3ec020] */
    esi = U32((edi * 4 + 0x3EC020u), 0);
    /* A5AA1: mov esi, dword ptr [ecx + esi*4] */
    esi = U32((ecx + esi * 4), 0);
L_A5AA4: ;
    /* A5AA4: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* A5AAA: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A5AAD: jg 0xa5ab9 */
    if (CC_G(fl)) goto L_A5AB9;
    /* A5AAF: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* A5AB6: mov edx, dword ptr [ecx + edx*4] */
    edx = U32((ecx + edx * 4), 0);
L_A5AB9: ;
    /* A5AB9: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
L_A5ABB: ;
    /* A5ABB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5ABC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5ABD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5ABE: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* A5AC0: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A5AC2: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A5AC7: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A5ACC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5ACD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A5ACE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A5ACF: mov esp, ebp */
    esp = ebp;
    /* A5AD1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5AD2: ret  */
    goto Lret;
L_A5AD3: ;
    /* A5AD3: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A5AD5: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A5AD7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5AD8: mov edi, 0x551160 */
    edi = 0x551160u;
    /* A5ADD: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* A5AE2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A5AE4: jne 0xa5b48 */
    if (CC_NE(fl)) goto L_A5B48;
    /* A5AE6: mov dword ptr [0x557e28], 0x17 */
    U32(0x00557E28u, 0) = (uint32_t)(0x17u);
L_A5AF0: ;
    /* A5AF0: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A5AF6: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A5AFE: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* A5B04: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A5B0C: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* A5B16: jne 0xa5b48 */
    if (CC_NE(fl)) goto L_A5B48;
    /* A5B18: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* A5B1E: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* A5B25: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A5B26: je 0xa5b2c */
    if (CC_E(fl)) goto L_A5B2C;
    /* A5B28: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A5B2A: jmp 0xa5b2d */
    goto L_A5B2D;
L_A5B2C: ;
    /* A5B2C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_A5B2D: ;
    /* A5B2D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A5B32: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A5B37: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A5B3C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A5B3E: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A5B43: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_A5B48: ;
    /* A5B48: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A5B49: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A5B4A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A5B4B: mov esp, ebp */
    esp = ebp;
    /* A5B4D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A5B4E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
