/* 0x00357250 — elevado automáticamente de 322 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00356D88(void);
extern void fn_00357140(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00357250(uint32_t esi)
{
    XB_COV(8609);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_357250: ;
    /* 357250: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357251: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 357253: mov dword ptr [eax + 0x9100], 1 */
    U32((eax + 0x9100u), 0) = (uint32_t)(0x1u);
    /* 35725D: mov eax, dword ptr [esi + 0x840] */
    eax = U32((esi + 0x840u), 0);
    /* 357263: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 357266: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357267: je 0x35737d */
    if (CC_E(fl)) goto L_35737D;
    /* 35726D: mov ecx, dword ptr [esi + eax*8 + 0x830] */
    ecx = U32((esi + eax * 8 + 0x830u), 0);
    /* 357274: or ecx, dword ptr [esi + eax*8 + 0x834] */
    ecx = lf_logic(&fl, ecx | U32((esi + eax * 8 + 0x834u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 35727B: je 0x35737d */
    if (CC_E(fl)) goto L_35737D;
    /* 357281: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 357283: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357284: mov dword ptr [esp + 8], ebp */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ebp);
    /* 357288: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357289: lea esp, [esp] */
    esp = (esp);
L_357290: ;
    /* 357290: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
    /* 357293: and edx, 0x80000001 */
    edx = lf_logic(&fl, edx & 0x80000001u, 0xFFFFFFFFu, 0x80000000u);
    /* 357299: jns 0x3572a0 */
    if (CC_NS(fl)) goto L_3572A0;
    /* 35729B: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 35729C: or edx, 0xfffffffe */
    edx = lf_logic(&fl, edx | 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 35729F: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_3572A0: ;
    /* 3572A0: mov dword ptr [esi + 0x840], edx */
    U32((esi + 0x840u), 0) = (uint32_t)(edx);
    /* 3572A6: mov dword ptr [esi + eax*8 + 0x830], ebp */
    U32((esi + eax * 8 + 0x830u), 0) = (uint32_t)(ebp);
    /* 3572AD: mov dword ptr [esi + eax*8 + 0x834], ebp */
    U32((esi + eax * 8 + 0x834u), 0) = (uint32_t)(ebp);
    /* 3572B4: cmp eax, dword ptr [esi + 0x844] */
    (void)lf_sub(&fl, eax, U32((esi + 0x844u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3572BA: jne 0x3572e4 */
    if (CC_NE(fl)) goto L_3572E4;
    /* 3572BC: mov eax, dword ptr [esi + 0x848] */
    eax = U32((esi + 0x848u), 0);
    /* 3572C2: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3572C4: mov dword ptr [esi + 0x844], 0xffffffff */
    U32((esi + 0x844u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 3572CE: je 0x35732e */
    if (CC_E(fl)) goto L_35732E;
    /* 3572D0: mov ecx, dword ptr [esi + 0x84c] */
    ecx = U32((esi + 0x84Cu), 0);
    /* 3572D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3572D7: mov dword ptr [esi + 0x848], ebp */
    U32((esi + 0x848u), 0) = (uint32_t)(ebp);
    /* 3572DD: call eax */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, eax)(P_U32(esp, 0));
    /* 3572DF: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3572E2: jmp 0x35732e */
    goto L_35732E;
L_3572E4: ;
    /* 3572E4: mov eax, dword ptr [esi + 0x824] */
    eax = U32((esi + 0x824u), 0);
    /* 3572EA: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3572EC: mov ecx, dword ptr [esi + 0x820] */
    ecx = U32((esi + 0x820u), 0);
    /* 3572F2: ja 0x3572f8 */
    if (CC_A(fl)) goto L_3572F8;
    /* 3572F4: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 3572F6: jbe 0x35732e */
    if (CC_BE(fl)) goto L_35732E;
L_3572F8: ;
    /* 3572F8: mov edx, dword ptr [esi + 0x828] */
    edx = U32((esi + 0x828u), 0);
    /* 3572FE: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 357300: mov ecx, dword ptr [esi + 0x82c] */
    ecx = U32((esi + 0x82Cu), 0);
    /* 357306: adc ecx, eax */
    ecx = lf_adc(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 357308: mov dword ptr [esi + 0x828], edx */
    U32((esi + 0x828u), 0) = (uint32_t)(edx);
    /* 35730E: mov eax, dword ptr [esi + 0x828] */
    eax = U32((esi + 0x828u), 0);
    /* 357314: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 357316: mov edx, ecx */
    edx = ecx;
    /* 357318: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 357319: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 35731A: mov eax, esi */
    eax = esi;
    /* 35731C: mov dword ptr [esi + 0x82c], ecx */
    U32((esi + 0x82Cu), 0) = (uint32_t)(ecx);
    /* 357322: call 0x356d88 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00356D88)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 357327: mov eax, esi */
    eax = esi;
    /* 357329: call 0x357140 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00357140)(eax);
L_35732E: ;
    /* 35732E: mov eax, dword ptr [esi + 0x840] */
    eax = U32((esi + 0x840u), 0);
    /* 357334: mov edi, dword ptr [esi + eax*8 + 0x830] */
    edi = U32((esi + eax * 8 + 0x830u), 0);
    /* 35733B: mov edx, dword ptr [esi + eax*8 + 0x834] */
    edx = U32((esi + eax * 8 + 0x834u), 0);
    /* 357342: mov ecx, edi */
    ecx = edi;
    /* 357344: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 357346: je 0x357376 */
    if (CC_E(fl)) goto L_357376;
    /* 357348: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 35734A: mov ebx, dword ptr [ecx + 0x9410] */
    ebx = U32((ecx + 0x9410u), 0);
    /* 357350: mov ebx, dword ptr [ecx + 0x9400] */
    ebx = U32((ecx + 0x9400u), 0);
    /* 357356: cmp dword ptr [ecx + 0x9410], edx */
    (void)lf_sub(&fl, U32((ecx + 0x9410u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 35735C: jb 0x357376 */
    if (CC_B(fl)) goto L_357376;
    /* 35735E: ja 0x357364 */
    if (CC_A(fl)) goto L_357364;
    /* 357360: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 357362: jb 0x357376 */
    if (CC_B(fl)) goto L_357376;
L_357364: ;
    /* 357364: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 357368: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 357369: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 35736C: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 357370: jl 0x357290 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_357290; }
L_357376: ;
    /* 357376: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 357377: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 357378: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35737A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 35737B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 35737C: ret  */
    goto Lret;
L_35737D: ;
    /* 35737D: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 35737F: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 357381: mov dword ptr [edx + 0x9140], ebp */
    U32((edx + 0x9140u), 0) = (uint32_t)(ebp);
    /* 357387: mov dword ptr [esi + 0x818], ebp */
    U32((esi + 0x818u), 0) = (uint32_t)(ebp);
    /* 35738D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 35738F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 357390: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 357391: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
