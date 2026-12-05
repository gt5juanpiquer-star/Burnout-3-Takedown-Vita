/* 0x002F91DA — elevado automáticamente de 71 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F8A34(void);
extern void fn_002F90AF(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F91DA(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7219);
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
L_2F91DA: ;
    /* 2F91DA: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F91DB: mov ebp, esp */
    ebp = esp;
    /* 2F91DD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F91DE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F91DF: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F91E3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F91E4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F91E5: mov edi, ecx */
    edi = ecx;
    /* 2F91E7: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2F91EA: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2F91EF: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2F91F2: test byte ptr [esi + 8], 1 */
    (void)lf_logic(&fl, U8((esi + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2F91F6: mov ecx, edi */
    ecx = edi;
    /* 2F91F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F91F9: je 0x2f9202 */
    if (CC_E(fl)) goto L_2F9202;
    /* 2F91FB: call 0x2f8a34 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_002F8A34)(ecx, P_U32(esp, 0));
    /* 2F9200: jmp 0x2f9207 */
    goto L_2F9207;
L_2F9202: ;
    /* 2F9202: call 0x2f90af */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_002F90AF)(ecx, P_U32(esp, 0));
L_2F9207: ;
    /* 2F9207: mov edi, eax */
    edi = eax;
    /* 2F9209: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F920B: je 0x2f9211 */
    if (CC_E(fl)) goto L_2F9211;
    /* 2F920D: or dword ptr [esi + 8], 2 */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8u), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
L_2F9211: ;
    /* 2F9211: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2F9214: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2F9219: mov eax, edi */
    eax = edi;
    /* 2F921B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F921C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F921D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F921E: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
