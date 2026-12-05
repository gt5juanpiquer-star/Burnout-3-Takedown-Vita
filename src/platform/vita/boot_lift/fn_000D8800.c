/* 0x000D8800 — elevado automáticamente de 201 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern uint32_t xb_ho_edx; /*HIDOUT*/
extern void fn_00157EF0(void);
extern void fn_00158740(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000D8800(uint32_t a_s0)
{
    XB_COV(2744);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = xb_ho_edx; /*HIDOUT*/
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
L_D8800: ;
    /* D8800: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8801: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8802: mov ebx, dword ptr [0x44d37c] */
    ebx = U32(0x0044D37Cu, 0);
    /* D8808: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8809: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* D880D: mov ecx, dword ptr [ebp + 0x254] */
    ecx = U32((ebp + 0x254u), 0);
    /* D8813: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8814: mov eax, ecx */
    eax = ecx;
    /* D8816: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D8818: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D881A: je 0xd883c */
    if (CC_E(fl)) goto L_D883C;
    /* D881C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D881D: je 0xd8832 */
    if (CC_E(fl)) goto L_D8832;
    /* D881F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D8820: je 0xd8828 */
    if (CC_E(fl)) goto L_D8828;
    /* D8822: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* D8826: jmp 0xd8844 */
    goto L_D8844;
L_D8828: ;
    /* D8828: mov dword ptr [esp + 0x14], 7 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x7u);
    /* D8830: jmp 0xd8844 */
    goto L_D8844;
L_D8832: ;
    /* D8832: mov dword ptr [esp + 0x14], 0xc */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0xCu);
    /* D883A: jmp 0xd8844 */
    goto L_D8844;
L_D883C: ;
    /* D883C: mov dword ptr [esp + 0x14], 9 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x9u);
L_D8844: ;
    /* D8844: mov eax, ecx */
    eax = ecx;
    /* D8846: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D8848: je 0xd886a */
    if (CC_E(fl)) goto L_D886A;
    /* D884A: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D884B: je 0xd8860 */
    if (CC_E(fl)) goto L_D8860;
    /* D884D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D884E: je 0xd8856 */
    if (CC_E(fl)) goto L_D8856;
    /* D8850: mov dword ptr [esp + 0xc], edi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edi);
    /* D8854: jmp 0xd8872 */
    goto L_D8872;
L_D8856: ;
    /* D8856: mov dword ptr [esp + 0xc], 4 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x4u);
    /* D885E: jmp 0xd8872 */
    goto L_D8872;
L_D8860: ;
    /* D8860: mov dword ptr [esp + 0xc], 8 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x8u);
    /* D8868: jmp 0xd8872 */
    goto L_D8872;
L_D886A: ;
    /* D886A: mov dword ptr [esp + 0xc], 6 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x6u);
L_D8872: ;
    /* D8872: cmp dword ptr [esp + 0x14], edi */
    (void)lf_sub(&fl, P_U32((esp + 0x14u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* D8876: jle 0xd88c2 */
    if (CC_LE(fl)) goto L_D88C2;
    /* D8878: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D8879: lea esi, [ebp + 0x2a4] */
    esi = (ebp + 0x2A4u);
    /* D887F: nop  */
L_D8880: ;
    /* D8880: mov eax, dword ptr [ebp + 0x254] */
    eax = U32((ebp + 0x254u), 0);
    /* D8886: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* D888A: mov ecx, eax */
    ecx = eax;
    /* D888C: imul ecx, ecx, 0x1c */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x1Cu; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* D888F: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* D8891: mov ecx, dword ptr [ebp + ecx*4 + 0x57c] */
    ecx = U32((ebp + ecx * 4 + 0x57Cu), 0);
    /* D8898: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* D889A: jge 0xd88a9 */
    if (CC_GE(fl)) goto L_D88A9;
    /* D889C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D889D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D889E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D889F: call 0x158740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00158740)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* D88A4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* D88A7: jmp 0xd88b3 */
    goto L_D88B3;
L_D88A9: ;
    /* D88A9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D88AA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D88AB: call 0x157ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157EF0)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    /* D88B0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_D88B3: ;
    /* D88B3: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* D88B5: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* D88B9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D88BA: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D88BD: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* D88BF: jl 0xd8880 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D8880; }
    /* D88C1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_D88C2: ;
    /* D88C2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D88C3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* D88C4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D88C5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D88C6: ret 4 */
    goto Lret;
Lret:
    xb_ho_edx = edx; /*HIDOUT*/
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
