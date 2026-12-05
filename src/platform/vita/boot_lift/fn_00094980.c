/* 0x00094980 — elevado automáticamente de 464 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000957A0(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
extern void fn_00141780(void);
extern void fn_001417C0(void);
extern void fn_001BE760(void);
extern void fn_00211710(void);
extern void fn_00211930(void);
extern void fn_00212220(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00094980(uint32_t ebx)
{
    XB_COV(2214);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_94980: ;
    /* 94980: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94981: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94982: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94983: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 94985: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 94987: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 9498C: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 94991: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 94994: jne 0x94b00 */
    if (CC_NE(fl)) goto L_94B00;
    /* 9499A: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 9499F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 949A1: jne 0x949d6 */
    if (CC_NE(fl)) goto L_949D6;
    /* 949A3: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 949A8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 949AA: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 949B1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 949B3: je 0x949b9 */
    if (CC_E(fl)) goto L_949B9;
    /* 949B5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 949B7: jmp 0x949bb */
    goto L_949BB;
L_949B9: ;
    /* 949B9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_949BB: ;
    /* 949BB: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 949C0: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 949C5: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 949CA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 949CC: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 949D1: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_949D6: ;
    /* 949D6: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 949DB: lea esi, [ebx + 0x13c] */
    esi = (ebx + 0x13Cu);
    /* 949E1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 949E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 949E3: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 949E8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 949EB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 949ED: je 0x94af9 */
    if (CC_E(fl)) goto L_94AF9;
    /* 949F3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 949F4: call 0x211710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211710)(P_U32(esp, 0));
    /* 949F9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 949FC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 949FD: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 949FF: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 94A01: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 94A03: mov byte ptr [esp + 0xb], al */
    P_U8((esp + 0xBu), 0) = (uint8_t)(LO8(eax));
    /* 94A07: je 0x94af9 */
    if (CC_E(fl)) goto L_94AF9;
    /* 94A0D: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* 94A13: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* 94A18: push 0x1be9d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BE9D0u;
    /* 94A1D: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 94A1F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94A20: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94A21: mov dword ptr [0x57c654], 0x95280 */
    U32(0x0057C654u, 0) = (uint32_t)(0x95280u);
    /* 94A2B: mov dword ptr [0x57c658], ebx */
    U32(0x0057C658u, 0) = (uint32_t)(ebx);
    /* 94A31: call 0x212220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00212220)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 94A36: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 94A39: call 0x1be760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BE760)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 94A3E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 94A40: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94A45: jne 0x94aa0 */
    if (CC_NE(fl)) goto L_94AA0;
    /* 94A47: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 94A4C: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 94A52: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 94A55: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* 94A5B: mov edi, dword ptr [eax + 0x110] */
    edi = U32((eax + 0x110u), 0);
    /* 94A61: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 94A63: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 94A65: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 94A68: jg 0x94a74 */
    if (CC_G(fl)) goto L_94A74;
    /* 94A6A: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 94A71: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_94A74: ;
    /* 94A74: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* 94A7A: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 94A7D: jg 0x94a89 */
    if (CC_G(fl)) goto L_94A89;
    /* 94A7F: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 94A86: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_94A89: ;
    /* 94A89: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 94A8B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94A8C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94A8D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94A8E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 94A90: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 94A92: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94A97: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_94A9C: ;
    /* 94A9C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 94A9D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 94A9E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 94A9F: ret  */
    goto Lret;
L_94AA0: ;
    /* 94AA0: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 94AA5: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 94AAB: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 94AAE: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* 94AB4: mov edi, dword ptr [eax + 0x118] */
    edi = U32((eax + 0x118u), 0);
    /* 94ABA: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 94ABC: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 94ABE: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 94AC1: jg 0x94acd */
    if (CC_G(fl)) goto L_94ACD;
    /* 94AC3: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 94ACA: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_94ACD: ;
    /* 94ACD: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* 94AD3: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 94AD6: jg 0x94ae2 */
    if (CC_G(fl)) goto L_94AE2;
    /* 94AD8: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 94ADF: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_94AE2: ;
    /* 94AE2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 94AE4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94AE5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94AE6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94AE7: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 94AE9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 94AEB: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94AF0: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 94AF5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 94AF6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 94AF7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 94AF8: ret  */
    goto Lret;
L_94AF9: ;
    /* 94AF9: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94AFE: jmp 0x94aa0 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_94AA0; }
L_94B00: ;
    /* 94B00: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 94B03: jne 0x94b28 */
    if (CC_NE(fl)) goto L_94B28;
    /* 94B05: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 94B0A: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* 94B0F: mov dword ptr [ebx + 0xec], 3 */
    U32((ebx + 0xECu), 0) = (uint32_t)(0x3u);
    /* 94B19: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94B1E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 94B1F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 94B20: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 94B23: jmp 0xcd030 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    esp -= 4;
    goto Lret;
L_94B28: ;
    /* 94B28: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 94B2A: jne 0x94a9c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_94A9C; }
    /* 94B30: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 94B35: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 94B3A: mov eax, ebx */
    eax = ebx;
    /* 94B3C: call 0x957a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000957A0)(eax);
    /* 94B41: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 94B42: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94B47: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 94B48: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 94B4B: jmp 0xcd030 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
