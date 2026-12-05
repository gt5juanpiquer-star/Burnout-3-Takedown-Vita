/* 0x000B0FC0 — elevado automáticamente de 289 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B25F0(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_00157A60(void);
extern void fn_00158980(void);
extern void fn_001BD690(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B0FC0(uint32_t eax)
{
    XB_COV(2434);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_B0FC0: ;
    /* B0FC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0FC1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0FC2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0FC3: mov edi, eax */
    edi = eax;
    /* B0FC5: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* B0FCA: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* B0FCF: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* B0FD1: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn4, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B0FD4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B0FD5: je 0xb105e */
    if (CC_E(fl)) goto L_B105E;
    /* B0FDB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B0FDC: jne 0xb10dd */
    if (CC_NE(fl)) goto L_B10DD;
    /* B0FE2: mov bl, byte ptr [edi + 0xf04] */
    SET_LO8(ebx, U8((edi + 0xF04u), 0));
    /* B0FE8: cmp bl, 5 */
    (void)lf_sub(&fl, LO8(ebx), 0x5u, 0xFFu, 0x80u);
    /* B0FEB: je 0xb1011 */
    if (CC_E(fl)) goto L_B1011;
    /* B0FED: cmp bl, 6 */
    (void)lf_sub(&fl, LO8(ebx), 0x6u, 0xFFu, 0x80u);
    /* B0FF0: je 0xb1011 */
    if (CC_E(fl)) goto L_B1011;
    /* B0FF2: cmp bl, 7 */
    (void)lf_sub(&fl, LO8(ebx), 0x7u, 0xFFu, 0x80u);
    /* B0FF5: je 0xb0ffc */
    if (CC_E(fl)) goto L_B0FFC;
    /* B0FF7: cmp bl, 8 */
    (void)lf_sub(&fl, LO8(ebx), 0x8u, 0xFFu, 0x80u);
    /* B0FFA: jne 0xb1029 */
    if (CC_NE(fl)) goto L_B1029;
L_B0FFC: ;
    /* B0FFC: mov ecx, dword ptr [edi + 0xeec] */
    ecx = U32((edi + 0xEECu), 0);
    /* B1002: mov edx, dword ptr [edi + 0xee8] */
    edx = U32((edi + 0xEE8u), 0);
    /* B1008: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1009: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B100A: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* B100F: jmp 0xb1024 */
    goto L_B1024;
L_B1011: ;
    /* B1011: mov eax, dword ptr [edi + 0xeec] */
    eax = U32((edi + 0xEECu), 0);
    /* B1017: mov ecx, dword ptr [edi + 0xee8] */
    ecx = U32((edi + 0xEE8u), 0);
    /* B101D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B101E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B101F: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
L_B1024: ;
    /* B1024: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* B1027: mov esi, eax */
    esi = eax;
L_B1029: ;
    /* B1029: movsx edx, bl */
    edx = SX8(LO8(ebx));
    /* B102C: mov eax, dword ptr [edx*4 + 0x3eb468] */
    eax = U32((edx * 4 + 0x3EB468u), 0);
    /* B1033: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1034: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B1035: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B1037: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* B103C: call 0x1bd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001BD690)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* B1041: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* B1044: je 0xb1051 */
    if (CC_E(fl)) goto L_B1051;
    /* B1046: mov byte ptr [edi + 0xf05], 2 */
    U8((edi + 0xF05u), 0) = (uint8_t)(0x2u);
    /* B104D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B104E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B104F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B1050: ret  */
    goto Lret;
L_B1051: ;
    /* B1051: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B1053: mov eax, edi */
    eax = edi;
    /* B1055: call 0xb25f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B25F0)(eax, P_U32(esp, 0));
    esp += 4;
    /* B105A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B105B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B105C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B105D: ret  */
    goto Lret;
L_B105E: ;
    /* B105E: mov byte ptr [edi + 0xf05], 5 */
    U8((edi + 0xF05u), 0) = (uint8_t)(0x5u);
    /* B1065: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* B106A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B106C: mov byte ptr [0x57c0c2], 0 */
    U8(0x0057C0C2u, 0) = (uint8_t)(0x0u);
    /* B1073: mov byte ptr [0x57c0c0], 0 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x0u);
    /* B107A: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* B1081: je 0xb108d */
    if (CC_E(fl)) goto L_B108D;
    /* B1083: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B1088: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_B108D: ;
    /* B108D: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* B1093: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* B1096: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* B109C: mov edi, dword ptr [eax + 0x1364] */
    edi = U32((eax + 0x1364u), 0);
    /* B10A2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* B10A4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B10A6: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B10A9: jg 0xb10b5 */
    if (CC_G(fl)) goto L_B10B5;
    /* B10AB: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* B10B2: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_B10B5: ;
    /* B10B5: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* B10BB: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* B10BE: jg 0xb10ca */
    if (CC_G(fl)) goto L_B10CA;
    /* B10C0: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* B10C7: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_B10CA: ;
    /* B10CA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B10CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B10CD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B10CE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B10CF: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* B10D1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B10D3: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* B10D8: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_B10DD: ;
    /* B10DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B10DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B10DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B10E0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
