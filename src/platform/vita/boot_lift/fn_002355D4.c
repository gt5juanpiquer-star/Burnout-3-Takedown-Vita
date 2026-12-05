/* 0x002355D4 — elevado automáticamente de 306 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00238A80(void);
extern void fn_0023DA70(void);
extern void fn_00240EA0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002355D4(void)
{
    XB_COV(6233);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_2355D4: ;
    /* 2355D4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2355D5: mov ebx, esp */
    ebx = esp;
    /* 2355D7: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2355DA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2355DB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2355DC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2355DD: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 2355E0: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
    /* 2355E3: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 2355E6: mov ebp, dword ptr [ebx + 0x10] */
    ebp = U32((ebx + 0x10u), 0);
    /* 2355E9: sar ebp, 1 */
    ebp = lf_sar(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2355EB: cmp ebp, 0x400 */
    (void)lf_sub(&fl, ebp, 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* 2355F1: jne 0x235682 */
    if (CC_NE(fl)) goto L_235682;
    /* 2355F7: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 2355FA: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
    /* 2355FD: mov edx, dword ptr [ebx + 0x18] */
    edx = U32((ebx + 0x18u), 0);
    /* 235600: mov dword ptr [esp + 4], ebp */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ebp);
    /* 235604: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 235608: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 23560C: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 235614: call 0x238a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00238A80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 235619: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 23561C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 23561E: je 0x235636 */
    if (CC_E(fl)) goto L_235636;
    /* 235620: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 235623: mov edx, dword ptr [ebx + 0x10] */
    edx = U32((ebx + 0x10u), 0);
    /* 235626: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 235629: mov dword ptr [esp + 4], esi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(esi);
    /* 23562D: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 235631: call 0x23da70 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi; xb_ho_edi = edi; }
    eax = ((lfs_uint32_t_u_u_u)fn_0023DA70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    { extern uint32_t xb_ho_edi; edi = xb_ho_edi; } /*HIDOUT*/
L_235636: ;
    /* 235636: lea eax, [esi + ebp*8] */
    eax = (esi + ebp * 8);
    /* 235639: mov edx, dword ptr [edi + 0x20] */
    edx = U32((edi + 0x20u), 0);
    /* 23563C: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 23563F: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 235643: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 235646: mov dword ptr [esp + 4], ebp */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ebp);
    /* 23564A: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 23564E: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 235652: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
    /* 23565A: call 0x238a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00238A80)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 23565F: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 235662: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 235664: je 0x2356df */
    if (CC_E(fl)) goto L_2356DF;
    /* 235666: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 235669: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 23566D: mov ecx, dword ptr [ebx + 0x10] */
    ecx = U32((ebx + 0x10u), 0);
    /* 235670: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 235673: mov dword ptr [esp + 4], edx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edx);
    /* 235677: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 23567B: call 0x23da70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0023DA70)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 235680: jmp 0x2356df */
    goto L_2356DF;
L_235682: ;
    /* 235682: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 235685: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 235688: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 23568B: lea ecx, [edx + eax*8] */
    ecx = (edx + eax * 8);
    /* 23568E: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 235691: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 235695: mov dword ptr [esp], edi */
    U32((esp), 0) = (uint32_t)(edi);
    /* 235698: mov dword ptr [esp + 4], esi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(esi);
    /* 23569C: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 2356A0: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 2356A4: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2356A8: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 2356B0: call 0x2355d4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002355D4)();
    /* 2356B5: lea eax, [esi + ebp*8] */
    eax = (esi + ebp * 8);
    /* 2356B8: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 2356BC: mov ecx, dword ptr [ebx + 0x18] */
    ecx = U32((ebx + 0x18u), 0);
    /* 2356BF: mov dword ptr [esp], edi */
    U32((esp), 0) = (uint32_t)(edi);
    /* 2356C2: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 2356C6: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 2356CA: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 2356CE: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 2356D2: mov dword ptr [esp + 0x14], 0 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x0u);
    /* 2356DA: call 0x2355d4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002355D4)();
L_2356DF: ;
    /* 2356DF: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 2356E2: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 2356E5: mov edx, dword ptr [ebx + 0x14] */
    edx = U32((ebx + 0x14u), 0);
    /* 2356E8: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 2356EC: mov ecx, dword ptr [ebx + 0x1c] */
    ecx = U32((ebx + 0x1Cu), 0);
    /* 2356EF: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 2356F3: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 2356F7: call 0x240ea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00240EA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2356FC: add esp, 0x34 */
    esp = lf_add(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 2356FF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 235700: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 235701: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 235702: mov esp, ebx */
    esp = ebx;
    /* 235704: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 235705: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
