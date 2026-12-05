/* 0x00229540 — elevado automáticamente de 205 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00229490(void);
extern void fn_002294E0(void);
extern void fn_0022D300(void);
extern void fn_0022D340(void);
extern void fn_0022D470(void);
extern void fn_0022D5B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00229540(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6095);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(752), esp;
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
    esp = lf_base + 752 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_229540: ;
    /* 229540: sub esp, 0x210 */
    esp = lf_sub(&fl, esp, 0x210u, 0xFFFFFFFFu, 0x80000000u);
    /* 229546: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229547: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229548: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229549: mov esi, dword ptr [esp + 0x220] */
    esi = P_U32((esp + 0x220u), 0);
    /* 229550: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229551: mov eax, esi */
    eax = esi;
    /* 229553: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 22955B: call 0x229490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00229490)(eax);
    /* 229560: mov ebp, dword ptr [esp + 0x22c] */
    ebp = P_U32((esp + 0x22Cu), 0);
    /* 229567: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 22956A: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 22956D: lea ebx, [esi + 0x14] */
    ebx = (esi + 0x14u);
    /* 229570: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229571: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229572: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229573: call 0x22d300 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0022D300)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 229578: mov edx, dword ptr [esi + 0x10] */
    edx = U32((esi + 0x10u), 0);
    /* 22957B: mov eax, dword ptr [esp + 0x244] */
    eax = P_U32((esp + 0x244u), 0);
    /* 229582: mov ecx, dword ptr [esp + 0x240] */
    ecx = P_U32((esp + 0x240u), 0);
    /* 229589: mov edi, dword ptr [esp + 0x234] */
    edi = P_U32((esp + 0x234u), 0);
    /* 229590: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229591: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229592: mov ecx, dword ptr [edi + 0x50] */
    ecx = U32((edi + 0x50u), 0);
    /* 229595: mov dword ptr [esp + 0x28], edx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(edx);
    /* 229599: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 22959D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22959E: lea eax, [esp + 0x134] */
    eax = (esp + 0x134u);
    /* 2295A5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295A6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295A7: lea edx, [edi + 0x54] */
    edx = (edi + 0x54u);
    /* 2295AA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295AB: call 0x22d5b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0022D5B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2295B0: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 2295B4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295B5: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 2295B9: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 2295BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295BE: lea edx, [esp + 0x148] */
    edx = (esp + 0x148u);
    /* 2295C5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295C6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295C7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295C8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295C9: call 0x22d470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0022D470)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2295CE: mov ecx, dword ptr [esp + 0x26c] */
    ecx = P_U32((esp + 0x26Cu), 0);
    /* 2295D5: mov edx, dword ptr [esp + 0x4c] */
    edx = P_U32((esp + 0x4Cu), 0);
    /* 2295D9: mov eax, dword ptr [esi + 0x10] */
    eax = U32((esi + 0x10u), 0);
    /* 2295DC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295DD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295DE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295DF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295E1: call 0x22d340 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0022D340)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 2295E6: add esp, 0x50 */
    esp = lf_add(&fl, esp, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 2295E9: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 2295ED: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295EE: lea edx, [esp + 0x120] */
    edx = (esp + 0x120u);
    /* 2295F5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2295F6: mov edx, edi */
    edx = edi;
    /* 2295F8: mov eax, esi */
    eax = esi;
    /* 2295FA: call 0x2294e0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_u_u_u)fn_002294E0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4));      /* EAXT: fn_002294E0 no escribe EAX en x86 (17-nov) */
    /* 2295FF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 229602: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 229603: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 229604: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 229605: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 229606: add esp, 0x210 */
    esp = lf_add(&fl, esp, 0x210u, 0xFFFFFFFFu, 0x80000000u);
    /* 22960C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
