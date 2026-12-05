/* 0x002FE0F2 — elevado automáticamente de 98 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FE0F2(uint32_t a_s0)
{
    XB_COV(7372);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FE0F2: ;
    /* 2FE0F2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE0F3: mov ebp, esp */
    ebp = esp;
    /* 2FE0F5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE0F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE0F7: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FE0FB: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FE0FE: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FE103: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2FE106: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE109: mov ecx, dword ptr [0xfe802000] */
    ecx = U32(0xFE802000u, 0);
    /* 2FE10F: je 0x2fe13f */
    if (CC_E(fl)) goto L_2FE13F;
    /* 2FE111: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE112: je 0x2fe137 */
    if (CC_E(fl)) goto L_2FE137;
    /* 2FE114: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE115: je 0x2fe12f */
    if (CC_E(fl)) goto L_2FE12F;
    /* 2FE117: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE118: je 0x2fe12a */
    if (CC_E(fl)) goto L_2FE12A;
    /* 2FE11A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE11B: je 0x2fe125 */
    if (CC_E(fl)) goto L_2FE125;
    /* 2FE11D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE11E: jne 0x2fe142 */
    if (CC_NE(fl)) goto L_2FE142;
    /* 2FE120: and ecx, 0xfffffff8 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE123: jmp 0x2fe142 */
    goto L_2FE142;
L_2FE125: ;
    /* 2FE125: or ecx, 7 */
    ecx = lf_logic(&fl, ecx | 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE128: jmp 0x2fe142 */
    goto L_2FE142;
L_2FE12A: ;
    /* 2FE12A: or ecx, 0x18 */
    ecx = lf_logic(&fl, ecx | 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE12D: jmp 0x2fe142 */
    goto L_2FE142;
L_2FE12F: ;
    /* 2FE12F: and ecx, 0xfffffff7 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFF7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE132: or ecx, 0x10 */
    ecx = lf_logic(&fl, ecx | 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE135: jmp 0x2fe142 */
    goto L_2FE142;
L_2FE137: ;
    /* 2FE137: and ecx, 0xffffffef */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFEFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE13A: or ecx, 8 */
    ecx = lf_logic(&fl, ecx | 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE13D: jmp 0x2fe142 */
    goto L_2FE142;
L_2FE13F: ;
    /* 2FE13F: and ecx, 0xffffffe7 */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFE7u, 0xFFFFFFFFu, 0x80000000u);
L_2FE142: ;
    /* 2FE142: mov dword ptr [0xfe802000], ecx */
    U32(0xFE802000u, 0) = (uint32_t)(ecx);
    /* 2FE148: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FE14B: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FE150: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FE151: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
