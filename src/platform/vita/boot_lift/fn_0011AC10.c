/* 0x0011AC10 — elevado automáticamente de 158 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `FUN_0011A810`, which indexes a config cache with `iVar3 * 0x1D0 + param_1`. || Call chain: `FUN_001049A0` → `FUN_0011A8F0` → `FUN_0011A810` */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00133050(void);
extern void fn_00134A50(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0011AC10(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3093);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_11AC10: ;
    /* 11AC10: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11AC11: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11AC12: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 11AC16: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11AC17: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11AC18: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11AC1A: lea edx, [ebp + 0xae0] */
    edx = (ebp + 0xAE0u);
L_11AC20: ;
    /* 11AC20: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 11AC22: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11AC24: je 0x11ac5e */
    if (CC_E(fl)) goto L_11AC5E;
    /* 11AC26: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 11AC2A: mov ecx, dword ptr [edi + 0x13f4] */
    ecx = U32((edi + 0x13F4u), 0);
    /* 11AC30: mov ebx, dword ptr [eax + 0xb0] */
    ebx = U32((eax + 0xB0u), 0);
    /* 11AC36: cmp ebx, dword ptr [ecx + 0x1970] */
    (void)lf_sub(&fl, ebx, U32((ecx + 0x1970u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 11AC3C: jne 0x11ac4c */
    if (CC_NE(fl)) goto L_11AC4C;
    /* 11AC3E: mov eax, dword ptr [eax + 0xb4] */
    eax = U32((eax + 0xB4u), 0);
    /* 11AC44: cmp eax, dword ptr [ecx + 0x1974] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x1974u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 11AC4A: je 0x11ac92 */
    if (CC_E(fl)) goto L_11AC92;
L_11AC4C: ;
    /* 11AC4C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11AC4D: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AC50: cmp esi, 6 */
    (void)lf_sub(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 11AC53: jl 0x11ac20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11AC20; }
    /* 11AC55: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11AC56: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11AC57: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11AC58: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11AC5A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11AC5B: ret 8 */
    goto Lret;
L_11AC5E: ;
    /* 11AC5E: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 11AC62: mov ecx, esi */
    ecx = esi;
    /* 11AC64: imul ecx, ecx, 0x1d0 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1D0u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 11AC6A: lea edi, [ecx + ebp] */
    edi = (ecx + ebp);
    /* 11AC6D: mov eax, edi */
    eax = edi;
    /* 11AC6F: mov dword ptr [ebp + esi*4 + 0xae0], edi */
    U32((ebp + esi * 4 + 0xAE0u), 0) = (uint32_t)(edi);
    /* 11AC76: call 0x133050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00133050)(eax, ebx);
    /* 11AC7B: mov eax, ebx */
    eax = ebx;
    /* 11AC7D: mov ecx, edi */
    ecx = edi;
    /* 11AC7F: call 0x134a50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00134A50)(eax, ecx);
    /* 11AC84: mov eax, dword ptr [ebp + esi*4 + 0xae0] */
    eax = U32((ebp + esi * 4 + 0xAE0u), 0);
    /* 11AC8B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11AC8C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11AC8D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11AC8E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11AC8F: ret 8 */
    goto Lret;
L_11AC92: ;
    /* 11AC92: mov ecx, dword ptr [ebp + esi*4 + 0xae0] */
    ecx = U32((ebp + esi * 4 + 0xAE0u), 0);
    /* 11AC99: mov eax, edi */
    eax = edi;
    /* 11AC9B: call 0x134a50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00134A50)(eax, ecx);
    /* 11ACA0: mov eax, dword ptr [ebp + esi*4 + 0xae0] */
    eax = U32((ebp + esi * 4 + 0xAE0u), 0);
    /* 11ACA7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11ACA8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11ACA9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11ACAA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11ACAB: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
