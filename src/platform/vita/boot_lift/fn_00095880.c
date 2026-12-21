/* 0x00095880 — elevado automáticamente de 2375 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00092450(void);
extern void fn_000D4AF0(void);
extern void fn_000E3540(void);
extern void fn_000E3D80(void);
extern void fn_000FBC10(void);
extern void fn_001BCDC0(void);
extern void fn_001BE090(void);
extern void fn_001C6C10(void);
extern void fn_002116D0(void);
extern void fn_002116F0(void);
extern void fn_00211710(void);
extern void fn_00211740(void);
extern void fn_00211780(void);
extern void fn_002117F0(void);
extern void fn_00211850(void);
extern void fn_00211930(void);
extern void fn_00211B50(void);
extern void fn_00212030(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00095880(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2220);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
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
    esp = lf_base + 400 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_95880: ;
    /* 95880: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95881: mov ebp, esp */
    ebp = esp;
    /* 95883: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 95886: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 95889: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9588A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9588B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9588C: mov edi, eax */
    edi = eax;
    /* 9588E: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 95893: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 95895: je 0x958a4 */
    if (CC_E(fl)) goto L_958A4;
    /* 95897: mov eax, dword ptr [0x551070] */
    eax = U32(0x00551070u, 0);
    /* 9589C: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 958A1: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x4u), 0))(ecx);
L_958A4: ;
    /* 958A4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 958A6: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 958AB: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 958B0: mov edx, 3 */
    edx = 0x3u;
    /* 958B5: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 958BA: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* 958C0: lea ebx, [edi + 0x13c] */
    ebx = (edi + 0x13Cu);
    /* 958C6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 958C7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 958C8: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 958CD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 958D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 958D2: jne 0x958da */
    if (CC_NE(fl)) goto L_958DA;
    /* 958D4: mov byte ptr [esp + 0x16], al */
    P_U8((esp + 0x16u), 0) = (uint8_t)(LO8(eax));
    /* 958D8: jmp 0x958ee */
    goto L_958EE;
L_958DA: ;
    /* 958DA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 958DB: call 0x2116d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116D0)(P_U32(esp, 0));
    /* 958E0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 958E3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 958E4: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 958E6: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 958E8: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 958EA: mov byte ptr [esp + 0x16], al */
    P_U8((esp + 0x16u), 0) = (uint8_t)(LO8(eax));
L_958EE: ;
    /* 958EE: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* 958F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 958F5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 958F6: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 958FB: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 958FE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 95900: jne 0x95908 */
    if (CC_NE(fl)) goto L_95908;
    /* 95902: mov byte ptr [esp + 0x10], al */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(eax));
    /* 95906: jmp 0x9591c */
    goto L_9591C;
L_95908: ;
    /* 95908: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95909: call 0x2116f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116F0)(P_U32(esp, 0));
    /* 9590E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 95911: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 95912: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 95914: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 95916: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 95918: mov byte ptr [esp + 0x10], al */
    P_U8((esp + 0x10u), 0) = (uint8_t)(LO8(eax));
L_9591C: ;
    /* 9591C: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 95921: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95922: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95923: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 95928: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9592B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9592D: jne 0x95935 */
    if (CC_NE(fl)) goto L_95935;
    /* 9592F: mov byte ptr [esp + 0x11], al */
    P_U8((esp + 0x11u), 0) = (uint8_t)(LO8(eax));
    /* 95933: jmp 0x95949 */
    goto L_95949;
L_95935: ;
    /* 95935: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95936: call 0x211710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211710)(P_U32(esp, 0));
    /* 9593B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9593E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9593F: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 95941: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 95943: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 95945: mov byte ptr [esp + 0x11], al */
    P_U8((esp + 0x11u), 0) = (uint8_t)(LO8(eax));
L_95949: ;
    /* 95949: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* 9594F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95950: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95951: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 95956: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 95959: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9595B: jne 0x95963 */
    if (CC_NE(fl)) goto L_95963;
    /* 9595D: mov byte ptr [esp + 0x12], al */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(eax));
    /* 95961: jmp 0x95977 */
    goto L_95977;
L_95963: ;
    /* 95963: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95964: call 0x212030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00212030)(P_U32(esp, 0));
    /* 95969: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9596C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9596D: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9596F: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 95971: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 95973: mov byte ptr [esp + 0x12], al */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(eax));
L_95977: ;
    /* 95977: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* 9597D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9597E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9597F: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 95984: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 95987: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 95989: jne 0x95991 */
    if (CC_NE(fl)) goto L_95991;
    /* 9598B: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
    /* 9598F: jmp 0x959a5 */
    goto L_959A5;
L_95991: ;
    /* 95991: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95992: call 0x211740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211740)(P_U32(esp, 0));
    /* 95997: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9599A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9599B: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9599D: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 9599F: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 959A1: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
L_959A5: ;
    /* 959A5: lea esi, [esp + 0x18] */
    esi = (esp + 0x18u);
    /* 959A9: mov eax, ebx */
    eax = ebx;
    /* 959AB: mov ecx, 0x57c57c */
    ecx = 0x57C57Cu;
    /* 959B0: call 0x1be090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001BE090)(eax, ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 959B5: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 959BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 959BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 959BC: mov byte ptr [esp + 0x1c], 0 */
    P_U8((esp + 0x1Cu), 0) = (uint8_t)(0x0u);
    /* 959C1: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 959C6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 959C9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 959CB: je 0x959e6 */
    if (CC_E(fl)) goto L_959E6;
    /* 959CD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 959CE: call 0x211b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211B50)(P_U32(esp, 0));
    /* 959D3: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 959D6: test eax, 0x400000 */
    (void)lf_logic(&fl, eax & 0x400000u, 0xFFFFFFFFu, 0x80000000u);
    /* 959DB: je 0x959e6 */
    if (CC_E(fl)) goto L_959E6;
    /* 959DD: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 959DF: jne 0x959e6 */
    if (CC_NE(fl)) goto L_959E6;
    /* 959E1: mov byte ptr [esp + 0x14], 1 */
    P_U8((esp + 0x14u), 0) = (uint8_t)(0x1u);
L_959E6: ;
    /* 959E6: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* 959EC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 959ED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 959EE: mov byte ptr [esp + 0x1d], 0 */
    P_U8((esp + 0x1Du), 0) = (uint8_t)(0x0u);
    /* 959F3: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 959F8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 959FB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 959FD: je 0x95a18 */
    if (CC_E(fl)) goto L_95A18;
    /* 959FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95A00: call 0x211b50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211B50)(P_U32(esp, 0));
    /* 95A05: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 95A08: test eax, 0x20000 */
    (void)lf_logic(&fl, eax & 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 95A0D: je 0x95a18 */
    if (CC_E(fl)) goto L_95A18;
    /* 95A0F: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 95A11: jne 0x95a18 */
    if (CC_NE(fl)) goto L_95A18;
    /* 95A13: mov byte ptr [esp + 0x15], 1 */
    P_U8((esp + 0x15u), 0) = (uint8_t)(0x1u);
L_95A18: ;
    /* 95A18: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* 95A1E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95A1F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95A20: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 95A25: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 95A28: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 95A2A: je 0x95a3c */
    if (CC_E(fl)) goto L_95A3C;
    /* 95A2C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95A2D: call 0x211780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211780)(P_U32(esp, 0));
    /* 95A32: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 95A35: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 95A37: setne byte ptr [esp + 0x17] */
    P_U8((esp + 0x17u), 0) = (uint8_t)((CC_NE(fl) ? 1u : 0u));
L_95A3C: ;
    /* 95A3C: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* 95A41: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95A42: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95A43: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 95A48: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 95A4B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 95A4D: jne 0x95a55 */
    if (CC_NE(fl)) goto L_95A55;
    /* 95A4F: mov byte ptr [esp + 0xf], al */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(eax));
    /* 95A53: jmp 0x95a69 */
    goto L_95A69;
L_95A55: ;
    /* 95A55: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95A56: call 0x2117f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002117F0)(P_U32(esp, 0));
    /* 95A5B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 95A5E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 95A5F: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 95A61: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 95A63: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 95A65: mov byte ptr [esp + 0xf], al */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(eax));
L_95A69: ;
    /* 95A69: mov dword ptr [edi + 0x154], 0 */
    U32((edi + 0x154u), 0) = (uint32_t)(0x0u);
    /* 95A73: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* 95A79: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95A7A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95A7B: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* 95A80: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 95A83: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 95A85: je 0x95ac7 */
    if (CC_E(fl)) goto L_95AC7;
    /* 95A87: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95A88: call 0x211850 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211850)(P_U32(esp, 0));
    /* 95A8D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 95A90: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 95A92: jle 0x95ac7 */
    if (CC_LE(fl)) goto L_95AC7;
    /* 95A94: mov edx, dword ptr [edi + 0x154] */
    edx = U32((edi + 0x154u), 0);
    /* 95A9A: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 95AA0: lea eax, [edi + edx*8 + 0x64] */
    eax = (edi + edx * 8 + 0x64u);
    /* 95AA4: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 95AA7: mov ecx, dword ptr [edx + 0x74] */
    ecx = U32((edx + 0x74u), 0);
    /* 95AAA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 95AAC: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* 95AB0: mov edx, dword ptr [edi + 0x154] */
    edx = U32((edi + 0x154u), 0);
    /* 95AB6: mov dword ptr [edi + edx*4 + 0xf4], 2 */
    U32((edi + edx * 4 + 0xF4u), 0) = (uint32_t)(0x2u);
    /* 95AC1: inc dword ptr [edi + 0x154] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x154u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x154u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_95AC7: ;
    /* 95AC7: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 95ACB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 95ACD: je 0x95b01 */
    if (CC_E(fl)) goto L_95B01;
    /* 95ACF: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 95AD5: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 95AD8: mov eax, dword ptr [edi + 0x154] */
    eax = U32((edi + 0x154u), 0);
    /* 95ADE: mov ecx, dword ptr [edx + 0x78] */
    ecx = U32((edx + 0x78u), 0);
    /* 95AE1: lea eax, [edi + eax*8 + 0x64] */
    eax = (edi + eax * 8 + 0x64u);
    /* 95AE5: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 95AE7: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* 95AEB: mov edx, dword ptr [edi + 0x154] */
    edx = U32((edi + 0x154u), 0);
    /* 95AF1: mov dword ptr [edi + edx*4 + 0xf4], 0x10 */
    U32((edi + edx * 4 + 0xF4u), 0) = (uint32_t)(0x10u);
    /* 95AFC: jmp 0x95d92 */
    goto L_95D92;
L_95B01: ;
    /* 95B01: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
    /* 95B05: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 95B07: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 95B0B: je 0x95bbf */
    if (CC_E(fl)) goto L_95BBF;
    /* 95B11: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 95B17: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 95B1A: mov ecx, dword ptr [edx + 0x88] */
    ecx = U32((edx + 0x88u), 0);
    /* 95B20: mov eax, dword ptr [edi + 0x154] */
    eax = U32((edi + 0x154u), 0);
    /* 95B26: mov dword ptr [edi + eax*8 + 0x64], ecx */
    U32((edi + eax * 8 + 0x64u), 0) = (uint32_t)(ecx);
    /* 95B2A: mov byte ptr [edi + eax*8 + 0x68], 0 */
    U8((edi + eax * 8 + 0x68u), 0) = (uint8_t)(0x0u);
    /* 95B2F: mov edx, dword ptr [edi + 0x154] */
    edx = U32((edi + 0x154u), 0);
    /* 95B35: mov dword ptr [edi + edx*4 + 0xf4], 0xc */
    U32((edi + edx * 4 + 0xF4u), 0) = (uint32_t)(0xCu);
    /* 95B40: mov edx, dword ptr [edi + 0x154] */
    edx = U32((edi + 0x154u), 0);
    /* 95B46: lea eax, [edi + eax*8 + 0x64] */
    eax = (edi + eax * 8 + 0x64u);
    /* 95B4A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 95B4B: mov dword ptr [edi + 0x154], edx */
    U32((edi + 0x154u), 0) = (uint32_t)(edx);
    /* 95B51: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 95B57: mov eax, edx */
    eax = edx;
    /* 95B59: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 95B5C: mov ecx, dword ptr [edx + 0x8c] */
    ecx = U32((edx + 0x8Cu), 0);
    /* 95B62: mov dword ptr [edi + eax*8 + 0x64], ecx */
    U32((edi + eax * 8 + 0x64u), 0) = (uint32_t)(ecx);
    /* 95B66: mov byte ptr [edi + eax*8 + 0x68], 0 */
    U8((edi + eax * 8 + 0x68u), 0) = (uint8_t)(0x0u);
    /* 95B6B: mov edx, dword ptr [edi + 0x154] */
    edx = U32((edi + 0x154u), 0);
    /* 95B71: mov dword ptr [edi + edx*4 + 0xf4], 0xd */
    U32((edi + edx * 4 + 0xF4u), 0) = (uint32_t)(0xDu);
    /* 95B7C: mov ecx, dword ptr [edi + 0x154] */
    ecx = U32((edi + 0x154u), 0);
    /* 95B82: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 95B83: mov dword ptr [edi + 0x154], ecx */
    U32((edi + 0x154u), 0) = (uint32_t)(ecx);
    /* 95B89: mov eax, ecx */
    eax = ecx;
    /* 95B8B: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 95B91: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 95B94: mov ecx, dword ptr [edx + 0x90] */
    ecx = U32((edx + 0x90u), 0);
    /* 95B9A: mov dword ptr [edi + eax*8 + 0x64], ecx */
    U32((edi + eax * 8 + 0x64u), 0) = (uint32_t)(ecx);
    /* 95B9E: mov byte ptr [edi + eax*8 + 0x68], 0 */
    U8((edi + eax * 8 + 0x68u), 0) = (uint8_t)(0x0u);
    /* 95BA3: mov edx, dword ptr [edi + 0x154] */
    edx = U32((edi + 0x154u), 0);
    /* 95BA9: mov dword ptr [edi + edx*4 + 0xf4], 0xe */
    U32((edi + edx * 4 + 0xF4u), 0) = (uint32_t)(0xEu);
    /* 95BB4: inc dword ptr [edi + 0x154] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x154u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x154u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 95BBA: jmp 0x95cc0 */
    goto L_95CC0;
L_95BBF: ;
    /* 95BBF: mov al, byte ptr [esp + 0x11] */
    SET_LO8(eax, P_U8((esp + 0x11u), 0));
    /* 95BC3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 95BC5: je 0x95c02 */
    if (CC_E(fl)) goto L_95C02;
    /* 95BC7: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 95BCD: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 95BD0: mov eax, dword ptr [edi + 0x154] */
    eax = U32((edi + 0x154u), 0);
    /* 95BD6: mov ecx, dword ptr [edx + 0x94] */
    ecx = U32((edx + 0x94u), 0);
    /* 95BDC: lea eax, [edi + eax*8 + 0x64] */
    eax = (edi + eax * 8 + 0x64u);
    /* 95BE0: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 95BE2: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* 95BE6: mov edx, dword ptr [edi + 0x154] */
    edx = U32((edi + 0x154u), 0);
    /* 95BEC: mov dword ptr [edi + edx*4 + 0xf4], 0xb */
    U32((edi + edx * 4 + 0xF4u), 0) = (uint32_t)(0xBu);
    /* 95BF7: inc dword ptr [edi + 0x154] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x154u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x154u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 95BFD: jmp 0x95cc0 */
    goto L_95CC0;
L_95C02: ;
    /* 95C02: mov al, byte ptr [esp + 0x12] */
    SET_LO8(eax, P_U8((esp + 0x12u), 0));
    /* 95C06: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 95C08: je 0x95c28 */
    if (CC_E(fl)) goto L_95C28;
    /* 95C0A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 95C0C: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 95C0E: mov esi, 0x4e */
    esi = 0x4Eu;
    /* 95C13: mov eax, edi */
    eax = edi;
    /* 95C15: call 0x92450 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_00092450)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_00092450 no escribe EAX en x86 (17-nov) */
    esp += 8;
    /* 95C1A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 95C1C: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 95C1E: mov esi, 0x1e */
    esi = 0x1Eu;
    /* 95C23: jmp 0x95cb9 */
    goto L_95CB9;
L_95C28: ;
    /* 95C28: mov al, byte ptr [esp + 0x13] */
    SET_LO8(eax, P_U8((esp + 0x13u), 0));
    /* 95C2C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 95C2E: jne 0x95c42 */
    if (CC_NE(fl)) goto L_95C42;
    /* 95C30: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* 95C33: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 95C35: je 0x95c42 */
    if (CC_E(fl)) goto L_95C42;
    /* 95C37: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 95C39: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 95C3B: mov esi, 0x4e */
    esi = 0x4Eu;
    /* 95C40: jmp 0x95cb9 */
    goto L_95CB9;
L_95C42: ;
    /* 95C42: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 95C44: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 95C46: mov esi, 0x1e */
    esi = 0x1Eu;
    /* 95C4B: mov eax, edi */
    eax = edi;
    /* 95C4D: call 0x92450 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_00092450)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_00092450 no escribe EAX en x86 (17-nov) */
    esp += 8;
    /* 95C52: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, P_U8((esp + 0x14u), 0));
    /* 95C56: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 95C58: je 0x95c7a */
    if (CC_E(fl)) goto L_95C7A;
    /* 95C5A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 95C5C: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 95C5E: mov esi, 0x9c */
    esi = 0x9Cu;
    /* 95C63: mov eax, edi */
    eax = edi;
    /* 95C65: call 0x92450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00092450)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 95C6A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 95C6C: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 95C6E: mov esi, 0x9d */
    esi = 0x9Du;
    /* 95C73: mov eax, edi */
    eax = edi;
    /* 95C75: call 0x92450 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_00092450)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_00092450 no escribe EAX en x86 (17-nov) */
    esp += 8;
L_95C7A: ;
    /* 95C7A: mov al, byte ptr [esp + 0x15] */
    SET_LO8(eax, P_U8((esp + 0x15u), 0));
    /* 95C7E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 95C80: je 0x95c8d */
    if (CC_E(fl)) goto L_95C8D;
    /* 95C82: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 95C84: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 95C86: mov esi, 0xa1 */
    esi = 0xA1u;
    /* 95C8B: jmp 0x95ca9 */
    goto L_95CA9;
L_95C8D: ;
    /* 95C8D: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 95C90: jne 0x95cb0 */
    if (CC_NE(fl)) goto L_95CB0;
    /* 95C92: mov eax, 0x57c0ac */
    eax = 0x57C0ACu;
    /* 95C97: call 0x1bcdc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BCDC0)(eax);
    /* 95C9C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 95C9E: jle 0x95cb0 */
    if (CC_LE(fl)) goto L_95CB0;
    /* 95CA0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 95CA2: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 95CA4: mov esi, 0x91 */
    esi = 0x91u;
L_95CA9: ;
    /* 95CA9: mov eax, edi */
    eax = edi;
    /* 95CAB: call 0x92450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00092450)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_95CB0: ;
    /* 95CB0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 95CB2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 95CB4: mov esi, 0x1c */
    esi = 0x1Cu;
L_95CB9: ;
    /* 95CB9: mov eax, edi */
    eax = edi;
    /* 95CBB: call 0x92450 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_00092450)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_00092450 no escribe EAX en x86 (17-nov) */
    esp += 8;
L_95CC0: ;
    /* 95CC0: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 95CC3: jne 0x95d00 */
    if (CC_NE(fl)) goto L_95D00;
    /* 95CC5: mov al, byte ptr [esp + 0x17] */
    SET_LO8(eax, P_U8((esp + 0x17u), 0));
    /* 95CC9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 95CCB: je 0x95d00 */
    if (CC_E(fl)) goto L_95D00;
    /* 95CCD: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 95CD3: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 95CD6: mov eax, dword ptr [edi + 0x154] */
    eax = U32((edi + 0x154u), 0);
    /* 95CDC: mov ecx, dword ptr [edx + 0x6c] */
    ecx = U32((edx + 0x6Cu), 0);
    /* 95CDF: lea eax, [edi + eax*8 + 0x64] */
    eax = (edi + eax * 8 + 0x64u);
    /* 95CE3: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 95CE5: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* 95CE9: mov edx, dword ptr [edi + 0x154] */
    edx = U32((edi + 0x154u), 0);
    /* 95CEF: mov dword ptr [edi + edx*4 + 0xf4], 0 */
    U32((edi + edx * 4 + 0xF4u), 0) = (uint32_t)(0x0u);
    /* 95CFA: inc dword ptr [edi + 0x154] */
    { uint32_t lf_c = fl.cf;
      U32((edi + 0x154u), 0) = (uint32_t)(lf_inc(&fl, U32((edi + 0x154u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_95D00: ;
    /* 95D00: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 95D06: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 95D09: mov ecx, dword ptr [edx + 0x13c] */
    ecx = U32((edx + 0x13Cu), 0);
    /* 95D0F: mov eax, dword ptr [edi + 0x154] */
    eax = U32((edi + 0x154u), 0);
    /* 95D15: mov dword ptr [edi + eax*8 + 0x64], ecx */
    U32((edi + eax * 8 + 0x64u), 0) = (uint32_t)(ecx);
    /* 95D19: mov cl, byte ptr [esp + 0x16] */
    SET_LO8(ecx, P_U8((esp + 0x16u), 0));
    /* 95D1D: mov byte ptr [edi + eax*8 + 0x68], 0 */
    U8((edi + eax * 8 + 0x68u), 0) = (uint8_t)(0x0u);
    /* 95D22: mov edx, dword ptr [edi + 0x154] */
    edx = U32((edi + 0x154u), 0);
    /* 95D28: lea eax, [edi + eax*8 + 0x64] */
    eax = (edi + eax * 8 + 0x64u);
    /* 95D2C: mov dword ptr [edi + edx*4 + 0xf4], 3 */
    U32((edi + edx * 4 + 0xF4u), 0) = (uint32_t)(0x3u);
    /* 95D37: mov edx, dword ptr [edi + 0x154] */
    edx = U32((edi + 0x154u), 0);
    /* 95D3D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 95D3E: mov dword ptr [edi + 0x154], edx */
    U32((edi + 0x154u), 0) = (uint32_t)(edx);
    /* 95D44: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 95D46: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 95D4C: mov eax, edx */
    eax = edx;
    /* 95D4E: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 95D51: jne 0x95d72 */
    if (CC_NE(fl)) goto L_95D72;
    /* 95D53: mov ecx, dword ptr [edx + 0x7c] */
    ecx = U32((edx + 0x7Cu), 0);
    /* 95D56: mov dword ptr [edi + eax*8 + 0x64], ecx */
    U32((edi + eax * 8 + 0x64u), 0) = (uint32_t)(ecx);
    /* 95D5A: mov byte ptr [edi + eax*8 + 0x68], 0 */
    U8((edi + eax * 8 + 0x68u), 0) = (uint8_t)(0x0u);
    /* 95D5F: mov edx, dword ptr [edi + 0x154] */
    edx = U32((edi + 0x154u), 0);
    /* 95D65: mov dword ptr [edi + edx*4 + 0xf4], 4 */
    U32((edi + edx * 4 + 0xF4u), 0) = (uint32_t)(0x4u);
    /* 95D70: jmp 0x95d92 */
    goto L_95D92;
L_95D72: ;
    /* 95D72: mov ecx, dword ptr [edx + 0x30ac] */
    ecx = U32((edx + 0x30ACu), 0);
    /* 95D78: mov dword ptr [edi + eax*8 + 0x64], ecx */
    U32((edi + eax * 8 + 0x64u), 0) = (uint32_t)(ecx);
    /* 95D7C: mov byte ptr [edi + eax*8 + 0x68], 0 */
    U8((edi + eax * 8 + 0x68u), 0) = (uint8_t)(0x0u);
    /* 95D81: mov edx, dword ptr [edi + 0x154] */
    edx = U32((edi + 0x154u), 0);
    /* 95D87: mov dword ptr [edi + edx*4 + 0xf4], 5 */
    U32((edi + edx * 4 + 0xF4u), 0) = (uint32_t)(0x5u);
L_95D92: ;
    /* 95D92: mov eax, dword ptr [edi + 0x154] */
    eax = U32((edi + 0x154u), 0);
    /* 95D98: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 95D99: mov dword ptr [edi + 0x154], eax */
    U32((edi + 0x154u), 0) = (uint32_t)(eax);
    /* 95D9F: lea esi, [edi + 0x60] */
    esi = (edi + 0x60u);
    /* 95DA2: mov word ptr [esi], 0 */
    U16((esi), 0) = (uint16_t)(0x0u);
    /* 95DA7: mov word ptr [esi + 2], ax */
    U16((esi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 95DAB: mov al, byte ptr [0x550f86] */
    SET_LO8(eax, U8(0x00550F86u, 0));
    /* 95DB0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 95DB2: je 0x95dbe */
    if (CC_E(fl)) goto L_95DBE;
    /* 95DB4: mov ecx, 0x550f7c */
    ecx = 0x550F7Cu;
    /* 95DB9: call 0xe3d80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000E3D80)(ecx);
L_95DBE: ;
    /* 95DBE: movss xmm0, dword ptr [0x56e858] */
    xm0.u[0] = U32(0x0056E858u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 95DC6: subss xmm0, dword ptr [0x3a7d24] */
    xm0.f[0] = xm0.f[0] - F32(0x003A7D24u, 0);
    /* 95DCE: subss xmm0, dword ptr [0x35c2bc] */
    xm0.f[0] = xm0.f[0] - F32(0x0035C2BCu, 0);
    /* 95DD6: movss xmm4, dword ptr [0x571c5c] */
    xm4.u[0] = U32(0x00571C5Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 95DDE: movsx eax, word ptr [0x550f84] */
    eax = SX16(U16(0x00550F84u, 0));
    /* 95DE5: movss xmm1, dword ptr [0x571c54] */
    xm1.u[0] = U32(0x00571C54u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 95DED: mov ebx, dword ptr [0x557df4] */
    ebx = U32(0x00557DF4u, 0);
    /* 95DF3: movss dword ptr [0x550fcc], xmm0 */
    U32(0x00550FCCu, 0) = xm0.u[0];
    /* 95DFB: movss xmm0, dword ptr [0x571d18] */
    xm0.u[0] = U32(0x00571D18u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 95E03: movss dword ptr [0x550fc4], xmm0 */
    U32(0x00550FC4u, 0) = xm0.u[0];
    /* 95E0B: movss xmm0, dword ptr [0x571cd0] */
    xm0.u[0] = U32(0x00571CD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 95E13: movss dword ptr [0x550fc0], xmm0 */
    U32(0x00550FC0u, 0) = xm0.u[0];
    /* 95E1B: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 95E23: movss dword ptr [0x550fc8], xmm0 */
    U32(0x00550FC8u, 0) = xm0.u[0];
    /* 95E2B: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 95E2E: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 95E36: add edi, 0x64 */
    edi = lf_add(&fl, edi, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 95E39: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 95E3D: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 95E45: mov dword ptr [0x550f88], esi */
    U32(0x00550F88u, 0) = (uint32_t)(esi);
    /* 95E4B: mov byte ptr [0x550f86], 1 */
    U8(0x00550F86u, 0) = (uint8_t)(0x1u);
    /* 95E52: mov byte ptr [0x550f87], 0 */
    U8(0x00550F87u, 0) = (uint8_t)(0x0u);
    /* 95E59: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 95E5D: mov byte ptr [0x550fd4], 5 */
    U8(0x00550FD4u, 0) = (uint8_t)(0x5u);
    /* 95E64: mov dword ptr [0x550f8c], edi */
    U32(0x00550F8Cu, 0) = (uint32_t)(edi);
    /* 95E6A: mov byte ptr [0x550fd6], 0 */
    U8(0x00550FD6u, 0) = (uint8_t)(0x0u);
    /* 95E71: mov byte ptr [0x550fd5], 2 */
    U8(0x00550FD5u, 0) = (uint8_t)(0x2u);
    /* 95E78: mov dword ptr [0x550fb8], 0xffffffff */
    U32(0x00550FB8u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* 95E82: movss dword ptr [0x550fbc], xmm1 */
    U32(0x00550FBCu, 0) = xm1.u[0];
    /* 95E8A: movss dword ptr [0x550fd0], xmm0 */
    U32(0x00550FD0u, 0) = xm0.u[0];
    /* 95E92: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_95E94: ;
    /* 95E94: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 95E98: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95E99: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 95E9A: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 95E9F: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 95EA4: mov dword ptr [esi*4 + 0x550f90], eax */
    U32((esi * 4 + 0x550F90u), 0) = (uint32_t)(eax);
    /* 95EAB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95EAC: mov eax, 0x550f7c */
    eax = 0x550F7Cu;
    /* 95EB1: call 0xe3540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000E3540)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 95EB6: movsx ecx, byte ptr [0x550fd4] */
    ecx = SX8(U8(0x00550FD4u, 0));
    /* 95EBD: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 95EBE: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 95EC0: jl 0x95e94 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_95E94; }
    /* 95EC2: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 95EC6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95EC7: mov eax, esi */
    eax = esi;
    /* 95EC9: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 95ECE: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 95ED3: mov dword ptr [0x550fac], eax */
    U32(0x00550FACu, 0) = (uint32_t)(eax);
    /* 95ED8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 95ED9: mov eax, esi */
    eax = esi;
    /* 95EDB: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 95EE0: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 95EE5: movsx edx, byte ptr [0x550fd4] */
    edx = SX8(U8(0x00550FD4u, 0));
    /* 95EEC: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 95EEF: movaps xmm1, xmmword ptr [0x557c40] */
    lf_load_ps(&xm1, 0x00557C40u);
    /* 95EF6: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 95EF7: mov dword ptr [0x550fb0], eax */
    U32(0x00550FB0u, 0) = (uint32_t)(eax);
    /* 95EFC: mov eax, dword ptr [0x550f88] */
    eax = U32(0x00550F88u, 0);
    /* 95F01: cmp word ptr [eax], 0 */
    (void)lf_sub(&fl, U16((eax), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 95F05: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 95F09: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 95F0D: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 95F11: addss xmm0, dword ptr [0x550fbc] */
    xm0.f[0] = xm0.f[0] + F32(0x00550FBCu, 0);
    /* 95F19: subss xmm0, dword ptr [0x571cbc] */
    xm0.f[0] = xm0.f[0] - F32(0x00571CBCu, 0);
    /* 95F21: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 95F26: jne 0x95f34 */
    if (CC_NE(fl)) goto L_95F34;
    /* 95F28: movaps xmm1, xmmword ptr [0x557c60] */
    lf_load_ps(&xm1, 0x00557C60u);
    /* 95F2F: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
L_95F34: ;
    /* 95F34: mov eax, dword ptr [0x550fac] */
    eax = U32(0x00550FACu, 0);
    /* 95F39: mov edx, dword ptr [0x464a14] */
    edx = U32(0x00464A14u, 0);
    /* 95F3F: movss xmm1, dword ptr [0x550fc4] */
    xm1.u[0] = U32(0x00550FC4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 95F47: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* 95F4A: movss xmm2, dword ptr [0x3b1e74] */
    xm2.u[0] = U32(0x003B1E74u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 95F52: movss xmm7, dword ptr [0x3b2350] */
    xm7.u[0] = U32(0x003B2350u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 95F5A: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
    /* 95F61: mov edx, dword ptr [0x557b40] */
    edx = U32(0x00557B40u, 0);
    /* 95F67: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* 95F6A: mov edx, dword ptr [0x557b44] */
    edx = U32(0x00557B44u, 0);
    /* 95F70: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* 95F73: mov edx, dword ptr [0x557b48] */
    edx = U32(0x00557B48u, 0);
    /* 95F79: movss xmm6, dword ptr [0x3b07bc] */
    xm6.u[0] = U32(0x003B07BCu, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 95F81: movss xmm3, dword ptr [0x3b201c] */
    xm3.u[0] = U32(0x003B201Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 95F89: lea ecx, [eax + 0x20] */
    ecx = (eax + 0x20u);
    /* 95F8C: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 95F8F: mov edx, dword ptr [0x557b4c] */
    edx = U32(0x00557B4Cu, 0);
    /* 95F95: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 95F98: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 95F9E: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 95FA2: movss dword ptr [esp + 0x18], xmm7 */
    P_U32((esp + 0x18u), 0) = xm7.u[0];
    /* 95FA8: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 95FAC: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 95FB0: subss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x20u), 0);
    /* 95FB6: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 95FBA: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* 95FC0: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 95FC6: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 95FCA: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 95FCF: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 95FD2: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 95FD8: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 95FDC: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 95FDE: movss dword ptr [esp + 0x2c], xmm6 */
    P_U32((esp + 0x2Cu), 0) = xm6.u[0];
    /* 95FE4: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 95FE8: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 95FEB: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 95FF1: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 95FF5: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 95FF8: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 95FFC: mov edx, 0x1c1e20 */
    edx = 0x1C1E20u;
    /* 96001: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* 96004: movsx eax, byte ptr [0x550fd4] */
    eax = SX8(U8(0x00550FD4u, 0));
    /* 9600B: movaps xmm2, xmmword ptr [0x557c40] */
    lf_load_ps(&xm2, 0x00557C40u);
    /* 96012: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 96013: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 96017: mov eax, dword ptr [0x550f88] */
    eax = U32(0x00550F88u, 0);
    /* 9601C: movzx ecx, word ptr [eax + 2] */
    ecx = U16((eax + 0x2u), 0);
    /* 96020: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 96023: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 96027: addss xmm0, dword ptr [0x550fbc] */
    xm0.f[0] = xm0.f[0] + F32(0x00550FBCu, 0);
    /* 9602F: addss xmm0, dword ptr [0x571cbc] */
    xm0.f[0] = xm0.f[0] + F32(0x00571CBCu, 0);
    /* 96037: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 96038: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9603A: jne 0x96043 */
    if (CC_NE(fl)) goto L_96043;
    /* 9603C: movaps xmm2, xmmword ptr [0x557c60] */
    lf_load_ps(&xm2, 0x00557C60u);
L_96043: ;
    /* 96043: mov eax, dword ptr [0x550fb0] */
    eax = U32(0x00550FB0u, 0);
    /* 96048: mov edi, dword ptr [0x464a14] */
    edi = U32(0x00464A14u, 0);
    /* 9604E: movss xmm1, dword ptr [0x550fc4] */
    xm1.u[0] = U32(0x00550FC4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 96056: mov dword ptr [eax + 0x30], edi */
    U32((eax + 0x30u), 0) = (uint32_t)(edi);
    /* 96059: mov dword ptr [eax + 0x34], 0 */
    U32((eax + 0x34u), 0) = (uint32_t)(0x0u);
    /* 96060: mov edi, dword ptr [0x557b50] */
    edi = U32(0x00557B50u, 0);
    /* 96066: mov dword ptr [eax + 0x20], edi */
    U32((eax + 0x20u), 0) = (uint32_t)(edi);
    /* 96069: mov edi, dword ptr [0x557b54] */
    edi = U32(0x00557B54u, 0);
    /* 9606F: lea ecx, [eax + 0x20] */
    ecx = (eax + 0x20u);
    /* 96072: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 96075: mov edi, dword ptr [0x557b58] */
    edi = U32(0x00557B58u, 0);
    /* 9607B: mov dword ptr [ecx + 8], edi */
    U32((ecx + 0x8u), 0) = (uint32_t)(edi);
    /* 9607E: mov edi, dword ptr [0x557b5c] */
    edi = U32(0x00557B5Cu, 0);
    /* 96084: mov dword ptr [ecx + 0xc], edi */
    U32((ecx + 0xCu), 0) = (uint32_t)(edi);
    /* 96087: movss dword ptr [esp + 0x28], xmm7 */
    P_U32((esp + 0x28u), 0) = xm7.u[0];
    /* 9608D: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 96091: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 96095: subss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x20u), 0);
    /* 9609B: movss dword ptr [esp + 0x18], xmm3 */
    P_U32((esp + 0x18u), 0) = xm3.u[0];
    /* 960A1: movss xmm3, dword ptr [0x3b1e74] */
    xm3.u[0] = U32(0x003B1E74u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 960A9: movss dword ptr [esp + 0x2c], xmm3 */
    P_U32((esp + 0x2Cu), 0) = xm3.u[0];
    /* 960AF: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 960B3: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 960B7: subss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x24u), 0);
    /* 960BD: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 960C3: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 960C7: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 960C9: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 960CF: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 960D3: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 960D6: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 960DA: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 960DD: movss dword ptr [esp + 0x1c], xmm6 */
    P_U32((esp + 0x1Cu), 0) = xm6.u[0];
    /* 960E3: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 960E7: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 960EA: movaps xmmword ptr [eax + 0x10], xmm2 */
    lf_store_ps((eax + 0x10u), &xm2);
    /* 960EE: mov dword ptr [eax + 0x3c], edx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(edx);
    /* 960F1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 960F2: mov eax, esi */
    eax = esi;
    /* 960F4: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 960F9: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 960FE: movsx ecx, byte ptr [0x550fd5] */
    ecx = SX8(U8(0x00550FD5u, 0));
    /* 96105: movss xmm3, dword ptr [0x571c78] */
    xm3.u[0] = U32(0x00571C78u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 9610D: mov dword ptr [0x550fb4], eax */
    U32(0x00550FB4u, 0) = (uint32_t)(eax);
    /* 96112: mov edx, dword ptr [ecx*4 + 0x550f90] */
    edx = U32((ecx * 4 + 0x550F90u), 0);
    /* 96119: movss xmm2, dword ptr [edx + 8] */
    xm2.u[0] = U32((edx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 9611E: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 96121: addss xmm1, dword ptr [0x571d00] */
    xm1.f[0] = xm1.f[0] + F32(0x00571D00u, 0);
    /* 96129: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 9612C: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 96130: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 96134: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 96138: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 9613E: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 96142: movss xmm1, dword ptr [0x3b1a44] */
    xm1.u[0] = U32(0x003B1A44u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 9614A: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 96150: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 96153: mulss xmm1, dword ptr [0x3b1a64] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A64u, 0);
    /* 9615B: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 96161: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 96165: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 96169: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 9616D: addss xmm1, dword ptr [0x550fbc] */
    xm1.f[0] = xm1.f[0] + F32(0x00550FBCu, 0);
    /* 96175: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 9617B: movss xmm1, dword ptr [0x550fc8] */
    xm1.u[0] = U32(0x00550FC8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 96183: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* 96188: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96189: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 9618D: movss xmm2, dword ptr [0x550fc0] */
    xm2.u[0] = U32(0x00550FC0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 96195: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 96196: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 9619A: movss dword ptr [esp], xmm2 */
    U32((esp), 0) = xm2.u[0];
    /* 9619F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 961A2: addss xmm1, dword ptr [0x3b22c0] */
    xm1.f[0] = xm1.f[0] + F32(0x003B22C0u, 0);
    /* 961AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 961AB: lea ecx, [esp + 0x38] */
    ecx = (esp + 0x38u);
    /* 961AF: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 961B3: movss dword ptr [esp + 0x38], xmm5 */
    P_U32((esp + 0x38u), 0) = xm5.u[0];
    /* 961B9: call 0xfbc10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u)fn_000FBC10)(ecx, edx, xm1.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 961BE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 961BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 961C0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 961C1: mov esp, ebp */
    esp = ebp;
    /* 961C3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 961C4: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
