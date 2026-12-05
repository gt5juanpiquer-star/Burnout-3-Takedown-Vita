/* 0x00094B50 — elevado automáticamente de 464 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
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
extern void fn_002116F0(void);
extern void fn_00211930(void);
extern void fn_00212220(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00094B50(uint32_t ebx)
{
    XB_COV(2215);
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
L_94B50: ;
    /* 94B50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94B51: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94B52: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94B53: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 94B55: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 94B57: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 94B5C: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 94B61: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 94B64: jne 0x94cd0 */
    if (CC_NE(fl)) goto L_94CD0;
    /* 94B6A: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 94B6F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 94B71: jne 0x94ba6 */
    if (CC_NE(fl)) goto L_94BA6;
    /* 94B73: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 94B78: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 94B7A: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 94B81: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 94B83: je 0x94b89 */
    if (CC_E(fl)) goto L_94B89;
    /* 94B85: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 94B87: jmp 0x94b8b */
    goto L_94B8B;
L_94B89: ;
    /* 94B89: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_94B8B: ;
    /* 94B8B: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 94B90: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 94B95: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 94B9A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 94B9C: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 94BA1: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_94BA6: ;
    /* 94BA6: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 94BAB: lea esi, [ebx + 0x13c] */
    esi = (ebx + 0x13Cu);
    /* 94BB1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94BB2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94BB3: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 94BB8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 94BBB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 94BBD: je 0x94cc9 */
    if (CC_E(fl)) goto L_94CC9;
    /* 94BC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94BC4: call 0x2116f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116F0)(P_U32(esp, 0));
    /* 94BC9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 94BCC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 94BCD: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 94BCF: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 94BD1: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 94BD3: mov byte ptr [esp + 0xb], al */
    P_U8((esp + 0xBu), 0) = (uint8_t)(LO8(eax));
    /* 94BD7: je 0x94cc9 */
    if (CC_E(fl)) goto L_94CC9;
    /* 94BDD: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* 94BE3: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* 94BE8: push 0x1be9d0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BE9D0u;
    /* 94BED: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 94BEF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94BF0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94BF1: mov dword ptr [0x57c654], 0x95380 */
    U32(0x0057C654u, 0) = (uint32_t)(0x95380u);
    /* 94BFB: mov dword ptr [0x57c658], ebx */
    U32(0x0057C658u, 0) = (uint32_t)(ebx);
    /* 94C01: call 0x212220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00212220)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 94C06: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 94C09: call 0x1be760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BE760)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 94C0E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 94C10: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94C15: jne 0x94c70 */
    if (CC_NE(fl)) goto L_94C70;
    /* 94C17: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 94C1C: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 94C22: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 94C25: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* 94C2B: mov edi, dword ptr [eax + 0xe0] */
    edi = U32((eax + 0xE0u), 0);
    /* 94C31: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 94C33: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 94C35: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 94C38: jg 0x94c44 */
    if (CC_G(fl)) goto L_94C44;
    /* 94C3A: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 94C41: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_94C44: ;
    /* 94C44: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* 94C4A: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 94C4D: jg 0x94c59 */
    if (CC_G(fl)) goto L_94C59;
    /* 94C4F: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 94C56: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_94C59: ;
    /* 94C59: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 94C5B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94C5C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94C5D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94C5E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 94C60: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 94C62: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94C67: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
L_94C6C: ;
    /* 94C6C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 94C6D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 94C6E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 94C6F: ret  */
    goto Lret;
L_94C70: ;
    /* 94C70: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 94C75: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 94C7B: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 94C7E: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* 94C84: mov edi, dword ptr [eax + 0xe8] */
    edi = U32((eax + 0xE8u), 0);
    /* 94C8A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 94C8C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 94C8E: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 94C91: jg 0x94c9d */
    if (CC_G(fl)) goto L_94C9D;
    /* 94C93: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 94C9A: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_94C9D: ;
    /* 94C9D: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* 94CA3: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 94CA6: jg 0x94cb2 */
    if (CC_G(fl)) goto L_94CB2;
    /* 94CA8: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 94CAF: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_94CB2: ;
    /* 94CB2: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 94CB4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94CB5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94CB6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94CB7: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 94CB9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 94CBB: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94CC0: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 94CC5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 94CC6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 94CC7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 94CC8: ret  */
    goto Lret;
L_94CC9: ;
    /* 94CC9: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94CCE: jmp 0x94c70 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_94C70; }
L_94CD0: ;
    /* 94CD0: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 94CD3: jne 0x94cf8 */
    if (CC_NE(fl)) goto L_94CF8;
    /* 94CD5: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 94CDA: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* 94CDF: mov dword ptr [ebx + 0xec], 3 */
    U32((ebx + 0xECu), 0) = (uint32_t)(0x3u);
    /* 94CE9: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94CEE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 94CEF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 94CF0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 94CF3: jmp 0xcd030 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    esp -= 4;
    goto Lret;
L_94CF8: ;
    /* 94CF8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 94CFA: jne 0x94c6c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_94C6C; }
    /* 94D00: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94D05: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 94D0A: mov eax, ebx */
    eax = ebx;
    /* 94D0C: call 0x957a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000957A0)(eax);
    /* 94D11: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 94D12: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 94D17: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 94D18: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 94D1B: jmp 0x141780 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
