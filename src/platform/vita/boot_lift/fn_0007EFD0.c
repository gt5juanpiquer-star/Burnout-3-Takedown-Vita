/* 0x0007EFD0 — elevado automáticamente de 522 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_000179E0(void);
extern void fn_00017A20(void);
extern void fn_00017B80(void);
extern void fn_00017BC0(void);
extern void fn_00017CC0(void);
extern void fn_0007F2D0(void);
extern void fn_000CE370(void);
extern void fn_000CE3B0(void);
extern void fn_000CE3F0(void);
extern void fn_000CE430(void);
extern void fn_000CE470(void);
extern void fn_000CE530(void);
extern void fn_000CE5F0(void);
extern void fn_000CE640(void);
extern void fn_000CF6D0(void);
extern void fn_00141350(void);
extern void fn_001416B0(void);
extern void fn_001416E0(void);
extern void fn_00141710(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0007EFD0(uint32_t ecx)
{
    XB_COV(2026);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_7EFD0: ;
    /* 7EFD0: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 7EFD3: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 7EFDA: mov dword ptr [esp], ecx */
    U32((esp), 0) = (uint32_t)(ecx);
    /* 7EFDD: jne 0x7f1a4 */
    if (CC_NE(fl)) goto L_7F1A4;
    /* 7EFE3: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7EFE5: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7EFEA: call 0x179e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000179E0)(edx);
    /* 7EFEF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7EFF1: je 0x7f023 */
    if (CC_E(fl)) goto L_7F023;
    /* 7EFF3: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7EFF8: call 0xce470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE470)(eax);
L_7EFFD: ;
    /* 7EFFD: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 7F002: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7F004: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7F006: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7F00B: push 0x3e99999a */
    esp -= 4;
    P_U32(esp, 0) = 0x3E99999Au;
    /* 7F010: push 0x880224a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x880224A4u;
    /* 7F015: push 0x58a40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x58A40000u;
    /* 7F01A: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 7F01F: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F022: ret  */
    goto Lret;
L_7F023: ;
    /* 7F023: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F025: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F02A: call 0x17a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017A20)(LO8(eax), edx);
    /* 7F02F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F031: je 0x7f03f */
    if (CC_E(fl)) goto L_7F03F;
    /* 7F033: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F038: call 0xce530 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE530)(eax);
    /* 7F03D: jmp 0x7effd */
    XB_PUNTO();
    { XB_PUNTO(); goto L_7EFFD; }
L_7F03F: ;
    /* 7F03F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F041: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F046: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* 7F04B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F04D: je 0x7f067 */
    if (CC_E(fl)) goto L_7F067;
    /* 7F04F: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F054: call 0xce5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE5F0)(eax);
    /* 7F059: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F05E: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 7F063: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F066: ret  */
    goto Lret;
L_7F067: ;
    /* 7F067: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F069: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F06E: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* 7F073: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F075: je 0x7f08f */
    if (CC_E(fl)) goto L_7F08F;
    /* 7F077: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F07C: call 0xce640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE640)(eax);
    /* 7F081: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F086: call 0x1416e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416E0)(eax);
    /* 7F08B: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F08E: ret  */
    goto Lret;
L_7F08F: ;
    /* 7F08F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F090: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F092: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 7F097: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 7F09C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F09E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7F09F: je 0x7f0c6 */
    if (CC_E(fl)) goto L_7F0C6;
    /* 7F0A1: mov eax, dword ptr [0x551244] */
    eax = U32(0x00551244u, 0);
    /* 7F0A6: mov ecx, dword ptr [0x551240] */
    ecx = U32(0x00551240u, 0);
    /* 7F0AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F0AD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F0AE: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F0B3: call 0xcf6d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000CF6D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;   /* ret 8 del llamado: stdcall limpia sus argumentos */
    /* 7F0B8: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F0BD: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7F0C2: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F0C5: ret  */
    goto Lret;
L_7F0C6: ;
    /* 7F0C6: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F0C8: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F0CD: call 0x17b80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017B80)(edx);
    /* 7F0D2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F0D4: je 0x7f0ee */
    if (CC_E(fl)) goto L_7F0EE;
    /* 7F0D6: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F0DB: call 0xce370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE370)(eax);
    /* 7F0E0: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F0E5: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7F0EA: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F0ED: ret  */
    goto Lret;
L_7F0EE: ;
    /* 7F0EE: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F0F0: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F0F5: call 0x17bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017BC0)(edx);
    /* 7F0FA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F0FC: je 0x7f116 */
    if (CC_E(fl)) goto L_7F116;
    /* 7F0FE: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F103: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7F108: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F10D: call 0xce3b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3B0)(eax);
    /* 7F112: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F115: ret  */
    goto Lret;
L_7F116: ;
    /* 7F116: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7F117: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F119: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 7F11D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F122: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 7F127: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7F129: lea esp, [esp] */
    esp = (esp);
L_7F130: ;
    /* 7F130: movsx edx, cl */
    edx = SX8(LO8(ecx));
    /* 7F133: mov eax, dword ptr [esp + edx*4 + 8] */
    eax = U32((esp + edx * 4 + 0x8u), 0);
    /* 7F137: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7F139: je 0x7f14a */
    if (CC_E(fl)) goto L_7F14A;
    /* 7F13B: cmp word ptr [eax + 0xb8], 0 */
    (void)lf_sub(&fl, U16((eax + 0xB8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 7F143: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 7F146: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F148: jne 0x7f1a8 */
    if (CC_NE(fl)) goto L_7F1A8;
L_7F14A: ;
    /* 7F14A: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 7F14C: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 7F14F: jl 0x7f130 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7F130; }
    /* 7F151: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F153: lea edi, [esp + 8] */
    edi = (esp + 0x8u);
    /* 7F157: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F15C: call 0x17cc0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00017CC0)(LO8(eax), edx, edi);
    /* 7F161: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_7F163: ;
    /* 7F163: movsx eax, cl */
    eax = SX8(LO8(ecx));
    /* 7F166: mov eax, dword ptr [esp + eax*4 + 8] */
    eax = U32((esp + eax * 4 + 0x8u), 0);
    /* 7F16A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7F16C: je 0x7f17d */
    if (CC_E(fl)) goto L_7F17D;
    /* 7F16E: cmp word ptr [eax + 0xc4], 0 */
    (void)lf_sub(&fl, U16((eax + 0xC4u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 7F176: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 7F179: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F17B: jne 0x7f1c1 */
    if (CC_NE(fl)) goto L_7F1C1;
L_7F17D: ;
    /* 7F17D: inc cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_inc(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 7F17F: cmp cl, 4 */
    (void)lf_sub(&fl, LO8(ecx), 0x4u, 0xFFu, 0x80u);
    /* 7F182: jl 0x7f163 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7F163; }
    /* 7F184: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 7F186: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 7F18B: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 7F190: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7F192: je 0x7f1a3 */
    if (CC_E(fl)) goto L_7F1A3;
    /* 7F194: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F199: call 0x1416b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001416B0)(eax);
    /* 7F19E: call 0x7f2d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0007F2D0)();
L_7F1A3: ;
    /* 7F1A3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_7F1A4: ;
    /* 7F1A4: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F1A7: ret  */
    goto Lret;
L_7F1A8: ;
    /* 7F1A8: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F1AD: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7F1B2: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F1B7: call 0xce3f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE3F0)(eax);
    /* 7F1BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7F1BD: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F1C0: ret  */
    goto Lret;
L_7F1C1: ;
    /* 7F1C1: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 7F1C6: call 0x141710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141710)(eax);
    /* 7F1CB: mov eax, 0x551230 */
    eax = 0x551230u;
    /* 7F1D0: call 0xce430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CE430)(eax);
    /* 7F1D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7F1D6: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 7F1D9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
