/* 0x001CC110 — elevado automáticamente de 174 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CC060(void);
extern void fn_001F9830(void);
extern void fn_001F9A00(void);
extern void fn_0020C680(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001CC110(uint32_t eax, uint32_t ecx)
{
    XB_COV(4145);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_1CC110: ;
    /* 1CC110: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC113: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC114: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC115: mov edi, ecx */
    edi = ecx;
    /* 1CC117: mov edx, dword ptr [edi + 0x16c] */
    edx = U32((edi + 0x16Cu), 0);
    /* 1CC11D: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 1CC121: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC122: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC123: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1CC127: mov dword ptr [esp + 0x20], 3 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x3u);
    /* 1CC12F: mov dword ptr [esp + 0x28], 2 */
    P_U32((esp + 0x28u), 0) = (uint32_t)(0x2u);
    /* 1CC137: call 0x1f9830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F9830)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CC13C: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1CC140: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC143: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC145: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC147: mov dword ptr [edi + 0x140], eax */
    U32((edi + 0x140u), 0) = (uint32_t)(eax);
    /* 1CC14D: jle 0x1cc19f */
    if (CC_LE(fl)) goto L_1CC19F;
    /* 1CC14F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC150: lea ebx, [edi + 0x14c] */
    ebx = (edi + 0x14Cu);
    /* 1CC156: jmp 0x1cc160 */
    goto L_1CC160;
L_1CC160: ;
    /* 1CC160: mov ecx, dword ptr [edi + 0x16c] */
    ecx = U32((edi + 0x16Cu), 0);
    /* 1CC166: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 1CC16A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC16B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC16C: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 1CC174: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1CC178: call 0x1f9a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001F9A00)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1CC17D: mov edx, dword ptr [ebx] */
    edx = U32((ebx), 0);
    /* 1CC17F: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1CC183: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC184: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CC185: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 1CC188: call 0x20c680 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u)fn_0020C680)(P_U32(esp, 0), P_U32(esp, 4));
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 1CC18D: mov eax, dword ptr [edi + 0x140] */
    eax = U32((edi + 0x140u), 0);
    /* 1CC193: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC196: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CC197: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC19A: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC19C: jl 0x1cc160 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1CC160; }
    /* 1CC19E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1CC19F: ;
    /* 1CC19F: push 0x3e000000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3E000000u;
    /* 1CC1A4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1CC1A6: push 0x3f353f7d */
    esp -= 4;
    P_U32(esp, 0) = 0x3F353F7Du;
    /* 1CC1AB: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 1CC1B0: or ecx, 0xffffffff */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC1B3: call 0x1cc060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001CC060)(ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1CC1B8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CC1B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CC1BA: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CC1BD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
