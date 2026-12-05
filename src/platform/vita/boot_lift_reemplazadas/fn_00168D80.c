/* 0x00168D80 — elevado automáticamente de 266 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00167380(void);
extern void fn_00168EC0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00168D80(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14)
{
    XB_COV(3429);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 64;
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
L_168D80: ;
    /* 168D80: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168D81: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 168D85: add eax, -2 */
    eax = lf_add(&fl, eax, 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 168D88: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 168D8B: mov dword ptr [esp], ecx */
    U32((esp), 0) = (uint32_t)(ecx);
    /* 168D8E: ja 0x168dcf */
    if (CC_A(fl)) goto L_168DCF;
    /* 168D90: jmp dword ptr [eax*4 + 0x168e8c] */
    switch (eax) {
    case 0: goto L_168E7B;
    case 1: goto L_168D97;
    case 2: goto L_168E51;
    case 3: goto L_168DA4;
    case 4: goto L_168E34;
    case 5: goto L_168DD3;
    case 6: goto L_168DE1;
    case 7: goto L_168DB8;
    case 8: goto L_168DCE;
    case 9: goto L_168DCE;
    case 10: goto L_168DFC;
    case 11: goto L_168DCE;
    case 12: goto L_168E17;
    default: goto Lret;
    }
L_168D97: ;
    /* 168D97: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 168D9B: call 0x168ec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00168EC0)(eax);
    /* 168DA0: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 168DA1: ret 0x10 */
    goto Lret;
L_168DA4: ;
    /* 168DA4: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 168DA8: add eax, -0xe */
    eax = lf_add(&fl, eax, 0xFFFFFFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 168DAB: cmp eax, 8 */
    (void)lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 168DAE: ja 0x168dcf */
    if (CC_A(fl)) goto L_168DCF;
    /* 168DB0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168DB1: jmp dword ptr [eax*4 + 0x168e9c] */
    switch (eax) {
    case 0: goto L_168E34;
    case 1: goto L_168DD3;
    case 2: goto L_168DE1;
    case 3: goto L_168DB8;
    case 4: goto L_168DCE;
    case 5: goto L_168DCE;
    case 6: goto L_168DFC;
    case 7: goto L_168DCE;
    case 8: goto L_168E17;
    default: goto Lret;
    }
L_168DB8: ;
    /* 168DB8: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 168DBC: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 168DC1: push 0xa6d42a7f */
    esp -= 4;
    P_U32(esp, 0) = 0xA6D42A7Fu;
    /* 168DC6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168DC7: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 168DC9: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
L_168DCE: ;
    /* 168DCE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_168DCF: ;
    /* 168DCF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 168DD0: ret 0x10 */
    goto Lret;
L_168DD3: ;
    /* 168DD3: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 168DD7: call 0x168ec0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00168EC0)(eax);
    /* 168DDC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168DDD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 168DDE: ret 0x10 */
    goto Lret;
L_168DE1: ;
    /* 168DE1: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 168DE5: push 0xba38e835 */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E835u;
    /* 168DEA: push 0xdc6a797 */
    esp -= 4;
    P_U32(esp, 0) = 0xDC6A797u;
    /* 168DEF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168DF0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 168DF2: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 168DF7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168DF8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 168DF9: ret 0x10 */
    goto Lret;
L_168DFC: ;
    /* 168DFC: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 168E00: push 0xba38e82b */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E82Bu;
    /* 168E05: push 0x9cc11f7f */
    esp -= 4;
    P_U32(esp, 0) = 0x9CC11F7Fu;
    /* 168E0A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168E0B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 168E0D: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 168E12: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168E13: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 168E14: ret 0x10 */
    goto Lret;
L_168E17: ;
    /* 168E17: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 168E1B: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 168E1F: push 0xba38e63a */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E63Au;
    /* 168E24: push 0x96099fbf */
    esp -= 4;
    P_U32(esp, 0) = 0x96099FBFu;
    /* 168E29: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168E2A: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 168E2F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168E30: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 168E31: ret 0x10 */
    goto Lret;
L_168E34: ;
    /* 168E34: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 168E38: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 168E3C: push 0xba38e6dc */
    esp -= 4;
    P_U32(esp, 0) = 0xBA38E6DCu;
    /* 168E41: push 0x828a38a1 */
    esp -= 4;
    P_U32(esp, 0) = 0x828A38A1u;
    /* 168E46: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 168E47: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 168E4C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 168E4D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 168E4E: ret 0x10 */
    goto Lret;
L_168E51: ;
    /* 168E51: mov al, byte ptr [0x753130] */
    SET_LO8(eax, U8(0x00753130u, 0));
    /* 168E56: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 168E58: je 0x168dcf */
    if (CC_E(fl)) { XB_PUNTO(); goto L_168DCF; }
    /* 168E5E: mov al, byte ptr [0x47a4f2] */
    SET_LO8(eax, U8(0x0047A4F2u, 0));
    /* 168E63: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 168E65: je 0x168dcf */
    if (CC_E(fl)) { XB_PUNTO(); goto L_168DCF; }
    /* 168E6B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 168E6F: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 168E72: call 0x167380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00167380)(eax);
    /* 168E77: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 168E78: ret 0x10 */
    goto Lret;
L_168E7B: ;
    /* 168E7B: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 168E7F: mov byte ptr [edx + 0xc47], 0 */
    U8((edx + 0xC47u), 0) = (uint8_t)(0x0u);
    /* 168E86: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 168E87: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
