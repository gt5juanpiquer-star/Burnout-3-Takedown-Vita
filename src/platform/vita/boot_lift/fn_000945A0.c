/* 0x000945A0 — elevado automáticamente de 501 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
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
extern void fn_002116D0(void);
extern void fn_002118B0(void);
extern void fn_00211930(void);
extern void fn_00212DA0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000945A0(uint32_t a_s0)
{
    XB_COV(2212);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_945A0: ;
    /* 945A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 945A1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 945A2: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 945A6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 945A7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 945A8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 945AA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 945AC: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 945B1: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 945B6: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 945B9: jne 0x94745 */
    if (CC_NE(fl)) goto L_94745;
    /* 945BF: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 945C4: lea esi, [ebp + 0x13c] */
    esi = (ebp + 0x13Cu);
    /* 945CA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 945CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 945CC: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 945D1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 945D4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 945D6: jne 0x945dc */
    if (CC_NE(fl)) goto L_945DC;
    /* 945D8: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 945DA: jmp 0x945ee */
    goto L_945EE;
L_945DC: ;
    /* 945DC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 945DD: call 0x2116d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116D0)(P_U32(esp, 0));
    /* 945E2: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 945E5: mov ebx, eax */
    ebx = eax;
    /* 945E7: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 945E8: neg ebx */
    ebx = lf_neg(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 945EA: sbb bl, bl */
    SET_LO8(ebx, lf_sbb(&fl, LO8(ebx), LO8(ebx), 0xFFu, 0x80u));
    /* 945EC: inc bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_inc(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_945EE: ;
    /* 945EE: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 945F3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 945F5: jne 0x9462a */
    if (CC_NE(fl)) goto L_9462A;
    /* 945F7: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 945FC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 945FE: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 94605: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 94607: je 0x9460d */
    if (CC_E(fl)) goto L_9460D;
    /* 94609: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9460B: jmp 0x9460f */
    goto L_9460F;
L_9460D: ;
    /* 9460D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_9460F: ;
    /* 9460F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 94614: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 94619: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 9461E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 94620: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 94625: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_9462A: ;
    /* 9462A: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 9462C: jne 0x946e4 */
    if (CC_NE(fl)) goto L_946E4;
    /* 94632: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* 94638: push 0x57c57c */
    esp -= 4;
    P_U32(esp, 0) = 0x57C57Cu;
    /* 9463D: push 0x1be390 */
    esp -= 4;
    P_U32(esp, 0) = 0x1BE390u;
    /* 94642: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94643: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94644: mov dword ptr [0x57c66c], 0x95180 */
    U32(0x0057C66Cu, 0) = (uint32_t)(0x95180u);
    /* 9464E: mov dword ptr [0x57c670], ebp */
    U32(0x0057C670u, 0) = (uint32_t)(ebp);
    /* 94654: call 0x212da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00212DA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 94659: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 9465C: call 0x1be760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BE760)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 94661: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 94663: jne 0x946e4 */
    if (CC_NE(fl)) goto L_946E4;
    /* 94665: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* 9466B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9466C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9466D: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 94672: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 94675: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 94677: je 0x94684 */
    if (CC_E(fl)) goto L_94684;
    /* 94679: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9467B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9467C: call 0x2118b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002118B0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 94681: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_94684: ;
    /* 94684: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94689: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 9468E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 94693: mov esi, dword ptr [0x3ec060] */
    esi = U32(0x003EC060u, 0);
    /* 94699: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 9469C: mov edi, dword ptr [eax + 0x120] */
    edi = U32((eax + 0x120u), 0);
    /* 946A2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 946A4: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 946A6: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 946A9: jg 0x946b5 */
    if (CC_G(fl)) goto L_946B5;
    /* 946AB: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 946B2: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_946B5: ;
    /* 946B5: mov esi, dword ptr [0x3ec064] */
    esi = U32(0x003EC064u, 0);
    /* 946BB: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 946BE: jg 0x946ca */
    if (CC_G(fl)) goto L_946CA;
    /* 946C0: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 946C7: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_946CA: ;
    /* 946CA: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 946CC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 946CD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 946CE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 946CF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 946D1: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 946D6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 946D8: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 946DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 946DE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 946DF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 946E0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 946E1: ret 4 */
    goto Lret;
L_946E4: ;
    /* 946E4: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 946E9: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 946EE: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 946F4: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 946F7: mov esi, dword ptr [0x3ec070] */
    esi = U32(0x003EC070u, 0);
    /* 946FD: mov edi, dword ptr [eax + 0x128] */
    edi = U32((eax + 0x128u), 0);
    /* 94703: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 94705: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 94707: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9470A: jg 0x94716 */
    if (CC_G(fl)) goto L_94716;
    /* 9470C: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* 94713: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_94716: ;
    /* 94716: mov esi, dword ptr [0x3ec074] */
    esi = U32(0x003EC074u, 0);
    /* 9471C: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9471F: jg 0x9472b */
    if (CC_G(fl)) goto L_9472B;
    /* 94721: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* 94728: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_9472B: ;
    /* 9472B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9472D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9472E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9472F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 94730: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 94732: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94737: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 94739: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9473E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9473F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 94740: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 94741: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 94742: ret 4 */
    goto Lret;
L_94745: ;
    /* 94745: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 94748: jne 0x9476f */
    if (CC_NE(fl)) goto L_9476F;
    /* 9474A: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9474F: call 0x1417c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001417C0)(eax);
    /* 94754: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94759: mov dword ptr [ebp + 0xec], 3 */
    U32((ebp + 0xECu), 0) = (uint32_t)(0x3u);
    /* 94763: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 94768: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 94769: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9476A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9476B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9476C: ret 4 */
    goto Lret;
L_9476F: ;
    /* 9476F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 94771: jne 0x9478e */
    if (CC_NE(fl)) goto L_9478E;
    /* 94773: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 94778: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 9477D: mov eax, ebp */
    eax = ebp;
    /* 9477F: call 0x957a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000957A0)(eax);
    /* 94784: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 94789: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
L_9478E: ;
    /* 9478E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9478F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 94790: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 94791: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 94792: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
