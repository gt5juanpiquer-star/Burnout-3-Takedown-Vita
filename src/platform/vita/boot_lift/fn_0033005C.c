/* 0x0033005C — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0032CFC0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0033005C(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7921);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33005C: ;
    /* 33005C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33005D: mov ebx, ecx */
    ebx = ecx;
    /* 33005F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 330061: jne 0x33006a */
    if (CC_NE(fl)) goto L_33006A;
    /* 330063: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 330068: jmp 0x330092 */
    goto L_330092;
L_33006A: ;
    /* 33006A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33006B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33006C: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 330070: mov eax, dword ptr [edi + 0x18] */
    eax = U32((edi + 0x18u), 0);
    /* 330073: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 330075: mov esi, 0x93 */
    esi = 0x93u;
    /* 33007A: je 0x330085 */
    if (CC_E(fl)) goto L_330085;
    /* 33007C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33007D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33007E: mov ecx, ebx */
    ecx = ebx;
    /* 330080: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
L_330085: ;
    /* 330085: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330086: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 330087: mov ecx, ebx */
    ecx = ebx;
    /* 330089: call 0x32cfc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CFC0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 33008E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33008F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 330091: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_330092: ;
    /* 330092: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 330093: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
