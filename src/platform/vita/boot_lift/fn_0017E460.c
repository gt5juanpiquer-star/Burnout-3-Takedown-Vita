/* 0x0017E460 — elevado automáticamente de 51 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0017E2F0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0017E460(uint32_t edi)
{
    XB_COV(3599);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
L_17E460: ;
    /* 17E460: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17E461: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 17E462: lea esi, [edi + 0x18] */
    esi = (edi + 0x18u);
    /* 17E465: mov ebx, 0x42 */
    ebx = 0x42u;
    /* 17E46A: lea ebx, [ebx] */
    ebx = (ebx);
L_17E470: ;
    /* 17E470: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 17E472: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 17E474: je 0x17e483 */
    if (CC_E(fl)) goto L_17E483;
    /* 17E476: mov eax, edi */
    eax = edi;
    /* 17E478: call 0x17e2f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0017E2F0)(eax, ecx);
    /* 17E47D: mov dword ptr [esi + 0x108], eax */
    U32((esi + 0x108u), 0) = (uint32_t)(eax);
L_17E483: ;
    /* 17E483: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 17E486: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 17E487: jne 0x17e470 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_17E470; }
    /* 17E489: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 17E48A: mov byte ptr [edi + 0x4a8], 0 */
    U8((edi + 0x4A8u), 0) = (uint8_t)(0x0u);
    /* 17E491: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 17E492: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
