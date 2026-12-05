/* 0x00233560 — elevado automáticamente de 176 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00233450(void);
extern void fn_002334D0(void);
extern void fn_0023FA60(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00233560(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(6222);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(864), esp;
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
    esp = lf_base + 864 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_233560: ;
    /* 233560: sub esp, 0x280 */
    esp = lf_sub(&fl, esp, 0x280u, 0xFFFFFFFFu, 0x80000000u);
    /* 233566: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233567: mov ebx, dword ptr [esp + 0x298] */
    ebx = P_U32((esp + 0x298u), 0);
    /* 23356E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23356F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233570: mov esi, dword ptr [esp + 0x29c] */
    esi = P_U32((esp + 0x29Cu), 0);
    /* 233577: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 233578: lea ebp, [ebx + ebx] */
    ebp = (ebx + ebx);
    /* 23357B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23357D: mov ecx, ebp */
    ecx = ebp;
    /* 23357F: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 233583: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 233585: mov edi, dword ptr [esp + 0x294] */
    edi = P_U32((esp + 0x294u), 0);
    /* 23358C: call 0x233450 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00233450)(eax, esi, edi);
    /* 233591: mov ecx, dword ptr [esp + 0x298] */
    ecx = P_U32((esp + 0x298u), 0);
    /* 233598: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 23359C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23359D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23359E: mov edi, dword ptr [esp + 0x2a8] */
    edi = P_U32((esp + 0x2A8u), 0);
    /* 2335A5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2335A6: mov ecx, dword ptr [esp + 0x2a8] */
    ecx = P_U32((esp + 0x2A8u), 0);
    /* 2335AD: mov esi, ebp */
    esi = ebp;
    /* 2335AF: call 0x2334d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002334D0)(ecx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2335B4: mov edx, dword ptr [esp + 0x2b4] */
    edx = P_U32((esp + 0x2B4u), 0);
    /* 2335BB: lea esi, [ebx*4] */
    esi = (ebx * 4);
    /* 2335C2: mov ecx, esi */
    ecx = esi;
    /* 2335C4: mov ebp, ecx */
    ebp = ecx;
    /* 2335C6: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2335C9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2335CB: mov edi, edx */
    edi = edx;
    /* 2335CD: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2335CF: mov ecx, ebp */
    ecx = ebp;
    /* 2335D1: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2335D4: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2335D6: mov edi, dword ptr [esp + 0x2b8] */
    edi = P_U32((esp + 0x2B8u), 0);
    /* 2335DD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2335DE: movsx eax, bx */
    eax = SX16(LO16(ebx));
    /* 2335E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2335E2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2335E3: lea edx, [esp + 0x28] */
    edx = (esp + 0x28u);
    /* 2335E7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2335E8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2335E9: call 0x23fa60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0023FA60)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2335EE: mov ecx, esi */
    ecx = esi;
    /* 2335F0: mov eax, ecx */
    eax = ecx;
    /* 2335F2: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2335F5: lea esi, [esp + esi + 0x30] */
    esi = (esp + esi + 0x30u);
    /* 2335F9: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2335FB: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2335FE: mov ecx, eax */
    ecx = eax;
    /* 233600: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 233603: rep movsb byte ptr es:[edi], byte ptr [esi] */
    while (ecx) { U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 233605: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 233606: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 233607: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 233608: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 233609: add esp, 0x280 */
    esp = lf_add(&fl, esp, 0x280u, 0xFFFFFFFFu, 0x80000000u);
    /* 23360F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
