/* 0x00111540 — elevado automáticamente de 222 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn1)(uint32_t);

void fn_00111540_elev(uint32_t eax)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    U32(esp, 0) = 0;
L_111540: ;
    /* 111540: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111541: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 111542: mov esi, eax */
    esi = eax;
    /* 111544: mov eax, dword ptr [esi + 0xe6c80] */
    eax = U32((esi + 0xE6C80u), 0);
    /* 11154A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 11154C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11154E: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 11154F: jle 0x11156f */
    if (CC_LE(fl)) goto L_11156F;
    /* 111551: lea edi, [esi + 0x1cb80] */
    edi = (esi + 0x1CB80u);
L_111557: ;
    /* 111557: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 111559: mov ecx, edi */
    ecx = edi;
    /* 11155B: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((eax + 0x4u), 0))(ecx);
    /* 11155E: mov eax, dword ptr [esi + 0xe6c80] */
    eax = U32((esi + 0xE6C80u), 0);
    /* 111564: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 111565: add edi, 0x4ad0 */
    edi = lf_add(&fl, edi, 0x4AD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11156B: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11156D: jl 0x111557 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111557; }
L_11156F: ;
    /* 11156F: mov eax, dword ptr [esi + 0xe6c84] */
    eax = U32((esi + 0xE6C84u), 0);
    /* 111575: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 111577: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111579: jle 0x111599 */
    if (CC_LE(fl)) goto L_111599;
    /* 11157B: lea edi, [esi + 0x26120] */
    edi = (esi + 0x26120u);
L_111581: ;
    /* 111581: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 111583: mov ecx, edi */
    ecx = edi;
    /* 111585: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((edx + 0x4u), 0))(ecx);
    /* 111588: mov eax, dword ptr [esi + 0xe6c84] */
    eax = U32((esi + 0xE6C84u), 0);
    /* 11158E: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11158F: add edi, 0x1580 */
    edi = lf_add(&fl, edi, 0x1580u, 0xFFFFFFFFu, 0x80000000u);
    /* 111595: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 111597: jl 0x111581 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_111581; }
L_111599: ;
    /* 111599: mov eax, dword ptr [esi + 0xe6c88] */
    eax = U32((esi + 0xE6C88u), 0);
    /* 11159F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1115A1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1115A3: jle 0x1115c8 */
    if (CC_LE(fl)) goto L_1115C8;
    /* 1115A5: lea edi, [esi + 0x2cca0] */
    edi = (esi + 0x2CCA0u);
    /* 1115AB: jmp 0x1115b0 */
    goto L_1115B0;
L_1115B0: ;
    /* 1115B0: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1115B2: mov ecx, edi */
    ecx = edi;
    /* 1115B4: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((eax + 0x4u), 0))(ecx);
    /* 1115B7: mov eax, dword ptr [esi + 0xe6c88] */
    eax = U32((esi + 0xE6C88u), 0);
    /* 1115BD: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1115BE: add edi, 0x1560 */
    edi = lf_add(&fl, edi, 0x1560u, 0xFFFFFFFFu, 0x80000000u);
    /* 1115C4: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1115C6: jl 0x1115b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1115B0; }
L_1115C8: ;
    /* 1115C8: lea edi, [esi + 0x33780] */
    edi = (esi + 0x33780u);
    /* 1115CE: mov ebx, 0x40 */
    ebx = 0x40u;
L_1115D3: ;
    /* 1115D3: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 1115D5: mov ecx, edi */
    ecx = edi;
    /* 1115D7: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((edx + 0x4u), 0))(ecx);
    /* 1115DA: add edi, 0x2430 */
    edi = lf_add(&fl, edi, 0x2430u, 0xFFFFFFFFu, 0x80000000u);
    /* 1115E0: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1115E1: jne 0x1115d3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1115D3; }
    /* 1115E3: lea edi, [esi + 0xc4380] */
    edi = (esi + 0xC4380u);
    /* 1115E9: mov ebx, 0x20 */
    ebx = 0x20u;
    /* 1115EE: mov edi, edi */
    edi = edi;
L_1115F0: ;
    /* 1115F0: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1115F2: mov ecx, edi */
    ecx = edi;
    /* 1115F4: call dword ptr [eax + 4] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((eax + 0x4u), 0))(ecx);
    /* 1115F7: add edi, 0x780 */
    edi = lf_add(&fl, edi, 0x780u, 0xFFFFFFFFu, 0x80000000u);
    /* 1115FD: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1115FE: jne 0x1115f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1115F0; }
    /* 111600: add esi, 0xd3380 */
    esi = lf_add(&fl, esi, 0xD3380u, 0xFFFFFFFFu, 0x80000000u);
    /* 111606: mov edi, 0x40 */
    edi = 0x40u;
    /* 11160B: jmp 0x111610 */
    goto L_111610;
L_111610: ;
    /* 111610: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 111612: mov ecx, esi */
    ecx = esi;
    /* 111614: call dword ptr [edx + 4] */
    xb_pila_sp = esp - 16;
    XFN(lfn1, U32((edx + 0x4u), 0))(ecx);
    /* 111617: add esi, 0x4e0 */
    esi = lf_add(&fl, esi, 0x4E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11161D: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11161E: jne 0x111610 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_111610; }
    /* 111620: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 111621: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 111622: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 111623: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
void fn_00111540_nat(uint32_t o);
void fn_00111540(uint32_t o) { if (xk_elev_cal(0x00111540U)) { fn_00111540_elev((uint32_t)o); return; } fn_00111540_nat(o); }
