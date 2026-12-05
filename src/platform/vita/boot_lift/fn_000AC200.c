/* 0x000AC200 — elevado automáticamente de 860 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000AE300(void);
extern void fn_000CD030(void);
extern void fn_000ED540(void);
extern void fn_000F12A0(void);
extern void fn_000F21B0(void);
extern void fn_000FB130(void);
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
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000AC200(uint32_t eax)
{
    XB_COV(2398);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_AC200: ;
    /* AC200: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AC203: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC204: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC205: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC206: mov edi, eax */
    edi = eax;
    /* AC208: mov byte ptr [edi + 0xd4d], 1 */
    U8((edi + 0xD4Du), 0) = (uint8_t)(0x1u);
    /* AC20F: mov al, byte ptr [0x550dbe] */
    SET_LO8(eax, U8(0x00550DBEu, 0));
    /* AC214: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AC216: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* AC218: je 0xac224 */
    if (CC_E(fl)) goto L_AC224;
    /* AC21A: mov ecx, 0x550db4 */
    ecx = 0x550DB4u;
    /* AC21F: call 0xf21b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000F21B0)(ecx);
L_AC224: ;
    /* AC224: cmp byte ptr [0x554cca], bl */
    (void)lf_sub(&fl, U8(0x00554CCAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC22A: je 0xac236 */
    if (CC_E(fl)) goto L_AC236;
    /* AC22C: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* AC231: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
L_AC236: ;
    /* AC236: cmp byte ptr [0x554d0a], bl */
    (void)lf_sub(&fl, U8(0x00554D0Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC23C: je 0xac264 */
    if (CC_E(fl)) goto L_AC264;
    /* AC23E: mov eax, dword ptr [0x554d14] */
    eax = U32(0x00554D14u, 0);
    /* AC243: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AC245: mov byte ptr [0x554d0a], bl */
    U8(0x00554D0Au, 0) = (uint8_t)(LO8(ebx));
    /* AC24B: je 0xac264 */
    if (CC_E(fl)) goto L_AC264;
    /* AC24D: movsx ecx, word ptr [0x554d08] */
    ecx = SX16(U16(0x00554D08u, 0));
    /* AC254: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* AC259: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AC25E: mov dword ptr [0x554d14], ebx */
    U32(0x00554D14u, 0) = (uint32_t)(ebx);
L_AC264: ;
    /* AC264: cmp byte ptr [0x55116a], bl */
    (void)lf_sub(&fl, U8(0x0055116Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC26A: je 0xac276 */
    if (CC_E(fl)) goto L_AC276;
    /* AC26C: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* AC271: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_AC276: ;
    /* AC276: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* AC27B: lea esi, [edi + 4] */
    esi = (edi + 0x4u);
    /* AC27E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC27F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC280: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* AC285: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AC288: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AC28A: jne 0xac292 */
    if (CC_NE(fl)) goto L_AC292;
    /* AC28C: mov byte ptr [esp + 0x11], bl */
    P_U8((esp + 0x11u), 0) = (uint8_t)(LO8(ebx));
    /* AC290: jmp 0xac2a6 */
    goto L_AC2A6;
L_AC292: ;
    /* AC292: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC293: call 0x211740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211740)(P_U32(esp, 0));
    /* AC298: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AC29B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AC29C: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* AC29E: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* AC2A0: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* AC2A2: mov byte ptr [esp + 0x11], al */
    P_U8((esp + 0x11u), 0) = (uint8_t)(LO8(eax));
L_AC2A6: ;
    /* AC2A6: mov ecx, dword ptr [0x57c694] */
    ecx = U32(0x0057C694u, 0);
    /* AC2AC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC2AD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC2AE: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* AC2B3: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AC2B6: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AC2B8: jne 0xac2c0 */
    if (CC_NE(fl)) goto L_AC2C0;
    /* AC2BA: mov byte ptr [esp + 0x13], bl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ebx));
    /* AC2BE: jmp 0xac2d4 */
    goto L_AC2D4;
L_AC2C0: ;
    /* AC2C0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC2C1: call 0x2116d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116D0)(P_U32(esp, 0));
    /* AC2C6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AC2C9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AC2CA: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* AC2CC: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* AC2CE: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* AC2D0: mov byte ptr [esp + 0x13], al */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(eax));
L_AC2D4: ;
    /* AC2D4: mov edx, dword ptr [0x57c694] */
    edx = U32(0x0057C694u, 0);
    /* AC2DA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC2DB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC2DC: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* AC2E1: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AC2E4: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AC2E6: jne 0xac2ee */
    if (CC_NE(fl)) goto L_AC2EE;
    /* AC2E8: mov byte ptr [esp + 0x12], bl */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(ebx));
    /* AC2EC: jmp 0xac302 */
    goto L_AC302;
L_AC2EE: ;
    /* AC2EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC2EF: call 0x2116f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002116F0)(P_U32(esp, 0));
    /* AC2F4: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AC2F7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AC2F8: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* AC2FA: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* AC2FC: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* AC2FE: mov byte ptr [esp + 0x12], al */
    P_U8((esp + 0x12u), 0) = (uint8_t)(LO8(eax));
L_AC302: ;
    /* AC302: mov eax, dword ptr [0x57c694] */
    eax = U32(0x0057C694u, 0);
    /* AC307: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC308: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC309: call 0x211930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211930)(P_U32(esp, 0), P_U32(esp, 4));
    /* AC30E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AC311: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AC313: jne 0xac319 */
    if (CC_NE(fl)) goto L_AC319;
    /* AC315: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* AC317: jmp 0xac329 */
    goto L_AC329;
L_AC319: ;
    /* AC319: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC31A: call 0x211710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211710)(P_U32(esp, 0));
    /* AC31F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* AC322: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* AC323: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* AC325: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* AC327: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_AC329: ;
    /* AC329: cmp byte ptr [esp + 0x12], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x12u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC32D: mov byte ptr [edi + 0xcf0], bl */
    U8((edi + 0xCF0u), 0) = (uint8_t)(LO8(ebx));
    /* AC333: jne 0xac35b */
    if (CC_NE(fl)) goto L_AC35B;
    /* AC335: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* AC337: jne 0xac35f */
    if (CC_NE(fl)) goto L_AC35F;
    /* AC339: cmp byte ptr [esp + 0x11], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x11u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC33D: jne 0xac3a4 */
    if (CC_NE(fl)) goto L_AC3A4;
    /* AC33F: cmp byte ptr [0x57c69c], bl */
    (void)lf_sub(&fl, U8(0x0057C69Cu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC345: je 0xac3f3 */
    if (CC_E(fl)) goto L_AC3F3;
    /* AC34B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC34C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC34D: mov esi, 0x4e */
    esi = 0x4Eu;
    /* AC352: mov eax, edi */
    eax = edi;
    /* AC354: call 0xae300 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_000AE300)(eax, esi, P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_000AE300 no escribe EAX en x86 (17-nov) */
    esp += 8;
    /* AC359: jmp 0xac3a4 */
    goto L_AC3A4;
L_AC35B: ;
    /* AC35B: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* AC35D: je 0xac3a4 */
    if (CC_E(fl)) goto L_AC3A4;
L_AC35F: ;
    /* AC35F: cmp byte ptr [0x57c69c], bl */
    (void)lf_sub(&fl, U8(0x0057C69Cu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC365: je 0xac3f3 */
    if (CC_E(fl)) goto L_AC3F3;
    /* AC36B: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* AC371: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* AC374: mov eax, dword ptr [edx + 0x94] */
    eax = U32((edx + 0x94u), 0);
    /* AC37A: mov dword ptr [edi + 0xca8], eax */
    U32((edi + 0xCA8u), 0) = (uint32_t)(eax);
    /* AC380: mov byte ptr [edi + 0xcac], bl */
    U8((edi + 0xCACu), 0) = (uint8_t)(LO8(ebx));
    /* AC386: mov byte ptr [edi + 0xcad], bl */
    U8((edi + 0xCADu), 0) = (uint8_t)(LO8(ebx));
    /* AC38C: movzx ecx, byte ptr [edi + 0xcf0] */
    ecx = U8((edi + 0xCF0u), 0);
    /* AC393: mov dword ptr [edi + ecx*4 + 0xcd8], 1 */
    U32((edi + ecx * 4 + 0xCD8u), 0) = (uint32_t)(0x1u);
    /* AC39E: inc byte ptr [edi + 0xcf0] */
    { uint32_t lf_c = fl.cf;
      U8((edi + 0xCF0u), 0) = (uint8_t)(lf_inc(&fl, U8((edi + 0xCF0u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_AC3A4: ;
    /* AC3A4: mov cl, byte ptr [0x57c69c] */
    SET_LO8(ecx, U8(0x0057C69Cu, 0));
    /* AC3AA: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* AC3AC: je 0xac3f3 */
    if (CC_E(fl)) goto L_AC3F3;
    /* AC3AE: cmp byte ptr [esp + 0x11], bl */
    (void)lf_sub(&fl, P_U8((esp + 0x11u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC3B2: je 0xac3f3 */
    if (CC_E(fl)) goto L_AC3F3;
    /* AC3B4: movzx edx, byte ptr [edi + 0xcf0] */
    edx = U8((edi + 0xCF0u), 0);
    /* AC3BB: lea eax, [edi + edx*8 + 0xca8] */
    eax = (edi + edx * 8 + 0xCA8u);
    /* AC3C2: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* AC3C8: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* AC3CB: mov edx, dword ptr [edx + 0x70] */
    edx = U32((edx + 0x70u), 0);
    /* AC3CE: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* AC3D0: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* AC3D2: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* AC3D5: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* AC3D8: mov byte ptr [eax + 4], cl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ecx));
    /* AC3DB: movzx edx, byte ptr [edi + 0xcf0] */
    edx = U8((edi + 0xCF0u), 0);
    /* AC3E2: mov dword ptr [edi + edx*4 + 0xcd8], 2 */
    U32((edi + edx * 4 + 0xCD8u), 0) = (uint32_t)(0x2u);
    /* AC3ED: inc byte ptr [edi + 0xcf0] */
    { uint32_t lf_c = fl.cf;
      U8((edi + 0xCF0u), 0) = (uint8_t)(lf_inc(&fl, U8((edi + 0xCF0u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
L_AC3F3: ;
    /* AC3F3: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* AC3F9: movzx eax, byte ptr [edi + 0xcf0] */
    eax = U8((edi + 0xCF0u), 0);
    /* AC400: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* AC403: mov ecx, dword ptr [edx + 0x13c] */
    ecx = U32((edx + 0x13Cu), 0);
    /* AC409: lea eax, [edi + eax*8 + 0xca8] */
    eax = (edi + eax * 8 + 0xCA8u);
    /* AC410: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* AC412: mov cl, byte ptr [esp + 0x13] */
    SET_LO8(ecx, P_U8((esp + 0x13u), 0));
    /* AC416: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* AC419: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* AC41C: movzx edx, byte ptr [edi + 0xcf0] */
    edx = U8((edi + 0xCF0u), 0);
    /* AC423: mov dword ptr [edi + edx*4 + 0xcd8], 3 */
    U32((edi + edx * 4 + 0xCD8u), 0) = (uint32_t)(0x3u);
    /* AC42E: mov dl, byte ptr [edi + 0xcf0] */
    SET_LO8(edx, U8((edi + 0xCF0u), 0));
    /* AC434: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* AC436: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* AC438: mov byte ptr [edi + 0xcf0], dl */
    U8((edi + 0xCF0u), 0) = (uint8_t)(LO8(edx));
    /* AC43E: mov al, dl */
    SET_LO8(eax, LO8(edx));
    /* AC440: jne 0xac488 */
    if (CC_NE(fl)) goto L_AC488;
    /* AC442: cmp byte ptr [0x57c69c], bl */
    (void)lf_sub(&fl, U8(0x0057C69Cu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* AC448: je 0xac488 */
    if (CC_E(fl)) goto L_AC488;
    /* AC44A: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* AC450: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* AC453: mov ecx, dword ptr [edx + 0x7c] */
    ecx = U32((edx + 0x7Cu), 0);
    /* AC456: movzx eax, al */
    eax = LO8(eax);
    /* AC459: lea eax, [edi + eax*8 + 0xca8] */
    eax = (edi + eax * 8 + 0xCA8u);
    /* AC460: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* AC462: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* AC465: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* AC468: movzx edx, byte ptr [edi + 0xcf0] */
    edx = U8((edi + 0xCF0u), 0);
    /* AC46F: mov dword ptr [edi + edx*4 + 0xcd8], 4 */
    U32((edi + edx * 4 + 0xCD8u), 0) = (uint32_t)(0x4u);
    /* AC47A: mov al, byte ptr [edi + 0xcf0] */
    SET_LO8(eax, U8((edi + 0xCF0u), 0));
    /* AC480: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* AC482: mov byte ptr [edi + 0xcf0], al */
    U8((edi + 0xCF0u), 0) = (uint8_t)(LO8(eax));
L_AC488: ;
    /* AC488: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* AC48E: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* AC491: mov ecx, dword ptr [edx + 0x10ac] */
    ecx = U32((edx + 0x10ACu), 0);
    /* AC497: movzx eax, al */
    eax = LO8(eax);
    /* AC49A: mov dword ptr [edi + eax*8 + 0xca8], ecx */
    U32((edi + eax * 8 + 0xCA8u), 0) = (uint32_t)(ecx);
    /* AC4A1: lea eax, [edi + eax*8 + 0xca8] */
    eax = (edi + eax * 8 + 0xCA8u);
    /* AC4A8: mov byte ptr [eax + 4], bl */
    U8((eax + 0x4u), 0) = (uint8_t)(LO8(ebx));
    /* AC4AB: mov byte ptr [eax + 5], bl */
    U8((eax + 0x5u), 0) = (uint8_t)(LO8(ebx));
    /* AC4AE: movzx edx, byte ptr [edi + 0xcf0] */
    edx = U8((edi + 0xCF0u), 0);
    /* AC4B5: mov dword ptr [edi + edx*4 + 0xcd8], 5 */
    U32((edi + edx * 4 + 0xCD8u), 0) = (uint32_t)(0x5u);
    /* AC4C0: mov al, byte ptr [edi + 0xcf0] */
    SET_LO8(eax, U8((edi + 0xCF0u), 0));
    /* AC4C6: mov edx, dword ptr [0x56f50c] */
    edx = U32(0x0056F50Cu, 0);
    /* AC4CC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC4CD: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* AC4CF: mov byte ptr [edi + 0xcf0], al */
    U8((edi + 0xCF0u), 0) = (uint8_t)(LO8(eax));
    /* AC4D5: mov cl, al */
    SET_LO8(ecx, LO8(eax));
    /* AC4D7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* AC4D9: lea eax, [edi + 0xca0] */
    eax = (edi + 0xCA0u);
    /* AC4DF: movzx cx, cl */
    SET_LO16(ecx, LO8(ecx));
    /* AC4E3: add edi, 0xca8 */
    edi = lf_add(&fl, edi, 0xCA8u, 0xFFFFFFFFu, 0x80000000u);
    /* AC4E9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC4EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC4EB: push 0x42080000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42080000u;
    /* AC4F0: mov word ptr [eax + 2], cx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* AC4F4: mov ecx, dword ptr [0x56f564] */
    ecx = U32(0x0056F564u, 0);
    /* AC4FA: mov word ptr [eax], bx */
    U16((eax), 0) = (uint16_t)(LO16(ebx));
    /* AC4FD: mov eax, dword ptr [0x56f4f8] */
    eax = U32(0x0056F4F8u, 0);
    /* AC502: push 0x41d00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41D00000u;
    /* AC507: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC508: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC509: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* AC50B: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* AC510: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* AC515: mov eax, dword ptr [0x550e14] */
    eax = U32(0x00550E14u, 0);
    /* AC51A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* AC51C: movsx ecx, word ptr [0x550dbc] */
    ecx = SX16(U16(0x00550DBCu, 0));
    /* AC523: jne 0xac53d */
    if (CC_NE(fl)) goto L_AC53D;
    /* AC525: mov edx, dword ptr [0x550e5c] */
    edx = U32(0x00550E5Cu, 0);
    /* AC52B: mov eax, ecx */
    eax = ecx;
    /* AC52D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC52E: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* AC533: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* AC538: mov dword ptr [0x550e14], eax */
    U32(0x00550E14u, 0) = (uint32_t)(eax);
L_AC53D: ;
    /* AC53D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC53E: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* AC540: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* AC541: mov ecx, 0x405e88 */
    ecx = 0x405E88u;
    /* AC546: mov edx, 0x4a3448 */
    edx = 0x4A3448u;
    /* AC54B: mov esi, 0x405e80 */
    esi = 0x405E80u;
    /* AC550: call 0xfb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000FB130)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* AC555: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* AC556: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* AC557: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* AC558: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* AC55B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
