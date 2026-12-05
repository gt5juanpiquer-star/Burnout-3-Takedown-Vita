/* 0x001DF390 — elevado automáticamente de 95 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001DF390(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(4535);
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_1DF390: ;
    /* 1DF390: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 1DF394: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF397: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF398: mov esi, dword ptr [esp + 0x3c] */
    esi = P_U32((esp + 0x3Cu), 0);
    /* 1DF39C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF39D: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 1DF3A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF3A2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DF3A3: call dword ptr [0x7596cc] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, U32(0x007596CCu, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1DF3A9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF3AC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF3AE: jne 0x1df3b5 */
    if (CC_NE(fl)) goto L_1DF3B5;
    /* 1DF3B0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF3B1: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF3B4: ret  */
    goto Lret;
L_1DF3B5: ;
    /* 1DF3B5: movzx edx, byte ptr [esp + 0x27] */
    edx = P_U8((esp + 0x27u), 0);
    /* 1DF3BA: movzx eax, byte ptr [esp + 0x24] */
    eax = P_U8((esp + 0x24u), 0);
    /* 1DF3BF: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 1DF3C3: shl edx, 8 */
    edx = lf_shl(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF3C6: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF3C8: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1DF3CC: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1DF3CE: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* 1DF3D2: mov ecx, dword ptr [esp + 0x48] */
    ecx = P_U32((esp + 0x48u), 0);
    /* 1DF3D6: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 1DF3D8: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1DF3DC: mov eax, dword ptr [esp + 0x4c] */
    eax = P_U32((esp + 0x4Cu), 0);
    /* 1DF3E0: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1DF3E2: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1DF3E6: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1DF3E8: mov eax, esi */
    eax = esi;
    /* 1DF3EA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DF3EB: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DF3EE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
