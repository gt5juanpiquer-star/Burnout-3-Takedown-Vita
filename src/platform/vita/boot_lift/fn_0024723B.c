/* 0x0024723B — elevado automáticamente de 80 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4436(void);
extern void fn_001D5125(void);
extern void fn_0024728B(void);
extern void fn_00248A5E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024723B(uint32_t a_s0)
{
    XB_COV(6449);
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24723B: ;
    /* 24723B: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 24723D: push 0x374510 */
    esp -= 4;
    P_U32(esp, 0) = 0x374510u;
    /* 247242: call 0x244b34 */
    /* inline de 0x244B34 (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B34: push 0x244b88 */
    esp -= 4;
    P_U32(esp, 0) = 0x244B88u;
        /* 244B39: mov eax, dword ptr fs:[0] */
    eax = U32(0x00002000u, 0);
        /* 244B3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B40: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
        /* 244B44: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
        /* 244B48: lea ebp, [esp + 0x10] */
    ebp = (esp + 0x10u);
        /* 244B4C: sub esp, eax */
    esp = lf_sub(&fl, esp, eax, 0xFFFFFFFFu, 0x80000000u);
        /* 244B4E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B4F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B50: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B51: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
        /* 244B54: mov dword ptr [ebp - 0x18], esp */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esp);
        /* 244B57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B58: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
        /* 244B5B: mov dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xFFFFFFFFu);
        /* 244B62: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
        /* 244B65: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
        /* 244B68: mov dword ptr fs:[0], eax */
    U32(0x00002000u, 0) = (uint32_t)(eax);
        /* 244B6E: ret  */
    esp += 4;
    /* 247247: cmp dword ptr [0x76bce0], 3 */
    (void)lf_sub(&fl, U32(0x0076BCE0u, 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 24724E: jne 0x24726f */
    if (CC_NE(fl)) goto L_24726F;
    /* 247250: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 247252: call 0x248a5e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00248A5E)(P_U32(esp, 0));
    /* 247257: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 247258: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 24725C: and dword ptr [ebp - 0x20], 0 */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 247260: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 247264: call 0x24728b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024728B)();
    /* 247269: cmp dword ptr [ebp - 0x20], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24726D: jne 0x247282 */
    if (CC_NE(fl)) goto L_247282;
L_24726F: ;
    /* 24726F: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 247272: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 247274: call 0x1d4436 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D4436)();
    /* 247279: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24727A: call 0x1d5125 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D5125)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 24727F: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
L_247282: ;
    /* 247282: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 247285: call 0x244b6f */
    /* inline de 0x244B6F (CRT: prólogo/epílogo SEH) */
    esp -= 4; P_U32(esp, 0) = 0;
        /* 244B6F: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
        /* 244B72: mov dword ptr fs:[0], ecx */
    U32(0x00002000u, 0) = (uint32_t)(ecx);
        /* 244B79: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
        /* 244B7A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
        /* 244B7B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
        /* 244B7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
        /* 244B7D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
        /* 244B7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
        /* 244B7F: ret  */
    esp += 4;
    /* 24728A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
