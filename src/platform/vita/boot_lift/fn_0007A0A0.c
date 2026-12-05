/* 0x0007A0A0 — elevado automáticamente de 563 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edx; /*HIDOUT*/
extern void fn_001578E0(void);
extern void fn_00157930(void);
extern void fn_00158980(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0007A0A0(uint32_t a_s0)
{
    XB_COV(1983);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = xb_ho_edx; /*HIDOUT*/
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_7A0A0: ;
    /* 7A0A0: sub esp, 0x38 */
    esp = lf_sub(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A0A3: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 7A0A8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A0A9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A0AA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A0AB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7A0AD: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7A0AF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A0B0: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 7A0B4: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 7A0B8: jle 0x7a171 */
    if (CC_LE(fl)) goto L_7A171;
    /* 7A0BE: mov edi, edi */
    edi = edi;
L_7A0C0: ;
    /* 7A0C0: mov ebp, dword ptr [esi*8 + 0x4d37cc] */
    ebp = U32((esi * 8 + 0x4D37CCu), 0);
    /* 7A0C7: mov ebx, dword ptr [esi*8 + 0x4d37c8] */
    ebx = U32((esi * 8 + 0x4D37C8u), 0);
    /* 7A0CE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A0CF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A0D0: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 7A0D4: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 7A0D9: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* 7A0DD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A0E0: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 7A0E2: je 0x7a0fe */
    if (CC_E(fl)) goto L_7A0FE;
    /* 7A0E4: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* 7A0E6: je 0x7a0f7 */
    if (CC_E(fl)) goto L_7A0F7;
    /* 7A0E8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A0EA: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* 7A0EC: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 7A0EF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A0F0: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A0F3: mov eax, ecx */
    eax = ecx;
    /* 7A0F5: jmp 0x7a103 */
    goto L_7A103;
L_7A0F7: ;
    /* 7A0F7: mov eax, 1 */
    eax = 0x1u;
    /* 7A0FC: jmp 0x7a103 */
    goto L_7A103;
L_7A0FE: ;
    /* 7A0FE: mov eax, 2 */
    eax = 0x2u;
L_7A103: ;
    /* 7A103: cmp eax, dword ptr [esp + 0x4c] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 7A107: jne 0x7a15d */
    if (CC_NE(fl)) goto L_7A15D;
    /* 7A109: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A10A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A10B: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* 7A10F: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 7A114: mov al, byte ptr [esp + 0x33] */
    SET_LO8(eax, P_U8((esp + 0x33u), 0));
    /* 7A118: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A11B: cmp al, 0x4d */
    (void)lf_sub(&fl, LO8(eax), 0x4Du, 0xFFu, 0x80u);
    /* 7A11D: je 0x7a15d */
    if (CC_E(fl)) goto L_7A15D;
    /* 7A11F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A120: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A121: mov esi, 0x4d33c0 */
    esi = 0x4D33C0u;
    /* 7A126: call 0x1578e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001578E0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7A12B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7A12D: jne 0x7a159 */
    if (CC_NE(fl)) goto L_7A159;
    /* 7A12F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A130: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A131: mov ecx, esi */
    ecx = esi;
    /* 7A133: call 0x157930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157930)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7A138: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A13A: jl 0x7a159 */
    if (CC_L(fl)) goto L_7A159;
    /* 7A13C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A13D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A13E: call 0x158980 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158980)(P_U32(esp, 0), P_U32(esp, 4));
    /* 7A143: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A146: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 7A149: je 0x7a155 */
    if (CC_E(fl)) goto L_7A155;
    /* 7A14B: mov cl, byte ptr [eax + 0x44d48c] */
    SET_LO8(ecx, U8((eax + 0x44D48Cu), 0));
    /* 7A151: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 7A153: je 0x7a159 */
    if (CC_E(fl)) goto L_7A159;
L_7A155: ;
    /* 7A155: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_7A159: ;
    /* 7A159: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
L_7A15D: ;
    /* 7A15D: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 7A162: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A163: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A165: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 7A169: jl 0x7a0c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7A0C0; }
    /* 7A16F: jmp 0x7a179 */
    goto L_7A179;
L_7A171: ;
    /* 7A171: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 7A175: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
L_7A179: ;
    /* 7A179: movsx edx, word ptr [0x4d239a] */
    edx = SX16(U16(0x004D239Au, 0));
    /* 7A180: mov eax, dword ptr [0x4d2398] */
    eax = U32(0x004D2398u, 0);
    /* 7A185: mov ecx, dword ptr [0x4d239c] */
    ecx = U32(0x004D239Cu, 0);
    /* 7A18B: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A18E: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A190: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A192: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A194: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A196: mov dword ptr [0x4d2398], eax */
    U32(0x004D2398u, 0) = (uint32_t)(eax);
    /* 7A19B: div dword ptr [esp + 0x10] */
    { uint32_t lf_d = P_U32((esp + 0x10u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 7A19F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A1A1: mov dword ptr [0x4d239c], ecx */
    U32(0x004D239Cu, 0) = (uint32_t)(ecx);
    /* 7A1A7: cmp dword ptr [0x4d33c4], eax */
    (void)lf_sub(&fl, U32(0x004D33C4u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A1AD: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 7A1B1: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 7A1B5: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 7A1B9: jle 0x7a2c5 */
    if (CC_LE(fl)) goto L_7A2C5;
    /* 7A1BF: nop  */
L_7A1C0: ;
    /* 7A1C0: mov ebp, dword ptr [eax*8 + 0x4d37cc] */
    ebp = U32((eax * 8 + 0x4D37CCu), 0);
    /* 7A1C7: mov ebx, dword ptr [eax*8 + 0x4d37c8] */
    ebx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 7A1CE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A1CF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A1D0: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* 7A1D4: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 7A1D9: mov al, byte ptr [esp + 0x30] */
    SET_LO8(eax, P_U8((esp + 0x30u), 0));
    /* 7A1DD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A1E0: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 7A1E2: je 0x7a1fe */
    if (CC_E(fl)) goto L_7A1FE;
    /* 7A1E4: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* 7A1E6: je 0x7a1f7 */
    if (CC_E(fl)) goto L_7A1F7;
    /* 7A1E8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A1EA: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* 7A1EC: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 7A1EF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A1F0: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A1F3: mov eax, ecx */
    eax = ecx;
    /* 7A1F5: jmp 0x7a203 */
    goto L_7A203;
L_7A1F7: ;
    /* 7A1F7: mov eax, 1 */
    eax = 0x1u;
    /* 7A1FC: jmp 0x7a203 */
    goto L_7A203;
L_7A1FE: ;
    /* 7A1FE: mov eax, 2 */
    eax = 0x2u;
L_7A203: ;
    /* 7A203: cmp eax, dword ptr [esp + 0x4c] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 7A207: jne 0x7a2ae */
    if (CC_NE(fl)) goto L_7A2AE;
    /* 7A20D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A20E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A20F: lea edi, [esp + 0x40] */
    edi = (esp + 0x40u);
    /* 7A213: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 7A218: mov al, byte ptr [esp + 0x43] */
    SET_LO8(eax, P_U8((esp + 0x43u), 0));
    /* 7A21C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A21F: cmp al, 0x4d */
    (void)lf_sub(&fl, LO8(eax), 0x4Du, 0xFFu, 0x80u);
    /* 7A221: je 0x7a2ae */
    if (CC_E(fl)) goto L_7A2AE;
    /* 7A227: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A228: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7A229: mov esi, 0x4d33c0 */
    esi = 0x4D33C0u;
    /* 7A22E: call 0x1578e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001578E0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7A233: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 7A235: jne 0x7a2ae */
    if (CC_NE(fl)) goto L_7A2AE;
    /* 7A237: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A239: lea esp, [esp] */
    esp = (esp);
L_7A240: ;
    /* 7A240: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 7A247: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A249: jne 0x7a256 */
    if (CC_NE(fl)) goto L_7A256;
    /* 7A24B: mov ecx, dword ptr [eax*8 + 0x4d37cc] */
    ecx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 7A252: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 7A254: je 0x7a263 */
    if (CC_E(fl)) goto L_7A263;
L_7A256: ;
    /* 7A256: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 7A25C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A25D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A25F: jl 0x7a240 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7A240; }
    /* 7A261: jmp 0x7a2ae */
    goto L_7A2AE;
L_7A263: ;
    /* 7A263: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A265: jl 0x7a2ae */
    if (CC_L(fl)) goto L_7A2AE;
    /* 7A267: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A269: lea esp, [esp] */
    esp = (esp);
L_7A270: ;
    /* 7A270: mov edx, dword ptr [eax*8 + 0x39ef80] */
    edx = U32((eax * 8 + 0x39EF80u), 0);
    /* 7A277: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A279: jne 0x7a286 */
    if (CC_NE(fl)) goto L_7A286;
    /* 7A27B: mov ecx, dword ptr [eax*8 + 0x39ef84] */
    ecx = U32((eax * 8 + 0x39EF84u), 0);
    /* 7A282: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 7A284: je 0x7a28e */
    if (CC_E(fl)) goto L_7A28E;
L_7A286: ;
    /* 7A286: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A287: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A28A: jl 0x7a270 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7A270; }
    /* 7A28C: jmp 0x7a29d */
    goto L_7A29D;
L_7A28E: ;
    /* 7A28E: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 7A291: je 0x7a29d */
    if (CC_E(fl)) goto L_7A29D;
    /* 7A293: mov cl, byte ptr [eax + 0x44d48c] */
    SET_LO8(ecx, U8((eax + 0x44D48Cu), 0));
    /* 7A299: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 7A29B: je 0x7a2ae */
    if (CC_E(fl)) goto L_7A2AE;
L_7A29D: ;
    /* 7A29D: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 7A2A1: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 7A2A5: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7A2A7: je 0x7a2c5 */
    if (CC_E(fl)) goto L_7A2C5;
    /* 7A2A9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A2AA: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_7A2AE: ;
    /* 7A2AE: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 7A2B2: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 7A2B8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 7A2B9: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7A2BB: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 7A2BF: jl 0x7a1c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_7A1C0; }
L_7A2C5: ;
    /* 7A2C5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7A2C6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7A2C7: mov edx, ebp */
    edx = ebp;
    /* 7A2C9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7A2CA: mov eax, ebx */
    eax = ebx;
    /* 7A2CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7A2CD: add esp, 0x38 */
    esp = lf_add(&fl, esp, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 7A2D0: ret 4 */
    goto Lret;
Lret:
    xb_ho_edx = edx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
