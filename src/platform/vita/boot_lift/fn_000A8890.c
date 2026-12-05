/* 0x000A8890 — elevado automáticamente de 557 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_000F12A0(void);
extern void fn_000F21B0(void);
extern void fn_002116D0(void);
extern void fn_002116F0(void);
extern void fn_00211710(void);
extern void fn_00211740(void);
extern void fn_00211930(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000A8890(uint32_t edi)
{
    XB_COV(2365);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_A8890: ;
    /* A8890: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* A8895: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A8898: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8899: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A889A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A889B: lea esi, [edi + 4] */
    esi = (edi + 0x4u);
    /* A889E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A889F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A88A0: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* A88A5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A88A8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A88AA: jne 0xa88b2 */
    if (CC_NE(fl)) goto L_A88B2;
    /* A88AC: mov byte ptr [esp + 0x12], al */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(eax));
    /* A88B0: jmp 0xa88c6 */
    goto L_A88C6;
L_A88B2: ;
    /* A88B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A88B3: call 0x211740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211740)(P_U32(esp, 0));
    /* A88B8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A88BB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A88BC: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A88BE: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* A88C0: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A88C2: mov byte ptr [esp + 0x12], al */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(eax));
L_A88C6: ;
    /* A88C6: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* A88CC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A88CD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A88CE: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* A88D3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A88D6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A88D8: jne 0xa88e0 */
    if (CC_NE(fl)) goto L_A88E0;
    /* A88DA: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* A88DE: jmp 0xa88f4 */
    goto L_A88F4;
L_A88E0: ;
    /* A88E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A88E1: call 0x2116d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116D0)(P_U32(esp, 0));
    /* A88E6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A88E9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A88EA: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A88EC: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* A88EE: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* A88F0: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
L_A88F4: ;
    /* A88F4: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* A88FA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A88FB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A88FC: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* A8901: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A8904: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A8906: jne 0xa890c */
    if (CC_NE(fl)) goto L_A890C;
    /* A8908: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* A890A: jmp 0xa891e */
    goto L_A891E;
L_A890C: ;
    /* A890C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A890D: call 0x2116f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116F0)(P_U32(esp, 0));
    /* A8912: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A8915: mov ebx, eax */
    ebx = eax;
    /* A8917: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A8918: neg ebx */
    ebx = lf_neg(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* A891A: sbb bl, bl */
    SET_LO8(ebx, lf_sbb(&fl, LO8(ebx), LO8(ebx), 0xFFu, 0x80u));
    /* A891C: inc bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_inc(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_A891E: ;
    /* A891E: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* A8923: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8924: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8925: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* A892A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A892D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A892F: jne 0xa8935 */
    if (CC_NE(fl)) goto L_A8935;
    /* A8931: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A8933: jmp 0xa8945 */
    goto L_A8945;
L_A8935: ;
    /* A8935: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8936: call 0x211710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211710)(P_U32(esp, 0));
    /* A893B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* A893E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A893F: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* A8941: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* A8943: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_A8945: ;
    /* A8945: mov cl, byte ptr [esp + 0x12] */
    SET_LO8(ecx, P_U8((esp + 0x12u), 0));
    /* A8949: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* A894B: jne 0xa8959 */
    if (CC_NE(fl)) goto L_A8959;
    /* A894D: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* A894F: jne 0xa8959 */
    if (CC_NE(fl)) goto L_A8959;
    /* A8951: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A8953: jne 0xa8959 */
    if (CC_NE(fl)) goto L_A8959;
    /* A8955: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* A8957: jmp 0xa895b */
    goto L_A895B;
L_A8959: ;
    /* A8959: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_A895B: ;
    /* A895B: movzx edx, word ptr [edi + 0x28] */
    edx = U16((edi + 0x28u), 0);
    /* A895F: cmp dword ptr [edi + 0x464], edx */
    (void)lf_sub(&fl, U32((edi + 0x464u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* A8965: jne 0xa8990 */
    if (CC_NE(fl)) goto L_A8990;
    /* A8967: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A896C: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* A896F: mov edx, dword ptr [ecx + 0x13c] */
    edx = U32((ecx + 0x13Cu), 0);
    /* A8975: lea esi, [edi + 0x30] */
    esi = (edi + 0x30u);
    /* A8978: lea ebp, [edi + 0x2c] */
    ebp = (edi + 0x2Cu);
    /* A897B: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* A897D: mov byte ptr [esi + 4], 0 */
    U8((esi + 0x4u), 0) = (uint8_t)(0x0u);
    /* A8981: mov byte ptr [esi + 5], 0 */
    U8((esi + 0x5u), 0) = (uint8_t)(0x0u);
    /* A8985: mov word ptr [ebp + 2], 1 */
    U16((ebp + 0x2u), 0) = (uint16_t)(0x1u);
    /* A898B: jmp 0xa8a50 */
    goto L_A8A50;
L_A8990: ;
    /* A8990: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A8992: je 0xa89a1 */
    if (CC_E(fl)) goto L_A89A1;
    /* A8994: mov al, byte ptr [0x57c69c] */
    SET_LO8(eax, U8(0x0057C69Cu, 0));
    /* A8999: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A899B: je 0xa89a1 */
    if (CC_E(fl)) goto L_A89A1;
    /* A899D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A899F: jmp 0xa89a3 */
    goto L_A89A3;
L_A89A1: ;
    /* A89A1: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_A89A3: ;
    /* A89A3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* A89A5: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A89AB: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* A89AE: mov edx, dword ptr [edx + 0x138] */
    edx = U32((edx + 0x138u), 0);
    /* A89B4: lea esi, [edi + 0x30] */
    esi = (edi + 0x30u);
    /* A89B7: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* A89B9: mov byte ptr [esi + 4], al */
    U8((esi + 0x4u), 0) = (uint8_t)(LO8(eax));
    /* A89BC: mov byte ptr [esi + 5], 0 */
    U8((esi + 0x5u), 0) = (uint8_t)(0x0u);
    /* A89C0: je 0xa89cf */
    if (CC_E(fl)) goto L_A89CF;
    /* A89C2: mov al, byte ptr [0x57c69c] */
    SET_LO8(eax, U8(0x0057C69Cu, 0));
    /* A89C7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A89C9: je 0xa89cf */
    if (CC_E(fl)) goto L_A89CF;
    /* A89CB: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A89CD: jmp 0xa89d1 */
    goto L_A89D1;
L_A89CF: ;
    /* A89CF: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_A89D1: ;
    /* A89D1: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A89D7: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* A89DA: mov ecx, dword ptr [edx + 0x70] */
    ecx = U32((edx + 0x70u), 0);
    /* A89DD: mov byte ptr [edi + 0x3c], al */
    U8((edi + 0x3Cu), 0) = (uint8_t)(LO8(eax));
    /* A89E0: mov dword ptr [edi + 0x38], ecx */
    U32((edi + 0x38u), 0) = (uint32_t)(ecx);
    /* A89E3: mov byte ptr [edi + 0x3d], 0 */
    U8((edi + 0x3Du), 0) = (uint8_t)(0x0u);
    /* A89E7: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A89ED: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* A89F0: mov ecx, dword ptr [eax + 0x13c] */
    ecx = U32((eax + 0x13Cu), 0);
    /* A89F6: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* A89FA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A89FC: mov dword ptr [edi + 0x40], ecx */
    U32((edi + 0x40u), 0) = (uint32_t)(ecx);
    /* A89FF: mov byte ptr [edi + 0x44], 0 */
    U8((edi + 0x44u), 0) = (uint8_t)(0x0u);
    /* A8A03: mov byte ptr [edi + 0x45], 0 */
    U8((edi + 0x45u), 0) = (uint8_t)(0x0u);
    /* A8A07: jne 0xa8a16 */
    if (CC_NE(fl)) goto L_A8A16;
    /* A8A09: mov al, byte ptr [0x57c69c] */
    SET_LO8(eax, U8(0x0057C69Cu, 0));
    /* A8A0E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A8A10: je 0xa8a16 */
    if (CC_E(fl)) goto L_A8A16;
    /* A8A12: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A8A14: jmp 0xa8a18 */
    goto L_A8A18;
L_A8A16: ;
    /* A8A16: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_A8A18: ;
    /* A8A18: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* A8A1E: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* A8A21: mov edx, dword ptr [ecx + 0x7c] */
    edx = U32((ecx + 0x7Cu), 0);
    /* A8A24: mov dword ptr [edi + 0x48], edx */
    U32((edi + 0x48u), 0) = (uint32_t)(edx);
    /* A8A27: mov byte ptr [edi + 0x4c], al */
    U8((edi + 0x4Cu), 0) = (uint8_t)(LO8(eax));
    /* A8A2A: mov byte ptr [edi + 0x4d], 0 */
    U8((edi + 0x4Du), 0) = (uint8_t)(0x0u);
    /* A8A2E: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* A8A33: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* A8A36: mov edx, dword ptr [ecx + 0x10ac] */
    edx = U32((ecx + 0x10ACu), 0);
    /* A8A3C: lea ebp, [edi + 0x2c] */
    ebp = (edi + 0x2Cu);
    /* A8A3F: mov dword ptr [edi + 0x50], edx */
    U32((edi + 0x50u), 0) = (uint32_t)(edx);
    /* A8A42: mov byte ptr [edi + 0x54], 0 */
    U8((edi + 0x54u), 0) = (uint8_t)(0x0u);
    /* A8A46: mov byte ptr [edi + 0x55], 0 */
    U8((edi + 0x55u), 0) = (uint8_t)(0x0u);
    /* A8A4A: mov word ptr [ebp + 2], 5 */
    U16((ebp + 0x2u), 0) = (uint16_t)(0x5u);
L_A8A50: ;
    /* A8A50: mov word ptr [ebp], 0 */
    U16((ebp), 0) = (uint16_t)(0x0u);
    /* A8A56: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* A8A5B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A8A5D: je 0xa8a69 */
    if (CC_E(fl)) goto L_A8A69;
    /* A8A5F: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* A8A64: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_A8A69: ;
    /* A8A69: mov eax, dword ptr [0x56f2b4] */
    eax = U32(0x0056F2B4u, 0);
    /* A8A6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8A6F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A8A71: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8A72: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8A73: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* A8A78: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* A8A7D: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* A8A82: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* A8A87: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* A8A89: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* A8A8E: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* A8A93: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* A8A98: mov byte ptr [edi + 0x45d], 3 */
    U8((edi + 0x45Du), 0) = (uint8_t)(0x3u);
    /* A8A9F: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* A8AA4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A8AA6: push 0x145 */
    esp -= 4;
    P_U32(esp, 0) = 0x145u;
    /* A8AAB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A8AAC: mov edx, 3 */
    edx = 0x3u;
    /* A8AB1: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* A8AB6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A8AB7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A8AB8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A8AB9: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* A8ABC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
