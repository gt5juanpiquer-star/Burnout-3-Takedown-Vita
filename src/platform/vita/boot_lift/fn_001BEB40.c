/* 0x001BEB40 — elevado automáticamente de 441 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002116D0(void);
extern void fn_002116F0(void);
extern void fn_00211710(void);
extern void fn_00211760(void);
extern void fn_00211930(void);
extern void fn_00212030(void);
extern void fn_00245001(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001BEB40(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4010);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1BEB40: ;
    /* 1BEB40: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEB43: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEB44: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 1BEB48: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEB49: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEB4A: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1BEB4E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEB4F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEB50: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BEB55: mov esi, eax */
    esi = eax;
    /* 1BEB57: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1BEB5B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEB5C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEB5D: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BEB62: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEB65: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEB67: mov edi, eax */
    edi = eax;
    /* 1BEB69: jne 0x1beb75 */
    if (CC_NE(fl)) goto L_1BEB75;
    /* 1BEB6B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BEB6C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BEB6D: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEB70: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BEB71: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEB74: ret  */
    goto Lret;
L_1BEB75: ;
    /* 1BEB75: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEB77: jne 0x1beb85 */
    if (CC_NE(fl)) goto L_1BEB85;
    /* 1BEB79: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BEB7A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BEB7B: mov eax, 1 */
    eax = 0x1u;
    /* 1BEB80: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BEB81: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEB84: ret  */
    goto Lret;
L_1BEB85: ;
    /* 1BEB85: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEB86: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEB87: call 0x2116d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116D0)(P_U32(esp, 0));
    /* 1BEB8C: mov ebx, eax */
    ebx = eax;
    /* 1BEB8E: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEB8F: neg ebx */
    ebx = lf_neg(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEB91: sbb bl, bl */
    SET_LO8(ebx, lf_sbb(&fl, LO8(ebx), LO8(ebx), 0xFFu, 0x80u));
    /* 1BEB93: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEB94: inc bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_inc(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BEB96: call 0x211760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211760)(P_U32(esp, 0));
    /* 1BEB9B: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEB9D: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 1BEB9F: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BEBA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEBA2: mov byte ptr [esp + 0x28], al */
    P_U8((esp + 0x28u), 0) = (uint8_t)(LO8(eax));
    /* 1BEBA6: call 0x2116f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116F0)(P_U32(esp, 0));
    /* 1BEBAB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEBAC: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEBAE: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 1BEBB0: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BEBB2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEBB3: mov byte ptr [esp + 0x22], al */
    P_U8((esp + 0x22u), 0) = (uint8_t)(LO8(eax));
    /* 1BEBB7: call 0x211710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211710)(P_U32(esp, 0));
    /* 1BEBBC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEBBD: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEBBF: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 1BEBC1: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BEBC3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEBC4: mov byte ptr [esp + 0x28], al */
    P_U8((esp + 0x28u), 0) = (uint8_t)(LO8(eax));
    /* 1BEBC8: call 0x212030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00212030)(P_U32(esp, 0));
    /* 1BEBCD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEBCE: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEBD0: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 1BEBD2: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BEBD4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEBD5: mov byte ptr [esp + 0x2b], al */
    P_U8((esp + 0x2Bu), 0) = (uint8_t)(LO8(eax));
    /* 1BEBD9: call 0x2116d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116D0)(P_U32(esp, 0));
    /* 1BEBDE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEBDF: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEBE1: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 1BEBE3: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BEBE5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEBE6: mov byte ptr [esp + 0x31], al */
    P_U8((esp + 0x31u), 0) = (uint8_t)(LO8(eax));
    /* 1BEBEA: call 0x211760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211760)(P_U32(esp, 0));
    /* 1BEBEF: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEBF1: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 1BEBF3: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BEBF5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEBF6: mov byte ptr [esp + 0x44], al */
    P_U8((esp + 0x44u), 0) = (uint8_t)(LO8(eax));
    /* 1BEBFA: call 0x2116f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116F0)(P_U32(esp, 0));
    /* 1BEBFF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEC00: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEC02: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 1BEC04: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BEC06: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEC07: mov byte ptr [esp + 0x3a], al */
    P_U8((esp + 0x3Au), 0) = (uint8_t)(LO8(eax));
    /* 1BEC0B: call 0x211710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211710)(P_U32(esp, 0));
    /* 1BEC10: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEC11: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEC13: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 1BEC15: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BEC17: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BEC18: mov byte ptr [esp + 0x3f], al */
    P_U8((esp + 0x3Fu), 0) = (uint8_t)(LO8(eax));
    /* 1BEC1C: call 0x212030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00212030)(P_U32(esp, 0));
    /* 1BEC21: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEC24: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1BEC25: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEC27: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 1BEC29: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1BEC2B: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1BEC2D: je 0x1bec36 */
    if (CC_E(fl)) goto L_1BEC36;
    /* 1BEC2F: mov ecx, 1 */
    ecx = 0x1u;
    /* 1BEC34: jmp 0x1bec67 */
    goto L_1BEC67;
L_1BEC36: ;
    /* 1BEC36: mov cl, byte ptr [esp + 0x12] */
    SET_LO8(ecx, P_U8((esp + 0x12u), 0));
    /* 1BEC3A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1BEC3C: jne 0x1bec62 */
    if (CC_NE(fl)) goto L_1BEC62;
    /* 1BEC3E: mov cl, byte ptr [esp + 0x13] */
    SET_LO8(ecx, P_U8((esp + 0x13u), 0));
    /* 1BEC42: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1BEC44: jne 0x1bec62 */
    if (CC_NE(fl)) goto L_1BEC62;
    /* 1BEC46: mov cl, byte ptr [esp + 0x14] */
    SET_LO8(ecx, P_U8((esp + 0x14u), 0));
    /* 1BEC4A: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1BEC4C: je 0x1bec55 */
    if (CC_E(fl)) goto L_1BEC55;
    /* 1BEC4E: mov ecx, 2 */
    ecx = 0x2u;
    /* 1BEC53: jmp 0x1bec67 */
    goto L_1BEC67;
L_1BEC55: ;
    /* 1BEC55: mov cl, byte ptr [esp + 0x1c] */
    SET_LO8(ecx, P_U8((esp + 0x1Cu), 0));
    /* 1BEC59: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 1BEC5B: sbb ecx, ecx */
    ecx = lf_sbb(&fl, ecx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEC5D: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEC60: jmp 0x1bec67 */
    goto L_1BEC67;
L_1BEC62: ;
    /* 1BEC62: mov ecx, 5 */
    ecx = 0x5u;
L_1BEC67: ;
    /* 1BEC67: mov dl, byte ptr [esp + 0x15] */
    SET_LO8(edx, P_U8((esp + 0x15u), 0));
    /* 1BEC6B: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1BEC6D: je 0x1bec76 */
    if (CC_E(fl)) goto L_1BEC76;
    /* 1BEC6F: mov eax, 1 */
    eax = 0x1u;
    /* 1BEC74: jmp 0x1beca3 */
    goto L_1BECA3;
L_1BEC76: ;
    /* 1BEC76: mov dl, byte ptr [esp + 0x16] */
    SET_LO8(edx, P_U8((esp + 0x16u), 0));
    /* 1BEC7A: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1BEC7C: jne 0x1bec9e */
    if (CC_NE(fl)) goto L_1BEC9E;
    /* 1BEC7E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BEC80: jne 0x1bec9e */
    if (CC_NE(fl)) goto L_1BEC9E;
    /* 1BEC82: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 1BEC86: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BEC88: je 0x1bec91 */
    if (CC_E(fl)) goto L_1BEC91;
    /* 1BEC8A: mov eax, 2 */
    eax = 0x2u;
    /* 1BEC8F: jmp 0x1beca3 */
    goto L_1BECA3;
L_1BEC91: ;
    /* 1BEC91: mov al, byte ptr [esp + 0x24] */
    SET_LO8(eax, P_U8((esp + 0x24u), 0));
    /* 1BEC95: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 1BEC97: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEC99: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BEC9C: jmp 0x1beca3 */
    goto L_1BECA3;
L_1BEC9E: ;
    /* 1BEC9E: mov eax, 5 */
    eax = 0x5u;
L_1BECA3: ;
    /* 1BECA3: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1BECA5: jne 0x1becef */
    if (CC_NE(fl)) goto L_1BECEF;
    /* 1BECA7: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 1BECA9: jne 0x1becd9 */
    if (CC_NE(fl)) goto L_1BECD9;
    /* 1BECAB: mov al, byte ptr [esp + 0x1c] */
    SET_LO8(eax, P_U8((esp + 0x1Cu), 0));
    /* 1BECAF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BECB1: mov al, byte ptr [esp + 0x24] */
    SET_LO8(eax, P_U8((esp + 0x24u), 0));
    /* 1BECB5: jne 0x1becc8 */
    if (CC_NE(fl)) goto L_1BECC8;
    /* 1BECB7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BECB9: je 0x1becd9 */
    if (CC_E(fl)) goto L_1BECD9;
    /* 1BECBB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BECBC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BECBD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BECBE: mov eax, 0xffffffff */
    eax = 0xFFFFFFFFu;
    /* 1BECC3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BECC4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BECC7: ret  */
    goto Lret;
L_1BECC8: ;
    /* 1BECC8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1BECCA: jne 0x1becd9 */
    if (CC_NE(fl)) goto L_1BECD9;
    /* 1BECCC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BECCD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BECCE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BECCF: mov eax, 1 */
    eax = 0x1u;
    /* 1BECD4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BECD5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BECD8: ret  */
    goto Lret;
L_1BECD9: ;
    /* 1BECD9: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1BECDD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BECDE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1BECDF: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1BECE4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BECE7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BECE8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BECE9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BECEA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BECEB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BECEE: ret  */
    goto Lret;
L_1BECEF: ;
    /* 1BECEF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1BECF0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1BECF1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1BECF2: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1BECF4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1BECF5: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1BECF8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
