/* 0x00214CC0 — elevado automáticamente de 278 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: xnet_sesion_continuar (XOnlineTaskContinue) [nombres_rw] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00214FA0(void);
extern void fn_0031AE20(void);
extern void fn_0031AEB6(void);
extern void fn_00339649(void);
extern void fn_0033965F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00214CC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(5739);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 192 - 40;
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
L_214CC0: ;
    /* 214CC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214CC1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214CC2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214CC3: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 214CC7: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* 214CCA: lea ebp, [esi + 0x54] */
    ebp = (esi + 0x54u);
    /* 214CCD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214CCE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214CCF: call 0x31ae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AE20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 214CD4: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 214CD9: jne 0x214d86 */
    if (CC_NE(fl)) goto L_214D86;
    /* 214CDF: mov al, byte ptr [esi + 0xc0] */
    SET_LO8(eax, U8((esi + 0xC0u), 0));
    /* 214CE5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 214CE7: jne 0x214d8d */
    if (CC_NE(fl)) goto L_214D8D;
    /* 214CED: mov ecx, dword ptr [esi + 0x3c] */
    ecx = U32((esi + 0x3Cu), 0);
    /* 214CF0: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 214CF3: mov dword ptr [esi + 0x8c], ecx */
    U32((esi + 0x8Cu), 0) = (uint32_t)(ecx);
    /* 214CF9: lea edi, [esi + 0x8c] */
    edi = (esi + 0x8Cu);
    /* 214CFF: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
    /* 214D02: lea eax, [esi + 0x94] */
    eax = (esi + 0x94u);
    /* 214D08: lea ecx, [esi + 0x44] */
    ecx = (esi + 0x44u);
    /* 214D0B: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 214D0D: mov edx, eax */
    edx = eax;
    /* 214D0F: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* 214D11: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 214D14: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* 214D17: mov ebx, dword ptr [ecx + 8] */
    ebx = U32((ecx + 0x8u), 0);
    /* 214D1A: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 214D1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214D1E: mov dword ptr [edx + 8], ebx */
    U32((edx + 0x8u), 0) = (uint32_t)(ebx);
    /* 214D21: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214D22: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 214D25: call 0x339649 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00339649)(P_U32(esp, 0), P_U32(esp, 4));
    /* 214D2A: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 214D2C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214D2D: mov dword ptr [0x41d0f8], edx */
    U32(0x0041D0F8u, 0) = (uint32_t)(edx);
    /* 214D33: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 214D36: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214D37: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 214D39: mov dword ptr [0x41d0fc], eax */
    U32(0x0041D0FCu, 0) = (uint32_t)(eax);
    /* 214D3E: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 214D41: lea ecx, [esi + 0xa4] */
    ecx = (esi + 0xA4u);
    /* 214D47: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 214D49: mov edx, esp */
    edx = esp;
    /* 214D4B: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 214D4D: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 214D50: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 214D53: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 214D56: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 214D58: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 214D5B: call 0x31aeb6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AEB6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 28;
    /* 214D60: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214D62: je 0x214d7f */
    if (CC_E(fl)) goto L_214D7F;
    /* 214D64: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 214D68: mov dword ptr [edx], 0 */
    U32((edx), 0) = (uint32_t)(0x0u);
    /* 214D6E: mov dword ptr [esi + 0x58], 0 */
    U32((esi + 0x58u), 0) = (uint32_t)(0x0u);
    /* 214D75: mov eax, 1 */
    eax = 0x1u;
    /* 214D7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214D7B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214D7C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 214D7D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214D7E: ret  */
    goto Lret;
L_214D7F: ;
    /* 214D7F: mov byte ptr [esi + 0xc0], 1 */
    U8((esi + 0xC0u), 0) = (uint8_t)(0x1u);
L_214D86: ;
    /* 214D86: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214D88: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214D89: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214D8A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 214D8B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214D8C: ret  */
    goto Lret;
L_214D8D: ;
    /* 214D8D: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 214D91: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214D92: lea ecx, [esi + 0x8c] */
    ecx = (esi + 0x8Cu);
    /* 214D98: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214D99: lea edx, [esi + 0x18] */
    edx = (esi + 0x18u);
    /* 214D9C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214D9D: call 0x33965f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0033965F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 214DA2: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 214DA6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214DA7: call 0x214fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00214FA0)(P_U32(esp, 0));
    /* 214DAC: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 214DB0: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 214DB2: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 214DB6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 214DB9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214DBB: je 0x214dc5 */
    if (CC_E(fl)) goto L_214DC5;
    /* 214DBD: mov edx, dword ptr [esi + 0xbc] */
    edx = U32((esi + 0xBCu), 0);
    /* 214DC3: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
L_214DC5: ;
    /* 214DC5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214DC6: mov dword ptr [esi + 0x58], 0 */
    U32((esi + 0x58u), 0) = (uint32_t)(0x0u);
    /* 214DCD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214DCE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 214DCF: mov eax, 1 */
    eax = 0x1u;
    /* 214DD4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 214DD5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
