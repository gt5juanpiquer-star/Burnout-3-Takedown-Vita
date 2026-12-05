/* 0x0008B500 — elevado automáticamente de 239 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0008A2D0(void);
extern void fn_0008C010(void);
extern void fn_000B9ED0(void);
extern void fn_000BA3A0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0008B500(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2156);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_8B500: ;
    /* 8B500: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B501: mov ebp, esp */
    ebp = esp;
    /* 8B503: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B506: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B507: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B508: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B509: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B50A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B50B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 8B50E: call 0x8a2d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0008A2D0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 8B513: mov eax, 0x468ab4 */
    eax = 0x468AB4u;
    /* 8B518: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 8B51A: lea ebx, [ebx] */
    ebx = (ebx);
L_8B520: ;
    /* 8B520: mov byte ptr [eax - 0x34], bl */
    U8((eax + 0xFFFFFFCCu), 0) = (uint8_t)(LO8(ebx));
    /* 8B523: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 8B525: add eax, 0x38 */
    eax = lf_add(&fl, eax, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B528: cmp eax, 0x468c04 */
    (void)lf_sub(&fl, eax, 0x468C04u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B52D: jl 0x8b520 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_8B520; }
    /* 8B52F: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 8B535: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 8B538: mov eax, dword ptr [edx + 0x904] */
    eax = U32((edx + 0x904u), 0);
    /* 8B53E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B53F: mov eax, 0xe */
    eax = 0xEu;
    /* 8B544: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 8B549: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 8B54E: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 8B553: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 8B558: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 8B55F: mov dl, byte ptr [0x55963d] */
    SET_LO8(edx, U8(0x0055963Du, 0));
    /* 8B565: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8B56D: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 8B570: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B573: mov byte ptr [0x550354], dl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(edx));
    /* 8B579: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 8B57F: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B582: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 8B589: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 8B58F: mov byte ptr [0x550359], 8 */
    U8(0x00550359u, 0) = (uint8_t)(0x8u);
    /* 8B596: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 8B59E: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 8B5A6: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 8B5AC: mov dword ptr [ecx + edx], 0x10 */
    U32((ecx + edx), 0) = (uint32_t)(0x10u);
    /* 8B5B3: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 8B5B9: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8B5BC: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 8B5C3: cmp byte ptr [0x550354], bl */
    (void)lf_sub(&fl, U8(0x00550354u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 8B5C9: je 0x8b5db */
    if (CC_E(fl)) goto L_8B5DB;
    /* 8B5CB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B5CC: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 8B5D1: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 8B5D6: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
L_8B5DB: ;
    /* 8B5DB: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 8B5DE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8B5DF: call 0x8c010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0008C010)(P_U32(esp, 0));
    esp += 4;
    /* 8B5E4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 8B5E5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 8B5E6: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 8B5E8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 8B5E9: mov esp, ebp */
    esp = ebp;
    /* 8B5EB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8B5EC: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
