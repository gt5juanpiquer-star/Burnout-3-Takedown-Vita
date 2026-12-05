/* 0x00166F70 — elevado automáticamente de 90 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001758B0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00166F70(uint32_t eax, uint32_t a_s0)
{
    XB_COV(3411);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_166F70: ;
    /* 166F70: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166F71: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 166F74: mov ecx, dword ptr [eax + 0x1004] */
    ecx = U32((eax + 0x1004u), 0);
    /* 166F7A: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 166F7D: mov edx, dword ptr [ecx + eax + 0x320] */
    edx = U32((ecx + eax + 0x320u), 0);
    /* 166F84: mov eax, dword ptr [edx + 0x13f4] */
    eax = U32((edx + 0x13F4u), 0);
    /* 166F8A: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 166F8E: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 166F90: mov cx, word ptr [eax + 0x18c8] */
    SET_LO16(ecx, U16((eax + 0x18C8u), 0));
    /* 166F97: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166F98: mov edx, dword ptr [eax + 0x18c4] */
    edx = U32((eax + 0x18C4u), 0);
    /* 166F9E: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 166FA2: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 166FA6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 166FA7: call 0x1758b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001758B0)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 166FAC: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 166FAF: movzx eax, word ptr [esp] */
    eax = U16((esp), 0);
    /* 166FB3: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 166FB6: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 166FB9: mov dl, byte ptr [ecx + eax*2 + 3] */
    SET_LO8(edx, U8((ecx + eax * 2 + 0x3u), 0));
    /* 166FBD: and dl, 7 */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) & 0x7u, 0xFFu, 0x80u));
    /* 166FC0: cmp dl, 5 */
    (void)lf_sub(&fl, LO8(edx), 0x5u, 0xFFu, 0x80u);
    /* 166FC3: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 166FC6: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 166FC7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
