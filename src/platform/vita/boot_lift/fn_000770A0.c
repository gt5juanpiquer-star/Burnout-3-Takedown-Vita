/* 0x000770A0 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfn2)(uint32_t, uint32_t);

uint32_t fn_000770A0(uint32_t ebx)
{
    XB_COV(1945);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_770A0: ;
    /* 770A0: mov eax, dword ptr [ebx + 0x12c] */
    eax = U32((ebx + 0x12Cu), 0);
    /* 770A6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 770A7: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 770A9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 770AB: jle 0x770ea */
    if (CC_LE(fl)) goto L_770EA;
    /* 770AD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 770AE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 770AF: lea edi, [ebx + 0x130] */
    edi = (ebx + 0x130u);
    /* 770B5: lea esi, [ebx + 0xc5] */
    esi = (ebx + 0xC5u);
    /* 770BB: jmp 0x770c0 */
    goto L_770C0;
L_770C0: ;
    /* 770C0: mov ecx, dword ptr [edi - 0x28] */
    ecx = U32((edi + 0xFFFFFFD8u), 0);
    /* 770C3: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 770C5: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 770C7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 770C8: call dword ptr [eax + 0xc] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32((eax + 0xCu), 0))(ecx, P_U32(esp, 0));
    esp += 4;
    /* 770CB: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 770CD: mov dword ptr [esi - 5], eax */
    U32((esi + 0xFFFFFFFBu), 0) = (uint32_t)(eax);
    /* 770D0: mov byte ptr [esi - 1], 0 */
    U8((esi + 0xFFFFFFFFu), 0) = (uint8_t)(0x0u);
    /* 770D4: mov byte ptr [esi], 0 */
    U8((esi), 0) = (uint8_t)(0x0u);
    /* 770D7: mov eax, dword ptr [ebx + 0x12c] */
    eax = U32((ebx + 0x12Cu), 0);
    /* 770DD: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 770DE: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 770E1: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 770E4: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 770E6: jl 0x770c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_770C0; }
    /* 770E8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 770E9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_770EA: ;
    /* 770EA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 770EB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
