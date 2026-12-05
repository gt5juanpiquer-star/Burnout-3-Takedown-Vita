/* 0x0006FFB0 — elevado automáticamente de 1575 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00018810(void);
extern void fn_000709F0(void);
extern void fn_00070BF0(void);
extern void fn_000CA430(void);
extern void fn_000CB130(void);
extern void fn_000D0C80(void);
extern void fn_000D1830(void);
extern void fn_000D1A50(void);
extern void fn_000D4AF0(void);
extern void fn_000D5ED0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0006FFB0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1887);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_6FFB0: ;
    /* 6FFB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FFB1: mov ebp, esp */
    ebp = esp;
    /* 6FFB3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6FFB6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FFB7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FFB8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FFB9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6FFBA: mov ebp, ecx */
    ebp = ecx;
    /* 6FFBC: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 6FFC3: jne 0x705cf */
    if (CC_NE(fl)) goto L_705CF;
    /* 6FFC9: cmp dword ptr [ebp + 4], 0x10 */
    (void)lf_sub(&fl, U32((ebp + 0x4u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 6FFCD: jne 0x700a7 */
    if (CC_NE(fl)) goto L_700A7;
    /* 6FFD3: mov eax, dword ptr [0x4d1780] */
    eax = U32(0x004D1780u, 0);
    /* 6FFD8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6FFDA: je 0x6ffe5 */
    if (CC_E(fl)) goto L_6FFE5;
    /* 6FFDC: cmp eax, 0xd */
    (void)lf_sub(&fl, eax, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 6FFDF: jne 0x705cf */
    if (CC_NE(fl)) goto L_705CF;
L_6FFE5: ;
    /* 6FFE5: mov dword ptr [ebp + 4], 3 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x3u);
    /* 6FFEC: mov al, byte ptr [0x556bea] */
    SET_LO8(eax, U8(0x00556BEAu, 0));
    /* 6FFF1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6FFF3: je 0x6ffff */
    if (CC_E(fl)) goto L_6FFFF;
    /* 6FFF5: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 6FFFA: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_6FFFF: ;
    /* 6FFFF: mov al, byte ptr [0x551002] */
    SET_LO8(eax, U8(0x00551002u, 0));
    /* 70004: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70006: je 0x70012 */
    if (CC_E(fl)) goto L_70012;
    /* 70008: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 7000D: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_70012: ;
    /* 70012: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7001A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7001C: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 70021: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 70026: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 7002B: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* 70034: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 7003D: mov dword ptr [0x468c5c], 0x38ec68 */
    U32(0x00468C5Cu, 0) = (uint32_t)(0x38EC68u);
    /* 70047: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7004C: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 70051: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70053: je 0x7005f */
    if (CC_E(fl)) goto L_7005F;
    /* 70055: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 7005A: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7005F: ;
    /* 7005F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70061: push 0x108 */
    esp -= 4;
    P_U32(esp, 0) = 0x108u;
    /* 70066: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7006B: mov edx, 3 */
    edx = 0x3u;
    /* 70070: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 70075: push 0x93cb4d00 */
    esp -= 4;
    P_U32(esp, 0) = 0x93CB4D00u;
    /* 7007A: push 0xaa95607f */
    esp -= 4;
    P_U32(esp, 0) = 0xAA95607Fu;
    /* 7007F: push 0x3f9f70 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9F70u;
    /* 70084: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 70086: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 7008B: push 0x93d12267 */
    esp -= 4;
    P_U32(esp, 0) = 0x93D12267u;
    /* 70090: push 0x889d607f */
    esp -= 4;
    P_U32(esp, 0) = 0x889D607Fu;
    /* 70095: push 0x3f9e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F9E00u;
    /* 7009A: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 7009F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 700A0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 700A1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 700A2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 700A3: mov esp, ebp */
    esp = ebp;
    /* 700A5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 700A6: ret  */
    goto Lret;
L_700A7: ;
    /* 700A7: mov esi, 1 */
    esi = 0x1u;
    /* 700AC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 700AD: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 700AF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 700B0: mov edi, 0x556be0 */
    edi = 0x556BE0u;
    /* 700B5: call 0xd1a50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000D1A50)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 700BA: mov ecx, 3 */
    ecx = 0x3u;
    /* 700BF: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 700C1: mov edi, 0x38ec68 */
    edi = 0x38EC68u;
    /* 700C6: ja 0x703b5 */
    if (CC_A(fl)) goto L_703B5;
    /* 700CC: jmp dword ptr [eax*4 + 0x705d8] */
    switch (eax) {
    case 0: goto L_700D3;
    case 1: goto L_702F4;
    case 2: goto L_701C0;
    case 3: goto L_702DE;
    case 4: goto L_70539;
    case 5: goto L_705CF;
    case 6: goto L_705CF;
    case 7: goto L_705CF;
    case 8: goto L_705CF;
    case 9: goto L_705CF;
    case 10: goto L_703C8;
    case 11: goto L_703E2;
    case 12: goto L_704B7;
    default: goto Lret;
    }
L_700D3: ;
    /* 700D3: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 700D6: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 700D8: je 0x70160 */
    if (CC_E(fl)) goto L_70160;
    /* 700DE: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 700DF: je 0x70102 */
    if (CC_E(fl)) goto L_70102;
    /* 700E1: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 700E4: jne 0x703b5 */
    if (CC_NE(fl)) goto L_703B5;
    /* 700EA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 700EC: mov dword ptr [ebp + 4], 2 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x2u);
    /* 700F3: call 0x709f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000709F0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 700F8: call 0x18810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00018810)();
    /* 700FD: jmp 0x703b5 */
    goto L_703B5;
L_70102: ;
    /* 70102: mov byte ptr [0x4ae59f], bl */
    U8(0x004AE59Fu, 0) = (uint8_t)(LO8(ebx));
L_70108: ;
    /* 70108: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 7010F: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 70117: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 7011C: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 70122: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 7012C: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 70132: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7013A: mov dword ptr [0x557e24], ecx */
    U32(0x00557E24u, 0) = (uint32_t)(ecx);
    /* 70140: jne 0x703b5 */
    if (CC_NE(fl)) goto L_703B5;
    /* 70146: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7014C: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 70153: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70154: je 0x70399 */
    if (CC_E(fl)) goto L_70399;
    /* 7015A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7015B: jmp 0x7039a */
    goto L_7039A;
L_70160: ;
    /* 70160: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 70166: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7016E: mov dword ptr [0x557e24], ecx */
    U32(0x00557E24u, 0) = (uint32_t)(ecx);
    /* 70174: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 7017B: mov byte ptr [0x4d45fd], 1 */
    U8(0x004D45FDu, 0) = (uint8_t)(0x1u);
    /* 70182: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 7018C: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 70192: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7019A: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 701A0: jne 0x703b5 */
    if (CC_NE(fl)) goto L_703B5;
    /* 701A6: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 701AC: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 701B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 701B4: je 0x70399 */
    if (CC_E(fl)) goto L_70399;
    /* 701BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 701BB: jmp 0x7039a */
    goto L_7039A;
L_701C0: ;
    /* 701C0: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 701C3: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 701C6: je 0x70285 */
    if (CC_E(fl)) goto L_70285;
    /* 701CC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 701CD: jne 0x703b5 */
    if (CC_NE(fl)) goto L_703B5;
    /* 701D3: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 701D6: mov dword ptr [ebp + 4], ebx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ebx);
    /* 701D9: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 701DE: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 701E4: je 0x701f0 */
    if (CC_E(fl)) goto L_701F0;
    /* 701E6: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 701EB: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_701F0: ;
    /* 701F0: cmp byte ptr [0x551002], bl */
    (void)lf_sub(&fl, U8(0x00551002u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 701F6: je 0x70202 */
    if (CC_E(fl)) goto L_70202;
    /* 701F8: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 701FD: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_70202: ;
    /* 70202: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7020A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7020B: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* 70212: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 70217: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 7021C: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 70221: mov word ptr [0x468c62], si */
    U16(0x00468C62u, 0) = (uint16_t)(LO16(esi));
    /* 70228: mov dword ptr [0x468c5c], edi */
    U32(0x00468C5Cu, 0) = (uint32_t)(edi);
    /* 7022E: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 70233: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 70239: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 7023C: mov ecx, dword ptr [eax + 0x22f0] */
    ecx = U32((eax + 0x22F0u), 0);
    /* 70242: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70244: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 70246: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_70247: ;
    /* 70247: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 7024C: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7024E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 70250: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 70255: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7025A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7025C: je 0x70268 */
    if (CC_E(fl)) goto L_70268;
    /* 7025E: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 70263: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_70268: ;
    /* 70268: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7026A: push 0x108 */
    esp -= 4;
    P_U32(esp, 0) = 0x108u;
    /* 7026F: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 70274: mov edx, 3 */
    edx = 0x3u;
    /* 70279: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7027E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 70280: jmp 0x703b5 */
    goto L_703B5;
L_70285: ;
    /* 70285: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* 7028C: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 70292: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7029A: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 702A4: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 702AA: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 702B2: mov dword ptr [0x557e24], ecx */
    U32(0x00557E24u, 0) = (uint32_t)(ecx);
    /* 702B8: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* 702BE: jne 0x703b5 */
    if (CC_NE(fl)) goto L_703B5;
    /* 702C4: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 702CA: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 702D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 702D2: je 0x70399 */
    if (CC_E(fl)) goto L_70399;
    /* 702D8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 702D9: jmp 0x7039a */
    goto L_7039A;
L_702DE: ;
    /* 702DE: cmp dword ptr [ebp + 4], 9 */
    (void)lf_sub(&fl, U32((ebp + 0x4u), 0), 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 702E2: jne 0x703b5 */
    if (CC_NE(fl)) goto L_703B5;
    /* 702E8: mov eax, ebp */
    eax = ebp;
    /* 702EA: call 0x70bf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00070BF0)(eax);
    /* 702EF: jmp 0x703b5 */
    goto L_703B5;
L_702F4: ;
    /* 702F4: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 702F7: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 702F9: je 0x70383 */
    if (CC_E(fl)) goto L_70383;
    /* 702FF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 70300: je 0x7030b */
    if (CC_E(fl)) goto L_7030B;
    /* 70302: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 70305: jne 0x703b5 */
    if (CC_NE(fl)) goto L_703B5;
L_7030B: ;
    /* 7030B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7030E: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 70313: mov dword ptr [ebp + 4], ebx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ebx);
    /* 70316: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7031C: je 0x70328 */
    if (CC_E(fl)) goto L_70328;
    /* 7031E: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 70323: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_70328: ;
    /* 70328: cmp byte ptr [0x551002], bl */
    (void)lf_sub(&fl, U8(0x00551002u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7032E: je 0x7033a */
    if (CC_E(fl)) goto L_7033A;
    /* 70330: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 70335: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_7033A: ;
    /* 7033A: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 70342: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70343: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* 7034A: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 7034F: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 70354: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 70359: mov word ptr [0x468c62], si */
    U16(0x00468C62u, 0) = (uint16_t)(LO16(esi));
    /* 70360: mov dword ptr [0x468c5c], edi */
    U32(0x00468C5Cu, 0) = (uint32_t)(edi);
    /* 70366: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7036B: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 70370: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 70373: mov edx, dword ptr [ecx + 0x22f0] */
    edx = U32((ecx + 0x22F0u), 0);
    /* 70379: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7037B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 7037D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7037E: jmp 0x70247 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_70247; }
L_70383: ;
    /* 70383: cmp byte ptr [0x4ae59f], bl */
    (void)lf_sub(&fl, U8(0x004AE59Fu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 70389: je 0x70108 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_70108; }
    /* 7038F: mov dword ptr [ebp + 4], esi */
    U32((ebp + 0x4u), 0) = (uint32_t)(esi);
    /* 70392: call 0x709f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000709F0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 70397: jmp 0x703b5 */
    goto L_703B5;
L_70399: ;
    /* 70399: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_7039A: ;
    /* 7039A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 7039F: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 703A4: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 703A9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 703AB: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 703B0: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_703B5: ;
    /* 703B5: mov eax, dword ptr [ebp + 4] */
    eax = U32((ebp + 0x4u), 0);
    /* 703B8: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 703BB: ja 0x705cf */
    if (CC_A(fl)) goto L_705CF;
    /* 703C1: jmp dword ptr [eax*4 + 0x705e8] */
    switch (eax) {
    case 0: goto L_70539;
    case 1: goto L_705CF;
    case 2: goto L_705CF;
    case 3: goto L_705CF;
    case 4: goto L_705CF;
    case 5: goto L_705CF;
    case 6: goto L_703C8;
    case 7: goto L_703E2;
    case 8: goto L_704B7;
    default: goto Lret;
    }
L_703C8: ;
    /* 703C8: movss xmm0, dword ptr [0x4ae5bc] */
    xm0.u[0] = U32(0x004AE5BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 703D0: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* 703D5: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 703DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 703DB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 703DC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 703DD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 703DE: mov esp, ebp */
    esp = ebp;
    /* 703E0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 703E1: ret  */
    goto Lret;
L_703E2: ;
    /* 703E2: movss xmm0, dword ptr [0x4ae5bc] */
    xm0.u[0] = U32(0x004AE5BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 703EA: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* 703EF: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 703F6: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 703FB: jbe 0x705cf */
    if (CC_BE(fl)) goto L_705CF;
    /* 70401: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 70404: mov dword ptr [ebp + 4], 8 */
    U32((ebp + 0x4u), 0) = (uint32_t)(0x8u);
    /* 7040B: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 70410: cmp byte ptr [0x556bea], bl */
    (void)lf_sub(&fl, U8(0x00556BEAu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 70416: je 0x70422 */
    if (CC_E(fl)) goto L_70422;
    /* 70418: mov ecx, 0x556be0 */
    ecx = 0x556BE0u;
    /* 7041D: call 0xd1830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D1830)(ecx);
L_70422: ;
    /* 70422: cmp byte ptr [0x551002], bl */
    (void)lf_sub(&fl, U8(0x00551002u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 70428: je 0x70434 */
    if (CC_E(fl)) goto L_70434;
    /* 7042A: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 7042F: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_70434: ;
    /* 70434: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7043C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7043D: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* 70444: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 70449: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 7044E: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 70453: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 7045C: mov dword ptr [0x468c5c], edi */
    U32(0x00468C5Cu, 0) = (uint32_t)(edi);
    /* 70462: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 70467: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 7046D: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 70470: mov eax, dword ptr [edx + 0x2308] */
    eax = U32((edx + 0x2308u), 0);
    /* 70476: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 70478: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7047A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7047B: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 7047D: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7047F: mov ebx, 0x556be0 */
    ebx = 0x556BE0u;
    /* 70484: call 0xd0c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000D0C80)(ecx, ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;   /* ret 16 del llamado: stdcall limpia sus argumentos */
    /* 70489: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 7048E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 70490: je 0x7049c */
    if (CC_E(fl)) goto L_7049C;
    /* 70492: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 70497: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
L_7049C: ;
    /* 7049C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7049E: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 704A0: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 704A5: mov edx, 3 */
    edx = 0x3u;
    /* 704AA: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 704AF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 704B0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 704B1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 704B2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 704B3: mov esp, ebp */
    esp = ebp;
    /* 704B5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 704B6: ret  */
    goto Lret;
L_704B7: ;
    /* 704B7: cmp byte ptr [0x5a3b0a], bl */
    (void)lf_sub(&fl, U8(0x005A3B0Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 704BD: je 0x705cf */
    if (CC_E(fl)) goto L_705CF;
    /* 704C3: movss xmm0, dword ptr [0x4ae5bc] */
    xm0.u[0] = U32(0x004AE5BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 704CB: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* 704D0: comiss xmm0, dword ptr [0x3b1a58] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A58u, 0));
    /* 704D7: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 704DC: jbe 0x705cf */
    if (CC_BE(fl)) goto L_705CF;
    /* 704E2: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 704E9: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 704EF: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 704F7: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 70501: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 70507: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7050F: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 70519: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 7051F: jne 0x705cf */
    if (CC_NE(fl)) goto L_705CF;
    /* 70525: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7052B: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 70532: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 70533: je 0x705b3 */
    if (CC_E(fl)) goto L_705B3;
    /* 70535: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 70537: jmp 0x705b4 */
    goto L_705B4;
L_70539: ;
    /* 70539: cmp byte ptr [0x5a3b0a], bl */
    (void)lf_sub(&fl, U8(0x005A3B0Au, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7053F: je 0x705cf */
    if (CC_E(fl)) goto L_705CF;
    /* 70545: movss xmm0, dword ptr [0x4ae5bc] */
    xm0.u[0] = U32(0x004AE5BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7054D: addss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0x8u), 0);
    /* 70552: comiss xmm0, dword ptr [0x3b1a58] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A58u, 0));
    /* 70559: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* 7055E: jbe 0x705cf */
    if (CC_BE(fl)) goto L_705CF;
    /* 70560: movsx edx, byte ptr [0x4af104] */
    edx = SX8(U8(0x004AF104u, 0));
    /* 70567: cmp byte ptr [0x411941], bl */
    (void)lf_sub(&fl, U8(0x00411941u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 7056D: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 70575: mov dword ptr [0x557e28], 2 */
    U32(0x00557E28u, 0) = (uint32_t)(0x2u);
    /* 7057F: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 70585: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7058D: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 70597: mov dword ptr [0x557e2c], edx */
    U32(0x00557E2Cu, 0) = (uint32_t)(edx);
    /* 7059D: jne 0x705cf */
    if (CC_NE(fl)) goto L_705CF;
    /* 7059F: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 705A5: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 705AC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 705AD: je 0x705b3 */
    if (CC_E(fl)) goto L_705B3;
    /* 705AF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 705B1: jmp 0x705b4 */
    goto L_705B4;
L_705B3: ;
    /* 705B3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_705B4: ;
    /* 705B4: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 705B9: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 705BE: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 705C3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 705C5: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 705CA: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_705CF: ;
    /* 705CF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 705D0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 705D1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 705D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 705D3: mov esp, ebp */
    esp = ebp;
    /* 705D5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 705D6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
