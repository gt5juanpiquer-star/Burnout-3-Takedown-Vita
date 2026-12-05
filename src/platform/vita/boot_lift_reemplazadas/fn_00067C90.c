/* 0x00067C90 — elevado automáticamente de 176 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00018320(void);
extern void fn_00021A20(void);
extern void fn_00067D40(void);
extern void fn_00078090(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00067C90(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1765);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_67C90: ;
    {   /*DIAG*/ extern void boot_log(const char *, ...); static int nm_; if (a_s0 != 4 && nm_ < 40) { nm_++; boot_log("DIAG67C90 msg=%X a1=%X a2=%X a3=%X cnt=%u sel=%u", a_s0, a_s1, a_s2, a_s3, (unsigned)U16(0x00559766u, 0), (unsigned)U16(0x00559764u, 0)); } }   /*DIAG*/
    /* PS Vita: sin Xbox Live. La lista (0x559750: cuenta u16 en +0x16, elementos de 8 bytes desde 0x559768, descripciones de 4 bytes desde 0x559790) pasa de 5 a 4: el elemento 4 (Driver Details) ocupa el 3 */
    if (U16(0x00559766u, 0) == 5) {
        U32(0x00559780u, 0) = U32(0x00559788u, 0); U32(0x00559784u, 0) = U32(0x0055978Cu, 0);
        U32(0x0055979Cu, 0) = U32(0x005597A0u, 0);
        U16(0x00559766u, 0) = 4;
        { extern void boot_log(const char *, ...); boot_log("MENU: lista 5 -> 4 (sin Xbox Live)"); }
    }
    /* 67C90: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 67C94: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67C95: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 67C97: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 67C99: je 0x67d36 */
    if (CC_E(fl)) goto L_67D36;
    /* 67C9F: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 67CA2: je 0x67cbc */
    if (CC_E(fl)) goto L_67CBC;
    /* 67CA4: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 67CA7: jne 0x67cf5 */
    if (CC_NE(fl)) goto L_67CF5;
    /* 67CA9: cmp dword ptr [esp + 0x10], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 67CAD: jne 0x67cf5 */
    if (CC_NE(fl)) goto L_67CF5;
    /* 67CAF: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 67CB3: call 0x67d40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00067D40)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 67CB8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 67CB9: ret 0x10 */
    goto Lret;
L_67CBC: ;
    /* 67CBC: movss xmm0, dword ptr [0x4ae5c0] */
    xm0.u[0] = U32(0x004AE5C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 67CC4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 67CC5: or al, 0xff */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0xFFu, 0xFFu, 0x80u));
    /* 67CC7: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 67CCC: movss dword ptr [ecx + 0x18], xmm0 */
    U32((ecx + 0x18u), 0) = xm0.u[0];
    /* 67CD1: call 0x18320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00018320)(edx);
    /* 67CD6: cmp byte ptr [0x4d45fc], bl */
    (void)lf_sub(&fl, U8(0x004D45FCu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 67CDC: je 0x67cf9 */
    if (CC_E(fl)) goto L_67CF9;
    /* 67CDE: push 0x94413e2e */
    esp -= 4;
    P_U32(esp, 0) = 0x94413E2Eu;
    /* 67CE3: push 0xcd875c80 */
    esp -= 4;
    P_U32(esp, 0) = 0xCD875C80u;
    /* 67CE8: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 67CED: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 67CEF: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 67CF4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_67CF5: ;
    /* 67CF5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 67CF6: ret 0x10 */
    goto Lret;
L_67CF9: ;
    /* PS Vita: sin Xbox Live. La lista (0x559750: cuenta u16 en +0x16, elementos de 8 bytes desde 0x559768, descripciones de 4 bytes desde 0x559790) pasa de 5 a 4: el elemento 4 (Driver Details) ocupa el 3 */
    /* 67CF9: mov edi, 0x4ae5cc */
    edi = 0x4AE5CCu;
    /* 67CFE: call 0x21a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00021A20)(edi);
    /* 67D03: push 0x559750 */
    esp -= 4;
    P_U32(esp, 0) = 0x559750u;
    /* 67D08: mov byte ptr [0x5a3b0a], bl */
    U8(0x005A3B0Au, 0) = (uint8_t)(LO8(ebx));
    /* 67D0E: mov byte ptr [0x559758], bl */
    U8(0x00559758u, 0) = (uint8_t)(LO8(ebx));
    /* 67D14: mov byte ptr [0x559759], bl */
    U8(0x00559759u, 0) = (uint8_t)(LO8(ebx));
    /* 67D1A: mov byte ptr [0x55975a], bl */
    U8(0x0055975Au, 0) = (uint8_t)(LO8(ebx));
    /* 67D20: mov byte ptr [0x55975b], bl */
    U8(0x0055975Bu, 0) = (uint8_t)(LO8(ebx));
    /* 67D26: mov byte ptr [0x55975c], bl */
    U8(0x0055975Cu, 0) = (uint8_t)(LO8(ebx));
    /* 67D2C: call 0x78090 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00078090)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 67D31: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 67D32: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 67D33: ret 0x10 */
    goto Lret;
L_67D36: ;
    /* 67D36: mov dword ptr [0x559754], ebx */
    U32(0x00559754u, 0) = (uint32_t)(ebx);
    /* 67D3C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 67D3D: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
