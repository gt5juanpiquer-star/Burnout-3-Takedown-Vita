/* 0x0024FCB7 — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024FBA6(void);
extern void fn_0024FBC0(void);
extern void fn_0024FC09(void);
extern void fn_0036A027(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024FCB7(uint32_t ecx)
{
    XB_COV(6755);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_24FCB7: ;
    /* 24FCB7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FCB8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FCB9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FCBA: mov esi, ecx */
    esi = ecx;
    /* 24FCBC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FCBD: lea edi, [esi + 4] */
    edi = (esi + 0x4u);
    /* 24FCC0: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24FCC2: cmp dword ptr [edi], ebp */
    (void)lf_sub(&fl, U32((edi), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24FCC4: je 0x24fccb */
    if (CC_E(fl)) goto L_24FCCB;
    /* 24FCC6: call 0x24fba6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024FBA6)(ecx);
L_24FCCB: ;
    /* 24FCCB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FCCC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FCCD: push 0x24fae9 */
    esp -= 4;
    P_U32(esp, 0) = 0x24FAE9u;
    /* 24FCD2: mov ebx, 0x420a38 */
    ebx = 0x420A38u;
    /* 24FCD7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FCD8: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24FCDA: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FCDC: push 0x362ff4 */
    esp -= 4;
    P_U32(esp, 0) = 0x362FF4u;
    /* 24FCE1: call 0x36a027 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0036A027)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24)); esp += 28;
    /* 24FCE6: mov edi, eax */
    edi = eax;
    /* 24FCE8: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24FCEA: jl 0x24fd41 */
    if (CC_L(fl)) goto L_24FD41;
    /* 24FCEC: cmp dword ptr [0x420a4c], ebp */
    (void)lf_sub(&fl, U32(0x00420A4Cu, 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24FCF2: je 0x24fd25 */
    if (CC_E(fl)) goto L_24FD25;
    /* 24FCF4: lea eax, [esi + 8] */
    eax = (esi + 0x8u);
    /* 24FCF7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FCF8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FCF9: push 0x24fb00 */
    esp -= 4;
    P_U32(esp, 0) = 0x24FB00u;
    /* 24FCFE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FCFF: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 24FD01: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24FD03: push 0x363000 */
    esp -= 4;
    P_U32(esp, 0) = 0x363000u;
    /* 24FD08: call 0x36a027 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0036A027)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24)); esp += 28;
    /* 24FD0D: mov edi, eax */
    edi = eax;
    /* 24FD0F: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24FD11: jl 0x24fd41 */
    if (CC_L(fl)) goto L_24FD41;
    /* 24FD13: cmp dword ptr [esi + 0x14], ebp */
    (void)lf_sub(&fl, U32((esi + 0x14u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24FD16: je 0x24fd25 */
    if (CC_E(fl)) goto L_24FD25;
    /* 24FD18: mov ecx, esi */
    ecx = esi;
    /* 24FD1A: call 0x24fc09 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024FC09)(ecx);
    /* 24FD1F: mov edi, eax */
    edi = eax;
    /* 24FD21: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24FD23: jl 0x24fd41 */
    if (CC_L(fl)) goto L_24FD41;
L_24FD25: ;
    /* 24FD25: cmp dword ptr [esi + 0x10], ebp */
    (void)lf_sub(&fl, U32((esi + 0x10u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24FD28: je 0x24fd37 */
    if (CC_E(fl)) goto L_24FD37;
    /* 24FD2A: mov ecx, esi */
    ecx = esi;
    /* 24FD2C: call 0x24fbc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024FBC0)(ecx);
    /* 24FD31: mov edi, eax */
    edi = eax;
    /* 24FD33: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24FD35: jl 0x24fd41 */
    if (CC_L(fl)) goto L_24FD41;
L_24FD37: ;
    /* 24FD37: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 24FD39: mov dword ptr [esi + 0x24], ebp */
    U32((esi + 0x24u), 0) = (uint32_t)(ebp);
    /* 24FD3C: mov dword ptr [esi + 0x28], ebp */
    U32((esi + 0x28u), 0) = (uint32_t)(ebp);
    /* 24FD3F: jge 0x24fd48 */
    if (CC_GE(fl)) goto L_24FD48;
L_24FD41: ;
    /* 24FD41: mov ecx, esi */
    ecx = esi;
    /* 24FD43: call 0x24fba6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024FBA6)(ecx);
L_24FD48: ;
    /* 24FD48: mov eax, edi */
    eax = edi;
    /* 24FD4A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24FD4B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24FD4C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 24FD4D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 24FD4E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
