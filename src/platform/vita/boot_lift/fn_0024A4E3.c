/* 0x0024A4E3 — elevado automáticamente de 114 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D15CE(void);
extern void fn_001D1CEB(void);
extern void fn_0024A45E(void);
extern void fn_0024A470(void);
extern void fn_0024C18D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024A4E3(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6521);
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_24A4E3: ;
    /* 24A4E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A4E4: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 24A4E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A4E9: call 0x24c18d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C18D)(P_U32(esp, 0));
    /* 24A4EE: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A4F1: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A4F2: jne 0x24a504 */
    if (CC_NE(fl)) goto L_24A504;
    /* 24A4F4: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24A4F9: mov dword ptr [eax], 9 */
    U32((eax), 0) = (uint32_t)(0x9u);
    /* 24A4FF: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A502: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24A503: ret  */
    goto Lret;
L_24A504: ;
    /* 24A504: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A505: push dword ptr [esp + 0x14] */
    { uint32_t lf_v = P_U32((esp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A509: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 24A50B: push dword ptr [esp + 0x18] */
    { uint32_t lf_v = P_U32((esp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A50F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A510: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 24A515: mov edi, eax */
    edi = eax;
    /* 24A517: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A51A: jne 0x24a523 */
    if (CC_NE(fl)) goto L_24A523;
    /* 24A51C: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 24A521: jmp 0x24a525 */
    goto L_24A525;
L_24A523: ;
    /* 24A523: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_24A525: ;
    /* 24A525: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A527: je 0x24a535 */
    if (CC_E(fl)) goto L_24A535;
    /* 24A529: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A52A: call 0x24a470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024A470)(P_U32(esp, 0));
    /* 24A52F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A530: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A533: jmp 0x24a552 */
    goto L_24A552;
L_24A535: ;
    /* 24A535: mov ecx, esi */
    ecx = esi;
    /* 24A537: and esi, 0x1f */
    esi = lf_logic(&fl, esi & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A53A: sar ecx, 5 */
    ecx = lf_sar(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A53D: mov ecx, dword ptr [ecx*4 + 0x76bbe0] */
    ecx = U32((ecx * 4 + 0x76BBE0u), 0);
    /* 24A544: mov eax, esi */
    eax = esi;
    /* 24A546: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 24A549: lea eax, [ecx + eax*8 + 4] */
    eax = (ecx + eax * 8 + 0x4u);
    /* 24A54D: and byte ptr [eax], 0xfd */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) & 0xFDu, 0xFFu, 0x80u));
    /* 24A550: mov eax, edi */
    eax = edi;
L_24A552: ;
    /* 24A552: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24A553: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24A554: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
