/* 0x00362C7C — elevado automáticamente de 214 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003610DC(void);
extern void fn_00361105(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00362C7C(uint32_t esi)
{
    XB_COV(8680);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_362C7C: ;
    /* 362C7C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362C7D: mov ebp, esp */
    ebp = esp;
    /* 362C7F: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 362C82: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 362C85: mov edx, dword ptr [esi + 0x28] */
    edx = U32((esi + 0x28u), 0);
    /* 362C88: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362C89: mov ebx, dword ptr [esi + 0x50] */
    ebx = U32((esi + 0x50u), 0);
    /* 362C8C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362C8D: mov edi, dword ptr [esi + 0x4c] */
    edi = U32((esi + 0x4Cu), 0);
    /* 362C90: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 362C92: lea ecx, [esi + 0x40] */
    ecx = (esi + 0x40u);
    /* 362C95: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362C96: mov dword ptr [esi + 0x64], edi */
    U32((esi + 0x64u), 0) = (uint32_t)(edi);
    /* 362C99: mov dword ptr [esi + 0x68], ebx */
    U32((esi + 0x68u), 0) = (uint32_t)(ebx);
    /* 362C9C: call 0x3610dc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003610DC)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 362CA1: mov ecx, dword ptr [esi + 0x24] */
    ecx = U32((esi + 0x24u), 0);
    /* 362CA4: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 362CA7: mov eax, dword ptr [esi + 0x30] */
    eax = U32((esi + 0x30u), 0);
    /* 362CAA: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 362CAC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 362CAD: lea ecx, [esi + 0x40] */
    ecx = (esi + 0x40u);
    /* 362CB0: call 0x361105 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00361105)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 362CB5: mov edx, dword ptr [esi + 0x34] */
    edx = U32((esi + 0x34u), 0);
    /* 362CB8: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 362CBB: shr dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_shr(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u));
    /* 362CBE: shr edi, 1 */
    edi = lf_shr(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 362CC0: mov dword ptr [esi + 0x4c], edi */
    U32((esi + 0x4Cu), 0) = (uint32_t)(edi);
    /* 362CC3: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 362CC6: mov edi, edx */
    edi = edx;
    /* 362CC8: mov edx, ecx */
    edx = ecx;
    /* 362CCA: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 362CCC: mov edi, dword ptr [esi + 0xc] */
    edi = U32((esi + 0xCu), 0);
    /* 362CCF: add edi, dword ptr [esi + 0x30] */
    edi = lf_add(&fl, edi, U32((esi + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 362CD2: shr eax, 1 */
    eax = lf_shr(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 362CD4: imul edi, ecx */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 362CD7: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 362CDA: add ecx, dword ptr [esi + 0x2c] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 362CDD: mov dword ptr [esi + 0x5c], eax */
    U32((esi + 0x5Cu), 0) = (uint32_t)(eax);
    /* 362CE0: mov eax, dword ptr [esi + 0x38] */
    eax = U32((esi + 0x38u), 0);
    /* 362CE3: lea ecx, [edi + ecx*4] */
    ecx = (edi + ecx * 4);
    /* 362CE6: add ecx, dword ptr [esi] */
    ecx = lf_add(&fl, ecx, U32((esi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 362CE8: mov edi, dword ptr [esi + 0x18] */
    edi = U32((esi + 0x18u), 0);
    /* 362CEB: shr ebx, 1 */
    ebx = lf_shr(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 362CED: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 362CEF: mov dword ptr [esi + 0x50], ebx */
    U32((esi + 0x50u), 0) = (uint32_t)(ebx);
    /* 362CF2: je 0x362d42 */
    if (CC_E(fl)) goto L_362D42;
    /* 362CF4: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
L_362CF7: ;
    /* 362CF7: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 362CFA: mov dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(eax);
    /* 362CFD: mov eax, dword ptr [esi + 0x34] */
    eax = U32((esi + 0x34u), 0);
    /* 362D00: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 362D02: je 0x362d2e */
    if (CC_E(fl)) goto L_362D2E;
    /* 362D04: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_362D07: ;
    /* 362D07: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 362D0A: or eax, dword ptr [esi + 0x58] */
    eax = lf_logic(&fl, eax | U32((esi + 0x58u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 362D0D: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 362D0F: mov dword ptr [edi + eax*8], ebx */
    U32((edi + eax * 8), 0) = (uint32_t)(ebx);
    /* 362D12: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* 362D15: mov dword ptr [edi + eax*8 + 4], ebx */
    U32((edi + eax * 8 + 0x4u), 0) = (uint32_t)(ebx);
    /* 362D19: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 362D1C: mov ebx, dword ptr [esi + 0x58] */
    ebx = U32((esi + 0x58u), 0);
    /* 362D1F: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 362D21: and ebx, eax */
    ebx = lf_logic(&fl, ebx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 362D23: add ecx, 8 */
    ecx = lf_add(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 362D26: dec dword ptr [ebp - 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 362D29: mov dword ptr [esi + 0x58], ebx */
    U32((esi + 0x58u), 0) = (uint32_t)(ebx);
    /* 362D2C: jne 0x362d07 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_362D07; }
L_362D2E: ;
    /* 362D2E: mov eax, dword ptr [esi + 0x50] */
    eax = U32((esi + 0x50u), 0);
    /* 362D31: mov ebx, dword ptr [esi + 0x5c] */
    ebx = U32((esi + 0x5Cu), 0);
    /* 362D34: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 362D36: and ebx, eax */
    ebx = lf_logic(&fl, ebx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 362D38: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 362D3A: dec dword ptr [ebp - 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 362D3D: mov dword ptr [esi + 0x5c], ebx */
    U32((esi + 0x5Cu), 0) = (uint32_t)(ebx);
    /* 362D40: jne 0x362cf7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_362CF7; }
L_362D42: ;
    /* 362D42: mov eax, dword ptr [esi + 0x64] */
    eax = U32((esi + 0x64u), 0);
    /* 362D45: mov dword ptr [esi + 0x4c], eax */
    U32((esi + 0x4Cu), 0) = (uint32_t)(eax);
    /* 362D48: mov eax, dword ptr [esi + 0x68] */
    eax = U32((esi + 0x68u), 0);
    /* 362D4B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 362D4C: mov dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(eax);
    /* 362D4F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 362D50: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 362D51: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
