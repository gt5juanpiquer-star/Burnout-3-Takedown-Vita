/* 0x000D2E80 — elevado automáticamente de 247 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3000(void);
extern void fn_001B3390(void);
extern void fn_002435C5_impl(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000D2E80(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(2702);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(544), esp;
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
    esp = lf_base + 544 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_D2E80: ;
    /* D2E80: sub esp, 0xe0 */
    esp = lf_sub(&fl, esp, 0xE0u, 0xFFFFFFFFu, 0x80000000u);
    /* D2E86: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D2E88: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2E89: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* D2E8D: push 0x3ac77c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC77Cu;
    /* D2E92: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2E93: mov dword ptr [esp + 0xe8], 0 */
    P_U32((esp + 0xE8u), 0) = (uint32_t)(0x0u);
    /* D2E9E: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* D2EA3: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* D2EA5: lea eax, [esp + 0xb0] */
    eax = (esp + 0xB0u);
    /* D2EAC: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* D2EB0: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* D2EB5: mov eax, dword ptr [esp + 0xfc] */
    eax = P_U32((esp + 0xFCu), 0);
    /* D2EBC: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D2EBE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2EBF: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* D2EC3: push 0x3ac77c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC77Cu;
    /* D2EC8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2EC9: mov dword ptr [esp + 0xb8], 0 */
    P_U32((esp + 0xB8u), 0) = (uint32_t)(0x0u);
    /* D2ED4: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* D2ED9: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* D2EDB: lea eax, [esp + 0x80] */
    eax = (esp + 0x80u);
    /* D2EE2: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* D2EE6: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* D2EEB: mov eax, dword ptr [esp + 0x110] */
    eax = P_U32((esp + 0x110u), 0);
    /* D2EF2: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* D2EF4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2EF5: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* D2EF9: push 0x3ac77c */
    esp -= 4;
    P_U32(esp, 0) = 0x3AC77Cu;
    /* D2EFE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2EFF: mov dword ptr [esp + 0x88], 0 */
    P_U32((esp + 0x88u), 0) = (uint32_t)(0x0u);
    /* D2F0A: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_002435C5_impl)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    /* D2F0F: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* D2F11: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* D2F15: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* D2F19: call 0x1b3000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B3000)(eax, edx, P_U32(esp, 0));
    /* D2F1E: mov eax, dword ptr [esp + 0x8c] */
    eax = P_U32((esp + 0x8Cu), 0);
    /* D2F25: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* D2F28: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* D2F2A: jne 0xd2f30 */
    if (CC_NE(fl)) goto L_D2F30;
    /* D2F2C: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
L_D2F30: ;
    /* D2F30: mov edx, dword ptr [esp + 0x9c] */
    edx = P_U32((esp + 0x9Cu), 0);
    /* D2F37: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D2F39: jne 0xd2f3f */
    if (CC_NE(fl)) goto L_D2F3F;
    /* D2F3B: lea edx, [esp + 0x60] */
    edx = (esp + 0x60u);
L_D2F3F: ;
    /* D2F3F: mov ecx, dword ptr [esp + 0xdc] */
    ecx = P_U32((esp + 0xDCu), 0);
    /* D2F46: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* D2F48: jne 0xd2f51 */
    if (CC_NE(fl)) goto L_D2F51;
    /* D2F4A: lea ecx, [esp + 0xa0] */
    ecx = (esp + 0xA0u);
L_D2F51: ;
    /* D2F51: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2F52: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2F53: mov eax, dword ptr [esp + 0xf0] */
    eax = P_U32((esp + 0xF0u), 0);
    /* D2F5A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2F5B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2F5C: mov ecx, dword ptr [esp + 0xf4] */
    ecx = P_U32((esp + 0xF4u), 0);
    /* D2F63: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2F64: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D2F65: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D2F67: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* D2F6C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* D2F6F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D2F70: add esp, 0xe0 */
    esp = lf_add(&fl, esp, 0xE0u, 0xFFFFFFFFu, 0x80000000u);
    /* D2F76: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
