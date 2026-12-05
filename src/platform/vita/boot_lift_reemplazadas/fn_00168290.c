/* 0x00168290 — elevado automáticamente de 848 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_0015B9D0(void);
extern void fn_001642B0(void);
extern void fn_00165410(void);
extern void fn_00165800(void);
extern void fn_00165C80(void);
extern void fn_001671F0(void);
extern void fn_00168020(void);

static const uint8_t lf_code[1872] = {139,68,36,4,131,192,254,131,248,3,15,135,184,1,0,0,86,87,255,36,133,92,132,22,0,139,68,36,16,15,87,192,51,201,137,72,56,137,72,68,136,72,72,136,72,73,243,15,17,64,48,243,15,17,64,52,198,64,75,1,139,136,48,12,0,0,139,68,36,24,105,201,80,16,0,0,129,193,192,122,115,0,232,201,191,255,255,95,94,194,16,0,139,68,36,16,138,72,75,132,201,15,132,91,1,0,0,139,13,112,87,77,0,81,131,192,24,232,118,217,255,255,95,94,194,16,0,139,68,36,20,131,192,250,131,248,19,15,135,55,1,0,0,15,182,144,148,132,22,0,255,36,149,108,132,22,0,139,68,36,16,104,220,230,56,186,104,161,56,138,130,80,51,255,232,93,196,234,255,95,94,194,16,0,139,76,36,16,104,220,230,56,186,104,127,42,212,166,81,51,255,232,66,196,234,255,95,94,194,16,0,139,84,36,16,104,200,231,56,186,104,255,55,131,135,82,51,255,232,39,196,234,255,95,94,194,16,0,139,68,36,16,104,43,232,56,186,104,127,31,193,156,80,51,255,232,12,196,234,255,95,94,194,16,0,139,76,36,16,139,124,36,24,104,58,230,56,186,104,191,159,9,150,81,232,239,195,234,255,95,94,194,16,0,160,240,164,71,0,132,192,15,132,147,0,0,0,139,116,36,16,106,13,232,82,252,255,255,141,78,24,232,26,238,255,255,95,94,194,16,0,139,84,36,16,139,124,36,24,104,220,230,56,186,104,255,55,199,248,82,232,173,195,234,255,95,94,194,16,0,139,68,36,16,106,1,131,192,24,232,250,211,255,255,95,94,194,16,0,139,68,36,16,5,0,5,0,0,186,1,0,0,0,51,201,232,176,53,255,255,95,94,194,16,0,139,116,36,16,51,201,137,142,32,12,0,0,137,142,36,12,0,0,141,78,24,232,177,237,255,255,139,190,48,12,0,0,105,255,80,16,0,0,129,199,192,122,115,0,232,186,207,255,255,95,94,194,16,0,144,37,132,22,0,169,130,22,0,236,130,22,0,15,131,22,0,11,132,22,0,182,131,22,0,45,131,22,0,219,131,22,0,72,131,22,0,99,131,22,0,126,131,22,0,153,131,22,0,248,131,22,0,86,132,22,0,0,9,9,9,9,9,1,9,2,3,9,4,5,9,6,9,7,9,9,8,204,204,204,204,204,204,204,204,139,68,36,4,131,232,3,15,132,139,0,0,0,131,232,2,15,133,159,0,0,0,139,68,36,12,131,192,249,131,248,17,15,135,143,0,0,0,15,182,128,128,133,22,0,255,36,133,104,133,22,0,139,76,36,8,139,17,106,0,106,13,255,82,12,194,16,0,139,65,28,139,73,24,139,84,36,8,87,80,81,82,51,255,232,151,194,234,255,95,194,16,0,199,65,24,255,55,199,248,199,65,28,220,230,56,186,194,16,0,199,65,24,127,42,212,166,199,65,28,220,230,56,186,194,16,0,139,68,36,8,15,87,192,198,128,249,0,0,0,1,243,15,17,128,200,0,0,0,194,16,0,139,68,36,12,139,80,8,86,139,116,36,12,137,81,24,139,64,12,106,0,137,65,28,232,188,250,255,255,94,194,16,0,228,132,22,0,244,132,22,0,13,133,22,0,30,133,22,0,47,133,22,0,101,133,22,0,0,5,5,5,5,5,1,5,2,5,3,5,5,5,5,5,5,4,204,204,204,204,204,204,204,204,204,204,204,204,204,204,139,68,36,4,131,232,2,116,52,72,116,33,72,117,46,161,192,164,71,0,131,248,2,116,5,131,248,3,117,31,139,68,36,8,131,192,80,232,182,237,255,255,194,16,0,139,68,36,12,139,80,8,137,81,24,139,64,12,137,65,28,194,16,0,139,68,36,4,131,232,3,116,104,131,232,2,15,133,132,0,0,0,139,68,36,12,131,192,241,131,248,8,119,120,255,36,133,124,134,22,0,199,65,24,255,55,199,248,199,65,28,220,230,56,186,194,16,0,199,65,24,127,42,212,166,199,65,28,220,230,56,186,194,16,0,199,65,24,127,31,193,156,199,65,28,43,232,56,186,194,16,0,139,65,28,139,73,24,139,84,36,8,87,80,81,82,51,255,232,83,193,234,255,95,194,16,0,139,68,36,12,133,192,117,17,199,65,24,161,56,138,130,199,65,28,220,230,56,186,194,16,0,139,80,8,137,81,24,139,64,12,137,65,28,194,16,0,141,73,0,5,134,22,0,118,134,22,0,22,134,22,0,118,134,22,0,118,134,22,0,39,134,22,0,118,134,22,0,118,134,22,0,56,134,22,0,86,139,240,131,190,60,12,0,0,2,117,9,106,2,232,109,249,255,255,94,195,106,5,232,100,249,255,255,94,195,204,204,139,68,36,4,131,248,5,85,139,233,15,135,63,6,0,0,83,86,87,255,36,133,20,141,22,0,95,94,91,199,69,28,248,214,185,2,199,69,24,7,41,70,253,93,194,16,0,139,68,36,28,51,219,136,93,48,129,120,8,151,167,198,13,117,9,129,120,12,53,232,56,186,116,9,139,68,36,24,232,141,255,255,255,95,94,137,93,36,91,93,194,16,0,139,69,36,139,116,36,24,191,2,0,0,0,59,199,15,133,151,0,0,0,243,15,42,5,108,87,77,0,243,15,89,5,188,229,74,0,243,15,88,69,32,185,10,0,0,0,243,15,17,68,36,24,243,15,17,69,32,232,213,220,236,255,132,192,117,25,139,69,40,133,192,117,18,185,1,0,0,0,137,77,40,136,13,125,87,77,0,139,209,235,54,243,15,16,68,36,24,15,47,5,48,28,59,0,118,65,131,125,40,1,117,59,139,69,44,141,158,240,2,0,0,51,210,137,125,40,232,192,106,255,255,106,1,232,121,248,255,255,186,1,0,0,0,139,202,141,134,0,5,0,0,232,23,50,255,255,184,176,157,90,0,232,253,2,2,0,232,104,149,253,255,185,4,0,0,0,232,94,220,236,255,132,192,116,14,138,69,48,132,192,117,7,139,198,232,188,254,255,255,95,94,91,198,69,48,0,93,194,16,0,139,68,36,28,131,248,22,15,135,16,5,0,0,15,182,128,96,141,22,0,255,36,133,44,141,22,0,139,76,36,24,139,124,36,32,104,43,232,56,186,104,127,31,193,156,81,232,126,191,234,255,95,94,91,93,194,16,0,139,76,36,24,139,129,52,12,0,0,104,251,229,56,186,141,20,64,193,226,4,139,186,60,183,100,0,104,136,152,191,115,81,232,81,191,234,255,95,94,91,93,194,16,0,160,62,150,85,0,132,192,15,133,169,4,0,0,139,116,36,24,185,2,0,0,0,232,191,219,236,255,132,192,116,37,139,134,48,12,0,0,199,134,60,12,0,0,5,0,0,0,198,128,157,229,74,0,0,139,198,232,13,254,255,255,95,94,91,93,194,16,0,185,5,0,0,0,232,140,219,236,255,132,192,15,132,96,4,0,0,139,142,48,12,0,0,199,134,60,12,0,0,2,0,0,0,139,198,198,129,157,229,74,0,1,232,214,253,255,255,95,94,91,93,194,16,0,139,116,36,24,185,4,0,0,0,232,81,219,236,255,132,192,117,7,106,4,232,54,247,255,255,95,94,91,198,69,48,1,93,194,16,0,139,116,36,24,185,15,0,0,0,232,45,219,236,255,132,192,116,10,191,15,0,0,0,232,191,246,255,255,191,240,228,64,0,232,229,108,253,255,139,84,36,32,139,58,185,2,0,0,0,137,125,44,232,2,219,236,255,132,192,116,7,189,2,0,0,0,235,21,185,5,0,0,0,232,237,218,236,255,246,216,27,192,247,216,131,192,4,139,232,141,158,240,2,0,0,186,2,0,0,0,139,199,232,0,105,255,255,243,15,16,5,68,26,59,0,139,190,128,10,0,0,184,1,0,0,0,137,134,148,10,0,0,137,134,160,10,0,0,137,134,164,10,0,0,243,15,17,134,136,10,0,0,137,174,144,10,0,0,139,143,44,12,0,0,137,142,132,10,0,0,51,210,139,205,232,232,216,13,0,139,159,32,12,0,0,139,143,36,12,0,0,247,208,247,210,35,216,35,202,137,159,32,12,0,0,137,143,36,12,0,0,139,182,128,10,0,0,138,134,68,12,0,0,132,192,116,18,139,142,200,2,0,0,139,17};
#define LFC8(a)  (lf_code[(uint32_t)(a) - 0x00168290u])
#define LFC16(a) ((uint32_t)lf_code[(uint32_t)(a) - 0x00168290u] | ((uint32_t)lf_code[(uint32_t)(a) + 1 - 0x00168290u] << 8))
#define LFC32(a) ((uint32_t)LFC16(a) | ((uint32_t)LFC16((uint32_t)(a) + 2) << 16))
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00168290(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23)
{
    XB_COV(3423);
    uint32_t ebx = 0, ebp = 0; /* registros ocultos: no son argumentos de la llamada virtual */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 320 - 100;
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
    P_U32(esp, 76) = a_s18;
    P_U32(esp, 80) = a_s19;
    P_U32(esp, 84) = a_s20;
    P_U32(esp, 88) = a_s21;
    P_U32(esp, 92) = a_s22;
    P_U32(esp, 96) = a_s23;
L_168290: ;
    /* 168290: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 168294: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 168297: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 16829A: ja 0x168458 */
    if (CC_A(fl)) goto L_168458;
    /* 1682A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1682A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1682A2: jmp dword ptr [eax*4 + 0x16845c] */
    switch (eax) {
    case 0: goto L_168425;
    case 1: goto L_1682A9;
    case 2: goto L_1682EC;
    case 3: goto L_16830F;
    case 4: goto L_16840B;
    case 5: goto L_1683B6;
    case 6: goto L_16832D;
    case 7: goto L_1683DB;
    case 8: goto L_168348;
    case 9: goto L_168363;
    case 10: goto L_16837E;
    case 11: goto L_168399;
    case 12: goto L_1683F8;
    case 13: goto L_168456;
    default: goto Lret;
    }
L_1682A9: ;
    /* 1682A9: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1682AD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1682B0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1682B2: mov dword ptr [eax + 0x38], ecx */
    U32((eax + 0x38u), 0) = (uint32_t)(ecx);
    /* 1682B5: mov dword ptr [eax + 0x44], ecx */
    U32((eax + 0x44u), 0) = (uint32_t)(ecx);
    /* 1682B8: mov byte ptr [eax + 0x48], cl */
    U8((eax + 0x48u), 0) = (uint8_t)(LO8(ecx));
    /* 1682BB: mov byte ptr [eax + 0x49], cl */
    U8((eax + 0x49u), 0) = (uint8_t)(LO8(ecx));
    /* 1682BE: movss dword ptr [eax + 0x30], xmm0 */
    U32((eax + 0x30u), 0) = xm0.u[0];
    /* 1682C3: movss dword ptr [eax + 0x34], xmm0 */
    U32((eax + 0x34u), 0) = xm0.u[0];
    /* 1682C8: mov byte ptr [eax + 0x4b], 1 */
    U8((eax + 0x4Bu), 0) = (uint8_t)(0x1u);
    /* 1682CC: mov ecx, dword ptr [eax + 0xc30] */
    ecx = U32((eax + 0xC30u), 0);
    /* 1682D2: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1682D6: imul ecx, ecx, 0x1050 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1050u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1682DC: add ecx, 0x737ac0 */
    ecx = lf_add(&fl, ecx, 0x737AC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1682E2: call 0x1642b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001642B0)(eax, ecx);
    /* 1682E7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1682E8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1682E9: ret 0x10 */
    goto Lret;
L_1682EC: ;
    /* 1682EC: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1682F0: mov cl, byte ptr [eax + 0x4b] */
    SET_LO8(ecx, U8((eax + 0x4Bu), 0));
    /* 1682F3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1682F5: je 0x168456 */
    if (CC_E(fl)) goto L_168456;
    /* 1682FB: mov ecx, dword ptr [0x4d5770] */
    ecx = U32(0x004D5770u, 0);
    /* 168301: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168302: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 168305: call 0x165c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00165C80)(eax, P_U32(esp, 0));
    esp += 4;
    /* 16830A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16830B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16830C: ret 0x10 */
    goto Lret;
L_16830F: ;
    /* 16830F: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 168313: add eax, -6 */
    eax = lf_add(&fl, eax, 0xFFFFFFFAu, 0xFFFFFFFFu, 0x80000000u);
    /* 168316: cmp eax, 0x13 */
    (void)lf_sub(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 168319: ja 0x168456 */
    if (CC_A(fl)) goto L_168456;
    /* 16831F: movzx edx, byte ptr [eax + 0x168494] */
    edx = LFC8((eax + 0x168494u));
    /* 168326: jmp dword ptr [edx*4 + 0x16846c] */
    switch (edx) {
    case 0: goto L_16840B;
    case 1: goto L_1683B6;
    case 2: goto L_16832D;
    case 3: goto L_1683DB;
    case 4: goto L_168348;
    case 5: goto L_168363;
    case 6: goto L_16837E;
    case 7: goto L_168399;
    case 8: goto L_1683F8;
    case 9: goto L_168456;
    default: goto Lret;
    }
L_16832D: ;
    /* 16832D: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 168331: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 168336: push 0x828a38a1 */
    esp -= 4;
    P_U32(esp, 0) = 0x828A38A1u;
    /* 16833B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16833C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16833E: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 168343: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168344: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 168345: ret 0x10 */
    goto Lret;
L_168348: ;
    /* 168348: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 16834C: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 168351: push 0xa6d42a7f */
    esp -= 4;
    P_U32(esp, 0) = 0xA6D42A7Fu;
    /* 168356: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168357: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 168359: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 16835E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16835F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 168360: ret 0x10 */
    goto Lret;
L_168363: ;
    /* 168363: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 168367: push 0xba38e7c8 */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E7C8u;
    /* 16836C: push 0x878337ff */
    esp -= 4;
    P_U32(esp, 0) = 0x878337FFu;
    /* 168371: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168372: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 168374: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 168379: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16837A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16837B: ret 0x10 */
    goto Lret;
L_16837E: ;
    /* 16837E: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 168382: push 0xba38e82b */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E82Bu;
    /* 168387: push 0x9cc11f7f */
    esp -= 4;
    P_U32(esp, 0) = 0x9CC11F7Fu;
    /* 16838C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16838D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16838F: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 168394: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168395: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 168396: ret 0x10 */
    goto Lret;
L_168399: ;
    /* 168399: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 16839D: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1683A1: push 0xba38e63a */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E63Au;
    /* 1683A6: push 0x96099fbf */
    esp -= 4;
    P_U32(esp, 0) = 0x96099FBFu;
    /* 1683AB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1683AC: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 1683B1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1683B2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1683B3: ret 0x10 */
    goto Lret;
L_1683B6: ;
    /* 1683B6: mov al, byte ptr [0x47a4f0] */
    SET_LO8(eax, U8(0x0047A4F0u, 0));
    /* 1683BB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1683BD: je 0x168456 */
    if (CC_E(fl)) goto L_168456;
    /* 1683C3: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1683C7: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 1683C9: call 0x168020 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00168020)(esi, P_U32(esp, 0));
    esp += 4;
    /* 1683CE: lea ecx, [esi + 0x18] */
    ecx = (esi + 0x18u);
    /* 1683D1: call 0x1671f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001671F0)(ecx);
    /* 1683D6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1683D7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1683D8: ret 0x10 */
    goto Lret;
L_1683DB: ;
    /* 1683DB: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 1683DF: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1683E3: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 1683E8: push 0xf8c737ff */
    esp -= 4;
    P_U32(esp, 0) = 0xF8C737FFu;
    /* 1683ED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1683EE: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 1683F3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1683F4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1683F5: ret 0x10 */
    goto Lret;
L_1683F8: ;
    /* 1683F8: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1683FC: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1683FE: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 168401: call 0x165800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00165800)(eax, P_U32(esp, 0));
    esp += 4;
    /* 168406: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168407: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 168408: ret 0x10 */
    goto Lret;
L_16840B: ;
    /* 16840B: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 16840F: add eax, 0x500 */
    eax = lf_add(&fl, eax, 0x500u, 0xFFFFFFFFu, 0x80000000u);
    /* 168414: mov edx, 1 */
    edx = 0x1u;
    /* 168419: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16841B: call 0x15b9d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0015B9D0)(eax, ecx, edx);
    /* 168420: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168421: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 168422: ret 0x10 */
    goto Lret;
L_168425: ;
    /* 168425: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 168429: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16842B: mov dword ptr [esi + 0xc20], ecx */
    U32((esi + 0xC20u), 0) = (uint32_t)(ecx);
    /* 168431: mov dword ptr [esi + 0xc24], ecx */
    U32((esi + 0xC24u), 0) = (uint32_t)(ecx);
    /* 168437: lea ecx, [esi + 0x18] */
    ecx = (esi + 0x18u);
    /* 16843A: call 0x1671f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001671F0)(ecx);
    /* 16843F: mov edi, dword ptr [esi + 0xc30] */
    edi = U32((esi + 0xC30u), 0);
    /* 168445: imul edi, edi, 0x1050 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x1050u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 16844B: add edi, 0x737ac0 */
    edi = lf_add(&fl, edi, 0x737AC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 168451: call 0x165410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00165410)(edi);
L_168456: ;
    /* 168456: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168457: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_168458: ;
    /* 168458: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
