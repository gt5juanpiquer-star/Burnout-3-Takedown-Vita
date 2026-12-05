/* 0x000E8660 — elevado automáticamente de 341 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000D40A0(void);
extern void fn_001C6C10(void);
extern void fn_001C6C80(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000E8660(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(2840);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_E8660: ;
    /* E8660: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8661: mov ebp, esp */
    ebp = esp;
    /* E8663: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E8666: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* E8669: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* E866B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E866C: lea eax, [eax + eax*8] */
    eax = (eax + eax * 8);
    /* E866F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E8670: lea esi, [ecx + eax*4 + 0xc] */
    esi = (ecx + eax * 4 + 0xCu);
    /* E8674: movsx eax, word ptr [ecx + 8] */
    eax = SX16(U16((ecx + 0x8u), 0));
    /* E8678: lea ecx, [eax + 2] */
    ecx = (eax + 0x2u);
    /* E867B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E867C: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
    /* E867F: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* E8683: mov eax, edi */
    eax = edi;
    /* E8685: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* E8689: je 0xe8697 */
    if (CC_E(fl)) goto L_E8697;
    /* E868B: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E868E: lea eax, [edi + 2] */
    eax = (edi + 0x2u);
    /* E8691: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* E8695: jmp 0xe86a1 */
    goto L_E86A1;
L_E8697: ;
    /* E8697: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E869A: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* E869D: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
L_E86A1: ;
    /* E86A1: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* E86A3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E86A5: je 0xe86ce */
    if (CC_E(fl)) goto L_E86CE;
    /* E86A7: mov ecx, dword ptr [ecx + 0x38] */
    ecx = U32((ecx + 0x38u), 0);
    /* E86AA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E86AB: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E86B0: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E86B5: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* E86B7: mov ebx, eax */
    ebx = eax;
    /* E86B9: call 0xd40a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000D40A0)(eax, ecx);
    /* E86BE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* E86C0: push 0x557de0 */
    esp -= 4;
    P_U32(esp, 0) = 0x557DE0u;
    /* E86C5: mov ecx, edi */
    ecx = edi;
    /* E86C7: call 0x1c6c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C80)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E86CC: mov dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(ebx);
L_E86CE: ;
    /* E86CE: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E86D1: mov dword ptr [esp + 0x1c], 5 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x5u);
    /* E86D9: lea esp, [esp] */
    esp = (esp);
L_E86E0: ;
    /* E86E0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* E86E2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E86E4: je 0xe879c */
    if (CC_E(fl)) goto L_E879C;
    /* E86EA: mov eax, dword ptr [eax + 0x38] */
    eax = U32((eax + 0x38u), 0);
    /* E86ED: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E86EE: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* E86F2: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* E86F7: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* E86FC: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* E86FE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E8700: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* E8702: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* E8705: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* E8708: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* E870B: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* E870E: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E8711: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* E8714: movaps xmm0, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm0, (ecx + 0x10u));
    /* E8718: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* E871C: mov edx, dword ptr [ecx + 0x20] */
    edx = U32((ecx + 0x20u), 0);
    /* E871F: mov dword ptr [eax + 0x20], edx */
    U32((eax + 0x20u), 0) = (uint32_t)(edx);
    /* E8722: mov edx, dword ptr [ecx + 0x24] */
    edx = U32((ecx + 0x24u), 0);
    /* E8725: mov dword ptr [eax + 0x24], edx */
    U32((eax + 0x24u), 0) = (uint32_t)(edx);
    /* E8728: mov edx, dword ptr [ecx + 0x28] */
    edx = U32((ecx + 0x28u), 0);
    /* E872B: mov dword ptr [eax + 0x28], edx */
    U32((eax + 0x28u), 0) = (uint32_t)(edx);
    /* E872E: mov edx, dword ptr [ecx + 0x2c] */
    edx = U32((ecx + 0x2Cu), 0);
    /* E8731: mov dword ptr [eax + 0x2c], edx */
    U32((eax + 0x2Cu), 0) = (uint32_t)(edx);
    /* E8734: mov edx, dword ptr [ecx + 0x30] */
    edx = U32((ecx + 0x30u), 0);
    /* E8737: mov dword ptr [eax + 0x30], edx */
    U32((eax + 0x30u), 0) = (uint32_t)(edx);
    /* E873A: mov edx, dword ptr [ecx + 0x34] */
    edx = U32((ecx + 0x34u), 0);
    /* E873D: mov dword ptr [eax + 0x34], edx */
    U32((eax + 0x34u), 0) = (uint32_t)(edx);
    /* E8740: mov edx, dword ptr [ecx + 0x38] */
    edx = U32((ecx + 0x38u), 0);
    /* E8743: mov dword ptr [eax + 0x38], edx */
    U32((eax + 0x38u), 0) = (uint32_t)(edx);
    /* E8746: mov ecx, dword ptr [ecx + 0x3c] */
    ecx = U32((ecx + 0x3Cu), 0);
    /* E8749: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* E874D: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* E8750: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* E8752: mov edi, dword ptr [0x557e0c] */
    edi = U32(0x00557E0Cu, 0);
    /* E8758: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E875B: sub ecx, 8 */
    ecx = lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* E875E: lea edi, [edx + edi + 4] */
    edi = (edx + edi + 0x4u);
    /* E8762: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E8764: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* E8766: je 0xe876e */
    if (CC_E(fl)) goto L_E876E;
    /* E8768: mov ebx, dword ptr [ecx + 4] */
    ebx = U32((ecx + 0x4u), 0);
    /* E876B: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
L_E876E: ;
    /* E876E: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* E8771: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* E8773: je 0xe8782 */
    if (CC_E(fl)) goto L_E8782;
    /* E8775: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* E8777: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* E8779: mov dword ptr [ecx + 4], 0 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x0u);
    /* E8780: jmp 0xe8787 */
    goto L_E8787;
L_E8782: ;
    /* E8782: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E8784: mov dword ptr [edi + 4], edx */
    U32((edi + 0x4u), 0) = (uint32_t)(edx);
L_E8787: ;
    /* E8787: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* E8789: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* E878C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* E878E: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* E8790: je 0xe8795 */
    if (CC_E(fl)) goto L_E8795;
    /* E8792: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
L_E8795: ;
    /* E8795: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* E8797: mov dword ptr [edx + 0x10], ecx */
    U32((edx + 0x10u), 0) = (uint32_t)(ecx);
    /* E879A: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_E879C: ;
    /* E879C: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* E87A0: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* E87A3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E87A4: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* E87A8: jne 0xe86e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_E86E0; }
    /* E87AE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E87AF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* E87B0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E87B1: mov esp, ebp */
    esp = ebp;
    /* E87B3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E87B4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
