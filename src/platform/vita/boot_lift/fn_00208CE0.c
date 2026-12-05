// @difftest args=s0:u32,s1:ptr ret=void virtuales=c2 campos=a1+0x0:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x00208CE0 — elevado automáticamente de 124 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

void fn_00208CE0(uint32_t a_s0, uint32_t a_s1)
{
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
    esp = lf_base + 112 - 12;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
L_208CE0: ;
    /* 208CE0: mov eax, dword ptr [esp + 8] */
    eax = U32((esp + 0x8u), 0);
    /* 208CE4: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 208CE7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208CE8: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208CE9: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 208CEB: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 208CEE: mov edx, dword ptr [eax + ecx*4] */
    edx = U32((eax + ecx * 4), 0);
    /* 208CF1: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208CF2: lea edi, [eax + ecx*4] */
    edi = (eax + ecx * 4);
    /* 208CF5: mov eax, dword ptr [esi + 0x6c] */
    eax = U32((esi + 0x6Cu), 0);
    /* 208CF8: mov ebx, dword ptr [eax + edx*4] */
    ebx = U32((eax + edx * 4), 0);
    /* 208CFB: lea eax, [eax + edx*4] */
    eax = (eax + edx * 4);
    /* 208CFE: mov edx, 1 */
    edx = 0x1u;
    /* 208D03: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 208D05: not edx */
    edx = ~edx;
    /* 208D07: and ebx, edx */
    ebx = lf_logic(&fl, ebx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 208D09: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 208D0B: mov ecx, dword ptr [esi + 0x4c] */
    ecx = U32((esi + 0x4Cu), 0);
    /* 208D0E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 208D10: mov edx, 1 */
    edx = 0x1u;
    /* 208D15: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 208D17: mov ecx, dword ptr [esi + 0x6c] */
    ecx = U32((esi + 0x6Cu), 0);
    /* 208D1A: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 208D1D: mov ebx, dword ptr [ecx + eax] */
    ebx = U32((ecx + eax), 0);
    /* 208D20: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 208D21: test ebx, edx */
    (void)lf_logic(&fl, ebx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 208D23: jne 0x208d44 */
    if (CC_NE(fl)) goto L_208D44;
    /* 208D25: mov edx, dword ptr [esi + 0x70] */
    edx = U32((esi + 0x70u), 0);
    /* 208D28: mov eax, dword ptr [eax + edx] */
    eax = U32((eax + edx), 0);
    /* 208D2B: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 208D2E: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 208D31: push edx */
    { uint32_t lf_v = edx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208D32: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 208D33: call dword ptr [ecx] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32((ecx), 0))(U32(esp, 0), U32(esp, 4));
    /* 208D35: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 208D37: mov ecx, dword ptr [esi + 0x70] */
    ecx = U32((esi + 0x70u), 0);
    /* 208D3A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 208D3D: mov dword ptr [ecx + eax*4], 0 */
    U32((ecx + eax * 4), 0) = (uint32_t)(0x0u);
L_208D44: ;
    /* 208D44: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 208D46: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 208D47: mov dword ptr [edi], edx */
    U32((edi), 0) = (uint32_t)(edx);
    /* 208D49: mov ecx, dword ptr [esi + 0x64] */
    ecx = U32((esi + 0x64u), 0);
    /* 208D4C: mov eax, edx */
    eax = edx;
    /* 208D4E: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 208D50: jb 0x208d58 */
    if (CC_B(fl)) goto L_208D58;
    /* 208D52: mov dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(0x0u);
L_208D58: ;
    /* 208D58: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 208D59: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 208D5A: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 208D5B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
