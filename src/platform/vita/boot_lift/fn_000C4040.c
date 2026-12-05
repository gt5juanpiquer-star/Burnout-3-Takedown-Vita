/* 0x000C4040 — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000C4040(uint32_t esi)
{
    XB_COV(2579);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_C4040: ;
    /* C4040: mov eax, dword ptr [esi + 0x98] */
    eax = U32((esi + 0x98u), 0);
    /* C4046: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* C404C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C404D: mov edi, eax */
    edi = eax;
    /* C404F: and edi, 0x8000001f */
    edi = lf_logic(&fl, edi & 0x8000001Fu, 0xFFFFFFFFu, 0x80000000u);
    /* C4055: jns 0xc405c */
    if (CC_NS(fl)) goto L_C405C;
    /* C4057: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C4058: or edi, 0xffffffe0 */
    edi = lf_logic(&fl, edi | 0xFFFFFFE0u, 0xFFFFFFFFu, 0x80000000u);
    /* C405B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_C405C: ;
    /* C405C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* C405D: mov dword ptr [esi + 0x98], eax */
    U32((esi + 0x98u), 0) = (uint32_t)(eax);
    /* C4063: mov eax, dword ptr [esi + edi*4 + 0xc] */
    eax = U32((esi + edi * 4 + 0xCu), 0);
    /* C4067: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* C4069: jne 0xc4086 */
    if (CC_NE(fl)) goto L_C4086;
    /* C406B: movsx eax, word ptr [esi + 8] */
    eax = SX16(U16((esi + 0x8u), 0));
    /* C406F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C4070: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* C4075: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* C407A: mov dword ptr [esi + edi*4 + 0xc], eax */
    U32((esi + edi * 4 + 0xCu), 0) = (uint32_t)(eax);
    /* C407E: mov dword ptr [esi + 0x8c], eax */
    U32((esi + 0x8Cu), 0) = (uint32_t)(eax);
    /* C4084: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C4085: ret  */
    goto Lret;
L_C4086: ;
    /* C4086: mov ecx, dword ptr [esi + edi*4 + 0xc] */
    ecx = U32((esi + edi * 4 + 0xCu), 0);
    /* C408A: mov dword ptr [esi + 0x8c], ecx */
    U32((esi + 0x8Cu), 0) = (uint32_t)(ecx);
    /* C4090: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C4091: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
