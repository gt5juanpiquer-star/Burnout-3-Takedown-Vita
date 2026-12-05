/* 0x000ACD10 — elevado automáticamente de 490 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000AC200(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
extern void fn_00141780(void);
extern void fn_001417C0(void);
extern void fn_001BE760(void);
extern void fn_002118B0(void);
extern void fn_00211930(void);
extern void fn_00212DA0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000ACD10(uint32_t eax)
{
    XB_COV(2403);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_ACD10: ;
    /* ACD10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACD11: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACD12: mov esi, eax */
    esi = eax;
    /* ACD14: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* ACD19: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACD1A: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* ACD1F: call dword ptr [eax + 0xd0] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((eax + 0xD0u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* ACD25: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ACD27: jne 0xacd36 */
    if (CC_NE(fl)) goto L_ACD36;
    /* ACD29: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* ACD2E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ACD30: jne 0xacd36 */
    if (CC_NE(fl)) goto L_ACD36;
    /* ACD32: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* ACD34: jmp 0xacd60 */
    goto L_ACD60;
L_ACD36: ;
    /* ACD36: mov al, byte ptr [0x5a3b0a] */
    SET_LO8(eax, U8(0x005A3B0Au, 0));
    /* ACD3B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ACD3D: je 0xacd52 */
    if (CC_E(fl)) goto L_ACD52;
    /* ACD3F: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* ACD45: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* ACD4A: call dword ptr [edx + 0xa4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0xA4u), 0))(ecx);
    /* ACD50: jmp 0xacd60 */
    goto L_ACD60;
L_ACD52: ;
    /* ACD52: mov eax, dword ptr [0x572db0] */
    eax = U32(0x00572DB0u, 0);
    /* ACD57: cmp eax, dword ptr [0x572da8] */
    (void)lf_sub(&fl, eax, U32(0x00572DA8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* ACD5D: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
L_ACD60: ;
    /* ACD60: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ACD62: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* ACD65: mov edi, 0x551160 */
    edi = 0x551160u;
    /* ACD6A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACD6B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ACD6D: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* ACD72: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* ACD75: jne 0xacec7 */
    if (CC_NE(fl)) goto L_ACEC7;
    /* ACD7B: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* ACD80: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ACD82: jne 0xacdb7 */
    if (CC_NE(fl)) goto L_ACDB7;
    /* ACD84: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* ACD89: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ACD8B: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* ACD92: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ACD94: je 0xacd9a */
    if (CC_E(fl)) goto L_ACD9A;
    /* ACD96: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* ACD98: jmp 0xacd9c */
    goto L_ACD9C;
L_ACD9A: ;
    /* ACD9A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_ACD9C: ;
    /* ACD9C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* ACDA1: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* ACDA6: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* ACDAB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* ACDAD: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* ACDB2: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_ACDB7: ;
    /* ACDB7: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* ACDBD: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* ACDC2: mov dword ptr [0x57c670], esi */
    U32(0x0057C670u, 0) = (uint32_t)(esi);
    /* ACDC8: push 0x1be390 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BE390u;
    /* ACDCD: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ACDD0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACDD1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACDD2: mov dword ptr [0x57c66c], 0x95180 */
    U32(0x0057C66Cu, 0) = (uint32_t)(0x95180u);
    /* ACDDC: call 0x212da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00212DA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* ACDE1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* ACDE4: call 0x1be760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BE760)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* ACDE9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* ACDEB: jne 0xace69 */
    if (CC_NE(fl)) goto L_ACE69;
    /* ACDED: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* ACDF2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACDF3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACDF4: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* ACDF9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* ACDFC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* ACDFE: je 0xace0b */
    if (CC_E(fl)) goto L_ACE0B;
    /* ACE00: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ACE02: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACE03: call 0x2118b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002118B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* ACE08: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_ACE0B: ;
    /* ACE0B: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* ACE10: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* ACE15: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* ACE1B: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* ACE1E: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* ACE24: mov edi, dword ptr [eax + 0x120] */
    edi = U32((eax + 0x120u), 0);
    /* ACE2A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* ACE2C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* ACE2E: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* ACE31: jg 0xace3d */
    if (CC_G(fl)) goto L_ACE3D;
    /* ACE33: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* ACE3A: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_ACE3D: ;
    /* ACE3D: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* ACE43: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* ACE46: jg 0xace52 */
    if (CC_G(fl)) goto L_ACE52;
    /* ACE48: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* ACE4F: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_ACE52: ;
    /* ACE52: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* ACE54: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACE55: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACE56: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACE57: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ACE59: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* ACE5B: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* ACE60: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* ACE65: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ACE66: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ACE67: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* ACE68: ret  */
    goto Lret;
L_ACE69: ;
    /* ACE69: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* ACE6E: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* ACE73: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* ACE79: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* ACE7C: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* ACE82: mov edi, dword ptr [eax + 0x128] */
    edi = U32((eax + 0x128u), 0);
    /* ACE88: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* ACE8A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* ACE8C: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* ACE8F: jg 0xace9b */
    if (CC_G(fl)) goto L_ACE9B;
    /* ACE91: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* ACE98: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_ACE9B: ;
    /* ACE9B: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* ACEA1: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* ACEA4: jg 0xaceb0 */
    if (CC_G(fl)) goto L_ACEB0;
    /* ACEA6: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* ACEAD: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_ACEB0: ;
    /* ACEB0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ACEB2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACEB3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACEB4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACEB5: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* ACEB7: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* ACEB9: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* ACEBE: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* ACEC3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ACEC4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ACEC5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* ACEC6: ret  */
    goto Lret;
L_ACEC7: ;
    /* ACEC7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* ACEC9: jne 0xacee0 */
    if (CC_NE(fl)) goto L_ACEE0;
    /* ACECB: mov eax, 0x411930 */
    eax = 0x411930u;
    /* ACED0: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* ACED5: mov eax, esi */
    eax = esi;
    /* ACED7: call 0xac200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AC200)(eax);
    /* ACEDC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ACEDD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ACEDE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* ACEDF: ret  */
    goto Lret;
L_ACEE0: ;
    /* ACEE0: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* ACEE3: jne 0xacef6 */
    if (CC_NE(fl)) goto L_ACEF6;
    /* ACEE5: mov eax, esi */
    eax = esi;
    /* ACEE7: call 0xac200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AC200)(eax);
    /* ACEEC: mov eax, 0x411930 */
    eax = 0x411930u;
    /* ACEF1: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
L_ACEF6: ;
    /* ACEF6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ACEF7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ACEF8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* ACEF9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
