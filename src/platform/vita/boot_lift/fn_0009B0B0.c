/* 0x0009B0B0 — elevado automáticamente de 541 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edx; /*HIDOUT*/
extern void fn_001AF060(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0009B0B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17)
{
    XB_COV(2265);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 76;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
L_9B0B0: ;
    /* 9B0B0: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B0B3: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 9B0B8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B0B9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B0BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B0BB: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B0BD: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B0BF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B0C0: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 9B0C4: jle 0x9b191 */
    if (CC_LE(fl)) goto L_9B191;
    /* 9B0CA: lea ebx, [ebx] */
    ebx = (ebx);
L_9B0D0: ;
    /* 9B0D0: mov ebx, dword ptr [esi*8 + 0x4d37cc] */
    ebx = U32((esi * 8 + 0x4D37CCu), 0);
    /* 9B0D7: mov ebp, dword ptr [esi*8 + 0x4d37c8] */
    ebp = U32((esi * 8 + 0x4D37C8u), 0);
    /* 9B0DE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B0DF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B0E0: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 9B0E4: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 9B0E9: mov al, byte ptr [esp + 0x20] */
    SET_LO8(eax, P_U8((esp + 0x20u), 0));
    /* 9B0ED: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B0F0: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 9B0F2: je 0x9b10e */
    if (CC_E(fl)) goto L_9B10E;
    /* 9B0F4: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* 9B0F6: je 0x9b107 */
    if (CC_E(fl)) goto L_9B107;
    /* 9B0F8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B0FA: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* 9B0FC: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 9B0FF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B100: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B103: mov eax, ecx */
    eax = ecx;
    /* 9B105: jmp 0x9b113 */
    goto L_9B113;
L_9B107: ;
    /* 9B107: mov eax, 1 */
    eax = 0x1u;
    /* 9B10C: jmp 0x9b113 */
    goto L_9B113;
L_9B10E: ;
    /* 9B10E: mov eax, 2 */
    eax = 0x2u;
L_9B113: ;
    /* 9B113: cmp eax, dword ptr [esp + 0x3c] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9B117: jne 0x9b181 */
    if (CC_NE(fl)) goto L_9B181;
    /* 9B119: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B11B: jmp 0x9b120 */
    goto L_9B120;
L_9B120: ;
    /* 9B120: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 9B127: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 9B129: jne 0x9b136 */
    if (CC_NE(fl)) goto L_9B136;
    /* 9B12B: mov ecx, dword ptr [eax*8 + 0x4d37cc] */
    ecx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 9B132: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B134: je 0x9b143 */
    if (CC_E(fl)) goto L_9B143;
L_9B136: ;
    /* 9B136: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 9B13C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B13D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B13F: jl 0x9b120 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B120; }
    /* 9B141: jmp 0x9b181 */
    goto L_9B181;
L_9B143: ;
    /* 9B143: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B145: jl 0x9b181 */
    if (CC_L(fl)) goto L_9B181;
    /* 9B147: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B149: lea esp, [esp] */
    esp = (esp);
L_9B150: ;
    /* 9B150: mov edx, dword ptr [eax*8 + 0x39ef80] */
    edx = U32((eax * 8 + 0x39EF80u), 0);
    /* 9B157: cmp edx, ebp */
    (void)lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 9B159: jne 0x9b166 */
    if (CC_NE(fl)) goto L_9B166;
    /* 9B15B: mov ecx, dword ptr [eax*8 + 0x39ef84] */
    ecx = U32((eax * 8 + 0x39EF84u), 0);
    /* 9B162: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B164: je 0x9b16e */
    if (CC_E(fl)) goto L_9B16E;
L_9B166: ;
    /* 9B166: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B167: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B16A: jl 0x9b150 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B150; }
    /* 9B16C: jmp 0x9b17d */
    goto L_9B17D;
L_9B16E: ;
    /* 9B16E: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9B171: je 0x9b17d */
    if (CC_E(fl)) goto L_9B17D;
    /* 9B173: mov cl, byte ptr [eax + 0x44d48c] */
    SET_LO8(ecx, U8((eax + 0x44D48Cu), 0));
    /* 9B179: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9B17B: je 0x9b181 */
    if (CC_E(fl)) goto L_9B181;
L_9B17D: ;
    /* 9B17D: inc dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_9B181: ;
    /* 9B181: mov eax, dword ptr [0x4d33c4] */
    eax = U32(0x004D33C4u, 0);
    /* 9B186: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B187: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B189: jl 0x9b0d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B0D0; }
    /* 9B18F: jmp 0x9b199 */
    goto L_9B199;
L_9B191: ;
    /* 9B191: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 9B195: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
L_9B199: ;
    /* 9B199: movsx edx, word ptr [0x4d239a] */
    edx = SX16(U16(0x004D239Au, 0));
    /* 9B1A0: mov eax, dword ptr [0x4d2398] */
    eax = U32(0x004D2398u, 0);
    /* 9B1A5: mov ecx, dword ptr [0x4d239c] */
    ecx = U32(0x004D239Cu, 0);
    /* 9B1AB: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B1AE: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B1B0: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B1B2: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B1B4: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B1B6: mov dword ptr [0x4d2398], eax */
    U32(0x004D2398u, 0) = (uint32_t)(eax);
    /* 9B1BB: div dword ptr [esp + 0x10] */
    { uint32_t lf_d = P_U32((esp + 0x10u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 9B1BF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B1C1: mov dword ptr [0x4d239c], ecx */
    U32(0x004D239Cu, 0) = (uint32_t)(ecx);
    /* 9B1C7: cmp dword ptr [0x4d33c4], eax */
    (void)lf_sub(&fl, U32(0x004D33C4u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B1CD: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 9B1D1: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 9B1D5: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 9B1D9: jg 0x9b1f0 */
    if (CC_G(fl)) goto L_9B1F0;
    /* 9B1DB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9B1DC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9B1DD: mov eax, ebp */
    eax = ebp;
    /* 9B1DF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9B1E0: mov edx, ebx */
    edx = ebx;
    /* 9B1E2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9B1E3: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B1E6: ret 4 */
    goto Lret;
L_9B1E9: ;
    /* 9B1E9: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 9B1ED: lea ecx, [ecx] */
    ecx = (ecx);
L_9B1F0: ;
    /* 9B1F0: mov ebx, dword ptr [eax*8 + 0x4d37cc] */
    ebx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 9B1F7: mov esi, dword ptr [eax*8 + 0x4d37c8] */
    esi = U32((eax * 8 + 0x4D37C8u), 0);
    /* 9B1FE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B1FF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9B200: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* 9B204: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 9B209: mov al, byte ptr [esp + 0x30] */
    SET_LO8(eax, P_U8((esp + 0x30u), 0));
    /* 9B20D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B210: cmp al, 0x41 */
    (void)lf_sub(&fl, LO8(eax), 0x41u, 0xFFu, 0x80u);
    /* 9B212: je 0x9b22e */
    if (CC_E(fl)) goto L_9B22E;
    /* 9B214: cmp al, 0x45 */
    (void)lf_sub(&fl, LO8(eax), 0x45u, 0xFFu, 0x80u);
    /* 9B216: je 0x9b227 */
    if (CC_E(fl)) goto L_9B227;
    /* 9B218: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B21A: cmp al, 0x55 */
    (void)lf_sub(&fl, LO8(eax), 0x55u, 0xFFu, 0x80u);
    /* 9B21C: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 9B21F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B220: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B223: mov eax, ecx */
    eax = ecx;
    /* 9B225: jmp 0x9b233 */
    goto L_9B233;
L_9B227: ;
    /* 9B227: mov eax, 1 */
    eax = 0x1u;
    /* 9B22C: jmp 0x9b233 */
    goto L_9B233;
L_9B22E: ;
    /* 9B22E: mov eax, 2 */
    eax = 0x2u;
L_9B233: ;
    /* 9B233: cmp eax, dword ptr [esp + 0x3c] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9B237: jne 0x9b2ae */
    if (CC_NE(fl)) goto L_9B2AE;
    /* 9B239: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B23B: jmp 0x9b240 */
    goto L_9B240;
L_9B240: ;
    /* 9B240: mov edx, dword ptr [eax*8 + 0x4d37c8] */
    edx = U32((eax * 8 + 0x4D37C8u), 0);
    /* 9B247: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B249: jne 0x9b256 */
    if (CC_NE(fl)) goto L_9B256;
    /* 9B24B: mov ecx, dword ptr [eax*8 + 0x4d37cc] */
    ecx = U32((eax * 8 + 0x4D37CCu), 0);
    /* 9B252: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B254: je 0x9b263 */
    if (CC_E(fl)) goto L_9B263;
L_9B256: ;
    /* 9B256: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 9B25C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B25D: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B25F: jl 0x9b240 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B240; }
    /* 9B261: jmp 0x9b2ae */
    goto L_9B2AE;
L_9B263: ;
    /* 9B263: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B265: jl 0x9b2ae */
    if (CC_L(fl)) goto L_9B2AE;
    /* 9B267: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B269: lea esp, [esp] */
    esp = (esp);
L_9B270: ;
    /* 9B270: mov edx, dword ptr [eax*8 + 0x39ef80] */
    edx = U32((eax * 8 + 0x39EF80u), 0);
    /* 9B277: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 9B279: jne 0x9b286 */
    if (CC_NE(fl)) goto L_9B286;
    /* 9B27B: mov ecx, dword ptr [eax*8 + 0x39ef84] */
    ecx = U32((eax * 8 + 0x39EF84u), 0);
    /* 9B282: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B284: je 0x9b28e */
    if (CC_E(fl)) goto L_9B28E;
L_9B286: ;
    /* 9B286: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B287: cmp eax, 0x24 */
    (void)lf_sub(&fl, eax, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B28A: jl 0x9b270 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B270; }
    /* 9B28C: jmp 0x9b29d */
    goto L_9B29D;
L_9B28E: ;
    /* 9B28E: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9B291: je 0x9b29d */
    if (CC_E(fl)) goto L_9B29D;
    /* 9B293: mov cl, byte ptr [eax + 0x44d48c] */
    SET_LO8(ecx, U8((eax + 0x44D48Cu), 0));
    /* 9B299: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 9B29B: je 0x9b2ae */
    if (CC_E(fl)) goto L_9B2AE;
L_9B29D: ;
    /* 9B29D: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 9B2A1: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 9B2A5: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9B2A7: je 0x9b2c5 */
    if (CC_E(fl)) goto L_9B2C5;
    /* 9B2A9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B2AA: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
L_9B2AE: ;
    /* 9B2AE: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 9B2B2: mov ecx, dword ptr [0x4d33c4] */
    ecx = U32(0x004D33C4u, 0);
    /* 9B2B8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9B2B9: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9B2BB: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 9B2BF: jl 0x9b1e9 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_9B1E9; }
L_9B2C5: ;
    /* 9B2C5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9B2C6: mov eax, esi */
    eax = esi;
    /* 9B2C8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9B2C9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9B2CA: mov edx, ebx */
    edx = ebx;
    /* 9B2CC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 9B2CD: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 9B2D0: ret 4 */
    goto Lret;
Lret:
    xb_ho_edx = edx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
