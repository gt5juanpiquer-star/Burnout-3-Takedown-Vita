/* 0x000E6AB0 — elevado automáticamente de 206 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000E6720(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000E6AB0(uint32_t esi)
{
    XB_COV(2822);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_E6AB0: ;
    /* E6AB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6AB1: movsx eax, byte ptr [0x46439b] */
    eax = SX8(U8(0x0046439Bu, 0));
    /* E6AB8: sub eax, dword ptr [0x4643bc] */
    eax = lf_sub(&fl, eax, U32(0x004643BCu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* E6ABE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E6AC0: jle 0xe6ae0 */
    if (CC_LE(fl)) goto L_E6AE0;
    /* E6AC2: mov edx, dword ptr [esi + 0x138] */
    edx = U32((esi + 0x138u), 0);
    /* E6AC8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6AC9: push 0x9bd */
    esp -= 4;
    P_U32(esp, 0) = 0x9BDu;
    /* E6ACE: push 0x9bc */
    esp -= 4;
    P_U32(esp, 0) = 0x9BCu;
    /* E6AD3: mov eax, esi */
    eax = esi;
    /* E6AD5: call 0xe6720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_000E6720)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* E6ADA: inc dword ptr [esi + 0x138] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x138u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x138u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_E6AE0: ;
    /* E6AE0: movsx eax, byte ptr [0x464116] */
    eax = SX8(U8(0x00464116u, 0));
    /* E6AE7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E6AE9: jle 0xe6b09 */
    if (CC_LE(fl)) goto L_E6B09;
    /* E6AEB: mov edx, dword ptr [esi + 0x138] */
    edx = U32((esi + 0x138u), 0);
    /* E6AF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6AF2: push 0x9bf */
    esp -= 4;
    P_U32(esp, 0) = 0x9BFu;
    /* E6AF7: push 0x9be */
    esp -= 4;
    P_U32(esp, 0) = 0x9BEu;
    /* E6AFC: mov eax, esi */
    eax = esi;
    /* E6AFE: call 0xe6720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_000E6720)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* E6B03: inc dword ptr [esi + 0x138] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x138u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x138u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_E6B09: ;
    /* E6B09: movsx eax, byte ptr [0x464399] */
    eax = SX8(U8(0x00464399u, 0));
    /* E6B10: mov ecx, dword ptr [0x4643b4] */
    ecx = U32(0x004643B4u, 0);
    /* E6B16: mov edx, dword ptr [0x4643b0] */
    edx = U32(0x004643B0u, 0);
    /* E6B1C: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E6B1E: movsx ecx, byte ptr [0x464398] */
    ecx = SX8(U8(0x00464398u, 0));
    /* E6B25: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E6B27: mov ecx, dword ptr [0x4643a8] */
    ecx = U32(0x004643A8u, 0);
    /* E6B2D: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E6B2F: movsx edx, byte ptr [0x464396] */
    edx = SX8(U8(0x00464396u, 0));
    /* E6B36: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E6B38: mov edx, dword ptr [0x4643a4] */
    edx = U32(0x004643A4u, 0);
    /* E6B3E: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E6B40: movsx ecx, byte ptr [0x464395] */
    ecx = SX8(U8(0x00464395u, 0));
    /* E6B47: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E6B49: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E6B4B: movsx edx, byte ptr [0x464394] */
    edx = SX8(U8(0x00464394u, 0));
    /* E6B52: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* E6B54: sub eax, dword ptr [0x4643a0] */
    eax = lf_sub(&fl, eax, U32(0x004643A0u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* E6B5A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E6B5C: jle 0xe6b7c */
    if (CC_LE(fl)) goto L_E6B7C;
    /* E6B5E: mov edx, dword ptr [esi + 0x138] */
    edx = U32((esi + 0x138u), 0);
    /* E6B64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E6B65: push 0x9c1 */
    esp -= 4;
    P_U32(esp, 0) = 0x9C1u;
    /* E6B6A: push 0x9c0 */
    esp -= 4;
    P_U32(esp, 0) = 0x9C0u;
    /* E6B6F: mov eax, esi */
    eax = esi;
    /* E6B71: call 0xe6720 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_000E6720)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* E6B76: inc dword ptr [esi + 0x138] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x138u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x138u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_E6B7C: ;
    /* E6B7C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* E6B7D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
