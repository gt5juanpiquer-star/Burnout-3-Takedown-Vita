/* 0x000A0510 — elevado automáticamente de 955 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A4C70(void);
extern void fn_000CD030(void);
extern void fn_000CE1C0(void);
extern void fn_000E30E0(void);
extern void fn_000ED540(void);
extern void fn_000F12A0(void);
extern void fn_000F21B0(void);
extern void fn_000FB130(void);
extern void fn_000FDA60(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
extern void fn_002116D0(void);
extern void fn_002116F0(void);
extern void fn_00211710(void);
extern void fn_00211740(void);
extern void fn_00211930(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A0510(uint32_t eax)
{
    XB_COV(2291);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_A0510: ;
    /* A0510: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A0513: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0514: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0515: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0516: mov edi, eax */
    edi = eax;
    /* A0518: mov byte ptr [edi + 0x13ac], 3 */
    U8((edi + 0x13ACu), 0) = (uint8_t)(0x3u);
    /* A051F: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* A0524: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A0526: je 0xa0532 */
    if (CC_E(fl)) goto L_A0532;
    /* A0528: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* A052D: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_A0532: ;
    /* A0532: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* A0537: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A0539: je 0xa0545 */
    if (CC_E(fl)) goto L_A0545;
    /* A053B: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* A0540: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_A0545: ;
    /* A0545: mov al, byte ptr [0x556372] */
    SET_LO8(eax, U8(0x00556372u, 0));
    /* A054A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A054C: je 0xa0558 */
    if (CC_E(fl)) goto L_A0558;
    /* A054E: mov ecx, 0x556368 */
    ecx = 0x556368u;
    /* A0553: call 0xe30e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E30E0)(ecx);
L_A0558: ;
    /* A0558: mov al, byte ptr [0x554d0a] */
    SET_LO8(eax, U8(0x00554D0Au, 0));
    /* A055D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A055F: je 0xa058c */
    if (CC_E(fl)) goto L_A058C;
    /* A0561: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* A0566: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A0568: mov byte ptr [0x554d0a], 0 */
    U8(0x00554D0Au, 0) = (uint8_t)(0x0u);
    /* A056F: je 0xa058c */
    if (CC_E(fl)) goto L_A058C;
    /* A0571: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* A0578: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* A057D: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A0582: mov dword ptr [0x554d14], 0 */
    U32(0x00554D14u, 0) = (uint32_t)(0x0u);
L_A058C: ;
    /* A058C: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* A0591: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A0593: je 0xa059f */
    if (CC_E(fl)) goto L_A059F;
    /* A0595: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A059A: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_A059F: ;
    /* A059F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A05A1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A05A3: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* A05A8: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A05AD: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* A05B2: lea esi, [edi + 0x50] */
    esi = (edi + 0x50u);
    /* A05B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A05B6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A05B7: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* A05BC: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A05BF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A05C1: jne 0xa05c9 */
    if (CC_NE(fl)) goto L_A05C9;
    /* A05C3: mov byte ptr [esp + 0x12], al */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(eax));
    /* A05C7: jmp 0xa05dd */
    goto L_A05DD;
L_A05C9: ;
    /* A05C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A05CA: call 0x211740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211740)(P_U32(esp, 0));
    /* A05CF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A05D2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A05D3: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A05D5: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* A05D7: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A05D9: mov byte ptr [esp + 0x12], al */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(eax));
L_A05DD: ;
    /* A05DD: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* A05E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A05E4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A05E5: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* A05EA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A05ED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A05EF: jne 0xa05f7 */
    if (CC_NE(fl)) goto L_A05F7;
    /* A05F1: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* A05F5: jmp 0xa060b */
    goto L_A060B;
L_A05F7: ;
    /* A05F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A05F8: call 0x2116d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116D0)(P_U32(esp, 0));
    /* A05FD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A0600: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A0601: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A0603: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* A0605: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A0607: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
L_A060B: ;
    /* A060B: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* A0611: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0612: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0613: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* A0618: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A061B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A061D: jne 0xa0623 */
    if (CC_NE(fl)) goto L_A0623;
    /* A061F: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* A0621: jmp 0xa0635 */
    goto L_A0635;
L_A0623: ;
    /* A0623: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A0624: call 0x2116f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116F0)(P_U32(esp, 0));
    /* A0629: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A062C: mov ebx, eax */
    ebx = eax;
    /* A062E: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A062F: neg ebx */
    ebx = lf_neg(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A0631: sbb bl, bl */
    SET_LO8(ebx, lf_sbb(&fl, LO8(ebx), LO8(ebx), 0xFFu, 0x80u));
    /* A0633: inc bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_inc(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_A0635: ;
    /* A0635: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* A063A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A063B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A063C: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* A0641: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A0644: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A0646: jne 0xa064c */
    if (CC_NE(fl)) goto L_A064C;
    /* A0648: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A064A: jmp 0xa065c */
    goto L_A065C;
L_A064C: ;
    /* A064C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A064D: call 0x211710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211710)(P_U32(esp, 0));
    /* A0652: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A0655: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A0656: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A0658: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* A065A: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_A065C: ;
    /* A065C: movzx ecx, word ptr [edi + 4] */
    ecx = U16((edi + 0x4u), 0);
    /* A0660: add ecx, dword ptr [edi + 0x1390] */
    ecx = lf_add(&fl, ecx, U32((edi + 0x1390u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* A0666: mov byte ptr [edi + 0x12dc], 0 */
    U8((edi + 0x12DCu), 0) = (uint8_t)(0x0u);
    /* A066D: mov edx, dword ptr [ecx*4 + 0x572d38] */
    edx = U32((ecx * 4 + 0x572D38u), 0);
    /* A0674: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* A0676: jne 0xa06b2 */
    if (CC_NE(fl)) goto L_A06B2;
    /* A0678: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A067E: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A0681: mov ecx, dword ptr [eax + 0x13c] */
    ecx = U32((eax + 0x13Cu), 0);
    /* A0687: mov dword ptr [edi + 0x1288], ecx */
    U32((edi + 0x1288u), 0) = (uint32_t)(ecx);
    /* A068D: mov byte ptr [edi + 0x128c], 0 */
    U8((edi + 0x128Cu), 0) = (uint8_t)(0x0u);
    /* A0694: mov byte ptr [edi + 0x128d], 0 */
    U8((edi + 0x128Du), 0) = (uint8_t)(0x0u);
    /* A069B: movzx edx, byte ptr [edi + 0x12dc] */
    edx = U8((edi + 0x12DCu), 0);
    /* A06A2: mov dword ptr [edi + edx*4 + 0x12c0], 9 */
    U32((edi + edx * 4 + 0x12C0u), 0) = (uint32_t)(0x9u);
    /* A06AD: jmp 0xa0819 */
    goto L_A0819;
L_A06B2: ;
    /* A06B2: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* A06B4: jne 0xa06db */
    if (CC_NE(fl)) goto L_A06DB;
    /* A06B6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A06B8: jne 0xa06db */
    if (CC_NE(fl)) goto L_A06DB;
    /* A06BA: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* A06BE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A06C0: jne 0xa06db */
    if (CC_NE(fl)) goto L_A06DB;
    /* A06C2: mov al, byte ptr [0x57c69c] */
    SET_LO8(eax, U8(0x0057C69Cu, 0));
    /* A06C7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A06C9: je 0xa0723 */
    if (CC_E(fl)) goto L_A0723;
    /* A06CB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A06CD: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* A06CF: mov esi, 0x4e */
    esi = 0x4Eu;
    /* A06D4: mov eax, edi */
    eax = edi;
    /* A06D6: call 0xa4c70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000A4C70)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_A06DB: ;
    /* A06DB: mov cl, byte ptr [0x57c69c] */
    SET_LO8(ecx, U8(0x0057C69Cu, 0));
    /* A06E1: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* A06E3: je 0xa0723 */
    if (CC_E(fl)) goto L_A0723;
    /* A06E5: movzx eax, byte ptr [edi + 0x12dc] */
    eax = U8((edi + 0x12DCu), 0);
    /* A06EC: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A06F2: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* A06F5: mov edx, dword ptr [edx + 0x70] */
    edx = U32((edx + 0x70u), 0);
    /* A06F8: lea eax, [edi + eax*8 + 0x1288] */
    eax = (edi + eax * 8 + 0x1288u);
    /* A06FF: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* A0701: mov byte ptr [eax + 5], 0 */
    U8((eax + 0x5u), 0) = (uint8_t)(0x0u);
    /* A0705: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* A0708: mov byte ptr [eax + 4], cl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ecx));
    /* A070B: movzx edx, byte ptr [edi + 0x12dc] */
    edx = U8((edi + 0x12DCu), 0);
    /* A0712: mov dword ptr [edi + edx*4 + 0x12c0], 8 */
    U32((edi + edx * 4 + 0x12C0u), 0) = (uint32_t)(0x8u);
    /* A071D: inc byte ptr [edi + 0x12dc] */
    { uint32_t lf_c = fl.cf;
      U8((edi + 0x12DCu), 0) = (uint8_t)(lf_inc(&fl, U8((edi + 0x12DCu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_A0723: ;
    /* A0723: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A0729: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A072C: movzx eax, byte ptr [edi + 0x12dc] */
    eax = U8((edi + 0x12DCu), 0);
    /* A0733: mov ecx, dword ptr [edx + 0x13c] */
    ecx = U32((edx + 0x13Cu), 0);
    /* A0739: lea eax, [edi + eax*8 + 0x1288] */
    eax = (edi + eax * 8 + 0x1288u);
    /* A0740: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* A0742: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* A0746: mov byte ptr [eax + 5], 0 */
    U8((eax + 0x5u), 0) = (uint8_t)(0x0u);
    /* A074A: movzx edx, byte ptr [edi + 0x12dc] */
    edx = U8((edi + 0x12DCu), 0);
    /* A0751: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* A0755: mov dword ptr [edi + edx*4 + 0x12c0], 9 */
    U32((edi + edx * 4 + 0x12C0u), 0) = (uint32_t)(0x9u);
    /* A0760: mov cl, byte ptr [edi + 0x12dc] */
    SET_LO8(ecx, U8((edi + 0x12DCu), 0));
    /* A0766: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A0768: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A076A: mov byte ptr [edi + 0x12dc], cl */
    U8((edi + 0x12DCu), 0) = (uint8_t)(LO8(ecx));
    /* A0770: jne 0xa078b */
    if (CC_NE(fl)) goto L_A078B;
    /* A0772: mov al, byte ptr [0x57c69c] */
    SET_LO8(eax, U8(0x0057C69Cu, 0));
    /* A0777: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A0779: je 0xa078b */
    if (CC_E(fl)) goto L_A078B;
    /* A077B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A077D: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* A077F: mov esi, 0x1f */
    esi = 0x1Fu;
    /* A0784: mov eax, edi */
    eax = edi;
    /* A0786: call 0xa4c70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000A4C70)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_A078B: ;
    /* A078B: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A0791: movzx eax, byte ptr [edi + 0x12dc] */
    eax = U8((edi + 0x12DCu), 0);
    /* A0798: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A079B: mov ecx, dword ptr [edx + 0x10ac] */
    ecx = U32((edx + 0x10ACu), 0);
    /* A07A1: lea eax, [edi + eax*8 + 0x1288] */
    eax = (edi + eax * 8 + 0x1288u);
    /* A07A8: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* A07AA: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* A07AE: mov byte ptr [eax + 5], 0 */
    U8((eax + 0x5u), 0) = (uint8_t)(0x0u);
    /* A07B2: movzx edx, byte ptr [edi + 0x12dc] */
    edx = U8((edi + 0x12DCu), 0);
    /* A07B9: mov dword ptr [edi + edx*4 + 0x12c0], 0xb */
    U32((edi + edx * 4 + 0x12C0u), 0) = (uint32_t)(0xBu);
    /* A07C4: mov dl, byte ptr [edi + 0x12dc] */
    SET_LO8(edx, U8((edi + 0x12DCu), 0));
    /* A07CA: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A07CC: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* A07D1: mov byte ptr [edi + 0x12dc], dl */
    U8((edi + 0x12DCu), 0) = (uint8_t)(LO8(edx));
    /* A07D7: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A07DC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A07DE: je 0xa081f */
    if (CC_E(fl)) goto L_A081F;
    /* A07E0: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A07E6: movzx eax, byte ptr [edi + 0x12dc] */
    eax = U8((edi + 0x12DCu), 0);
    /* A07ED: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A07F0: mov ecx, dword ptr [edx + 0xe60] */
    ecx = U32((edx + 0xE60u), 0);
    /* A07F6: lea eax, [edi + eax*8 + 0x1288] */
    eax = (edi + eax * 8 + 0x1288u);
    /* A07FD: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* A07FF: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* A0803: mov byte ptr [eax + 5], 0 */
    U8((eax + 0x5u), 0) = (uint8_t)(0x0u);
    /* A0807: movzx edx, byte ptr [edi + 0x12dc] */
    edx = U8((edi + 0x12DCu), 0);
    /* A080E: mov dword ptr [edi + edx*4 + 0x12c0], 0xc */
    U32((edi + edx * 4 + 0x12C0u), 0) = (uint32_t)(0xCu);
L_A0819: ;
    /* A0819: inc byte ptr [edi + 0x12dc] */
    { uint32_t lf_c = fl.cf;
      U8((edi + 0x12DCu), 0) = (uint8_t)(lf_inc(&fl, U8((edi + 0x12DCu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_A081F: ;
    /* A081F: mov cl, byte ptr [edi + 0x12dc] */
    SET_LO8(ecx, U8((edi + 0x12DCu), 0));
    /* A0825: mov edx, dword ptr [0x56ef10] */
    edx = U32(0x0056EF10u, 0);
    /* A082B: lea eax, [edi + 0x1284] */
    eax = (edi + 0x1284u);
    /* A0831: movzx cx, cl */
    SET_LO16(ecx, LO8(ecx));
    /* A0835: mov word ptr [eax + 2], cx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* A0839: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A083A: mov word ptr [eax], 0 */
    U16((eax), 0) = (uint16_t)(0x0u);
    /* A083F: mov cl, byte ptr [edi + 0x12dc] */
    SET_LO8(ecx, U8((edi + 0x12DCu), 0));
    /* A0845: add edi, 0x1288 */
    edi = lf_add(&fl, edi, 0x1288u, 0xFFFFFFFFu, 0x80000000u);
    /* A084B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* A084D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A084E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A084F: mov eax, dword ptr [0x56eed8] */
    eax = U32(0x0056EED8u, 0);
    /* A0854: cmp cl, 7 */
    (void)lf_sub(&fl, LO8(ecx), 0x7u, 0xFFu, 0x80u);
    /* A0857: mov ecx, dword ptr [0x56ef70] */
    ecx = U32(0x0056EF70u, 0);
    /* A085D: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* A0862: jne 0xa0870 */
    if (CC_NE(fl)) goto L_A0870;
    /* A0864: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* A0869: push 0x41b00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41B00000u;
    /* A086E: jmp 0xa087a */
    goto L_A087A;
L_A0870: ;
    /* A0870: push 0x42080000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42080000u;
    /* A0875: push 0x41d00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D00000u;
L_A087A: ;
    /* A087A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A087B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A087C: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* A087E: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* A0883: mov eax, dword ptr [0x550e14] */
    eax = U32(0x00550E14u, 0);
    /* A0888: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A088A: movsx ecx, word ptr [0x550dbc] */
    ecx = SX16(U16(0x00550DBCu, 0));
    /* A0891: jne 0xa08ab */
    if (CC_NE(fl)) goto L_A08AB;
    /* A0893: mov edx, dword ptr [0x550e5c] */
    edx = U32(0x00550E5Cu, 0);
    /* A0899: mov eax, ecx */
    eax = ecx;
    /* A089B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A089C: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* A08A1: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* A08A6: mov dword ptr [0x550e14], eax */
    U32(0x00550E14u, 0) = (uint32_t)(eax);
L_A08AB: ;
    /* A08AB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A08AD: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* A08AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A08B0: mov ecx, 0x4058b8 */
    ecx = 0x4058B8u;
    /* A08B5: mov edx, 0x4a3398 */
    edx = 0x4A3398u;
    /* A08BA: mov esi, 0x4058b0 */
    esi = 0x4058B0u;
    /* A08BF: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A08C4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A08C5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A08C6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A08C7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A08CA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
