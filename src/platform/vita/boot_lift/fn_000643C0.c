/* 0x000643C0 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3390(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000643C0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1736);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_643C0: ;
    /* 643C0: sub esp, 0xc0 */
    esp = lf_sub(&fl, esp, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 643C6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 643C8: mov word ptr [esp + 0x80], 0 */
    P_U16((esp + 0x80u), 0) = (uint16_t)(0x0u);
    /* 643D2: mov dword ptr [esp + 0xbc], edx */
    P_U32((esp + 0xBCu), 0) = (uint32_t)(edx);
    /* 643D9: mov word ptr [esp], 0 */
    U16((esp), 0) = (uint16_t)(0x0u);
    /* 643DF: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 643E3: mov word ptr [esp + 0x40], 0 */
    P_U16((esp + 0x40u), 0) = (uint16_t)(0x0u);
    /* 643EA: mov dword ptr [esp + 0x7c], eax */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(eax);
    /* 643EE: jne 0x643f4 */
    if (CC_NE(fl)) goto L_643F4;
    /* 643F0: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
L_643F4: ;
    /* 643F4: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 643F6: jne 0x643fb */
    if (CC_NE(fl)) goto L_643FB;
    /* 643F8: lea ecx, [esp] */
    ecx = (esp);
L_643FB: ;
    /* 643FB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 643FD: jne 0x64406 */
    if (CC_NE(fl)) goto L_64406;
    /* 643FF: lea edx, [esp + 0x80] */
    edx = (esp + 0x80u);
L_64406: ;
    /* 64406: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64407: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64408: mov eax, dword ptr [esp + 0xd0] */
    eax = P_U32((esp + 0xD0u), 0);
    /* 6440F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64410: mov ecx, dword ptr [esp + 0xd0] */
    ecx = P_U32((esp + 0xD0u), 0);
    /* 64417: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64418: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 64419: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6441A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6441C: call 0x1b3390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001B3390)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), ebx);
    /* 64421: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 64424: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 64425: add esp, 0xc0 */
    esp = lf_add(&fl, esp, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 6442B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
