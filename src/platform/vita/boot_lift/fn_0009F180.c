/* 0x0009F180 — elevado automáticamente de 2269 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00063C80(void);
extern void fn_0009F030(void);
extern void fn_0009FAF0(void);
extern void fn_0009FCE0(void);
extern void fn_0009FD80(void);
extern void fn_0009FF40(void);
extern void fn_000A08D0(void);
extern void fn_000A0B10(void);
extern void fn_000A0F10(void);
extern void fn_000A11C0(void);
extern void fn_000A1540(void);
extern void fn_000A1570(void);
extern void fn_000A1770(void);
extern void fn_000A1880(void);
extern void fn_000A1A00(void);
extern void fn_000A1B90(void);
extern void fn_000A1CD0(void);
extern void fn_000A32E0(void);
extern void fn_000A33F0(void);
extern void fn_000A3780(void);
extern void fn_000A4030(void);
extern void fn_000A4170(void);
extern void fn_000A4BF0(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_000FDA60(void);
extern void fn_000FF2A0(void);
extern void fn_00141350(void);
extern void fn_00141780(void);
extern void fn_00141950(void);
extern void fn_00141A10(void);
extern void fn_001B8060(void);
extern void fn_001BBCE0(void);
extern void fn_001BC760(void);
extern void fn_001BC840(void);
extern void fn_001BCA00(void);
extern void fn_001BCAD0(void);
extern void fn_001BDC30(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0009F180(uint32_t ecx)
{
    XB_COV(2285);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(5376), esp;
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
    /* (6-dic, issue #2) el elevador tomó «mov ebp, ecx» (ebp = objeto) por el marco de pila y le dio cientos de argumentos de pila
     * falsos: al copiarlos leía más allá del final de la pila del hilo y el juego caía (página EA Trax). En el x86 no recibe ninguno (ret). */
    esp = lf_base + 5376 - 5036;
    P_U32(esp, 0) = 0;
L_9F180: ;
    /* 9F180: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F181: mov ebp, esp */
    ebp = esp;
    /* 9F183: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 9F186: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F187: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F188: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F189: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F18A: mov ebp, ecx */
    ebp = ecx;
    /* 9F18C: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* 9F193: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 9F199: add eax, 0x4aeae4 */
    eax = lf_add(&fl, eax, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 9F19E: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 9F1A2: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 9F1A9: jne 0x9fa56 */
    if (CC_NE(fl)) goto L_9FA56;
    /* 9F1AF: movss xmm0, dword ptr [0x4ae5bc] */
    xm0.u[0] = U32(0x004AE5BCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9F1B7: cmp byte ptr [ebp + 0x13ac], 0x10 */
    (void)lf_sub(&fl, U8((ebp + 0x13ACu), 0), 0x10u, 0xFFu, 0x80u);
    /* 9F1BE: addss xmm0, dword ptr [ebp + 0xc] */
    xm0.f[0] = xm0.f[0] + F32((ebp + 0xCu), 0);
    /* 9F1C3: movss dword ptr [ebp + 0xc], xmm0 */
    U32((ebp + 0xCu), 0) = xm0.u[0];
    /* 9F1C8: jne 0x9f2a3 */
    if (CC_NE(fl)) goto L_9F2A3;
    /* 9F1CE: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 9F1D3: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 9F1D8: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 9F1DA: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* 9F1DC: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 9F1DE: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 9F1E3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F1E4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9F1E6: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 9F1EB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9F1ED: jne 0x9fa56 */
    if (CC_NE(fl)) goto L_9FA56;
    /* 9F1F3: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9F1F8: call 0x141780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141780)(eax);
    /* 9F1FD: mov ecx, edi */
    ecx = edi;
    /* 9F1FF: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 9F204: mov al, byte ptr [0x57c0cc] */
    SET_LO8(eax, U8(0x0057C0CCu, 0));
    /* 9F209: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F20B: jne 0x9f427 */
    if (CC_NE(fl)) goto L_9F427;
    /* 9F211: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 9F216: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F218: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9F220: mov dword ptr [0x557e28], 0x1d */
    U32(0x00557E28u, 0) = (uint32_t)(0x1Du);
    /* 9F22A: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 9F231: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9F239: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 9F243: jne 0x9fa56 */
    if (CC_NE(fl)) goto L_9FA56;
    /* 9F249: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 9F24E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F250: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 9F257: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9F259: je 0x9f27f */
    if (CC_E(fl)) goto L_9F27F;
    /* 9F25B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9F25D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9F262: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 9F267: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 9F26C: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 9F271: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9F273: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9F278: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F279: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F27A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F27B: mov esp, ebp */
    esp = ebp;
    /* 9F27D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F27E: ret  */
    goto Lret;
L_9F27F: ;
    /* 9F27F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9F281: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9F286: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 9F28B: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 9F290: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 9F295: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9F297: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 9F29C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F29D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F29E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F29F: mov esp, ebp */
    esp = ebp;
    /* 9F2A1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F2A2: ret  */
    goto Lret;
L_9F2A3: ;
    /* 9F2A3: mov eax, dword ptr [0x57c0ac] */
    eax = U32(0x0057C0ACu, 0);
    /* 9F2A8: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9F2AD: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xCu), 0))(ecx);
    /* 9F2B0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9F2B1: je 0x9f664 */
    if (CC_E(fl)) goto L_9F664;
    /* 9F2B7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9F2B8: jne 0x9f685 */
    if (CC_NE(fl)) goto L_9F685;
    /* 9F2BE: mov al, byte ptr [ebp + 0x13ac] */
    SET_LO8(eax, U8((ebp + 0x13ACu), 0));
    /* 9F2C4: cmp al, 0xc */
    (void)lf_sub(&fl, LO8(eax), 0xCu, 0xFFu, 0x80u);
    /* 9F2C6: jne 0x9f31b */
    if (CC_NE(fl)) goto L_9F31B;
    /* 9F2C8: lea esi, [ebp + 0x131c] */
    esi = (ebp + 0x131Cu);
    /* 9F2CE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F2CF: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9F2D4: call 0x1bca00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCA00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9F2D9: mov edx, dword ptr [ebp + 0x1330] */
    edx = U32((ebp + 0x1330u), 0);
    /* 9F2DF: or edx, 1 */
    edx = lf_logic(&fl, edx | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 9F2E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F2E3: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9F2E8: mov dword ptr [ebp + 0x1330], edx */
    U32((ebp + 0x1330u), 0) = (uint32_t)(edx);
    /* 9F2EE: call 0x1bc760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC760)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9F2F3: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 9F2F8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F2FA: je 0x9f306 */
    if (CC_E(fl)) goto L_9F306;
    /* 9F2FC: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9F301: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_9F306: ;
    /* 9F306: mov byte ptr [ebp + 0x13ac], 0xd */
    U8((ebp + 0x13ACu), 0) = (uint8_t)(0xDu);
    /* 9F30D: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 9F313: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 9F316: jmp 0x9f3b7 */
    goto L_9F3B7;
L_9F31B: ;
    /* 9F31B: cmp al, 0xd */
    (void)lf_sub(&fl, LO8(eax), 0xDu, 0xFFu, 0x80u);
    /* 9F31D: jne 0x9f354 */
    if (CC_NE(fl)) goto L_9F354;
    /* 9F31F: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 9F324: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F326: je 0x9f332 */
    if (CC_E(fl)) goto L_9F332;
    /* 9F328: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9F32D: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_9F332: ;
    /* 9F332: mov ecx, dword ptr [ebp + 0x13a0] */
    ecx = U32((ebp + 0x13A0u), 0);
    /* 9F338: cmp ecx, 0x50 */
    (void)lf_sub(&fl, ecx, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 9F33B: je 0x9f427 */
    if (CC_E(fl)) goto L_9F427;
    /* 9F341: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 9F343: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 9F348: call 0x63c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00063C80)(eax, ecx, edx);
    /* 9F34D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F34E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F34F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F350: mov esp, ebp */
    esp = ebp;
    /* 9F352: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F353: ret  */
    goto Lret;
L_9F354: ;
    /* 9F354: cmp al, 0xe */
    (void)lf_sub(&fl, LO8(eax), 0xEu, 0xFFu, 0x80u);
    /* 9F356: jne 0x9f435 */
    if (CC_NE(fl)) goto L_9F435;
    /* 9F35C: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 9F361: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F363: je 0x9f36f */
    if (CC_E(fl)) goto L_9F36F;
    /* 9F365: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9F36A: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_9F36F: ;
    /* 9F36F: mov al, byte ptr [ebp + 0x13a8] */
    SET_LO8(eax, U8((ebp + 0x13A8u), 0));
    /* 9F375: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F377: je 0x9f40f */
    if (CC_E(fl)) goto L_9F40F;
    /* 9F37D: lea edx, [ebp + 0x131c] */
    edx = (ebp + 0x131Cu);
    /* 9F383: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F384: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9F389: mov byte ptr [ebp + 0x13a8], 0 */
    U8((ebp + 0x13A8u), 0) = (uint8_t)(0x0u);
    /* 9F390: call 0x1bc760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC760)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9F395: mov byte ptr [ebp + 0x13ac], 0xd */
    U8((ebp + 0x13ACu), 0) = (uint8_t)(0xDu);
    /* 9F39C: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 9F3A1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F3A3: je 0x9f3af */
    if (CC_E(fl)) goto L_9F3AF;
    /* 9F3A5: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9F3AA: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_9F3AF: ;
    /* 9F3AF: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9F3B4: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
L_9F3B7: ;
    /* 9F3B7: mov edi, dword ptr [0x3ec060] */
    edi = U32(0x003EC060u, 0);
    /* 9F3BD: mov esi, dword ptr [eax + 0xe78] */
    esi = U32((eax + 0xE78u), 0);
    /* 9F3C3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9F3C5: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9F3C7: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9F3CA: jg 0x9f3d6 */
    if (CC_G(fl)) goto L_9F3D6;
    /* 9F3CC: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 9F3D3: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_9F3D6: ;
    /* 9F3D6: mov edi, dword ptr [0x3ec064] */
    edi = U32(0x003EC064u, 0);
    /* 9F3DC: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9F3DF: jg 0x9f3eb */
    if (CC_G(fl)) goto L_9F3EB;
    /* 9F3E1: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* 9F3E8: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_9F3EB: ;
    /* 9F3EB: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 9F3ED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F3EE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F3EF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F3F0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9F3F2: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9F3F4: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9F3F9: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9F3FE: mov dword ptr [ebp + 0x13a0], 0x50 */
    U32((ebp + 0x13A0u), 0) = (uint32_t)(0x50u);
    /* 9F408: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F409: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F40A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F40B: mov esp, ebp */
    esp = ebp;
    /* 9F40D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F40E: ret  */
    goto Lret;
L_9F40F: ;
    /* 9F40F: mov al, byte ptr [ebp + 0x13a9] */
    SET_LO8(eax, U8((ebp + 0x13A9u), 0));
    /* 9F415: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F417: je 0x9f427 */
    if (CC_E(fl)) goto L_9F427;
    /* 9F419: mov byte ptr [ebp + 0x13ac], 2 */
    U8((ebp + 0x13ACu), 0) = (uint8_t)(0x2u);
    /* 9F420: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F421: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F422: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F423: mov esp, ebp */
    esp = ebp;
    /* 9F425: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F426: ret  */
    goto Lret;
L_9F427: ;
    /* 9F427: mov esi, ebp */
    esi = ebp;
    /* 9F429: call 0x9ff40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FF40)(esi);
    /* 9F42E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F42F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F430: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F431: mov esp, ebp */
    esp = ebp;
    /* 9F433: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F434: ret  */
    goto Lret;
L_9F435: ;
    /* 9F435: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* 9F438: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F43A: jne 0x9f49f */
    if (CC_NE(fl)) goto L_9F49F;
    /* 9F43C: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 9F441: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 9F446: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F448: je 0x9f498 */
    if (CC_E(fl)) goto L_9F498;
    /* 9F44A: mov edx, dword ptr [0x57c0e4] */
    edx = U32(0x0057C0E4u, 0);
    /* 9F450: mov eax, dword ptr [edx + 0x114] */
    eax = U32((edx + 0x114u), 0);
    /* 9F456: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 9F459: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 9F45B: je 0x9f498 */
    if (CC_E(fl)) goto L_9F498;
    /* 9F45D: cmp byte ptr [ebp + 0x13ac], 0x11 */
    (void)lf_sub(&fl, U8((ebp + 0x13ACu), 0), 0x11u, 0xFFu, 0x80u);
    /* 9F464: je 0x9f498 */
    if (CC_E(fl)) goto L_9F498;
    /* 9F466: mov esi, 0x57c0ac */
    esi = 0x57C0ACu;
    /* 9F46B: call 0x1bdc30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001BDC30)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 9F470: mov byte ptr [ebp + 0x13ac], 0xc */
    U8((ebp + 0x13ACu), 0) = (uint8_t)(0xCu);
    /* 9F477: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 9F47C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F47E: je 0x9f48a */
    if (CC_E(fl)) goto L_9F48A;
    /* 9F480: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9F485: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_9F48A: ;
    /* 9F48A: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 9F490: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* 9F493: jmp 0x9f55a */
    goto L_9F55A;
L_9F498: ;
    /* 9F498: mov al, byte ptr [ebp + 8] */
    SET_LO8(eax, U8((ebp + 0x8u), 0));
    /* 9F49B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F49D: je 0x9f4cf */
    if (CC_E(fl)) goto L_9F4CF;
L_9F49F: ;
    /* 9F49F: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 9F4A4: mov byte ptr [ebp + 8], 0 */
    U8((ebp + 0x8u), 0) = (uint8_t)(0x0u);
    /* 9F4A8: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 9F4AD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F4AF: je 0x9f685 */
    if (CC_E(fl)) goto L_9F685;
    /* 9F4B5: lea edx, [ebp + 0x12e0] */
    edx = (ebp + 0x12E0u);
    /* 9F4BB: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F4BC: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9F4C1: call 0x1bc840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC840)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9F4C6: mov byte ptr [ebp + 0x13ac], 0xc */
    U8((ebp + 0x13ACu), 0) = (uint8_t)(0xCu);
    /* 9F4CD: jmp 0x9f53f */
    goto L_9F53F;
L_9F4CF: ;
    /* 9F4CF: mov al, byte ptr [0x57c786] */
    SET_LO8(eax, U8(0x0057C786u, 0));
    /* 9F4D4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F4D6: je 0x9f5a6 */
    if (CC_E(fl)) goto L_9F5A6;
    /* 9F4DC: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 9F4E1: mov byte ptr [0x57c786], 0 */
    U8(0x0057C786u, 0) = (uint8_t)(0x0u);
    /* 9F4E8: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 9F4ED: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F4EF: je 0x9f685 */
    if (CC_E(fl)) goto L_9F685;
    /* 9F4F5: lea esi, [ebp + 0x12e0] */
    esi = (ebp + 0x12E0u);
    /* 9F4FB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F4FC: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9F501: call 0x1bcad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCAD0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9F506: call 0xa4bf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A4BF0)();
    /* 9F50B: cmp eax, dword ptr [ebp + 0x12f0] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x12F0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 9F511: je 0x9f685 */
    if (CC_E(fl)) goto L_9F685;
    /* 9F517: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F518: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9F51D: mov dword ptr [ebp + 0x12f0], eax */
    U32((ebp + 0x12F0u), 0) = (uint32_t)(eax);
    /* 9F523: call 0x1bc840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC840)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9F528: cmp byte ptr [ebp + 0x13ac], 2 */
    (void)lf_sub(&fl, U8((ebp + 0x13ACu), 0), 0x2u, 0xFFu, 0x80u);
    /* 9F52F: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 9F532: mov byte ptr [ebp + 0x13a9], dl */
    U8((ebp + 0x13A9u), 0) = (uint8_t)(LO8(edx));
    /* 9F538: mov byte ptr [ebp + 0x13ac], 0xe */
    U8((ebp + 0x13ACu), 0) = (uint8_t)(0xEu);
L_9F53F: ;
    /* 9F53F: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 9F544: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F546: je 0x9f552 */
    if (CC_E(fl)) goto L_9F552;
    /* 9F548: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9F54D: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_9F552: ;
    /* 9F552: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9F557: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
L_9F55A: ;
    /* 9F55A: mov edi, dword ptr [0x3ec060] */
    edi = U32(0x003EC060u, 0);
    /* 9F560: mov esi, dword ptr [eax + 0xe74] */
    esi = U32((eax + 0xE74u), 0);
    /* 9F566: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9F568: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9F56A: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9F56D: jg 0x9f579 */
    if (CC_G(fl)) goto L_9F579;
    /* 9F56F: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 9F576: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_9F579: ;
    /* 9F579: mov edi, dword ptr [0x3ec064] */
    edi = U32(0x003EC064u, 0);
    /* 9F57F: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9F582: jg 0x9f58e */
    if (CC_G(fl)) goto L_9F58E;
    /* 9F584: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* 9F58B: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_9F58E: ;
    /* 9F58E: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 9F590: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F591: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F592: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F593: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9F595: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9F597: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9F59C: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9F5A1: jmp 0x9f685 */
    goto L_9F685;
L_9F5A6: ;
    /* 9F5A6: mov al, byte ptr [ebp + 0x13a8] */
    SET_LO8(eax, U8((ebp + 0x13A8u), 0));
    /* 9F5AC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F5AE: je 0x9f685 */
    if (CC_E(fl)) goto L_9F685;
    /* 9F5B4: mov al, byte ptr [ebp + 9] */
    SET_LO8(eax, U8((ebp + 0x9u), 0));
    /* 9F5B7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F5B9: je 0x9f5d7 */
    if (CC_E(fl)) goto L_9F5D7;
    /* 9F5BB: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 9F5BE: mov ecx, 0x572d30 */
    ecx = 0x572D30u;
    /* 9F5C3: mov byte ptr [ebp + 9], 0 */
    U8((ebp + 0x9u), 0) = (uint8_t)(0x0u);
    /* 9F5C7: call 0xff2a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000FF2A0)();
    /* 9F5CC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F5CE: je 0x9f5d7 */
    if (CC_E(fl)) goto L_9F5D7;
    /* 9F5D0: or dword ptr [ebp + 0x1330], 2 */
    U32((ebp + 0x1330u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x1330u), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
L_9F5D7: ;
    /* 9F5D7: lea edx, [ebp + 0x131c] */
    edx = (ebp + 0x131Cu);
    /* 9F5DD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F5DE: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9F5E3: mov byte ptr [ebp + 0x13a8], 0 */
    U8((ebp + 0x13A8u), 0) = (uint8_t)(0x0u);
    /* 9F5EA: call 0x1bc760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC760)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9F5EF: mov byte ptr [ebp + 0x13ac], 0xd */
    U8((ebp + 0x13ACu), 0) = (uint8_t)(0xDu);
    /* 9F5F6: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 9F5FB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F5FD: je 0x9f609 */
    if (CC_E(fl)) goto L_9F609;
    /* 9F5FF: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9F604: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_9F609: ;
    /* 9F609: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9F60E: mov edi, dword ptr [0x3ec060] */
    edi = U32(0x003EC060u, 0);
    /* 9F614: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 9F617: mov esi, dword ptr [eax + 0xe78] */
    esi = U32((eax + 0xE78u), 0);
    /* 9F61D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9F61F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9F621: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9F624: jg 0x9f630 */
    if (CC_G(fl)) goto L_9F630;
    /* 9F626: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 9F62D: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_9F630: ;
    /* 9F630: mov edi, dword ptr [0x3ec064] */
    edi = U32(0x003EC064u, 0);
    /* 9F636: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9F639: jg 0x9f645 */
    if (CC_G(fl)) goto L_9F645;
    /* 9F63B: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* 9F642: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_9F645: ;
    /* 9F645: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 9F647: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F648: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F649: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F64A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9F64C: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9F64E: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9F653: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9F658: mov dword ptr [ebp + 0x13a0], 0x50 */
    U32((ebp + 0x13A0u), 0) = (uint32_t)(0x50u);
    /* 9F662: jmp 0x9f685 */
    goto L_9F685;
L_9F664: ;
    /* 9F664: mov eax, dword ptr [0x57c0c4] */
    eax = U32(0x0057C0C4u, 0);
    /* 9F669: mov ecx, ebp */
    ecx = ebp;
    /* 9F66B: mov byte ptr [0x57c0c2], 0 */
    U8(0x0057C0C2u, 0) = (uint8_t)(0x0u);
    /* 9F672: mov byte ptr [0x57c0c0], 0 */
    U8(0x0057C0C0u, 0) = (uint8_t)(0x0u);
    /* 9F679: mov byte ptr [0x57c0c1], 1 */
    U8(0x0057C0C1u, 0) = (uint8_t)(0x1u);
    /* 9F680: call 0x9f030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009F030)(eax, ecx);
L_9F685: ;
    /* 9F685: cmp byte ptr [ebp + 0x13ac], 0xa */
    (void)lf_sub(&fl, U8((ebp + 0x13ACu), 0), 0xAu, 0xFFu, 0x80u);
    /* 9F68C: je 0x9f7f4 */
    if (CC_E(fl)) goto L_9F7F4;
    /* 9F692: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 9F697: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F699: jne 0x9f6e1 */
    if (CC_NE(fl)) goto L_9F6E1;
    /* 9F69B: mov al, byte ptr [ebp + 0x13a7] */
    SET_LO8(eax, U8((ebp + 0x13A7u), 0));
    /* 9F6A1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F6A3: je 0x9f6c5 */
    if (CC_E(fl)) goto L_9F6C5;
    /* 9F6A5: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 9F6AA: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 9F6AF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F6B1: jne 0x9f6bb */
    if (CC_NE(fl)) goto L_9F6BB;
    /* 9F6B3: mov byte ptr [ebp + 0x13a7], al */
    U8((ebp + 0x13A7u), 0) = (uint8_t)(LO8(eax));
    /* 9F6B9: jmp 0x9f6da */
    goto L_9F6DA;
L_9F6BB: ;
    /* 9F6BB: mov al, byte ptr [ebp + 0x13a7] */
    SET_LO8(eax, U8((ebp + 0x13A7u), 0));
    /* 9F6C1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F6C3: jne 0x9f6e1 */
    if (CC_NE(fl)) goto L_9F6E1;
L_9F6C5: ;
    /* 9F6C5: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 9F6CA: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 9F6CF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F6D1: je 0x9f6e1 */
    if (CC_E(fl)) goto L_9F6E1;
    /* 9F6D3: mov byte ptr [ebp + 0x13a7], 1 */
    U8((ebp + 0x13A7u), 0) = (uint8_t)(0x1u);
L_9F6DA: ;
    /* 9F6DA: mov esi, ebp */
    esi = ebp;
    /* 9F6DC: call 0x9ff40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FF40)(esi);
L_9F6E1: ;
    /* 9F6E1: cmp byte ptr [ebp + 0x13ac], 0xf */
    (void)lf_sub(&fl, U8((ebp + 0x13ACu), 0), 0xFu, 0xFFu, 0x80u);
    /* 9F6E8: je 0x9f7b6 */
    if (CC_E(fl)) goto L_9F7B6;
    /* 9F6EE: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 9F6F4: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9F6F9: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 9F6FC: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 9F6FF: jne 0x9f7b6 */
    if (CC_NE(fl)) goto L_9F7B6;
    /* 9F705: mov ecx, dword ptr [0x463f34] */
    ecx = U32(0x00463F34u, 0);
    /* 9F70B: mov edx, dword ptr [0x463f30] */
    edx = U32(0x00463F30u, 0);
    /* 9F711: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9F713: mov al, byte ptr [0x57c77a] */
    SET_LO8(eax, U8(0x0057C77Au, 0));
    /* 9F718: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F719: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F71A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F71B: mov eax, ebp */
    eax = ebp;
    /* 9F71D: call 0xa4030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000A4030)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 9F722: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F724: jne 0x9f7b6 */
    if (CC_NE(fl)) goto L_9F7B6;
    /* 9F72A: mov byte ptr [ebp + 0x13ac], 0xf */
    U8((ebp + 0x13ACu), 0) = (uint8_t)(0xFu);
    /* 9F731: mov al, byte ptr [0x55116a] */
    SET_LO8(eax, U8(0x0055116Au, 0));
    /* 9F736: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F738: je 0x9f744 */
    if (CC_E(fl)) goto L_9F744;
    /* 9F73A: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9F73F: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
L_9F744: ;
    /* 9F744: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 9F749: mov edi, dword ptr [0x3ec070] */
    edi = U32(0x003EC070u, 0);
    /* 9F74F: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 9F752: mov esi, dword ptr [eax + 0xe80] */
    esi = U32((eax + 0xE80u), 0);
    /* 9F758: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 9F75A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 9F75C: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9F75F: jg 0x9f76b */
    if (CC_G(fl)) goto L_9F76B;
    /* 9F761: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 9F768: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_9F76B: ;
    /* 9F76B: mov edi, dword ptr [0x3ec074] */
    edi = U32(0x003EC074u, 0);
    /* 9F771: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 9F774: jg 0x9f780 */
    if (CC_G(fl)) goto L_9F780;
    /* 9F776: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* 9F77D: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_9F780: ;
    /* 9F780: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9F782: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F783: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F784: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F785: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 9F787: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 9F789: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 9F78E: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 9F793: lea esi, [ebp + 0x131c] */
    esi = (ebp + 0x131Cu);
    /* 9F799: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F79A: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9F79F: call 0x1bca00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCA00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 9F7A4: and dword ptr [ebp + 0x1330], 0xfffffffe */
    U32((ebp + 0x1330u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x1330u), 0) & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u));
    /* 9F7AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F7AC: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9F7B1: call 0x1bc760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BC760)(ecx, P_U32(esp, 0));
    esp += 4;
L_9F7B6: ;
    /* 9F7B6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F7B7: call 0xa4170 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A4170)(P_U32(esp, 0));
    esp += 4;
    /* 9F7BC: mov eax, ebp */
    eax = ebp;
    /* 9F7BE: call 0xa3780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A3780)(eax);
    /* 9F7C3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F7C4: call 0x9fd80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0009FD80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 9F7C9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F7CA: call 0xa33f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A33F0)(P_U32(esp, 0));
    esp += 4;
    /* 9F7CF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F7D0: call 0xa1a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A1A00)(P_U32(esp, 0));
    esp += 4;
    /* 9F7D5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9F7D6: call 0xa08d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A08D0)(P_U32(esp, 0));
    esp += 4;
    /* 9F7DB: mov al, byte ptr [ebp + 0x13ac] */
    SET_LO8(eax, U8((ebp + 0x13ACu), 0));
    /* 9F7E1: cmp al, 0xb */
    (void)lf_sub(&fl, LO8(eax), 0xBu, 0xFFu, 0x80u);
    /* 9F7E3: je 0x9f7f4 */
    if (CC_E(fl)) goto L_9F7F4;
    /* 9F7E5: cmp al, 0xf */
    (void)lf_sub(&fl, LO8(eax), 0xFu, 0xFFu, 0x80u);
    /* 9F7E7: je 0x9f7f4 */
    if (CC_E(fl)) goto L_9F7F4;
    /* 9F7E9: cmp al, 0x11 */
    (void)lf_sub(&fl, LO8(eax), 0x11u, 0xFFu, 0x80u);
    /* 9F7EB: je 0x9f7f4 */
    if (CC_E(fl)) goto L_9F7F4;
    /* 9F7ED: mov eax, ebp */
    eax = ebp;
    /* 9F7EF: call 0xa1880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A1880)(eax);
L_9F7F4: ;
    /* 9F7F4: movsx eax, byte ptr [ebp + 0x13ac] */
    eax = SX8(U8((ebp + 0x13ACu), 0));
    /* 9F7FB: cmp eax, 0x11 */
    (void)lf_sub(&fl, eax, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 9F7FE: ja 0x9fa56 */
    if (CC_A(fl)) goto L_9FA56;
    /* 9F804: jmp dword ptr [eax*4 + 0x9fa60] */
    switch (eax) {
    case 0: goto L_9F9CE;
    case 1: goto L_9F9DC;
    case 2: goto L_9FA4F;
    case 3: goto L_9F9EA;
    case 4: goto L_9F9F8;
    case 5: goto L_9FA06;
    case 6: goto L_9FA26;
    case 7: goto L_9FA33;
    case 8: goto L_9FA41;
    case 9: goto L_9F9B4;
    case 10: goto L_9F91B;
    case 11: goto L_9F865;
    case 12: goto L_9FA56;
    case 13: goto L_9FA56;
    case 14: goto L_9FA56;
    case 15: goto L_9F9C2;
    case 16: goto L_9FA56;
    case 17: goto L_9F80B;
    default: goto Lret;
    }
L_9F80B: ;
    /* 9F80B: mov edx, dword ptr [0x57c0e4] */
    edx = U32(0x0057C0E4u, 0);
    /* 9F811: mov eax, dword ptr [edx + 0x114] */
    eax = U32((edx + 0x114u), 0);
    /* 9F817: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 9F81A: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 9F81C: je 0x9fa56 */
    if (CC_E(fl)) goto L_9FA56;
    /* 9F822: mov al, byte ptr [ebp + 0x13a5] */
    SET_LO8(eax, U8((ebp + 0x13A5u), 0));
    /* 9F828: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F82A: je 0x9f857 */
    if (CC_E(fl)) goto L_9F857;
    /* 9F82C: mov al, byte ptr [ebp + 0x13a4] */
    SET_LO8(eax, U8((ebp + 0x13A4u), 0));
    /* 9F832: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F834: je 0x9f857 */
    if (CC_E(fl)) goto L_9F857;
    /* 9F836: cmp dword ptr [0x572d58], 1 */
    (void)lf_sub(&fl, U32(0x00572D58u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 9F83D: jle 0x9f857 */
    if (CC_LE(fl)) goto L_9F857;
    /* 9F83F: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9F844: call 0x1bbce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BBCE0)(ecx);
    /* 9F849: mov byte ptr [ebp + 0x13ac], 0xb */
    U8((ebp + 0x13ACu), 0) = (uint8_t)(0xBu);
    /* 9F850: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F851: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F852: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F853: mov esp, ebp */
    esp = ebp;
    /* 9F855: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F856: ret  */
    goto Lret;
L_9F857: ;
    /* 9F857: mov byte ptr [ebp + 0x13ac], 0xc */
    U8((ebp + 0x13ACu), 0) = (uint8_t)(0xCu);
    /* 9F85E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F85F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F860: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F861: mov esp, ebp */
    esp = ebp;
    /* 9F863: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F864: ret  */
    goto Lret;
L_9F865: ;
    /* 9F865: mov al, byte ptr [ebp + 0x13a4] */
    SET_LO8(eax, U8((ebp + 0x13A4u), 0));
    /* 9F86B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F86D: je 0x9fa56 */
    if (CC_E(fl)) goto L_9FA56;
    /* 9F873: mov al, byte ptr [0x572d35] */
    SET_LO8(eax, U8(0x00572D35u, 0));
    /* 9F878: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F87A: je 0x9fa56 */
    if (CC_E(fl)) goto L_9FA56;
    /* 9F880: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 9F886: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9F88B: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 9F88E: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 9F891: jne 0x9fa56 */
    if (CC_NE(fl)) goto L_9FA56;
    /* 9F897: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 9F89E: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9F8A6: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 9F8AB: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 9F8B0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F8B2: mov dword ptr [0x557e28], 1 */
    U32(0x00557E28u, 0) = (uint32_t)(0x1u);
    /* 9F8BC: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 9F8C3: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9F8CB: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 9F8D5: jne 0x9f90a */
    if (CC_NE(fl)) goto L_9F90A;
    /* 9F8D7: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 9F8DC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F8DE: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 9F8E5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9F8E7: je 0x9f8ed */
    if (CC_E(fl)) goto L_9F8ED;
    /* 9F8E9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9F8EB: jmp 0x9f8ef */
    goto L_9F8EF;
L_9F8ED: ;
    /* 9F8ED: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_9F8EF: ;
    /* 9F8EF: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9F8F4: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 9F8F9: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 9F8FE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9F900: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 9F905: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_9F90A: ;
    /* 9F90A: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9F90F: call 0x141a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00141A10)(eax);
    /* 9F914: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F915: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F916: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F917: mov esp, ebp */
    esp = ebp;
    /* 9F919: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F91A: ret  */
    goto Lret;
L_9F91B: ;
    /* 9F91B: mov edx, dword ptr [0x57c0ac] */
    edx = U32(0x0057C0ACu, 0);
    /* 9F921: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 9F926: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0xCu), 0))(ecx);
    /* 9F929: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 9F92C: jne 0x9fa56 */
    if (CC_NE(fl)) goto L_9FA56;
    /* 9F932: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 9F937: call 0x1b8060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B8060)(esi);
    /* 9F93C: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 9F941: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F943: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9F94B: mov dword ptr [0x557e28], 0x1d */
    U32(0x00557E28u, 0) = (uint32_t)(0x1Du);
    /* 9F955: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 9F95C: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 9F964: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 9F96E: jne 0x9f9a3 */
    if (CC_NE(fl)) goto L_9F9A3;
    /* 9F970: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 9F975: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9F977: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 9F97E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 9F980: je 0x9f986 */
    if (CC_E(fl)) goto L_9F986;
    /* 9F982: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9F984: jmp 0x9f988 */
    goto L_9F988;
L_9F986: ;
    /* 9F986: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_9F988: ;
    /* 9F988: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 9F98D: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 9F992: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 9F997: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9F999: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 9F99E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_9F9A3: ;
    /* 9F9A3: mov eax, 0x411930 */
    eax = 0x411930u;
    /* 9F9A8: call 0x141950 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00141950)(eax);
    /* 9F9AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F9AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F9AF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F9B0: mov esp, ebp */
    esp = ebp;
    /* 9F9B2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F9B3: ret  */
    goto Lret;
L_9F9B4: ;
    /* 9F9B4: mov eax, ebp */
    eax = ebp;
    /* 9F9B6: call 0xa1b90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A1B90)(eax);
    /* 9F9BB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F9BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F9BD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F9BE: mov esp, ebp */
    esp = ebp;
    /* 9F9C0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F9C1: ret  */
    goto Lret;
L_9F9C2: ;
    /* 9F9C2: call 0xa1cd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A1CD0)();
    /* 9F9C7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F9C8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F9C9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F9CA: mov esp, ebp */
    esp = ebp;
    /* 9F9CC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F9CD: ret  */
    goto Lret;
L_9F9CE: ;
    /* 9F9CE: mov eax, ebp */
    eax = ebp;
    /* 9F9D0: call 0xa0b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_000A0B10)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112), P_U32(esp, 116), P_U32(esp, 120), P_U32(esp, 124), P_U32(esp, 128), P_U32(esp, 132), P_U32(esp, 136), P_U32(esp, 140), P_U32(esp, 144), P_U32(esp, 148), P_U32(esp, 152), P_U32(esp, 156), P_U32(esp, 160), P_U32(esp, 164), P_U32(esp, 168), P_U32(esp, 172), P_U32(esp, 176), P_U32(esp, 180), P_U32(esp, 184), P_U32(esp, 188), P_U32(esp, 192), P_U32(esp, 196), P_U32(esp, 200), P_U32(esp, 204), P_U32(esp, 208), P_U32(esp, 212), P_U32(esp, 216), P_U32(esp, 220), P_U32(esp, 224), P_U32(esp, 228), P_U32(esp, 232), P_U32(esp, 236), P_U32(esp, 240), P_U32(esp, 244), P_U32(esp, 248), P_U32(esp, 252), P_U32(esp, 256), P_U32(esp, 260), P_U32(esp, 264), P_U32(esp, 268), P_U32(esp, 272), P_U32(esp, 276), P_U32(esp, 280), P_U32(esp, 284), P_U32(esp, 288), P_U32(esp, 292), P_U32(esp, 296), P_U32(esp, 300), P_U32(esp, 304), P_U32(esp, 308), P_U32(esp, 312), P_U32(esp, 316), P_U32(esp, 320), P_U32(esp, 324), P_U32(esp, 328), P_U32(esp, 332), P_U32(esp, 336), P_U32(esp, 340), P_U32(esp, 344));
    /* 9F9D5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F9D6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F9D7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F9D8: mov esp, ebp */
    esp = ebp;
    /* 9F9DA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F9DB: ret  */
    goto Lret;
L_9F9DC: ;
    /* 9F9DC: mov edi, ebp */
    edi = ebp;
    /* 9F9DE: call 0xa0f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A0F10)(edi);
    /* 9F9E3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F9E4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F9E5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F9E6: mov esp, ebp */
    esp = ebp;
    /* 9F9E8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F9E9: ret  */
    goto Lret;
L_9F9EA: ;
    /* 9F9EA: mov eax, ebp */
    eax = ebp;
    /* 9F9EC: call 0xa11c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_000A11C0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60), P_U32(esp, 64), P_U32(esp, 68), P_U32(esp, 72), P_U32(esp, 76), P_U32(esp, 80), P_U32(esp, 84), P_U32(esp, 88), P_U32(esp, 92), P_U32(esp, 96), P_U32(esp, 100), P_U32(esp, 104), P_U32(esp, 108), P_U32(esp, 112), P_U32(esp, 116), P_U32(esp, 120), P_U32(esp, 124), P_U32(esp, 128), P_U32(esp, 132), P_U32(esp, 136), P_U32(esp, 140), P_U32(esp, 144), P_U32(esp, 148), P_U32(esp, 152), P_U32(esp, 156), P_U32(esp, 160), P_U32(esp, 164), P_U32(esp, 168), P_U32(esp, 172), P_U32(esp, 176), P_U32(esp, 180), P_U32(esp, 184), P_U32(esp, 188), P_U32(esp, 192), P_U32(esp, 196), P_U32(esp, 200), P_U32(esp, 204), P_U32(esp, 208), P_U32(esp, 212), P_U32(esp, 216), P_U32(esp, 220), P_U32(esp, 224));
    /* 9F9F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9F9F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9F9F3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F9F4: mov esp, ebp */
    esp = ebp;
    /* 9F9F6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9F9F7: ret  */
    goto Lret;
L_9F9F8: ;
    /* 9F9F8: mov esi, ebp */
    esi = ebp;
    /* 9F9FA: call 0xa1540 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_000A1540)(esi);
    /* 9F9FF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FA00: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FA01: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9FA02: mov esp, ebp */
    esp = ebp;
    /* 9FA04: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9FA05: ret  */
    goto Lret;
L_9FA06: ;
    /* 9FA06: mov eax, ebp */
    eax = ebp;
    /* 9FA08: call 0x9faf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FAF0)(eax);
    /* 9FA0D: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 9FA11: cmp word ptr [eax + 0x58], 0 */
    (void)lf_sub(&fl, U16((eax + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 9FA16: je 0x9fa56 */
    if (CC_E(fl)) goto L_9FA56;
    /* 9FA18: mov eax, ebp */
    eax = ebp;
    /* 9FA1A: call 0xa32e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A32E0)(eax);
    /* 9FA1F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FA20: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FA21: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9FA22: mov esp, ebp */
    esp = ebp;
    /* 9FA24: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9FA25: ret  */
    goto Lret;
L_9FA26: ;
    /* 9FA26: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9FA27: call 0x9fce0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FCE0)(P_U32(esp, 0));
    esp += 4;
    /* 9FA2C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FA2D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FA2E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9FA2F: mov esp, ebp */
    esp = ebp;
    /* 9FA31: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9FA32: ret  */
    goto Lret;
L_9FA33: ;
    /* 9FA33: mov eax, ebp */
    eax = ebp;
    /* 9FA35: call 0xa1570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A1570)(eax);
    /* 9FA3A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FA3B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FA3C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9FA3D: mov esp, ebp */
    esp = ebp;
    /* 9FA3F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9FA40: ret  */
    goto Lret;
L_9FA41: ;
    /* 9FA41: mov eax, ebp */
    eax = ebp;
    /* 9FA43: call 0xa1770 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A1770)(eax);
    /* 9FA48: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FA49: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FA4A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9FA4B: mov esp, ebp */
    esp = ebp;
    /* 9FA4D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9FA4E: ret  */
    goto Lret;
L_9FA4F: ;
    /* 9FA4F: mov eax, ebp */
    eax = ebp;
    /* 9FA51: call 0x9faf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0009FAF0)(eax);
L_9FA56: ;
    /* 9FA56: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 9FA57: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 9FA58: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9FA59: mov esp, ebp */
    esp = ebp;
    /* 9FA5B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 9FA5C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
