/* 0x00228A20 — elevado automáticamente de 211 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00229870(void);
extern void fn_0022A460(void);
extern void fn_0022A820(void);
extern void fn_0022AA10(void);
extern void fn_0022ADE0(void);
extern void fn_0022AFC0(void);
extern void fn_0022B540(void);
extern void fn_0022B5A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00228A20(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6080);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_228A20: ;
    /* 228A20: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228A21: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228A22: push 0x8008 */
    esp -= 4;
    P_U32(esp, 0) = 0x8008u;
    /* 228A27: push 0x54 */
    esp -= 4;
    P_U32(esp, 0) = 0x54u;
    /* 228A29: call 0x229870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00229870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 228A2E: mov esi, eax */
    esi = eax;
    /* 228A30: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 228A34: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 228A36: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 228A39: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 228A3B: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 228A3D: jne 0x228a46 */
    if (CC_NE(fl)) goto L_228A46;
L_228A3F: ;
    /* 228A3F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 228A40: mov ax, 1 */
    SET_LO16(eax, 0x1u);
    /* 228A44: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228A45: ret  */
    goto Lret;
L_228A46: ;
    /* 228A46: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 228A4A: push 0x8009 */
    esp -= 4;
    P_U32(esp, 0) = 0x8009u;
    /* 228A4F: push 0x54 */
    esp -= 4;
    P_U32(esp, 0) = 0x54u;
    /* 228A51: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 228A54: mov dword ptr [esi + 0x44], 1 */
    U32((esi + 0x44u), 0) = (uint32_t)(0x1u);
    /* 228A5B: call 0x229870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00229870)(P_U32(esp, 0), P_U32(esp, 4));
    /* 228A60: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 228A63: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 228A65: mov dword ptr [esi + 0x48], eax */
    U32((esi + 0x48u), 0) = (uint32_t)(eax);
    /* 228A68: je 0x228a3f */
    if (CC_E(fl)) { XB_PUNTO(); goto L_228A3F; }
    /* 228A6A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228A6B: push 0x173 */
    esp -= 4;
    P_U32(esp, 0) = 0x173u;
    /* 228A70: call 0x22b5a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0022B5A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 228A75: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 228A78: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228A7A: jne 0x228a3f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_228A3F; }
    /* 228A7C: lea edx, [esi + 4] */
    edx = (esi + 0x4u);
    /* 228A7F: push 0x3f7d70a4 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F7D70A4u;
    /* 228A84: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228A85: call 0x22b540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0022B540)(P_U32(esp, 0), P_U32(esp, 4));
    /* 228A8A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 228A8D: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 228A90: jne 0x228a3f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_228A3F; }
    /* 228A92: lea eax, [esi + 0x10] */
    eax = (esi + 0x10u);
    /* 228A95: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228A96: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* 228A99: call 0x22afc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0022AFC0)(P_U32(esp, 0));
    /* 228A9E: lea ecx, [esi + 0x14] */
    ecx = (esi + 0x14u);
    /* 228AA1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228AA2: call 0x22ade0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0022ADE0)(P_U32(esp, 0));
    /* 228AA7: lea edx, [esi + 0x18] */
    edx = (esi + 0x18u);
    /* 228AAA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 228AAB: call 0x22aa10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0022AA10)(P_U32(esp, 0));
    /* 228AB0: mov eax, 0x42c80000 */
    eax = 0x42C80000u;
    /* 228AB5: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 228AB8: mov dword ptr [esi + 0x20], 1 */
    U32((esi + 0x20u), 0) = (uint32_t)(0x1u);
    /* 228ABF: mov dword ptr [esi + 0x28], 1 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x1u);
    /* 228AC6: mov dword ptr [esi + 0x1c], edi */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edi);
    /* 228AC9: mov dword ptr [esi + 0x30], edi */
    U32((esi + 0x30u), 0) = (uint32_t)(edi);
    /* 228ACC: mov dword ptr [esi + 0x34], eax */
    U32((esi + 0x34u), 0) = (uint32_t)(eax);
    /* 228ACF: mov dword ptr [esi + 0x38], edi */
    U32((esi + 0x38u), 0) = (uint32_t)(edi);
    /* 228AD2: mov dword ptr [esi + 0x3c], eax */
    U32((esi + 0x3Cu), 0) = (uint32_t)(eax);
    /* 228AD5: call 0x22a820 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0022A820)(edx);
    /* 228ADA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228ADC: je 0x228ae5 */
    if (CC_E(fl)) goto L_228AE5;
    /* 228ADE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 228ADF: mov ax, 0x1775 */
    SET_LO16(eax, 0x1775u);
    /* 228AE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228AE4: ret  */
    goto Lret;
L_228AE5: ;
    /* 228AE5: call 0x22a460 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0022A460)();
    /* 228AEA: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228AEC: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228AEE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 228AEF: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 228AF1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 228AF2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
