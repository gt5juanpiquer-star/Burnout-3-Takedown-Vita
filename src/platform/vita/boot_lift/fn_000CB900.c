/* 0x000CB900 — elevado automáticamente de 129 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000CB900(uint32_t ecx)
{
    XB_COV(2633);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_CB900: ;
    /* CB900: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB901: mov eax, dword ptr [ecx + 0x1c] */
    eax = U32((ecx + 0x1Cu), 0);
    /* CB904: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB905: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB907: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB909: mov byte ptr [ecx + 0xa], bl */
    U8((ecx + 0xAu), 0) = (uint8_t)(LO8(ebx));
    /* CB90C: mov dword ptr [esp + 4], ebx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ebx);
    /* CB910: jle 0xcb97e */
    if (CC_LE(fl)) goto L_CB97E;
    /* CB912: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB913: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB914: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* CB915: lea edi, [ecx + 0xc] */
    edi = (ecx + 0xCu);
L_CB918: ;
    /* CB918: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* CB91A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB91C: je 0xcb968 */
    if (CC_E(fl)) goto L_CB968;
    /* CB91E: movsx edx, word ptr [ecx + 8] */
    edx = SX16(U16((ecx + 0x8u), 0));
    /* CB922: mov esi, dword ptr [0x557e0c] */
    esi = U32(0x00557E0Cu, 0);
    /* CB928: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CB92B: add eax, -8 */
    eax = lf_add(&fl, eax, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* CB92E: lea esi, [edx + esi + 4] */
    esi = (edx + esi + 0x4u);
    /* CB932: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CB934: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB936: je 0xcb93e */
    if (CC_E(fl)) goto L_CB93E;
    /* CB938: mov ebp, dword ptr [eax + 4] */
    ebp = U32((eax + 0x4u), 0);
    /* CB93B: mov dword ptr [edx + 4], ebp */
    U32((edx + 0x4u), 0) = (uint32_t)(ebp);
L_CB93E: ;
    /* CB93E: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* CB941: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB943: je 0xcb94e */
    if (CC_E(fl)) goto L_CB94E;
    /* CB945: mov ebp, dword ptr [eax] */
    ebp = U32((eax), 0);
    /* CB947: mov dword ptr [edx], ebp */
    U32((edx), 0) = (uint32_t)(ebp);
    /* CB949: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
    /* CB94C: jmp 0xcb953 */
    goto L_CB953;
L_CB94E: ;
    /* CB94E: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* CB950: mov dword ptr [esi + 4], edx */
    U32((esi + 0x4u), 0) = (uint32_t)(edx);
L_CB953: ;
    /* CB953: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* CB955: mov edx, dword ptr [edx + 0x10] */
    edx = U32((edx + 0x10u), 0);
    /* CB958: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* CB95A: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* CB95C: je 0xcb961 */
    if (CC_E(fl)) goto L_CB961;
    /* CB95E: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_CB961: ;
    /* CB961: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* CB963: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* CB966: mov dword ptr [edi], ebx */
    U32((edi), 0) = (uint32_t)(ebx);
L_CB968: ;
    /* CB968: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* CB96C: mov edx, dword ptr [ecx + 0x1c] */
    edx = U32((ecx + 0x1Cu), 0);
    /* CB96F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* CB970: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* CB973: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* CB975: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* CB979: jl 0xcb918 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_CB918; }
    /* CB97B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* CB97C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* CB97D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_CB97E: ;
    /* CB97E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* CB97F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* CB980: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
