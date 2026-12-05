/* 0x001D42EF — elevado automáticamente de 197 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapiApplyKernelPatches [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D428B(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001D42EF(void)
{
    XB_COV(4357);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1D42EF: ;
    /* 1D42EF: mov eax, dword ptr [0x36bc70] */
    eax = U32(0x0036BC70u, 0);
    /* 1D42F4: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1D42F6: mov ecx, dword ptr [0x36bc94] */
    ecx = U32(0x0036BC94u, 0);
    /* 1D42FC: movzx ecx, word ptr [ecx + 4] */
    ecx = U16((ecx + 0x4u), 0);
    /* 1D4300: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4302: not al */
    SET_LO8(eax, ~LO8(eax));
    /* 1D4304: and al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u));
    /* 1D4306: cmp ecx, 0xf68 */
    (void)lf_sub(&fl, ecx, 0xF68u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D430C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D430D: je 0x1d435a */
    if (CC_E(fl)) goto L_1D435A;
    /* 1D430F: cmp ecx, 0xfc2 */
    (void)lf_sub(&fl, ecx, 0xFC2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4315: je 0x1d434f */
    if (CC_E(fl)) goto L_1D434F;
    /* 1D4317: cmp ecx, 0xfc7 */
    (void)lf_sub(&fl, ecx, 0xFC7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D431D: je 0x1d433f */
    if (CC_E(fl)) goto L_1D433F;
    /* 1D431F: cmp ecx, 0x12d0 */
    (void)lf_sub(&fl, ecx, 0x12D0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4325: jle 0x1d439e */
    if (CC_LE(fl)) goto L_1D439E;
    /* 1D4327: cmp ecx, 0x12d2 */
    (void)lf_sub(&fl, ecx, 0x12D2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D432D: jg 0x1d439e */
    if (CC_G(fl)) goto L_1D439E;
    /* 1D432F: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 1D4331: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4333: and eax, 0xffff1611 */
    eax = lf_logic(&fl, eax & 0xFFFF1611u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4338: add eax, 0x8003838f */
    eax = lf_add(&fl, eax, 0x8003838Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D433D: jmp 0x1d4368 */
    goto L_1D4368;
L_1D433F: ;
    /* 1D433F: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 1D4341: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4343: and eax, 0xffff12cb */
    eax = lf_logic(&fl, eax & 0xFFFF12CBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4348: add eax, 0x800398cd */
    eax = lf_add(&fl, eax, 0x800398CDu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D434D: jmp 0x1d4368 */
    goto L_1D4368;
L_1D434F: ;
    /* 1D434F: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 1D4351: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4353: and eax, 0x8002ab88 */
    eax = lf_logic(&fl, eax & 0x8002AB88u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4358: jmp 0x1d4368 */
    goto L_1D4368;
L_1D435A: ;
    /* 1D435A: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 1D435C: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D435E: and eax, 0xffff1471 */
    eax = lf_logic(&fl, eax & 0xFFFF1471u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4363: add eax, 0x80039749 */
    eax = lf_add(&fl, eax, 0x80039749u, 0xFFFFFFFFu, 0x80000000u);
L_1D4368: ;
    /* 1D4368: mov esi, eax */
    esi = eax;
    /* 1D436A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D436C: je 0x1d439e */
    if (CC_E(fl)) goto L_1D439E;
    /* 1D436E: cmp dword ptr [esi], 0x20c5048d */
    (void)lf_sub(&fl, U32((esi), 0), 0x20C5048Du, 0xFFFFFFFFu, 0x80000000u);
    /* 1D4374: jne 0x1d439e */
    if (CC_NE(fl)) goto L_1D439E;
    /* 1D4376: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4377: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4378: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4379: call dword ptr [0x36bbc4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBC4u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D437F: mov edi, dword ptr [0x36bbbc] */
    edi = U32(0x0036BBBCu, 0);
    /* 1D4385: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D4387: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D4389: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D438A: mov ebx, eax */
    ebx = eax;
    /* 1D438C: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, edi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D438E: cli  */
    /* 1D438F: mov dword ptr [esi], 0x28c5048d */
    U32((esi), 0) = (uint32_t)(0x28C5048Du);
    /* 1D4395: sti  */
    /* 1D4396: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D4397: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D4399: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D439A: call edi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn3, edi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D439C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D439D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1D439E: ;
    /* 1D439E: mov eax, dword ptr fs:[0x20] */
    eax = U32(0x00002020u, 0);
    /* 1D43A4: cmp dword ptr [eax + 0x250], 0 */
    (void)lf_sub(&fl, U32((eax + 0x250u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D43AB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D43AC: jne 0x1d43b3 */
    if (CC_NE(fl)) goto L_1D43B3;
    /* 1D43AE: jmp 0x1d428b */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D428B)();
    esp -= 4;
    goto Lret;
L_1D43B3: ;
    /* 1D43B3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
