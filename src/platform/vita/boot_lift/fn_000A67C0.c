/* 0x000A67C0 — elevado automáticamente de 474 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00017920(void);
extern void fn_00017960(void);
extern void fn_000179A0(void);
extern void fn_00017AA0(void);
extern void fn_000A69A0(void);
extern void fn_000CC160(void);
extern void fn_000CC1E0(void);
extern void fn_00141350(void);
extern void fn_001B8060(void);
extern void fn_001B9D80(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_000A67C0(uint32_t ecx)
{
    XB_COV(2346);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_A67C0: ;
    /* A67C0: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A67C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A67C8: mov edi, ecx */
    edi = ecx;
    /* A67CA: jne 0xa6955 */
    if (CC_NE(fl)) goto L_A6955;
    /* A67D0: mov eax, dword ptr [edi + 0x38] */
    eax = U32((edi + 0x38u), 0);
    /* A67D3: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* A67D6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A67D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A67D8: mov ebx, 1 */
    ebx = 0x1u;
    /* A67DD: je 0xa67f3 */
    if (CC_E(fl)) goto L_A67F3;
    /* A67DF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A67E0: je 0xa6826 */
    if (CC_E(fl)) goto L_A6826;
    /* A67E2: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A67E3: jne 0xa6953 */
    if (CC_NE(fl)) goto L_A6953;
    /* A67E9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A67EA: call 0xa69a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A69A0)(P_U32(esp, 0));
    esp += 4;
    /* A67EF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A67F0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A67F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A67F2: ret  */
    goto Lret;
L_A67F3: ;
    /* A67F3: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A67F8: call 0x1b9d80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_001B9D80)(ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* A67FD: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A67FE: je 0xa6805 */
    if (CC_E(fl)) goto L_A6805;
    /* A6800: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A6801: je 0xa6819 */
    if (CC_E(fl)) goto L_A6819;
    /* A6803: jmp 0xa6826 */
    goto L_A6826;
L_A6805: ;
    /* A6805: mov byte ptr [0x57c0c2], 0 */
    U8(0x0057C0C2u, 0) = (uint8_t)(0x0u);
    /* A680C: mov byte ptr [0x57c0c0], 0 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x0u);
    /* A6813: mov byte ptr [0x57c0c1], bl */
    U8(0x0057C0C1u, 0) = (uint8_t)(LO8(ebx));
L_A6819: ;
    /* A6819: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* A681E: call 0x1b8060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8060)(esi);
    /* A6823: mov dword ptr [edi + 0x38], ebx */
    U32((edi + 0x38u), 0) = (uint32_t)(ebx);
L_A6826: ;
    /* A6826: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A6828: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* A682D: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* A6832: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6834: je 0xa685b */
    if (CC_E(fl)) goto L_A685B;
    /* A6836: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A683B: call 0x1b9d80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_001B9D80)(ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* A6840: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A6842: je 0xa685b */
    if (CC_E(fl)) goto L_A685B;
    /* A6844: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* A684B: mov dword ptr [0x557e28], ebx */
    U32(0x00557E28u, 0) = (uint32_t)(ebx);
    /* A6851: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* A6856: jmp 0xa68fc */
    goto L_A68FC;
L_A685B: ;
    /* A685B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A685D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A6862: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* A6867: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6869: je 0xa68d4 */
    if (CC_E(fl)) goto L_A68D4;
    /* A686B: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A6870: call 0x1b9d80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_001B9D80)(ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* A6875: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A6877: je 0xa68d4 */
    if (CC_E(fl)) goto L_A68D4;
    /* A6879: mov dword ptr [edi + 0x38], 2 */
    U32((edi + 0x38u), 0) = (uint32_t)(0x2u);
    /* A6880: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* A6886: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* A6889: mov esi, dword ptr [0x3ec0a0] */
    esi = U32(0x003EC0A0u, 0);
    /* A688F: mov edi, dword ptr [eax + 0x20c] */
    edi = U32((eax + 0x20Cu), 0);
    /* A6895: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* A6897: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* A6899: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A689C: jg 0xa68a8 */
    if (CC_G(fl)) goto L_A68A8;
    /* A689E: mov edx, dword ptr [esi*4 + 0x3ec020] */
    edx = U32((esi * 4 + 0x3EC020u), 0);
    /* A68A5: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_A68A8: ;
    /* A68A8: mov esi, dword ptr [0x3ec0a4] */
    esi = U32(0x003EC0A4u, 0);
    /* A68AE: cmp esi, 0xa */
    (void)lf_sub(&fl, esi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* A68B1: jg 0xa68bd */
    if (CC_G(fl)) goto L_A68BD;
    /* A68B3: mov ecx, dword ptr [esi*4 + 0x3ec020] */
    ecx = U32((esi * 4 + 0x3EC020u), 0);
    /* A68BA: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_A68BD: ;
    /* A68BD: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* A68BF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A68C0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A68C1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A68C2: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* A68C4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A68C6: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* A68CB: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* A68D0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A68D1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A68D2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A68D3: ret  */
    goto Lret;
L_A68D4: ;
    /* A68D4: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A68D6: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A68DB: call 0x17aa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017AA0)(edx);
    /* A68E0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A68E2: je 0xa695b */
    if (CC_E(fl)) goto L_A695B;
    /* A68E4: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* A68E9: call 0x1b9d80 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_001B9D80)(ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* A68EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* A68F0: je 0xa695b */
    if (CC_E(fl)) goto L_A695B;
    /* A68F2: mov dword ptr [0x557e28], 0x24 */
    U32(0x00557E28u, 0) = (uint32_t)(0x24u);
L_A68FC: ;
    /* A68FC: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* A6901: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6903: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* A690B: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* A6912: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* A691A: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* A6924: jne 0xa6953 */
    if (CC_NE(fl)) goto L_A6953;
    /* A6926: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* A692B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A692D: mov byte ptr [0x411941], bl */
    U8(0x00411941u, 0) = (uint8_t)(LO8(ebx));
    /* A6933: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A6935: je 0xa6957 */
    if (CC_E(fl)) goto L_A6957;
    /* A6937: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_A6938: ;
    /* A6938: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* A693D: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* A6942: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* A6947: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* A694C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A694E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_A6953: ;
    /* A6953: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A6954: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_A6955: ;
    /* A6955: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6956: ret  */
    goto Lret;
L_A6957: ;
    /* A6957: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* A6959: jmp 0xa6938 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_A6938; }
L_A695B: ;
    /* A695B: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A695D: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A6962: call 0x17960 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00017960)(LO8(eax), edx);
    /* A6967: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A6969: je 0xa697f */
    if (CC_E(fl)) goto L_A697F;
    /* A696B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* A696D: mov ax, word ptr [edi + 4] */
    SET_LO16(eax, U16((edi + 0x4u), 0));
    /* A6971: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* A6974: je 0xa697f */
    if (CC_E(fl)) goto L_A697F;
    /* A6976: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A6977: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* A6978: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6979: mov word ptr [edi + 4], ax */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* A697D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A697E: ret  */
    goto Lret;
L_A697F: ;
    /* A697F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* A6981: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* A6986: call 0x179a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000179A0)(LO8(eax), edx);
    /* A698B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* A698D: je 0xa6953 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_A6953; }
    /* A698F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* A6990: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A6991: lea eax, [edi + 4] */
    eax = (edi + 0x4u);
    /* A6994: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* A6995: jmp 0xcc160 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CC160)(eax);
    esp -= 4;
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
