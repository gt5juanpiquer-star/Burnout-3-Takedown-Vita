// @difftest args=eax:u32,ecx:ptr ret=u32 calls=fn_000537E0:ebx,s0:pop virtuales=t0 campos=a1+0x1B8:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x0001AD20 — elevado automáticamente de 194 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern uint32_t fn_000537E0(uint32_t ebx, uint32_t a_s0);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfnt6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfnt7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_0001AD20(uint32_t eax, uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    U32(esp, 0) = 0;
L_1AD20: ;
    /* 1AD20: mov al, byte ptr [0x4a4f50] */
    SET_LO8(eax, U8(0x004A4F50u, 0));
    /* 1AD25: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AD27: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1AD28: mov esi, ecx */
    esi = ecx;
    /* 1AD2A: je 0x1adcb */
    if (CC_E(fl)) goto L_1ADCB;
    /* 1AD30: mov eax, dword ptr [esi + 0x1b8] */
    eax = U32((esi + 0x1B8u), 0);
    /* 1AD36: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD38: je 0x1ad41 */
    if (CC_E(fl)) goto L_1AD41;
    /* 1AD3A: mov ecx, eax */
    ecx = eax;
    /* 1AD3C: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1AD3E: call dword ptr [eax + 8] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((eax + 0x8u), 0))(ecx);
L_1AD41: ;
    /* 1AD41: mov eax, dword ptr [esi + 0x1bc] */
    eax = U32((esi + 0x1BCu), 0);
    /* 1AD47: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD49: je 0x1ad52 */
    if (CC_E(fl)) goto L_1AD52;
    /* 1AD4B: mov ecx, eax */
    ecx = eax;
    /* 1AD4D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1AD4F: call dword ptr [edx + 0x10] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((edx + 0x10u), 0))(ecx);
L_1AD52: ;
    /* 1AD52: mov ecx, dword ptr [esi + 0x1b8] */
    ecx = U32((esi + 0x1B8u), 0);
    /* 1AD58: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 1AD5A: call dword ptr [eax + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x20u), 0))(ecx);
    /* 1AD5D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AD5F: je 0x1ad7e */
    if (CC_E(fl)) goto L_1AD7E;
    /* 1AD61: cmp dword ptr [0x4d5778], 5 */
    (void)lf_sub(&fl, U32(0x004D5778u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD68: jne 0x1ad7e */
    if (CC_NE(fl)) goto L_1AD7E;
    /* 1AD6A: mov dword ptr [0x4d5734], 0x4d43c8 */
    U32(0x004D5734u, 0) = (uint32_t)(0x4D43C8u);
    /* 1AD74: mov dword ptr [0x4d5774], 6 */
    U32(0x004D5774u, 0) = (uint32_t)(0x6u);
L_1AD7E: ;
    /* 1AD7E: mov ecx, dword ptr [0x4ae5bc] */
    ecx = U32(0x004AE5BCu, 0);
    /* 1AD84: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1AD85: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 1AD86: mov ebx, 0x54fcc0 */
    ebx = 0x54FCC0u;
    /* 1AD8B: call 0x537e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000537E0)(ebx, U32(esp, 0));
    esp += 4;
    /* 1AD90: mov eax, dword ptr [esi + 0x1b8] */
    eax = U32((esi + 0x1B8u), 0);
    /* 1AD96: cmp eax, 0x4d53bc */
    (void)lf_sub(&fl, eax, 0x4D53BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD9B: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AD9C: je 0x1adcb */
    if (CC_E(fl)) goto L_1ADCB;
    /* 1AD9E: cmp eax, 0x4d5430 */
    (void)lf_sub(&fl, eax, 0x4D5430u, 0xFFFFFFFFu, 0x80000000u);
    /* 1ADA3: je 0x1adcb */
    if (CC_E(fl)) goto L_1ADCB;
    /* 1ADA5: mov al, byte ptr [0x73be7a] */
    SET_LO8(eax, U8(0x0073BE7Au, 0));
    /* 1ADAA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1ADAC: mov al, byte ptr [0x4d574e] */
    SET_LO8(eax, U8(0x004D574Eu, 0));
    /* 1ADB1: je 0x1adc0 */
    if (CC_E(fl)) goto L_1ADC0;
    /* 1ADB3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1ADB5: jne 0x1adcb */
    if (CC_NE(fl)) goto L_1ADCB;
    /* 1ADB7: mov byte ptr [0x4d574d], 1 */
    U8(0x004D574Du, 0) = (uint8_t)(0x1u);
    /* 1ADBE: jmp 0x1adcb */
    goto L_1ADCB;
L_1ADC0: ;
    /* 1ADC0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1ADC2: je 0x1adcb */
    if (CC_E(fl)) goto L_1ADCB;
    /* 1ADC4: mov byte ptr [0x4d574d], 0 */
    U8(0x004D574Du, 0) = (uint8_t)(0x0u);
L_1ADCB: ;
    /* 1ADCB: mov al, byte ptr [0x4a4f51] */
    SET_LO8(eax, U8(0x004A4F51u, 0));
    /* 1ADD0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1ADD2: je 0x1ade0 */
    if (CC_E(fl)) goto L_1ADE0;
    /* 1ADD4: mov ecx, dword ptr [esi + 0x1b8] */
    ecx = U32((esi + 0x1B8u), 0);
    /* 1ADDA: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1ADDC: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ADDD: jmp dword ptr [edx + 0xc] */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = XFN(lfnt7, U32((edx + 0xCu), 0))(ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp -= 4;
    goto Lret;
L_1ADE0: ;
    /* 1ADE0: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1ADE1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
