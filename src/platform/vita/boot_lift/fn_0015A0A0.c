/* 0x0015A0A0 — elevado automáticamente de 288 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00013D60(void);
extern void fn_0015A370(void);
extern void fn_00163230(void);
extern void fn_00163410(void);
extern void fn_00163730(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0015A0A0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(3320);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_15A0A0: ;
    /* 15A0A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A0A1: mov ebp, esp */
    ebp = esp;
    /* 15A0A3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A0A6: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A0A9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A0AA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A0AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A0AC: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 15A0AF: mov dword ptr [edi + 0xcc], eax */
    U32((edi + 0xCCu), 0) = (uint32_t)(eax);
    /* 15A0B5: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 15A0B8: mov dword ptr [edi + 0x84], ecx */
    U32((edi + 0x84u), 0) = (uint32_t)(ecx);
    /* 15A0BE: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 15A0C1: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 15A0C4: mov dl, byte ptr [ebp + 0x1c] */
    SET_LO8(edx, U8((ebp + 0x1Cu), 0));
    /* 15A0C7: movaps xmmword ptr [edi + 0xa0], xmm0 */
    lf_store_ps((edi + 0xA0u), &xm0);
    /* 15A0CE: movss xmm0, dword ptr [ebp + 0x10] */
    xm0.u[0] = U32((ebp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A0D3: lea ebx, [edi + 0xa0] */
    ebx = (edi + 0xA0u);
    /* 15A0D9: mov dword ptr [edi + 0xc8], eax */
    U32((edi + 0xC8u), 0) = (uint32_t)(eax);
    /* 15A0DF: mov eax, dword ptr [edi + 0x84] */
    eax = U32((edi + 0x84u), 0);
    /* 15A0E5: movss dword ptr [edi + 0xb8], xmm0 */
    U32((edi + 0xB8u), 0) = xm0.u[0];
    /* 15A0ED: mov dword ptr [edi + 0xc4], ecx */
    U32((edi + 0xC4u), 0) = (uint32_t)(ecx);
    /* 15A0F3: mov byte ptr [edi + 0xd0], dl */
    U8((edi + 0xD0u), 0) = (uint8_t)(LO8(edx));
    /* 15A0F9: mov eax, dword ptr [eax + 0x40] */
    eax = U32((eax + 0x40u), 0);
    /* 15A0FC: mov esi, edi */
    esi = edi;
    /* 15A0FE: call 0x163230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00163230)(eax, esi); /* ESI = salida (oculto) */
    /* 15A103: movaps xmm0, xmmword ptr [0x3f84e0] */
    lf_load_ps(&xm0, 0x003F84E0u);
    /* 15A10A: movaps xmmword ptr [edi + 0x40], xmm0 */
    lf_store_ps((edi + 0x40u), &xm0);
    /* 15A10E: movaps xmm0, xmmword ptr [0x3f84f0] */
    lf_load_ps(&xm0, 0x003F84F0u);
    /* 15A115: movaps xmmword ptr [edi + 0x50], xmm0 */
    lf_store_ps((edi + 0x50u), &xm0);
    /* 15A119: movaps xmm0, xmmword ptr [0x3f8500] */
    lf_load_ps(&xm0, 0x003F8500u);
    /* 15A120: movaps xmmword ptr [edi + 0x60], xmm0 */
    lf_store_ps((edi + 0x60u), &xm0);
    /* 15A124: movaps xmm0, xmmword ptr [0x4a2330] */
    lf_load_ps(&xm0, 0x004A2330u);
    /* 15A12B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A12C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A12D: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 15A131: movaps xmmword ptr [edi + 0x70], xmm0 */
    lf_store_ps((edi + 0x70u), &xm0);
    /* 15A135: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15A13A: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15A13D: lea esi, [edi + 0x70] */
    esi = (edi + 0x70u);
    /* 15A140: movaps xmmword ptr [esi], xmm0 */
    lf_store_ps((esi), &xm0);
    /* 15A143: mov al, byte ptr [edi + 0xd0] */
    SET_LO8(eax, U8((edi + 0xD0u), 0));
    /* 15A149: mov ecx, dword ptr [edi + 0xc4] */
    ecx = U32((edi + 0xC4u), 0);
    /* 15A14F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A152: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15A154: je 0x15a184 */
    if (CC_E(fl)) goto L_15A184;
    /* 15A156: imul ecx, ecx, 0x1050 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1050u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 15A15C: add ecx, 0x737ac0 */
    ecx = lf_add(&fl, ecx, 0x737AC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A162: mov edx, dword ptr [ecx + 0x1004] */
    edx = U32((ecx + 0x1004u), 0);
    /* 15A168: imul edx, edx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 15A16B: mov eax, dword ptr [edx + ecx + 0x320] */
    eax = U32((edx + ecx + 0x320u), 0);
    /* 15A172: mov eax, dword ptr [eax + 0x13f4] */
    eax = U32((eax + 0x13F4u), 0);
    /* 15A178: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 15A17C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A17D: call 0x163730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00163730)(eax, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 15A182: jmp 0x15a190 */
    goto L_15A190;
L_15A184: ;
    /* 15A184: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 15A188: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A189: mov eax, esi */
    eax = esi;
    /* 15A18B: call 0x163410 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00163410)(eax, ecx, P_U32(esp, 0));
L_15A190: ;
    /* 15A190: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15A193: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 15A196: movaps xmmword ptr [esp + 0x14], xmm0 */
    lf_store_ps_p((esp + 0x14u), &xm0);
    /* 15A19B: movss xmm0, dword ptr [edi + 0xa4] */
    xm0.u[0] = U32((edi + 0xA4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15A1A3: addss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x18u), 0);
    /* 15A1A9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15A1AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15A1AD: movss dword ptr [edi + 0x74], xmm0 */
    U32((edi + 0x74u), 0) = xm0.u[0];
    /* 15A1B2: call 0x15a370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0015A370)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 15A1B7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15A1B8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15A1B9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15A1BA: mov esp, ebp */
    esp = ebp;
    /* 15A1BC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15A1BD: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
