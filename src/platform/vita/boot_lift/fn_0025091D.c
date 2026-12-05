/* 0x0025091D — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002502C9(void);
extern void fn_00250439(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0025091D(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(6789);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_25091D: ;
    /* 25091D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25091E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25091F: mov esi, ecx */
    esi = ecx;
    /* 250921: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 250924: add dword ptr [esi + 0x28], eax */
    U32((esi + 0x28u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x28u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 250927: mov eax, dword ptr [esi + 0x24] */
    eax = U32((esi + 0x24u), 0);
    /* 25092A: adc dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(lf_adc(&fl, U32((esi + 0x2Cu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 25092D: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 250931: sub eax, dword ptr [esi + 0x48] */
    eax = lf_sub(&fl, eax, U32((esi + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 250934: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 250936: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 25093B: cmp dword ptr [esi + 0x54], ebp */
    (void)lf_sub(&fl, U32((esi + 0x54u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 25093E: mov dword ptr [esi + 0x30], eax */
    U32((esi + 0x30u), 0) = (uint32_t)(eax);
    /* 250941: mov dword ptr [esi + 0x20], ebp */
    U32((esi + 0x20u), 0) = (uint32_t)(ebp);
    /* 250944: mov dword ptr [esi + 0x24], ebp */
    U32((esi + 0x24u), 0) = (uint32_t)(ebp);
    /* 250947: mov dword ptr [esi + 0x88], ebp */
    U32((esi + 0x88u), 0) = (uint32_t)(ebp);
    /* 25094D: mov dword ptr [esi + 0x80], ebp */
    U32((esi + 0x80u), 0) = (uint32_t)(ebp);
    /* 250953: je 0x250978 */
    if (CC_E(fl)) goto L_250978;
    /* 250955: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250956: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250957: lea edi, [esi + 0x1c] */
    edi = (esi + 0x1Cu);
    /* 25095A: lea ebx, [esi + 0x18] */
    ebx = (esi + 0x18u);
L_25095D: ;
    /* 25095D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25095E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25095F: mov ecx, esi */
    ecx = esi;
    /* 250961: call 0x2502c9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002502C9)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 250966: dec dword ptr [esi + 0x54] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x54u), 0) = (uint32_t)(lf_dec(&fl, U32((esi + 0x54u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 250969: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25096A: mov ecx, esi */
    ecx = esi;
    /* 25096C: call 0x250439 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00250439)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 250971: cmp dword ptr [esi + 0x54], ebp */
    (void)lf_sub(&fl, U32((esi + 0x54u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 250974: jne 0x25095d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_25095D; }
    /* 250976: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 250977: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_250978: ;
    /* 250978: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 250979: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 25097A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
