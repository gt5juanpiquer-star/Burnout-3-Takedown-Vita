/* 0x00077940 — elevado automáticamente de 568 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011240(void);
extern void fn_000174C0(void);
extern void fn_000776A0(void);
extern void fn_000776E0(void);
extern void fn_000CD690(void);
extern void fn_000D5ED0(void);
extern void fn_00141350(void);
extern void fn_001B9830(void);
extern void fn_001B9AF0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_00077940(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1962);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_77940: ;
    /* 77940: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77941: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 77948: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77949: mov esi, ecx */
    esi = ecx;
    /* 7794B: jne 0x77a67 */
    if (CC_NE(fl)) goto L_77A67;
    /* 77951: mov al, byte ptr [esi + 0x8c] */
    SET_LO8(eax, U8((esi + 0x8Cu), 0));
    /* 77957: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 77959: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7795A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7795B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7795C: mov ebx, 1 */
    ebx = 0x1u;
    /* 77961: jne 0x779fd */
    if (CC_NE(fl)) goto L_779FD;
    /* 77967: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77968: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7796A: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 7796F: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 77974: add eax, -7 */
    eax = lf_add(&fl, eax, 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u);
    /* 77977: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 7797A: ja 0x77a64 */
    if (CC_A(fl)) goto L_77A64;
    /* 77980: jmp dword ptr [eax*4 + 0x77b78] */
    switch (eax) {
    case 0: goto L_77987;
    case 1: goto L_7799D;
    case 2: goto L_779B3;
    case 3: goto L_779C9;
    default: goto Lret;
    }
L_77987: ;
    /* 77987: mov edi, 0x3aa8a8 */
    edi = 0x3AA8A8u;
    /* 7798C: mov ebp, 0x3aa7f8 */
    ebp = 0x3AA7F8u;
    /* 77991: mov dword ptr [0x45bd7c], 0 */
    U32(0x0045BD7Cu, 0) = (uint32_t)(0x0u);
    /* 7799B: jmp 0x779dd */
    goto L_779DD;
L_7799D: ;
    /* 7799D: mov edi, 0x3aa894 */
    edi = 0x3AA894u;
    /* 779A2: mov ebp, 0x3aa7e8 */
    ebp = 0x3AA7E8u;
    /* 779A7: mov dword ptr [0x45bd7c], 0xa */
    U32(0x0045BD7Cu, 0) = (uint32_t)(0xAu);
    /* 779B1: jmp 0x779dd */
    goto L_779DD;
L_779B3: ;
    /* 779B3: mov edi, 0x3aa880 */
    edi = 0x3AA880u;
    /* 779B8: mov ebp, 0x3aa7d8 */
    ebp = 0x3AA7D8u;
    /* 779BD: mov dword ptr [0x45bd7c], 5 */
    U32(0x0045BD7Cu, 0) = (uint32_t)(0x5u);
    /* 779C7: jmp 0x779dd */
    goto L_779DD;
L_779C9: ;
    /* 779C9: mov edi, 0x3aa86c */
    edi = 0x3AA86Cu;
    /* 779CE: mov ebp, 0x3aa7c8 */
    ebp = 0x3AA7C8u;
    /* 779D3: mov dword ptr [0x45bd7c], 0xb */
    U32(0x0045BD7Cu, 0) = (uint32_t)(0xBu);
L_779DD: ;
    /* 779DD: mov byte ptr [esi + 0x8c], bl */
    U8((esi + 0x8Cu), 0) = (uint8_t)(LO8(ebx));
    /* 779E3: call 0x174c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_000174C0)();
    /* 779E8: mov al, byte ptr [0x55107a] */
    SET_LO8(eax, U8(0x0055107Au, 0));
    /* 779ED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 779EF: je 0x77a05 */
    if (CC_E(fl)) goto L_77A05;
    /* 779F1: mov ecx, 0x551070 */
    ecx = 0x551070u;
    /* 779F6: call 0xd5ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D5ED0)(ecx);
    /* 779FB: jmp 0x77a05 */
    goto L_77A05;
L_779FD: ;
    /* 779FD: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 77A01: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_77A05: ;
    /* 77A05: mov eax, dword ptr [esi + 0x90] */
    eax = U32((esi + 0x90u), 0);
    /* 77A0B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 77A0C: je 0x77a16 */
    if (CC_E(fl)) goto L_77A16;
    /* 77A0E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 77A0F: je 0x77a6a */
    if (CC_E(fl)) goto L_77A6A;
    /* 77A11: sub eax, 0x16 */
    eax = lf_sub(&fl, eax, 0x16u, 0xFFFFFFFFu, 0x80000000u);
    /* 77A14: jne 0x77a64 */
    if (CC_NE(fl)) goto L_77A64;
L_77A16: ;
    /* 77A16: mov eax, dword ptr [esi + 0x84] */
    eax = U32((esi + 0x84u), 0);
    /* 77A1C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 77A1E: je 0x77a64 */
    if (CC_E(fl)) goto L_77A64;
    /* 77A20: mov edx, dword ptr [0x3fa0ac] */
    edx = U32(0x003FA0ACu, 0);
    /* 77A26: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77A27: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77A28: lea eax, [esi + 0x8d] */
    eax = (esi + 0x8Du);
    /* 77A2E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77A2F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77A30: push 0x4af19c */
    esp -= 4;
    P_U32(esp, 0) = 0x4AF19Cu;
    /* 77A35: call 0x11240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00011240)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 77A3A: mov ecx, dword ptr [0x3fa0bc] */
    ecx = U32(0x003FA0BCu, 0);
    /* 77A40: mov edx, dword ptr [esi + 0x88] */
    edx = U32((esi + 0x88u), 0);
    /* 77A46: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77A47: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77A48: lea eax, [esi + 0x8e] */
    eax = (esi + 0x8Eu);
    /* 77A4E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77A4F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77A50: push 0x4af19c */
    esp -= 4;
    P_U32(esp, 0) = 0x4AF19Cu;
    /* 77A55: call 0x11240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00011240)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 77A5A: mov dword ptr [esi + 0x90], 2 */
    U32((esi + 0x90u), 0) = (uint32_t)(0x2u);
L_77A64: ;
    /* 77A64: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 77A65: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 77A66: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_77A67: ;
    /* 77A67: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 77A68: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 77A69: ret  */
    goto Lret;
L_77A6A: ;
    /* 77A6A: mov al, byte ptr [esi + 0x8d] */
    SET_LO8(eax, U8((esi + 0x8Du), 0));
    /* 77A70: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 77A72: je 0x77a64 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_77A64; }
    /* 77A74: mov al, byte ptr [esi + 0x8e] */
    SET_LO8(eax, U8((esi + 0x8Eu), 0));
    /* 77A7A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 77A7C: je 0x77a64 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_77A64; }
    /* 77A7E: mov eax, dword ptr [esi + 0x84] */
    eax = U32((esi + 0x84u), 0);
    /* 77A84: mov ecx, 0x4a7560 */
    ecx = 0x4A7560u;
    /* 77A89: call 0x776a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000776A0)(eax, ecx);
    /* 77A8E: mov eax, dword ptr [esi + 0x88] */
    eax = U32((esi + 0x88u), 0);
    /* 77A94: mov ecx, 0x4a7560 */
    ecx = 0x4A7560u;
    /* 77A99: call 0x776e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000776E0)(eax, ecx);
    /* 77A9E: mov dword ptr [esi + 0x90], 0x17 */
    U32((esi + 0x90u), 0) = (uint32_t)(0x17u);
    /* 77AA8: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 77AAD: mov byte ptr [0x464026], bl */
    U8(0x00464026u, 0) = (uint8_t)(LO8(ebx));
    /* 77AB3: call 0x1b9af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B9AF0)(ecx);
    /* 77AB8: mov eax, dword ptr [0x45bd7c] */
    eax = U32(0x0045BD7Cu, 0);
    /* 77ABD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77ABE: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 77AC3: push 0xfdb20 */
    esp -= 4;
    P_U32(esp, 0) = 0xFDB20u;
    /* 77AC8: push 0x572d30 */
    esp -= 4;
    P_U32(esp, 0) = 0x572D30u;
    /* 77ACD: push 0xfdb10 */
    esp -= 4;
    P_U32(esp, 0) = 0xFDB10u;
    /* 77AD2: push 0x4d2 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D2u;
    /* 77AD7: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 77ADC: call 0x1b9830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B9830)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;   /* ret 24 del llamado: stdcall limpia sus argumentos */
    /* 77AE1: movsx ecx, byte ptr [0x4af104] */
    ecx = SX8(U8(0x004AF104u, 0));
    /* 77AE8: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 77AED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 77AEF: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 77AF7: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* 77AFD: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 77B04: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 77B0C: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 77B16: mov dword ptr [0x557e2c], ecx */
    U32(0x00557E2Cu, 0) = (uint32_t)(ecx);
    /* 77B1C: jne 0x77a64 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_77A64; }
    /* 77B22: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 77B27: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 77B29: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* 77B2F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 77B31: je 0x77b55 */
    if (CC_E(fl)) goto L_77B55;
    /* 77B33: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 77B34: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 77B39: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 77B3E: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 77B43: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 77B48: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 77B4A: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 77B4F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 77B50: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 77B51: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 77B52: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 77B53: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 77B54: ret  */
    goto Lret;
L_77B55: ;
    /* 77B55: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 77B57: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 77B5C: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 77B61: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 77B66: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 77B6B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 77B6D: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 77B72: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 77B73: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 77B74: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 77B75: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 77B76: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 77B77: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
