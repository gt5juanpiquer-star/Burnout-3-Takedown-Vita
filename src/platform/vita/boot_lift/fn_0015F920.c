/* 0x0015F920 — elevado automáticamente de 2719 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern void fn_00011640(void);
extern void fn_000116E0(void);
extern void fn_00011900(void);
extern void fn_00011B10(void);
extern void fn_00013CD0(void);
extern void fn_00013D60(void);
extern void fn_00040CF0(void);
extern void fn_000BFF80(void);
extern void fn_000FF670(void);
extern void fn_00162D70(void);
extern void fn_00163780(void);
extern void fn_001637E0(void);
extern void fn_00173AD0(void);
extern void fn_001748C0(void);
extern void fn_00174950(void);
extern void fn_001749C0(void);
extern void fn_001755E0(void);
extern void fn_001756A0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_f_u_u)(float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f_u_u_u)(uint32_t, float, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0015F920(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3360);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1248), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 1248 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_15F920: ;
    /* 15F920: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F921: mov ebp, esp */
    ebp = esp;
    /* 15F923: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15F926: sub esp, 0x234 */
    esp = lf_sub(&fl, esp, 0x234u, 0xFFFFFFFFu, 0x80000000u);
    /* 15F92C: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* 15F92F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F930: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F931: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F932: mov edi, dword ptr [eax*4 + 0x73a558] */
    edi = U32((eax * 4 + 0x73A558u), 0);
    /* 15F939: mov dx, word ptr [edi + 0x18c8] */
    SET_LO16(edx, U16((edi + 0x18C8u), 0));
    /* 15F940: lea ebx, [ecx + 0x18] */
    ebx = (ecx + 0x18u);
    /* 15F943: lea eax, [edi + 0x40] */
    eax = (edi + 0x40u);
    /* 15F946: lea esi, [ecx + 8] */
    esi = (ecx + 0x8u);
    /* 15F949: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 15F94D: mov word ptr [ebx], dx */
    U16((ebx), 0) = (uint16_t)(LO16(edx));
    /* 15F950: mov ecx, dword ptr [edi + 0x18c4] */
    ecx = U32((edi + 0x18C4u), 0);
    /* 15F956: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F957: mov ax, dx */
    SET_LO16(eax, LO16(edx));
    /* 15F95A: mov dword ptr [esp + 0x2c], edi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(edi);
    /* 15F95E: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 15F960: call 0x173ad0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_00173AD0)(eax, ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 15F965: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 15F969: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 15F96D: mov ecx, dword ptr [ecx + 0x20] */
    ecx = U32((ecx + 0x20u), 0);
    /* 15F970: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15F973: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15F976: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 15F97A: je 0x15fc94 */
    if (CC_E(fl)) goto L_15FC94;
    /* 15F980: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15F981: jne 0x15ff17 */
    if (CC_NE(fl)) goto L_15FF17;
    /* 15F987: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F98F: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15F995: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F99D: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 15F9A3: movss xmm0, dword ptr [edi + 0x64] */
    xm0.u[0] = U32((edi + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F9A8: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 15F9AE: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F9B4: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 15F9BA: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 15F9C0: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 15F9C6: mov dx, word ptr [edi + 0x18c8] */
    SET_LO16(edx, U16((edi + 0x18C8u), 0));
    /* 15F9CD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15F9D0: mov word ptr [ebx], dx */
    U16((ebx), 0) = (uint16_t)(LO16(edx));
    /* 15F9D3: mov ecx, dword ptr [edi + 0x18c4] */
    ecx = U32((edi + 0x18C4u), 0);
    /* 15F9D9: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 15F9DD: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 15F9DF: mov di, dx */
    SET_LO16(edi, LO16(edx));
    /* 15F9E2: mov eax, ecx */
    eax = ecx;
    /* 15F9E4: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 15F9E6: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 15F9E8: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 15F9EA: mov byte ptr [esp + 0x13], dl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(edx));
    /* 15F9EE: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15F9F2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F9F3: lea edx, [esp + 0x17] */
    edx = (esp + 0x17u);
    /* 15F9F7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F9F8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 15F9FA: mov edx, edi */
    edx = edi;
    /* 15F9FC: mov dword ptr [esp + 0x34], edi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edi);
    /* 15FA00: call 0x1755e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001755E0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 16;
    /* 15FA05: movzx eax, byte ptr [esp + 0xf] */
    eax = P_U8((esp + 0xFu), 0);
    /* 15FA0A: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FA10: lea ecx, [eax*8 + 0x60eddc] */
    ecx = (eax * 8 + 0x60EDDCu);
    /* 15FA17: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 15FA1B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FA1C: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 15FA20: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FA21: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 15FA25: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15FA28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FA29: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 15FA2B: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 15FA2F: call 0x1637e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_001637E0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 15FA34: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 15FA38: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 15FA3B: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 15FA3F: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 15FA43: movss xmm2, dword ptr [edi + 0xc] */
    xm2.u[0] = U32((edi + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15FA48: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 15FA4A: add edi, 0xc */
    edi = lf_add(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15FA4D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FA4E: lea eax, [esp + 0x144] */
    eax = (esp + 0x144u);
    /* 15FA55: call 0x163780 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_f_u_u)fn_00163780)(eax, ecx, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_00163780 no escribe EAX en x86 (17-nov) */
    /* 15FA5A: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15FA5D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 15FA5F: movaps xmmword ptr [esp + 0xf4], xmm0 */
    lf_store_ps_p((esp + 0xF4u), &xm0);
    /* 15FA67: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 15FA6A: movzx eax, word ptr [ebx] */
    eax = U16((ebx), 0);
    /* 15FA6D: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 15FA70: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 15FA73: lea eax, [eax + edx*2] */
    eax = (eax + edx * 2);
    /* 15FA76: mov dl, byte ptr [eax + 5] */
    SET_LO8(edx, U8((eax + 0x5u), 0));
    /* 15FA79: mov cl, 0xff */
    SET_LO8(ecx, 0xFFu);
    /* 15FA7B: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 15FA7E: cmp dl, cl */
    (void)lf_sub(&fl, LO8(edx), LO8(ecx), 0xFFu, 0x80u);
    /* 15FA80: jne 0x15fab5 */
    if (CC_NE(fl)) goto L_15FAB5;
    /* 15FA82: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 15FA86: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 15FA8A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FA8B: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 15FA8F: call 0x174950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174950)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 15FA94: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 15FA98: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 15FA9D: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FAA5: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 15FAA9: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15FAAF: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FAB3: jmp 0x15faeb */
    goto L_15FAEB;
L_15FAB5: ;
    /* 15FAB5: cmp byte ptr [eax + 4], cl */
    (void)lf_sub(&fl, U8((eax + 0x4u), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 15FAB8: jne 0x15fb04 */
    if (CC_NE(fl)) goto L_15FB04;
    /* 15FABA: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 15FABE: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 15FAC2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FAC3: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 15FAC7: call 0x1749c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001749C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 15FACC: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 15FAD0: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 15FAD5: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FADD: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 15FAE1: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15FAE7: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_15FAEB: ;
    /* 15FAEB: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 15FAF0: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15FAF4: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15FAF7: movaps xmm0, xmmword ptr [esp + 0xe0] */
    lf_load_ps_p(&xm0, (esp + 0xE0u));
    /* 15FAFF: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 15FB02: jmp 0x15fb3b */
    goto L_15FB3B;
L_15FB04: ;
    /* 15FB04: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 15FB08: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 15FB0C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 15FB0E: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 15FB12: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 15FB16: call 0x1756a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001756A0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 15FB1B: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 15FB1E: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 15FB22: movss xmm2, dword ptr [edi] */
    xm2.u[0] = U32((edi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15FB26: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 15FB28: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FB29: lea eax, [esp + 0x148] */
    eax = (esp + 0x148u);
    /* 15FB30: call 0x163780 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_f_u_u)fn_00163780)(eax, ecx, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_00163780 no escribe EAX en x86 (17-nov) */
    /* 15FB35: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15FB38: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_15FB3B: ;
    /* 15FB3B: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15FB40: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FB48: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 15FB4C: lea edx, [esp + 0xe0] */
    edx = (esp + 0xE0u);
    /* 15FB53: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15FB59: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 15FB5D: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 15FB61: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 15FB65: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 15FB69: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 15FB6C: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 15FB6F: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15FB75: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 15FB79: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 15FB7C: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 15FB7F: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15FB84: mov eax, dword ptr [esp + 0x40] */
    eax = P_U32((esp + 0x40u), 0);
    /* 15FB88: mov ecx, dword ptr [esp + 0x44] */
    ecx = P_U32((esp + 0x44u), 0);
    /* 15FB8C: mov edx, dword ptr [esp + 0x48] */
    edx = P_U32((esp + 0x48u), 0);
    /* 15FB90: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 15FB94: mov dword ptr [esp + 0x120], eax */
    P_U32((esp + 0x120u), 0) = (uint32_t)(eax);
    /* 15FB9B: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 15FB9F: mov dword ptr [esp + 0x12c], eax */
    P_U32((esp + 0x12Cu), 0) = (uint32_t)(eax);
    /* 15FBA6: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 15FBAA: lea edi, [esp + 0x30] */
    edi = (esp + 0x30u);
    /* 15FBAE: mov dword ptr [esp + 0x124], ecx */
    P_U32((esp + 0x124u), 0) = (uint32_t)(ecx);
    /* 15FBB5: mov dword ptr [esp + 0x128], edx */
    P_U32((esp + 0x128u), 0) = (uint32_t)(edx);
    /* 15FBBC: call 0x1748c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001748C0)(eax, esi, edi);
    /* 15FBC1: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 15FBC5: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 15FBCA: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FBD0: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 15FBD5: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 15FBDA: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15FBE0: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 15FBE4: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FBE8: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15FBEC: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 15FBEF: movss xmm0, dword ptr [esp + 0x124] */
    xm0.u[0] = P_U32((esp + 0x124u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FBF8: addss xmm0, dword ptr [0x3a18d4] */
    xm0.f[0] = xm0.f[0] + F32(0x003A18D4u, 0);
    /* 15FC00: lea edx, [esp + 0xa0] */
    edx = (esp + 0xA0u);
    /* 15FC07: push 0x414eb0 */
    esp -= 4;
    P_U32(esp, 0) = 0x414EB0u;
    /* 15FC0C: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 15FC0F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FC10: mov ecx, edi */
    ecx = edi;
    /* 15FC12: lea eax, [esp + 0xf8] */
    eax = (esp + 0xF8u);
    /* 15FC19: movaps xmmword ptr [esp + 0x38], xmm2 */
    lf_store_ps_p((esp + 0x38u), &xm2);
    /* 15FC1E: movss dword ptr [esp + 0x12c], xmm0 */
    P_U32((esp + 0x12Cu), 0) = xm0.u[0];
    /* 15FC27: call 0xbff80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000BFF80)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 15FC2C: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15FC2F: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 15FC32: movaps xmmword ptr [esp + 0xf8], xmm0 */
    lf_store_ps_p((esp + 0xF8u), &xm0);
    /* 15FC3A: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 15FC3E: movaps xmmword ptr [esp + 0x108], xmm0 */
    lf_store_ps_p((esp + 0x108u), &xm0);
    /* 15FC46: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 15FC4A: movaps xmmword ptr [esp + 0x118], xmm0 */
    lf_store_ps_p((esp + 0x118u), &xm0);
    /* 15FC52: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 15FC56: lea esi, [ebx + 0x20] */
    esi = (ebx + 0x20u);
    /* 15FC59: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15FC5C: lea eax, [esp + 0xf0] */
    eax = (esp + 0xF0u);
    /* 15FC63: mov ecx, esi */
    ecx = esi;
    /* 15FC65: movaps xmmword ptr [esp + 0x120], xmm0 */
    lf_store_ps_p((esp + 0x120u), &xm0);
    /* 15FC6D: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 15FC72: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps_p(&xm0, (esp + 0x120u));
    /* 15FC7A: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 15FC7E: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 15FC82: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FC8A: movss dword ptr [ebx + 0x10], xmm0 */
    U32((ebx + 0x10u), 0) = xm0.u[0];
    /* 15FC8F: jmp 0x15ff1a */
    goto L_15FF1A;
L_15FC94: ;
    /* 15FC94: mov ax, word ptr [edi + 0x18c8] */
    SET_LO16(eax, U16((edi + 0x18C8u), 0));
    /* 15FC9B: mov word ptr [ebx], ax */
    U16((ebx), 0) = (uint16_t)(LO16(eax));
    /* 15FC9E: mov ecx, dword ptr [edi + 0x18c4] */
    ecx = U32((edi + 0x18C4u), 0);
    /* 15FCA4: lea eax, [edi + 0x40] */
    eax = (edi + 0x40u);
    /* 15FCA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FCA8: mov ax, word ptr [ebx] */
    SET_LO16(eax, U16((ebx), 0));
    /* 15FCAB: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 15FCAD: call 0x173ad0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u_u)fn_00173AD0)(eax, ecx, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 15FCB2: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 15FCB6: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15FCB9: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 15FCBD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15FCBF: mov ax, word ptr [ebx] */
    SET_LO16(eax, U16((ebx), 0));
    /* 15FCC2: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 15FCC4: mov edx, eax */
    edx = eax;
    /* 15FCC6: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 15FCCA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 15FCCC: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 15FCCE: mov byte ptr [esp + 0x13], cl */
    P_U8((esp + 0x13u), 0) = (uint8_t)(LO8(ecx));
    /* 15FCD2: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15FCD6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FCD7: lea ecx, [esp + 0x17] */
    ecx = (esp + 0x17u);
    /* 15FCDB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FCDC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 15FCDE: mov dword ptr [esp + 0x34], edx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(edx);
    /* 15FCE2: call 0x1755e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001755E0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 16;
    /* 15FCE7: movzx edx, byte ptr [esp + 0xf] */
    edx = P_U8((esp + 0xFu), 0);
    /* 15FCEC: lea eax, [edx*8 + 0x60eddc] */
    eax = (edx * 8 + 0x60EDDCu);
    /* 15FCF3: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 15FCF7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 15FCF9: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 15FCFB: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 15FCFD: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 15FD01: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FD02: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 15FD06: mov byte ptr [esp + 0x17], cl */
    P_U8((esp + 0x17u), 0) = (uint8_t)(LO8(ecx));
    /* 15FD0A: lea ecx, [esp + 0x17] */
    ecx = (esp + 0x17u);
    /* 15FD0E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FD0F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 15FD11: call 0x1755e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001755E0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 16;
    /* 15FD16: movzx edx, byte ptr [esp + 0xf] */
    edx = P_U8((esp + 0xFu), 0);
    /* 15FD1B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 15FD1D: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 15FD21: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15FD23: lea edx, [edx*8 + 0x60eddc] */
    edx = (edx * 8 + 0x60EDDCu);
    /* 15FD2A: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 15FD2E: jne 0x15fd40 */
    if (CC_NE(fl)) goto L_15FD40;
    /* 15FD30: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 15FD34: mov dword ptr [edx + 0x1c], 0 */
    U32((edx + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 15FD3B: jmp 0x15fe00 */
    goto L_15FE00;
L_15FD40: ;
    /* 15FD40: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15FD42: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 15FD46: je 0x15fdf9 */
    if (CC_E(fl)) goto L_15FDF9;
    /* 15FD4C: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 15FD4F: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15FD54: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15FD57: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 15FD59: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FD5A: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 15FD5E: lea eax, [esp + 0x158] */
    eax = (esp + 0x158u);
    /* 15FD65: call 0x163780 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_f_u_u)fn_00163780)(eax, ecx, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_00163780 no escribe EAX en x86 (17-nov) */
    /* 15FD6A: movaps xmm3, xmmword ptr [eax] */
    lf_load_ps(&xm3, (eax));
    /* 15FD6D: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 15FD71: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 15FD74: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 15FD78: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 15FD7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FD7B: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 15FD7F: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15FD84: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15FD87: lea eax, [esp + 0x180] */
    eax = (esp + 0x180u);
    /* 15FD8E: call 0x163780 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_f_u_u)fn_00163780)(eax, ecx, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_00163780 no escribe EAX en x86 (17-nov) */
    /* 15FD93: movaps xmm0, xmmword ptr [edi + 0x40] */
    lf_load_ps(&xm0, (edi + 0x40u));
    /* 15FD97: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 15FD9A: subps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    xm3.f[1] = xm3.f[1] - xm0.f[1];
    xm3.f[2] = xm3.f[2] - xm0.f[2];
    xm3.f[3] = xm3.f[3] - xm0.f[3];
    /* 15FD9D: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 15FDA0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 15FDA3: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 15FDA7: movaps xmmword ptr [esp + 0x30], xmm3 */
    lf_store_ps_p((esp + 0x30u), &xm3);
    /* 15FDAC: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps_p((esp + 0x40u), &xm1);
    /* 15FDB1: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 15FDB6: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 15FDBA: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15FDC0: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 15FDC5: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15FDCB: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 15FDCE: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 15FDD2: jbe 0x15fdeb */
    if (CC_BE(fl)) goto L_15FDEB;
    /* 15FDD4: mov cx, word ptr [esp + 0x24] */
    SET_LO16(ecx, P_U16((esp + 0x24u), 0));
    /* 15FDD9: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 15FDDD: mov word ptr [ebx], cx */
    U16((ebx), 0) = (uint16_t)(LO16(ecx));
    /* 15FDE0: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 15FDE2: mov dword ptr [eax + 0x1c], 0 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 15FDE9: jmp 0x15fe00 */
    goto L_15FE00;
L_15FDEB: ;
    /* 15FDEB: mov cx, word ptr [esp + 0x10] */
    SET_LO16(ecx, P_U16((esp + 0x10u), 0));
    /* 15FDF0: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 15FDF4: mov word ptr [ebx], cx */
    U16((ebx), 0) = (uint16_t)(LO16(ecx));
    /* 15FDF7: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
L_15FDF9: ;
    /* 15FDF9: mov dword ptr [eax + 0x1c], 1 */
    U32((eax + 0x1Cu), 0) = (uint32_t)(0x1u);
L_15FE00: ;
    /* 15FE00: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FE08: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15FE0E: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FE16: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 15FE1C: movss xmm0, dword ptr [edi + 0x64] */
    xm0.u[0] = U32((edi + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FE21: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 15FE29: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 15FE2F: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FE35: maxss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x20u), 0));
    /* 15FE3B: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 15FE41: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15FE47: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 15FE4B: mov edi, dword ptr [ecx + 0x1c] */
    edi = U32((ecx + 0x1Cu), 0);
    /* 15FE4E: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FE54: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FE55: lea eax, [ecx + 0xc] */
    eax = (ecx + 0xCu);
    /* 15FE58: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FE59: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FE5A: call 0x1637e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_f_u_u_u)fn_001637E0)(edi, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 15FE5F: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 15FE63: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
    /* 15FE66: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 15FE68: movss xmm2, dword ptr [edi + 0xc] */
    xm2.u[0] = U32((edi + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15FE6D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15FE6F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 15FE71: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 15FE74: mov cx, word ptr [ebx] */
    SET_LO16(ecx, U16((ebx), 0));
    /* 15FE77: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 15FE7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FE7B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FE7C: lea eax, [esp + 0x174] */
    eax = (esp + 0x174u);
    /* 15FE83: call 0x163780 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_f_u_u)fn_00163780)(eax, ecx, xm2.f[0], P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_00163780 no escribe EAX en x86 (17-nov) */
    /* 15FE88: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15FE8B: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* 15FE8E: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 15FE91: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 15FE94: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15FE99: jne 0x15feac */
    if (CC_NE(fl)) goto L_15FEAC;
    /* 15FE9B: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 15FE9D: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 15FEA1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FEA2: mov ax, word ptr [ebx] */
    SET_LO16(eax, U16((ebx), 0));
    /* 15FEA5: call 0x174950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174950)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 15FEAA: jmp 0x15febb */
    goto L_15FEBB;
L_15FEAC: ;
    /* 15FEAC: mov ax, word ptr [ebx] */
    SET_LO16(eax, U16((ebx), 0));
    /* 15FEAF: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 15FEB3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FEB4: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 15FEB6: call 0x1749c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001749C0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
L_15FEBB: ;
    /* 15FEBB: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 15FEBF: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 15FEC4: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FECC: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm1, (esp + 0x30u));
    /* 15FED1: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 15FED4: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 15FED8: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15FEDE: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 15FEE2: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FEE6: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 15FEEA: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 15FEED: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 15FEF2: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 15FEF5: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 15FEFA: movss xmm0, dword ptr [esp + 0x44] */
    xm0.u[0] = P_U32((esp + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FF00: addss xmm0, dword ptr [0x3a3110] */
    xm0.f[0] = xm0.f[0] + F32(0x003A3110u, 0);
    /* 15FF08: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 15FF0E: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 15FF13: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
L_15FF17: ;
    /* 15FF17: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
L_15FF1A: ;
    /* 15FF1A: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 15FF1E: mov eax, dword ptr [ecx + 0x20] */
    eax = U32((ecx + 0x20u), 0);
    /* 15FF21: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15FF23: jne 0x1603b4 */
    if (CC_NE(fl)) goto L_1603B4;
    /* 15FF29: movss xmm0, dword ptr [0x3a7d1c] */
    xm0.u[0] = U32(0x003A7D1Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FF31: movaps xmm3, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm3, (ebx + 0x30u));
    /* 15FF35: movss dword ptr [ebx + 0x10], xmm0 */
    U32((ebx + 0x10u), 0) = xm0.u[0];
    /* 15FF3A: movaps xmm0, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm0, 0x003F84E0u);
    /* 15FF41: movaps xmm1, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm1, 0x003F84F0u);
    /* 15FF48: movaps xmm2, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm2, 0x003F8500u);
    /* 15FF4F: lea edx, [esp + 0xf0] */
    edx = (esp + 0xF0u);
    /* 15FF56: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FF57: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* 15FF5C: movaps xmmword ptr [esp + 0x74], xmm1 */
    lf_store_ps_p((esp + 0x74u), &xm1);
    /* 15FF61: movaps xmmword ptr [esp + 0x84], xmm2 */
    lf_store_ps_p((esp + 0x84u), &xm2);
    /* 15FF69: movaps xmmword ptr [esp + 0x94], xmm3 */
    lf_store_ps_p((esp + 0x94u), &xm3);
    /* 15FF71: movaps xmmword ptr [esp + 0xf4], xmm0 */
    lf_store_ps_p((esp + 0xF4u), &xm0);
    /* 15FF79: movaps xmmword ptr [esp + 0x104], xmm1 */
    lf_store_ps_p((esp + 0x104u), &xm1);
    /* 15FF81: movaps xmmword ptr [esp + 0x114], xmm2 */
    lf_store_ps_p((esp + 0x114u), &xm2);
    /* 15FF89: movaps xmmword ptr [esp + 0x124], xmm3 */
    lf_store_ps_p((esp + 0x124u), &xm3);
    /* 15FF91: call 0x40cf0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00040CF0)(P_U32(esp, 0));
    esp += 4;
    /* 15FF96: lea esi, [edi + 0x40] */
    esi = (edi + 0x40u);
    /* 15FF99: lea eax, [esp + 0xf0] */
    eax = (esp + 0xF0u);
    /* 15FFA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FFA1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15FFA2: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 15FFA6: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15FFAB: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15FFAE: movaps xmmword ptr [esp + 0x38], xmm0 */
    lf_store_ps_p((esp + 0x38u), &xm0);
    /* 15FFB3: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 15FFB6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 15FFB9: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 15FFBD: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 15FFC1: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 15FFC4: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 15FFC8: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 15FFCC: movaps xmmword ptr [esp + 0x48], xmm0 */
    lf_store_ps_p((esp + 0x48u), &xm0);
    /* 15FFD1: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 15FFD5: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 15FFDB: movaps xmm0, xmmword ptr [esp + 0x48] */
    lf_load_ps_p(&xm0, (esp + 0x48u));
    /* 15FFE0: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 15FFE4: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 15FFE8: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15FFEE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15FFF1: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15FFF7: fld dword ptr [esp + 0x30] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x30u), 0)));
    /* 15FFFB: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 15FFFF: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 160001: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 160005: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16000B: divss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x28u), 0);
    /* 160011: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 160017: movss xmm1, dword ptr [0x396138] */
    xm1.u[0] = U32(0x00396138u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16001F: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 160022: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 160028: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 16002C: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 160034: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 160038: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 16003C: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 160042: sqrtss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x14u), 0));
    /* 160048: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 16004E: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 160054: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16005A: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 16005E: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 160062: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 160064: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 160068: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16006E: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 160071: mov edx, dword ptr [ebx + 0x40] */
    edx = U32((ebx + 0x40u), 0);
    /* 160074: movss xmm3, dword ptr [0x3f75f8] */
    xm3.u[0] = U32(0x003F75F8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16007C: mulss xmm3, dword ptr [ebx + 0x10] */
    xm3.f[0] = xm3.f[0] * F32((ebx + 0x10u), 0);
    /* 160081: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 160085: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 160088: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 16008C: movss xmm0, dword ptr [ebx + 0x10] */
    xm0.u[0] = U32((ebx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 160091: divss xmm0, dword ptr [edx + 0x74] */
    xm0.f[0] = xm0.f[0] / F32((edx + 0x74u), 0);
    /* 160096: mulss xmm0, dword ptr [0x3f75fc] */
    xm0.f[0] = xm0.f[0] * F32(0x003F75FCu, 0);
    /* 16009E: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1600A4: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 1600A8: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1600AA: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1600AE: movss xmm5, dword ptr [esp + 0x10] */
    xm5.u[0] = P_U32((esp + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1600B4: comiss xmm5, xmm0 */
    lf_comiss(&fl, xm5.f[0], xm0.f[0]);
    /* 1600B7: jbe 0x1600e7 */
    if (CC_BE(fl)) goto L_1600E7;
    /* 1600B9: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1600BF: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1600C3: and eax, 0xbf800000 */
    eax = lf_logic(&fl, eax & 0xBF800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1600C8: or eax, 0x3f800000 */
    eax = lf_logic(&fl, eax | 0x3F800000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1600CD: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1600D1: movss xmm5, dword ptr [esp + 0x10] */
    xm5.u[0] = P_U32((esp + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1600D7: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 1600DB: subss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] - xm5.f[0];
    /* 1600DF: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 1600E5: jmp 0x1600ed */
    goto L_1600ED;
L_1600E7: ;
    /* 1600E7: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
L_1600ED: ;
    /* 1600ED: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1600F0: movaps xmm5, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm5, (esp + 0x90u));
    /* 1600F8: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 1600FB: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1600FE: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 160102: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 160105: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 160108: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16010C: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 16010F: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 160113: shufps xmm6, xmm1, 0x39 */
    lf_shufps(&xm6, &xm1, 0x39);
    /* 160117: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 16011B: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 16011F: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 160123: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 160129: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 16012C: jbe 0x160137 */
    if (CC_BE(fl)) goto L_160137;
    /* 16012E: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 160132: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 160135: jmp 0x16013e */
    goto L_16013E;
L_160137: ;
    /* 160137: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 16013B: movaps xmm0, xmm2 */
    xm0 = xm2;
L_16013E: ;
    /* 16013E: lea edx, [esp + 0x180] */
    edx = (esp + 0x180u);
    /* 160145: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 160148: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160149: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* 16014D: movaps xmmword ptr [esp + 0x34], xmm5 */
    lf_store_ps_p((esp + 0x34u), &xm5);
    /* 160152: movaps xmmword ptr [esp + 0x94], xmm1 */
    lf_store_ps_p((esp + 0x94u), &xm1);
    /* 16015A: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 16015F: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 160162: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* 16016A: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 16016E: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps_p((esp + 0xB4u), &xm0);
    /* 160176: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 16017A: movaps xmmword ptr [esp + 0xc4], xmm0 */
    lf_store_ps_p((esp + 0xC4u), &xm0);
    /* 160182: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 160186: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 160189: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 160190: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160191: lea ecx, [esp + 0x184] */
    ecx = (esp + 0x184u);
    /* 160198: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160199: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* 16019D: movaps xmmword ptr [esp + 0xd8], xmm0 */
    lf_store_ps_p((esp + 0xD8u), &xm0);
    /* 1601A5: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1601AA: movaps xmm0, xmmword ptr [esp + 0x180] */
    lf_load_ps_p(&xm0, (esp + 0x180u));
    /* 1601B2: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 1601B7: movaps xmm0, xmmword ptr [esp + 0x190] */
    lf_load_ps_p(&xm0, (esp + 0x190u));
    /* 1601BF: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 1601C4: movaps xmm0, xmmword ptr [esp + 0x1a0] */
    lf_load_ps_p(&xm0, (esp + 0x1A0u));
    /* 1601CC: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 1601D4: movaps xmm0, xmmword ptr [esp + 0x1b0] */
    lf_load_ps_p(&xm0, (esp + 0x1B0u));
    /* 1601DC: lea edx, [esp + 0x1c0] */
    edx = (esp + 0x1C0u);
    /* 1601E3: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 1601EB: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1601F1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1601F2: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 1601F6: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 1601FB: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1601FE: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* 160206: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 16020A: movaps xmmword ptr [esp + 0xb4], xmm0 */
    lf_store_ps_p((esp + 0xB4u), &xm0);
    /* 160212: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 160216: movaps xmmword ptr [esp + 0xc4], xmm0 */
    lf_store_ps_p((esp + 0xC4u), &xm0);
    /* 16021E: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 160222: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 160225: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 16022C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16022D: lea ecx, [esp + 0x184] */
    ecx = (esp + 0x184u);
    /* 160234: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160235: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* 160239: movaps xmmword ptr [esp + 0xd8], xmm0 */
    lf_store_ps_p((esp + 0xD8u), &xm0);
    /* 160241: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 160246: movaps xmm0, xmmword ptr [esp + 0x180] */
    lf_load_ps_p(&xm0, (esp + 0x180u));
    /* 16024E: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 160253: movaps xmm0, xmmword ptr [esp + 0x190] */
    lf_load_ps_p(&xm0, (esp + 0x190u));
    /* 16025B: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 160260: movaps xmm0, xmmword ptr [esp + 0x1a0] */
    lf_load_ps_p(&xm0, (esp + 0x1A0u));
    /* 160268: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 160270: movaps xmm0, xmmword ptr [esp + 0x1b0] */
    lf_load_ps_p(&xm0, (esp + 0x1B0u));
    /* 160278: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 160280: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 160286: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 160289: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 16028F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 160293: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16029B: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 16029F: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1602A5: sqrtss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0x14u), 0));
    /* 1602AB: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 1602B1: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1602B7: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1602BD: fld dword ptr [esp + 0x28] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x28u), 0)));
    /* 1602C1: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 1602C5: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 1602C7: fstp dword ptr [esp + 0x20] */
    P_U32((esp + 0x20u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1602CB: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1602D1: mulss xmm1, dword ptr [0x396138] */
    xm1.f[0] = xm1.f[0] * F32(0x00396138u, 0);
    /* 1602D9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1602DC: lea edx, [esp + 0x200] */
    edx = (esp + 0x200u);
    /* 1602E3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1602E4: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 1602EB: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1602EF: call 0x11900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f_u_u)fn_00011900)(xm0.f[0], eax, P_U32(esp, 0));
    /* 1602F4: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1602F7: movaps xmmword ptr [esp + 0xa4], xmm0 */
    lf_store_ps_p((esp + 0xA4u), &xm0);
    /* 1602FF: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 160303: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 160306: movaps xmmword ptr [esp + 0xb0], xmm0 */
    lf_store_ps_p((esp + 0xB0u), &xm0);
    /* 16030E: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 160312: movaps xmmword ptr [esp + 0xc0], xmm0 */
    lf_store_ps_p((esp + 0xC0u), &xm0);
    /* 16031A: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 16031E: lea eax, [esp + 0xa0] */
    eax = (esp + 0xA0u);
    /* 160325: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 160326: lea ecx, [esp + 0x184] */
    ecx = (esp + 0x184u);
    /* 16032D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16032E: lea ecx, [esp + 0x68] */
    ecx = (esp + 0x68u);
    /* 160332: movaps xmmword ptr [esp + 0xd8], xmm0 */
    lf_store_ps_p((esp + 0xD8u), &xm0);
    /* 16033A: call 0x116e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000116E0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16033F: movaps xmm0, xmmword ptr [esp + 0x180] */
    lf_load_ps_p(&xm0, (esp + 0x180u));
    /* 160347: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 16034C: movaps xmm0, xmmword ptr [esp + 0x190] */
    lf_load_ps_p(&xm0, (esp + 0x190u));
    /* 160354: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 160359: movaps xmm0, xmmword ptr [esp + 0x1a0] */
    lf_load_ps_p(&xm0, (esp + 0x1A0u));
    /* 160361: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 160369: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 16036E: lea esi, [esp + 0x60] */
    esi = (esp + 0x60u);
    /* 160372: movaps xmmword ptr [esp + 0x90], xmm0 */
    lf_store_ps_p((esp + 0x90u), &xm0);
    /* 16037A: call 0xff670 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FF670)(esi);
    /* 16037F: lea esi, [ebx + 0x20] */
    esi = (ebx + 0x20u);
    /* 160382: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 160386: mov ecx, esi */
    ecx = esi;
    /* 160388: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 16038D: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 160395: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 160399: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 16039D: mov eax, dword ptr [edx + 0x14] */
    eax = U32((edx + 0x14u), 0);
    /* 1603A0: mov ecx, dword ptr [ebx + 0x40] */
    ecx = U32((ebx + 0x40u), 0);
    /* 1603A3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1603A4: push 0x40a00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40A00000u;
    /* 1603A9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1603AA: mov esi, ebx */
    esi = ebx;
    /* 1603AC: call 0x162d70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00162D70)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1603B1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_1603B4: ;
    /* 1603B4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1603B5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1603B6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1603B8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1603B9: mov esp, ebp */
    esp = ebp;
    /* 1603BB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1603BC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
