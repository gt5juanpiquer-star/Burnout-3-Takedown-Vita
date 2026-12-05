/* 0x001C8BD0 — elevado automáticamente de 49 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_001C8BD0(uint32_t ecx)
{
    XB_COV(4107);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1C8BD0: ;
    /* 1C8BD0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8BD1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8BD2: mov edi, ecx */
    edi = ecx;
    /* 1C8BD4: mov eax, dword ptr [edi + 0x48] */
    eax = U32((edi + 0x48u), 0);
    /* 1C8BD7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8BD9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8BDB: jle 0x1c8bfa */
    if (CC_LE(fl)) goto L_1C8BFA;
    /* 1C8BDD: lea ecx, [ecx] */
    ecx = (ecx);
L_1C8BE0: ;
    /* 1C8BE0: mov eax, dword ptr [edi + 0x44] */
    eax = U32((edi + 0x44u), 0);
    /* 1C8BE3: mov ecx, dword ptr [eax + esi*8] */
    ecx = U32((eax + esi * 8), 0);
    /* 1C8BE6: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1C8BE8: lea eax, [eax + esi*8] */
    eax = (eax + esi * 8);
    /* 1C8BEB: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 1C8BEE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C8BEF: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((edx + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 1C8BF2: mov eax, dword ptr [edi + 0x48] */
    eax = U32((edi + 0x48u), 0);
    /* 1C8BF5: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C8BF6: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1C8BF8: jl 0x1c8be0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1C8BE0; }
L_1C8BFA: ;
    /* 1C8BFA: mov byte ptr [edi + 0x4c], 0 */
    U8((edi + 0x4Cu), 0) = (uint8_t)(0x0u);
    /* 1C8BFE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C8BFF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C8C00: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
