/* 0x000E10A0 — elevado automáticamente de 475 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000DC7E0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E10A0(uint32_t eax)
{
    XB_COV(2770);
    { extern void boot_log(const char *, ...); static unsigned nw; if (nw++ < 3 || (nw % 500) == 0) boot_log("WIDG fn_000E10A0 #%u HSM=%X 550C44=%X", nw, U32(0x567534u, 0), U8(0x550C44u, 0)); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_E10A0: ;
    /* E10A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E10A1: mov ebp, esp */
    ebp = esp;
    /* E10A3: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E10A6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E10A7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E10A8: mov edi, eax */
    edi = eax;
    /* E10AA: mov eax, dword ptr [edi + 0x254] */
    eax = U32((edi + 0x254u), 0);
    /* E10B0: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E10B3: je 0xe10c9 */
    if (CC_E(fl)) goto L_E10C9;
    /* E10B5: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E10B6: je 0xe10c2 */
    if (CC_E(fl)) goto L_E10C2;
    /* E10B8: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E10B9: jne 0xe10c9 */
    if (CC_NE(fl)) goto L_E10C9;
    /* E10BB: mov ecx, 0x15 */
    ecx = 0x15u;
    /* E10C0: jmp 0xe10cb */
    goto L_E10CB;
L_E10C2: ;
    /* E10C2: mov ecx, 9 */
    ecx = 0x9u;
    /* E10C7: jmp 0xe10cb */
    goto L_E10CB;
L_E10C9: ;
    /* E10C9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_E10CB: ;
    /* E10CB: mov eax, dword ptr [edi + 0x27c] */
    eax = U32((edi + 0x27Cu), 0);
    /* E10D1: movss xmm2, dword ptr [0x571a8c] */
    xm2.u[0] = U32(0x00571A8Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E10D9: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E10DB: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* E10DE: movsx ecx, word ptr [eax*2 + 0x39fc94] */
    ecx = SX16(U16((eax * 2 + 0x39FC94u), 0));
    /* E10E6: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* E10EA: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* E10EE: movss dword ptr [edi + 0x18], xmm2 */
    U32((edi + 0x18u), 0) = xm2.u[0];
    /* E10F3: movss dword ptr [edi + 0x1c], xmm2 */
    U32((edi + 0x1Cu), 0) = xm2.u[0];
    /* E10F8: mov ecx, dword ptr [edi + 0x254] */
    ecx = U32((edi + 0x254u), 0);
    /* E10FE: mov edx, dword ptr [edi + 0x27c] */
    edx = U32((edi + 0x27Cu), 0);
    /* E1104: mov eax, ecx */
    eax = ecx;
    /* E1106: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E1109: mov byte ptr [edi + 0x8e7], 0 */
    U8((edi + 0x8E7u), 0) = (uint8_t)(0x0u);
    /* E1110: je 0xe1126 */
    if (CC_E(fl)) goto L_E1126;
    /* E1112: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E1113: je 0xe111f */
    if (CC_E(fl)) goto L_E111F;
    /* E1115: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E1116: jne 0xe1126 */
    if (CC_NE(fl)) goto L_E1126;
    /* E1118: mov eax, 0x15 */
    eax = 0x15u;
    /* E111D: jmp 0xe1128 */
    goto L_E1128;
L_E111F: ;
    /* E111F: mov eax, 9 */
    eax = 0x9u;
    /* E1124: jmp 0xe1128 */
    goto L_E1128;
L_E1126: ;
    /* E1126: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_E1128: ;
    /* E1128: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E112A: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* E112D: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E112F: movsx esi, word ptr [eax + 0x39fc90] */
    esi = SX16(U16((eax + 0x39FC90u), 0));
    /* E1136: movsx eax, word ptr [eax + 0x39fc92] */
    eax = SX16(U16((eax + 0x39FC92u), 0));
    /* E113D: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* E1141: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* E1146: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* E114A: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* E114D: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* E1150: movss xmm3, dword ptr [ebp - 0x10] */
    xm3.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E1155: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* E115A: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* E115D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* E1160: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* E1163: mov eax, ecx */
    eax = ecx;
    /* E1165: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* E1168: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* E116C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* E116F: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* E1173: je 0xe1189 */
    if (CC_E(fl)) goto L_E1189;
    /* E1175: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E1176: je 0xe1182 */
    if (CC_E(fl)) goto L_E1182;
    /* E1178: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E1179: jne 0xe1189 */
    if (CC_NE(fl)) goto L_E1189;
    /* E117B: mov eax, 0x15 */
    eax = 0x15u;
    /* E1180: jmp 0xe118b */
    goto L_E118B;
L_E1182: ;
    /* E1182: mov eax, 9 */
    eax = 0x9u;
    /* E1187: jmp 0xe118b */
    goto L_E118B;
L_E1189: ;
    /* E1189: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_E118B: ;
    /* E118B: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E118D: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* E1190: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* E1192: movsx ecx, word ptr [eax + 0x39fc90] */
    ecx = SX16(U16((eax + 0x39FC90u), 0));
    /* E1199: movsx edx, word ptr [eax + 0x39fc92] */
    edx = SX16(U16((eax + 0x39FC92u), 0));
    /* E11A0: cvtsi2ss xmm3, ecx */
    xm3.f[0] = (float)(int32_t)ecx;
    /* E11A4: movss dword ptr [ebp - 8], xmm3 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm3.u[0];
    /* E11A9: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* E11AC: movss dword ptr [edi + 0x20], xmm1 */
    U32((edi + 0x20u), 0) = xm1.u[0];
    /* E11B1: cvtsi2ss xmm3, edx */
    xm3.f[0] = (float)(int32_t)edx;
    /* E11B5: movss dword ptr [ebp - 4], xmm3 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm3.u[0];
    /* E11BA: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* E11BD: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* E11C0: movss xmm1, dword ptr [ebp - 0xc] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E11C5: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* E11C9: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* E11CC: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* E11D0: movss dword ptr [edi + 0x24], xmm2 */
    U32((edi + 0x24u), 0) = xm2.u[0];
    /* E11D5: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* E11D8: mov byte ptr [edi + 0x8e4], 5 */
    U8((edi + 0x8E4u), 0) = (uint8_t)(0x5u);
    /* E11DF: movss dword ptr [edi + 0x704], xmm0 */
    U32((edi + 0x704u), 0) = xm0.u[0];
    /* E11E7: movss dword ptr [0x4a2124], xmm0 */
    U32(0x004A2124u, 0) = xm0.u[0];
    /* E11EF: mov dword ptr [edi + 0x9b4], 0 */
    U32((edi + 0x9B4u), 0) = (uint32_t)(0x0u);
    /* E11F9: mov dword ptr [edi + 0x9b8], 0 */
    U32((edi + 0x9B8u), 0) = (uint32_t)(0x0u);
    /* E1203: call 0xdc7e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000DC7E0)(edi);
    /* E1208: mov edi, dword ptr [edi + 0x24c] */
    edi = U32((edi + 0x24Cu), 0);
    /* E120E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* E1210: je 0xe1246 */
    if (CC_E(fl)) goto L_E1246;
    /* E1212: movss xmm0, dword ptr [0x5719c0] */
    xm0.u[0] = U32(0x005719C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E121A: movss xmm2, dword ptr [0x571b28] */
    xm2.u[0] = U32(0x00571B28u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E1222: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* E1225: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* E1229: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* E122D: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* E1231: movss dword ptr [ebp - 8], xmm2 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm2.u[0];
    /* E1236: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* E1239: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* E123E: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* E1241: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* E1243: mov dword ptr [edi + 4], eax */
    U32((edi + 0x4u), 0) = (uint32_t)(eax);
L_E1246: ;
    /* E1246: mov al, byte ptr [0x41199c] */
    SET_LO8(eax, U8(0x0041199Cu, 0));
    /* E124B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* E124D: jne 0xe1275 */
    if (CC_NE(fl)) goto L_E1275;
    /* E124F: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* E1254: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E1256: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E1258: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* E125D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* E125F: push 0x8ed9b9df */
    esp -= 4;
    P_U32(esp, 0) = 0x8ED9B9DFu;
    /* E1264: push 0xcf600000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF600000u;
    /* E1269: mov byte ptr [0x41199c], 0x3c */
    U8(0x0041199Cu, 0) = (uint8_t)(0x3Cu);
    /* E1270: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_E1275: ;
    /* E1275: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E1276: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E1277: mov esp, ebp */
    esp = ebp;
    /* E1279: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E127A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
