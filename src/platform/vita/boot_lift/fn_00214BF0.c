/* 0x00214BF0 — elevado automáticamente de 200 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: xnet_sesion_buscar [nombres_rw] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00215950(void);
extern void fn_00220A50(void);
extern void fn_0031AEAB(void);
extern void fn_0031AEB6(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00214BF0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5738);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_214BF0: ;
    /* 214BF0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214BF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214BF2: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 214BF6: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 214BF9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214BFB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214BFC: jne 0x214cb4 */
    if (CC_NE(fl)) goto L_214CB4;
    /* 214C02: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 214C06: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214C07: lea ebp, [esi + 0xa4] */
    ebp = (esi + 0xA4u);
    /* 214C0D: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 214C0F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214C10: call 0x220a50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00220A50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 214C15: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 214C19: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 214C1B: lea edi, [esi + 0xb0] */
    edi = (esi + 0xB0u);
    /* 214C21: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214C22: push 0x78756964 */
    esp -= 4;
    P_U32(esp, 0) = 0x78756964u;
    /* 214C27: mov dword ptr [esi + 0xbc], ecx */
    U32((esi + 0xBCu), 0) = (uint32_t)(ecx);
    /* 214C2D: call 0x215950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215950)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 214C32: mov al, byte ptr [esi + 0xc0] */
    SET_LO8(eax, U8((esi + 0xC0u), 0));
    /* 214C38: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 214C3B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 214C3D: jne 0x214c7c */
    if (CC_NE(fl)) goto L_214C7C;
    /* 214C3F: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 214C41: cmp edx, dword ptr [esi + 0x80] */
    (void)lf_sub(&fl, edx, U32((esi + 0x80u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 214C47: jne 0x214c72 */
    if (CC_NE(fl)) goto L_214C72;
    /* 214C49: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 214C4C: cmp eax, dword ptr [esi + 0x84] */
    (void)lf_sub(&fl, eax, U32((esi + 0x84u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 214C52: jne 0x214c72 */
    if (CC_NE(fl)) goto L_214C72;
    /* 214C54: lea ecx, [esi + 0x94] */
    ecx = (esi + 0x94u);
    /* 214C5A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214C5B: lea edx, [esi + 0x8c] */
    edx = (esi + 0x8Cu);
    /* 214C61: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214C62: lea eax, [esi + 0x5c] */
    eax = (esi + 0x5Cu);
    /* 214C65: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214C66: call 0x31aeab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031AEAB)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 214C6B: mov byte ptr [esi + 0xc0], 1 */
    U8((esi + 0xC0u), 0) = (uint8_t)(0x1u);
L_214C72: ;
    /* 214C72: mov al, byte ptr [esi + 0xc0] */
    SET_LO8(eax, U8((esi + 0xC0u), 0));
    /* 214C78: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 214C7A: je 0x214c80 */
    if (CC_E(fl)) goto L_214C80;
L_214C7C: ;
    /* 214C7C: mov eax, ebp */
    eax = ebp;
    /* 214C7E: jmp 0x214c86 */
    goto L_214C86;
L_214C80: ;
    /* 214C80: lea eax, [esi + 0x80] */
    eax = (esi + 0x80u);
L_214C86: ;
    /* 214C86: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214C87: lea ecx, [esi + 0x54] */
    ecx = (esi + 0x54u);
    /* 214C8A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 214C8B: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 214C8D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 214C8F: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 214C92: mov edx, esp */
    edx = esp;
    /* 214C94: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 214C96: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 214C99: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 214C9C: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 214C9F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 214CA1: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 214CA4: call 0x31aeb6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AEB6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 28;
    /* 214CA9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 214CAB: jne 0x214cb4 */
    if (CC_NE(fl)) goto L_214CB4;
    /* 214CAD: mov dword ptr [esi + 0x58], 1 */
    U32((esi + 0x58u), 0) = (uint32_t)(0x1u);
L_214CB4: ;
    /* 214CB4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 214CB5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 214CB6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 214CB7: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
