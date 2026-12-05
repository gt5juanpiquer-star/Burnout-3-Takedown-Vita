/* 0x000ACB50 — elevado automáticamente de 444 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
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
extern void fn_00211710(void);
extern void fn_00211930(void);
extern void fn_00212220(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000ACB50(uint32_t a_s0)
{
    XB_COV(2402);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_ACB50: ;
    /* ACB50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACB51: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACB52: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* ACB56: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACB57: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACB58: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* ACB5A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ACB5C: mov edi, 0x551160 */
    edi = 0x551160u;
    /* ACB61: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* ACB66: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* ACB69: jne 0xaccd8 */
    if (CC_NE(fl)) goto L_ACCD8;
    /* ACB6F: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* ACB74: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ACB76: jne 0xacbab */
    if (CC_NE(fl)) goto L_ACBAB;
    /* ACB78: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* ACB7D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ACB7F: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* ACB86: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ACB88: je 0xacb8e */
    if (CC_E(fl)) goto L_ACB8E;
    /* ACB8A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* ACB8C: jmp 0xacb90 */
    goto L_ACB90;
L_ACB8E: ;
    /* ACB8E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_ACB90: ;
    /* ACB90: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* ACB95: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* ACB9A: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* ACB9F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* ACBA1: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* ACBA6: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_ACBAB: ;
    /* ACBAB: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* ACBB0: lea esi, [ebp + 4] */
    esi = (ebp + 0x4u);
    /* ACBB3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACBB4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACBB5: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* ACBBA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* ACBBD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* ACBBF: je 0xaccd1 */
    if (CC_E(fl)) goto L_ACCD1;
    /* ACBC5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACBC6: call 0x211710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211710)(P_U32(esp, 0));
    /* ACBCB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* ACBCE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* ACBCF: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* ACBD1: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* ACBD3: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* ACBD5: mov byte ptr [esp + 0x14], al */
    P_U8((esp + 0x14u), 0) = (uint8_t)(LO8(eax));
    /* ACBD9: je 0xaccd1 */
    if (CC_E(fl)) goto L_ACCD1;
    /* ACBDF: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* ACBE5: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* ACBEA: push 0x1be9d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BE9D0u;
    /* ACBEF: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* ACBF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACBF2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACBF3: mov dword ptr [0x57c654], 0x95280 */
    U32(0x0057C654u, 0) = (uint32_t)(0x95280u);
    /* ACBFD: mov dword ptr [0x57c658], ebp */
    U32(0x0057C658u, 0) = (uint32_t)(ebp);
    /* ACC03: call 0x212220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00212220)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* ACC08: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* ACC0B: call 0x1be760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BE760)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* ACC10: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* ACC12: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* ACC17: jne 0xacc75 */
    if (CC_NE(fl)) goto L_ACC75;
    /* ACC19: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* ACC1E: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* ACC24: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* ACC27: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* ACC2D: mov edi, dword ptr [eax + 0x110] */
    edi = U32((eax + 0x110u), 0);
    /* ACC33: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* ACC35: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* ACC37: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* ACC3A: jg 0xacc46 */
    if (CC_G(fl)) goto L_ACC46;
    /* ACC3C: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* ACC43: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_ACC46: ;
    /* ACC46: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* ACC4C: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* ACC4F: jg 0xacc5b */
    if (CC_G(fl)) goto L_ACC5B;
    /* ACC51: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* ACC58: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_ACC5B: ;
    /* ACC5B: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* ACC5D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACC5E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACC5F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACC60: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ACC62: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* ACC64: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* ACC69: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* ACC6E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ACC6F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ACC70: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ACC71: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* ACC72: ret 4 */
    goto Lret;
L_ACC75: ;
    /* ACC75: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* ACC7A: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* ACC80: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* ACC83: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* ACC89: mov edi, dword ptr [eax + 0x118] */
    edi = U32((eax + 0x118u), 0);
    /* ACC8F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* ACC91: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* ACC93: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* ACC96: jg 0xacca2 */
    if (CC_G(fl)) goto L_ACCA2;
    /* ACC98: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* ACC9F: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_ACCA2: ;
    /* ACCA2: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* ACCA8: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* ACCAB: jg 0xaccb7 */
    if (CC_G(fl)) goto L_ACCB7;
    /* ACCAD: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* ACCB4: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_ACCB7: ;
    /* ACCB7: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ACCB9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACCBA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACCBB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ACCBC: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* ACCBE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* ACCC0: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* ACCC5: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* ACCCA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ACCCB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ACCCC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ACCCD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* ACCCE: ret 4 */
    goto Lret;
L_ACCD1: ;
    /* ACCD1: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* ACCD6: jmp 0xacc75 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_ACC75; }
L_ACCD8: ;
    /* ACCD8: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* ACCDB: jne 0xacce9 */
    if (CC_NE(fl)) goto L_ACCE9;
    /* ACCDD: mov eax, 0x411930 */
    eax = 0x411930u;
    /* ACCE2: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* ACCE7: jmp 0xaccf7 */
    goto L_ACCF7;
L_ACCE9: ;
    /* ACCE9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* ACCEB: jne 0xacd05 */
    if (CC_NE(fl)) goto L_ACD05;
    /* ACCED: mov eax, 0x411930 */
    eax = 0x411930u;
    /* ACCF2: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
L_ACCF7: ;
    /* ACCF7: mov eax, ebp */
    eax = ebp;
    /* ACCF9: mov byte ptr [ebp + 0xd4d], 1 */
    U8((ebp + 0xD4Du), 0) = (uint8_t)(0x1u);
    /* ACD00: call 0xac200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AC200)(eax);
L_ACD05: ;
    /* ACD05: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ACD06: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ACD07: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ACD08: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* ACD09: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
