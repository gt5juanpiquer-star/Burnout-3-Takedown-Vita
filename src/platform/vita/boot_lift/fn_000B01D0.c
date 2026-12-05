/* 0x000B01D0 — elevado automáticamente de 501 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00017A20(void);
extern void fn_00017B80(void);
extern void fn_00017BC0(void);
extern void fn_00017CC0(void);
extern void fn_000B03E1(void);
extern void fn_000CE1C0(void);
extern void fn_000CE370(void);
extern void fn_000CE3B0(void);
extern void fn_000CE3F0(void);
extern void fn_000CE470(void);
extern void fn_000CE530(void);
extern void fn_000CE5F0(void);
extern void fn_000CE640(void);
extern void fn_000CF6D0(void);
extern void fn_00141350(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000B01D0(uint32_t a_s0)
{
    XB_COV(2423);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_B01D0: ;
    /* B01D0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B01D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B01D4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B01D5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B01D7: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* B01DB: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B01E0: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* B01E5: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_B01E7: ;
    /* B01E7: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* B01EA: mov eax, dword ptr [esp + eax*4 + 8] */
    eax = U32((esp + eax * 4 + 0x8u), 0);
    /* B01EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B01F0: je 0xb01f9 */
    if (CC_E(fl)) goto L_B01F9;
    /* B01F2: cmp word ptr [eax + 0x10], 0 */
    (void)lf_sub(&fl, U16((eax + 0x10u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B01F7: jne 0xb021c */
    if (CC_NE(fl)) goto L_B021C;
L_B01F9: ;
    /* B01F9: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B01FB: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* B01FE: jl 0xb01e7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B01E7; }
    /* B0200: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B0202: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B0207: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* B020C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B020E: je 0xb0250 */
    if (CC_E(fl)) goto L_B0250;
    /* B0210: mov eax, 0x551230 */
    eax = 0x551230u;
    /* B0215: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* B021A: jmp 0xb0226 */
    goto L_B0226;
L_B021C: ;
    /* B021C: mov eax, 0x551230 */
    eax = 0x551230u;
    /* B0221: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
L_B0226: ;
    /* B0226: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* B022B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B022D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B022F: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B0234: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* B0239: push 0x880224a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x880224A4u;
    /* B023E: push 0x58a40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x58A40000u;
    /* B0243: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B0248: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0249: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B024A: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B024D: ret 4 */
    goto Lret;
L_B0250: ;
    /* B0250: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B0252: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B0257: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* B025C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B025E: je 0xb026c */
    if (CC_E(fl)) goto L_B026C;
    /* B0260: mov eax, 0x551230 */
    eax = 0x551230u;
    /* B0265: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* B026A: jmp 0xb0226 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_B0226; }
L_B026C: ;
    /* B026C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B026E: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B0273: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* B0278: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B027A: je 0xb0298 */
    if (CC_E(fl)) goto L_B0298;
    /* B027C: mov eax, 0x551230 */
    eax = 0x551230u;
    /* B0281: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* B0286: mov eax, 0x411930 */
    eax = 0x411930u;
    /* B028B: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* B0290: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0291: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0292: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B0295: ret 4 */
    goto Lret;
L_B0298: ;
    /* B0298: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B029A: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* B029F: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* B02A4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B02A6: je 0xb02d2 */
    if (CC_E(fl)) goto L_B02D2;
    /* B02A8: mov ecx, dword ptr [0x551244] */
    ecx = U32(0x00551244u, 0);
    /* B02AE: mov edx, dword ptr [0x551240] */
    edx = U32(0x00551240u, 0);
    /* B02B4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B02B5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B02B6: mov eax, 0x551230 */
    eax = 0x551230u;
    /* B02BB: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* B02C0: mov eax, 0x411930 */
    eax = 0x411930u;
    /* B02C5: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* B02CA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B02CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B02CC: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B02CF: ret 4 */
    goto Lret;
L_B02D2: ;
    /* B02D2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B02D4: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B02D9: call 0x17b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017B80)(edx);
    /* B02DE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B02E0: je 0xb02fe */
    if (CC_E(fl)) goto L_B02FE;
    /* B02E2: mov eax, 0x551230 */
    eax = 0x551230u;
    /* B02E7: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* B02EC: mov eax, 0x411930 */
    eax = 0x411930u;
    /* B02F1: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* B02F6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B02F7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B02F8: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B02FB: ret 4 */
    goto Lret;
L_B02FE: ;
    /* B02FE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B0300: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B0305: call 0x17bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017BC0)(edx);
    /* B030A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B030C: je 0xb032a */
    if (CC_E(fl)) goto L_B032A;
    /* B030E: mov eax, 0x551230 */
    eax = 0x551230u;
    /* B0313: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* B0318: mov eax, 0x411930 */
    eax = 0x411930u;
    /* B031D: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* B0322: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0323: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0324: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B0327: ret 4 */
    goto Lret;
L_B032A: ;
    /* B032A: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B032C: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* B0330: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B0335: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* B033A: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* B033C: lea esp, [esp] */
    esp = (esp);
L_B0340: ;
    /* B0340: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* B0343: mov eax, dword ptr [esp + eax*4 + 8] */
    eax = U32((esp + eax * 4 + 0x8u), 0);
    /* B0347: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B0349: je 0xb035a */
    if (CC_E(fl)) goto L_B035A;
    /* B034B: cmp word ptr [eax + 0xb8], 0 */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B0353: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* B0356: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B0358: jne 0xb03c5 */
    if (CC_NE(fl)) goto L_B03C5;
L_B035A: ;
    /* B035A: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B035C: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* B035F: jl 0xb0340 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B0340; }
    /* B0361: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B0363: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* B0367: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B036C: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* B0371: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_B0373: ;
    /* B0373: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* B0376: mov eax, dword ptr [esp + edx*4 + 8] */
    eax = U32((esp + edx * 4 + 0x8u), 0);
    /* B037A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B037C: je 0xb038d */
    if (CC_E(fl)) goto L_B038D;
    /* B037E: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* B0386: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* B0389: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B038B: jne 0xb03e1 */
    if (CC_NE(fl)) {
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B03E1)(P_U32(esp, 0));
    esp += 4;
    esp -= 4;
    goto Lret;
    }
L_B038D: ;
    /* B038D: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* B038F: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* B0392: jl 0xb0373 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B0373; }
    /* B0394: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B0396: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* B039B: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* B03A0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B03A2: je 0xb03bd */
    if (CC_E(fl)) goto L_B03BD;
    /* B03A4: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* B03A8: mov dword ptr [eax + 0x28], 0 */
    U32((eax + 0x28u), 0) = (uint32_t)(0x0u);
    /* B03AF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B03B1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* B03B3: mov ecx, 0x551230 */
    ecx = 0x551230u;
    /* B03B8: call 0xce1c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CE1C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_B03BD: ;
    /* B03BD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B03BE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B03BF: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B03C2: ret 4 */
    goto Lret;
L_B03C5: ;
    /* B03C5: mov eax, 0x551230 */
    eax = 0x551230u;
    /* B03CA: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* B03CF: mov eax, 0x411930 */
    eax = 0x411930u;
    /* B03D4: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* B03D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B03DA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
