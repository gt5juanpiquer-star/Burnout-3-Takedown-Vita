/* 0x001DCD00 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003515E0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001DCD00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4480);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1DCD00: ;
    /* 1DCD00: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1DCD04: mov ecx, dword ptr [0x759648] */
    ecx = U32(0x00759648u, 0);
    /* 1DCD0A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCD0B: lea esi, [ecx + eax] */
    esi = (ecx + eax);
    /* 1DCD0E: mov cl, byte ptr [eax + 0x23] */
    SET_LO8(ecx, U8((eax + 0x23u), 0));
    /* 1DCD11: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1DCD13: jns 0x1dcd1e */
    if (CC_NS(fl)) goto L_1DCD1E;
    /* 1DCD15: mov dl, byte ptr [esp + 0x10] */
    SET_LO8(edx, P_U8((esp + 0x10u), 0));
    /* 1DCD19: mov byte ptr [esi + 0x13], dl */
    U8((esi + 0x13u), 0) = (uint8_t)(LO8(edx));
    /* 1DCD1C: jmp 0x1dcd22 */
    goto L_1DCD22;
L_1DCD1E: ;
    /* 1DCD1E: mov byte ptr [esi + 0x13], 1 */
    U8((esi + 0x13u), 0) = (uint8_t)(0x1u);
L_1DCD22: ;
    /* 1DCD22: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 1DCD25: mov edx, dword ptr [eax + 0x10] */
    edx = U32((eax + 0x10u), 0);
    /* 1DCD28: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCD2A: jle 0x1dcd31 */
    if (CC_LE(fl)) goto L_1DCD31;
    /* 1DCD2C: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 1DCD2F: jmp 0x1dcd36 */
    goto L_1DCD36;
L_1DCD31: ;
    /* 1DCD31: jge 0x1dcd36 */
    if (CC_GE(fl)) goto L_1DCD36;
    /* 1DCD33: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
L_1DCD36: ;
    /* 1DCD36: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 1DCD3A: movzx ecx, byte ptr [esi + 0x13] */
    ecx = U8((esi + 0x13u), 0);
    /* 1DCD3E: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 1DCD41: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1DCD43: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCD44: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1DCD46: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCD47: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1DCD49: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCD4A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DCD4B: call 0x3515e0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003515E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56)); esp += 28;
    /* 1DCD50: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DCD52: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 1DCD54: jne 0x1dcd58 */
    if (CC_NE(fl)) goto L_1DCD58;
    /* 1DCD56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DCD57: ret  */
    goto Lret;
L_1DCD58: ;
    /* 1DCD58: mov byte ptr [esi + 0x14], 1 */
    U8((esi + 0x14u), 0) = (uint8_t)(0x1u);
    /* 1DCD5C: mov byte ptr [esi + 0x15], 0 */
    U8((esi + 0x15u), 0) = (uint8_t)(0x0u);
    /* 1DCD60: mov eax, 1 */
    eax = 0x1u;
    /* 1DCD65: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DCD66: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
