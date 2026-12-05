// @difftest args=eax:ptr,ebx:ptr ret=void calls=fn_001C9C60:esi|fn_001CA290:ecx,ebx,edi campos=a1+0x30:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x001CA1A0 — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 108 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

void fn_001CA1A0(uint32_t eax, uint32_t ebx)
{
    XB_COV(1087);
    XB_SIN_ENT("fn_001CA1A0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 80 - 4;
    U32(esp, 0) = 0;
    /* 1CA1A0: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1CA1A1: mov esi, eax */
    esi = eax;
    /* 1CA1A3: movzx eax, byte ptr [esi + 0x3a8] */
    eax = U8((esi + 0x3A8u), 0);
    /* 1CA1AA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA1AC: jle 0x1ca1b8 */
    if (CC_LE(fl)) goto L_1CA1B8;
    /* 1CA1AE: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1CA1B0: mov byte ptr [esi + 0x3a8], al */
    U8((esi + 0x3A8u), 0) = (uint8_t)(LO8(eax));
    /* 1CA1B6: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CA1B7: ret  */
    goto Lret;
L_1CA1B8:
    /* 1CA1B8: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1CA1B9: mov edi, dword ptr [esi + 0x39c] */
    edi = U32((esi + 0x39Cu), 0);
    /* 1CA1BF: call 0x1c9c60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001C9C60)(esi);
    /* 1CA1C4: mov ecx, ebx */
    ecx = ebx;
    /* 1CA1C6: call 0x1ca290 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001CA290)(ecx, ebx, edi);
    /* 1CA1CB: mov ecx, dword ptr [esi - 8] */
    ecx = U32((esi + 0xFFFFFFF8u), 0);
    /* 1CA1CE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA1D0: lea eax, [esi - 8] */
    eax = (esi + 0xFFFFFFF8u);
    /* 1CA1D3: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CA1D4: je 0x1ca1dc */
    if (CC_E(fl)) goto L_1CA1DC;
    /* 1CA1D6: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 1CA1D9: mov dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(edx);
L_1CA1DC:
    /* 1CA1DC: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1CA1DF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA1E1: je 0x1ca1f0 */
    if (CC_E(fl)) goto L_1CA1F0;
    /* 1CA1E3: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1CA1E5: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 1CA1E7: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
    /* 1CA1EE: jmp 0x1ca1f5 */
    goto L_1CA1F5;
L_1CA1F0:
    /* 1CA1F0: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1CA1F2: mov dword ptr [ebx + 0x34], ecx */
    U32((ebx + 0x34u), 0) = (uint32_t)(ecx);
L_1CA1F5:
    /* 1CA1F5: mov ecx, dword ptr [ebx + 0x30] */
    ecx = U32((ebx + 0x30u), 0);
    /* 1CA1F8: mov ecx, dword ptr [ecx + 0x10] */
    ecx = U32((ecx + 0x10u), 0);
    /* 1CA1FB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA1FD: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 1CA1FF: je 0x1ca204 */
    if (CC_E(fl)) goto L_1CA204;
    /* 1CA201: mov dword ptr [ecx + 4], eax */
    U32((ecx + 0x4u), 0) = (uint32_t)(eax);
L_1CA204:
    /* 1CA204: mov edx, dword ptr [ebx + 0x30] */
    edx = U32((ebx + 0x30u), 0);
    /* 1CA207: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 1CA20A: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CA20B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
