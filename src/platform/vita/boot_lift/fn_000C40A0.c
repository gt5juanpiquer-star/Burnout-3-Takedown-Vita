/* 0x000C40A0 — elevado automáticamente de 397 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_000C4230(void);
extern void fn_000C4460(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000C40A0(uint32_t a_s0)
{
    XB_COV(2580);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_C40A0: ;
    /* C40A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C40A1: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* C40A5: mov eax, dword ptr [ebx + 0x94] */
    eax = U32((ebx + 0x94u), 0);
    /* C40AB: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* C40AE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C40AF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C40B0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C40B1: je 0xc4226 */
    if (CC_E(fl)) goto L_C4226;
    /* C40B7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* C40B9: mov si, word ptr [eax*4 + 0x3eb512] */
    SET_LO16(esi, U16((eax * 4 + 0x3EB512u), 0));
    /* C40C1: movzx eax, word ptr [eax*4 + 0x3eb510] */
    eax = U16((eax * 4 + 0x3EB510u), 0);
    /* C40C9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C40CA: mov edi, esi */
    edi = esi;
    /* C40CC: mov eax, esi */
    eax = esi;
    /* C40CE: and edi, 0xff */
    edi = lf_logic(&fl, edi & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* C40D4: call 0xc4230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C4230)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* C40D9: movss xmm0, dword ptr [edi*4 + 0x396744] */
    xm0.u[0] = U32((edi * 4 + 0x396744u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C40E2: mulss xmm0, dword ptr [0x3a6d80] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D80u, 0);
    /* C40EA: mov ebp, eax */
    ebp = eax;
    /* C40EC: mov eax, dword ptr [ebx + 0x94] */
    eax = U32((ebx + 0x94u), 0);
    /* C40F2: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* C40F5: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* C40FB: je 0xc41da */
    if (CC_E(fl)) goto L_C41DA;
    /* C4101: test esi, 0x8000 */
    (void)lf_logic(&fl, esi & 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* C4107: je 0xc4113 */
    if (CC_E(fl)) goto L_C4113;
    /* C4109: movss xmm1, dword ptr [0x3b1c10] */
    xm1.u[0] = U32(0x003B1C10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C4111: jmp 0xc4123 */
    goto L_C4123;
L_C4113: ;
    /* C4113: test esi, 0x1000 */
    (void)lf_logic(&fl, esi & 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* C4119: je 0xc412b */
    if (CC_E(fl)) goto L_C412B;
    /* C411B: movss xmm1, dword ptr [0x3a2cf8] */
    xm1.u[0] = U32(0x003A2CF8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_C4123: ;
    /* C4123: movss dword ptr [ebx + 0xa8], xmm1 */
    U32((ebx + 0xA8u), 0) = xm1.u[0];
L_C412B: ;
    /* C412B: test esi, 0x400 */
    (void)lf_logic(&fl, esi & 0x400u, 0xFFFFFFFFu, 0x80000000u);
    /* C4131: je 0xc415c */
    if (CC_E(fl)) goto L_C415C;
    /* C4133: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* C4135: mov si, word ptr [eax*4 + 0x3eb512] */
    SET_LO16(esi, U16((eax * 4 + 0x3EB512u), 0));
    /* C413D: movzx eax, word ptr [eax*4 + 0x3eb510] */
    eax = U16((eax * 4 + 0x3EB510u), 0);
    /* C4145: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4146: mov eax, esi */
    eax = esi;
    /* C4148: call 0xc4230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C4230)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* C414D: mov ecx, eax */
    ecx = eax;
    /* C414F: mov eax, ebp */
    eax = ebp;
    /* C4151: call 0xc4460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000C4460)(eax, ecx);
    /* C4156: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_C415C: ;
    /* C415C: mov eax, dword ptr [ebx + 0x94] */
    eax = U32((ebx + 0x94u), 0);
    /* C4162: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* C4165: je 0xc41da */
    if (CC_E(fl)) goto L_C41DA;
    /* C4167: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* C4169: mov cx, word ptr [eax*4 + 0x3eb512] */
    SET_LO16(ecx, U16((eax * 4 + 0x3EB512u), 0));
    /* C4171: mov eax, ecx */
    eax = ecx;
    /* C4173: and eax, 0xff */
    eax = lf_logic(&fl, eax & 0xFFu, 0xFFFFFFFFu, 0x80000000u);
    /* C4178: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* C417B: jne 0xc4187 */
    if (CC_NE(fl)) goto L_C4187;
    /* C417D: addss xmm0, dword ptr [0x3b1ba8] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1BA8u, 0);
    /* C4185: jmp 0xc41c1 */
    goto L_C41C1;
L_C4187: ;
    /* C4187: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* C418A: jne 0xc4196 */
    if (CC_NE(fl)) goto L_C4196;
    /* C418C: addss xmm0, dword ptr [0x3a7d10] */
    xm0.f[0] = xm0.f[0] + F32(0x003A7D10u, 0);
    /* C4194: jmp 0xc41c1 */
    goto L_C41C1;
L_C4196: ;
    /* C4196: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* C4199: jne 0xc41a5 */
    if (CC_NE(fl)) goto L_C41A5;
    /* C419B: addss xmm0, dword ptr [0x3a1dc0] */
    xm0.f[0] = xm0.f[0] + F32(0x003A1DC0u, 0);
    /* C41A3: jmp 0xc41c1 */
    goto L_C41C1;
L_C41A5: ;
    /* C41A5: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* C41A8: jne 0xc41b4 */
    if (CC_NE(fl)) goto L_C41B4;
    /* C41AA: addss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] + F32(0x003A82F4u, 0);
    /* C41B2: jmp 0xc41c1 */
    goto L_C41C1;
L_C41B4: ;
    /* C41B4: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* C41B7: jne 0xc41c7 */
    if (CC_NE(fl)) goto L_C41C7;
    /* C41B9: addss xmm0, dword ptr [0x3984b8] */
    xm0.f[0] = xm0.f[0] + F32(0x003984B8u, 0);
L_C41C1: ;
    /* C41C1: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_C41C7: ;
    /* C41C7: test ch, 1 */
    (void)lf_logic(&fl, HI8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* C41CA: je 0xc41da */
    if (CC_E(fl)) goto L_C41DA;
    /* C41CC: addss xmm0, dword ptr [0x397270] */
    xm0.f[0] = xm0.f[0] + F32(0x00397270u, 0);
    /* C41D4: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_C41DA: ;
    /* C41DA: test esi, 0x200 */
    (void)lf_logic(&fl, esi & 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* C41E0: je 0xc41f0 */
    if (CC_E(fl)) goto L_C41F0;
    /* C41E2: addss xmm0, dword ptr [0x397270] */
    xm0.f[0] = xm0.f[0] + F32(0x00397270u, 0);
    /* C41EA: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
L_C41F0: ;
    /* C41F0: test esi, 0x2000 */
    (void)lf_logic(&fl, esi & 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* C41F6: je 0xc4216 */
    if (CC_E(fl)) goto L_C4216;
    /* C41F8: movss xmm1, dword ptr [edi*4 + 0x396744] */
    xm1.u[0] = U32((edi * 4 + 0x396744u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* C4201: mulss xmm1, dword ptr [0x3a6d80] */
    xm1.f[0] = xm1.f[0] * F32(0x003A6D80u, 0);
    /* C4209: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* C420D: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* C4213: movaps xmm0, xmm1 */
    xm0 = xm1;
L_C4216: ;
    /* C4216: divss xmm0, dword ptr [ebx + 0xa4] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0xA4u), 0);
    /* C421E: movss dword ptr [ebx + 0x9c], xmm0 */
    U32((ebx + 0x9Cu), 0) = xm0.u[0];
L_C4226: ;
    /* C4226: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C4227: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C4228: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C4229: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C422A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
