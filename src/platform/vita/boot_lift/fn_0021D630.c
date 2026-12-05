/* 0x0021D630 — elevado automáticamente de 103 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002435C0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0021D630(uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(5878);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_21D630: ;
    /* 21D630: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D631: mov ebx, eax */
    ebx = eax;
    /* 21D633: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21D635: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21D637: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D638: mov edi, ecx */
    edi = ecx;
    /* 21D63A: jle 0x21d650 */
    if (CC_LE(fl)) goto L_21D650;
    /* 21D63C: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 21D63F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21D640: call 0x2435c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002435C0)();
    /* 21D645: imul ebx, ebx, 0x3e8 */
    { int64_t lf_t = (int64_t)(int32_t)ebx * (int64_t)(int32_t)0x3E8u; uint32_t lf_r = (uint32_t)lf_t; ebx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 21D64B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 21D64E: add eax, ebx */
    eax = lf_add(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
L_21D650: ;
    /* 21D650: mov edx, dword ptr [edi*4 + 0x3c61e8] */
    edx = U32((edi * 4 + 0x3C61E8u), 0);
    /* 21D657: lea ecx, [edi + edi*4] */
    ecx = (edi + edi * 4);
    /* 21D65A: lea ecx, [esi + ecx*4] */
    ecx = (esi + ecx * 4);
    /* 21D65D: mov dword ptr [ecx + 0x904], edx */
    U32((ecx + 0x904u), 0) = (uint32_t)(edx);
    /* 21D663: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 21D666: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21D667: mov dword ptr [esi + 0x1c], edx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(edx);
    /* 21D66A: mov dword ptr [ecx + 0x908], edx */
    U32((ecx + 0x908u), 0) = (uint32_t)(edx);
    /* 21D670: lea edx, [edi + edi*4 + 0x244] */
    edx = (edi + edi * 4 + 0x244u);
    /* 21D677: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 21D67B: mov dword ptr [esi + edx*4], edi */
    U32((esi + edx * 4), 0) = (uint32_t)(edi);
    /* 21D67E: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 21D682: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 21D683: mov dword ptr [ecx + 0x90c], eax */
    U32((ecx + 0x90Cu), 0) = (uint32_t)(eax);
    /* 21D689: mov eax, dword ptr [ecx + 0x908] */
    eax = U32((ecx + 0x908u), 0);
    /* 21D68F: mov dword ptr [ecx + 0x914], edx */
    U32((ecx + 0x914u), 0) = (uint32_t)(edx);
    /* 21D695: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 21D696: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
