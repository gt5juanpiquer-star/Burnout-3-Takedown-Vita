/* 0x0015AAD0 — elevado automáticamente de 479 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00013D60(void);
extern void fn_00157A60(void);
extern void fn_0015AA50(void);
extern void fn_001630B0(void);
extern void fn_00163410(void);
extern void fn_00163730(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0015AAD0(uint32_t edi)
{
    XB_COV(3324);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(512), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 512 - 4;
    P_U32(esp, 0) = 0;
L_15AAD0: ;
    /* 15AAD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15AAD1: mov ebp, esp */
    ebp = esp;
    /* 15AAD3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15AAD6: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 15AAD9: mov eax, dword ptr [edi + 0xcc] */
    eax = U32((edi + 0xCCu), 0);
    /* 15AADF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15AAE1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15AAE2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15AAE3: jne 0x15aafd */
    if (CC_NE(fl)) goto L_15AAFD;
    /* 15AAE5: mov eax, dword ptr [edi + 0x84] */
    eax = U32((edi + 0x84u), 0);
    /* 15AAEB: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* 15AAEE: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 15AAF2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15AAF3: call 0x1630b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001630B0)(eax, P_U32(esp, 0));
    /* 15AAF8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15AAFB: jmp 0x15ab15 */
    goto L_15AB15;
L_15AAFD: ;
    /* 15AAFD: mov edx, dword ptr [edi + 0x84] */
    edx = U32((edi + 0x84u), 0);
    /* 15AB03: mov eax, dword ptr [edx + 0x40] */
    eax = U32((edx + 0x40u), 0);
    /* 15AB06: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 15AB0C: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 15AB10: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
L_15AB15: ;
    /* 15AB15: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 15AB1A: movaps xmmword ptr [edi + 0x30], xmm0 */
    lf_store_ps((edi + 0x30u), &xm0);
    /* 15AB1E: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15AB24: movss dword ptr [edi + 0x90], xmm0 */
    U32((edi + 0x90u), 0) = xm0.u[0];
    /* 15AB2C: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15AB32: movss dword ptr [edi + 0x94], xmm0 */
    U32((edi + 0x94u), 0) = xm0.u[0];
    /* 15AB3A: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15AB40: mov esi, edi */
    esi = edi;
    /* 15AB42: movss dword ptr [edi + 0x98], xmm0 */
    U32((edi + 0x98u), 0) = xm0.u[0];
    /* 15AB4A: call 0x15aa50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0015AA50)(esi);
    /* 15AB4F: lea edx, [edi + 0xa0] */
    edx = (edi + 0xA0u);
    /* 15AB55: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15AB56: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15AB57: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 15AB5B: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15AB60: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15AB63: lea esi, [edi + 0x70] */
    esi = (edi + 0x70u);
    /* 15AB66: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 15AB69: mov eax, dword ptr [edi + 0xcc] */
    eax = U32((edi + 0xCCu), 0);
    /* 15AB6F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15AB72: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15AB74: jne 0x15abe9 */
    if (CC_NE(fl)) goto L_15ABE9;
    /* 15AB76: mov al, byte ptr [edi + 0xd0] */
    SET_LO8(eax, U8((edi + 0xD0u), 0));
    /* 15AB7C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15AB7E: je 0x15abb3 */
    if (CC_E(fl)) goto L_15ABB3;
    /* 15AB80: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 15AB86: imul eax, eax, 0x1050 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1050u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 15AB8C: add eax, 0x737ac0 */
    eax = lf_add(&fl, eax, 0x737AC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15AB91: mov ecx, dword ptr [eax + 0x1004] */
    ecx = U32((eax + 0x1004u), 0);
    /* 15AB97: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 15AB9A: mov edx, dword ptr [ecx + eax + 0x320] */
    edx = U32((ecx + eax + 0x320u), 0);
    /* 15ABA1: mov eax, dword ptr [edx + 0x13f4] */
    eax = U32((edx + 0x13F4u), 0);
    /* 15ABA7: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 15ABAB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15ABAC: call 0x163730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00163730)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 15ABB1: jmp 0x15abc5 */
    goto L_15ABC5;
L_15ABB3: ;
    /* 15ABB3: mov ecx, dword ptr [edi + 0xc4] */
    ecx = U32((edi + 0xC4u), 0);
    /* 15ABB9: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 15ABBD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15ABBE: mov eax, esi */
    eax = esi;
    /* 15ABC0: call 0x163410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00163410)(eax, ecx, P_U32(esp, 0));
L_15ABC5: ;
    /* 15ABC5: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15ABC8: movaps xmmword ptr [esp + 0x24], xmm0 */
    lf_store_ps((esp + 0x24u), &xm0);
    /* 15ABCD: movss xmm0, dword ptr [edi + 0xa4] */
    xm0.u[0] = U32((edi + 0xA4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15ABD5: addss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x28u), 0);
    /* 15ABDB: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15ABDE: movss dword ptr [edi + 0x74], xmm0 */
    U32((edi + 0x74u), 0) = xm0.u[0];
    /* 15ABE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15ABE4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15ABE5: mov esp, ebp */
    esp = ebp;
    /* 15ABE7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15ABE8: ret  */
    goto Lret;
L_15ABE9: ;
    /* 15ABE9: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 15ABEC: jne 0x15aca9 */
    if (CC_NE(fl)) goto L_15ACA9;
    /* 15ABF2: mov eax, dword ptr [0x463ff4] */
    eax = U32(0x00463FF4u, 0);
    /* 15ABF7: mov ecx, dword ptr [0x463ff0] */
    ecx = U32(0x00463FF0u, 0);
    /* 15ABFD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15ABFE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15ABFF: call 0x157a60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157A60)(P_U32(esp, 0), P_U32(esp, 4));
    /* 15AC04: mov edx, dword ptr [edi + 0x84] */
    edx = U32((edi + 0x84u), 0);
    /* 15AC0A: mov ebx, eax */
    ebx = eax;
    /* 15AC0C: mov eax, dword ptr [edx + 0x40] */
    eax = U32((edx + 0x40u), 0);
    /* 15AC0F: mov eax, dword ptr [eax + 0x13f4] */
    eax = U32((eax + 0x13F4u), 0);
    /* 15AC15: lea ecx, [esp + 0x28] */
    ecx = (esp + 0x28u);
    /* 15AC19: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15AC1A: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 15AC1B: call 0x163730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00163730)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 15AC20: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15AC23: movaps xmmword ptr [esp + 0x2c], xmm0 */
    lf_store_ps((esp + 0x2Cu), &xm0);
    /* 15AC28: movss xmm0, dword ptr [edi + 0x74] */
    xm0.u[0] = U32((edi + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15AC2D: movss xmm1, dword ptr [esp + 0x30] */
    xm1.u[0] = P_U32((esp + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15AC33: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15AC36: cmp ebx, 0x64 */
    (void)lf_sub(&fl, ebx, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 15AC39: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 15AC3D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15AC43: jne 0x15ac7a */
    if (CC_NE(fl)) goto L_15AC7A;
    /* 15AC45: movss xmm2, dword ptr [0x3f7508] */
    xm2.u[0] = U32(0x003F7508u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15AC4D: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 15AC53: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15AC59: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 15AC5F: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 15AC65: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15AC6B: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 15AC6F: movss dword ptr [edi + 0x74], xmm1 */
    U32((edi + 0x74u), 0) = xm1.u[0];
    /* 15AC74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15AC75: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15AC76: mov esp, ebp */
    esp = ebp;
    /* 15AC78: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15AC79: ret  */
    goto Lret;
L_15AC7A: ;
    /* 15AC7A: movss xmm2, dword ptr [0x3f7504] */
    xm2.u[0] = U32(0x003F7504u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 15AC82: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 15AC88: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15AC8E: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 15AC94: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 15AC9A: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15ACA0: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 15ACA4: movss dword ptr [edi + 0x74], xmm1 */
    U32((edi + 0x74u), 0) = xm1.u[0];
L_15ACA9: ;
    /* 15ACA9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15ACAA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15ACAB: mov esp, ebp */
    esp = ebp;
    /* 15ACAD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15ACAE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
