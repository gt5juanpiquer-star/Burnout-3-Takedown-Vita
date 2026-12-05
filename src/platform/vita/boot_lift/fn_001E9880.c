/* 0x001E9880 — elevado automáticamente de 351 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E9880(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(4714);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1E9880: ;
    /* 1E9880: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1E9884: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9887: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9889: je 0x1e99db */
    if (CC_E(fl)) goto L_1E99DB;
    /* 1E988F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9890: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* 1E9894: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9895: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9896: mov esi, dword ptr [esp + 0x3c] */
    esi = P_U32((esp + 0x3Cu), 0);
    /* 1E989A: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1E989D: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1E98A0: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 1E98A3: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 1E98A7: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1E98AB: mov ecx, ebx */
    ecx = ebx;
    /* 1E98AD: mov eax, 1 */
    eax = 0x1u;
    /* 1E98B2: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E98B4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E98B5: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 1E98B7: lea ebp, [eax + edx] */
    ebp = (eax + edx);
    /* 1E98BA: mov dword ptr [esp + 0x2c], ebp */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(ebp);
    /* 1E98BE: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
    /* 1E98C2: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E98C4: mov dword ptr [esp + 0x30], ebp */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebp);
    /* 1E98C8: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 1E98CC: lea ecx, [eax + edi] */
    ecx = (eax + edi);
    /* 1E98CF: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E98D1: mov ebp, dword ptr [esp + 0x48] */
    ebp = P_U32((esp + 0x48u), 0);
    /* 1E98D5: sub ecx, dword ptr [ebp] */
    ecx = lf_sub(&fl, ecx, U32((ebp), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E98D8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E98DA: jle 0x1e99d7 */
    if (CC_LE(fl)) goto L_1E99D7;
    /* 1E98E0: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1E98E4: sub ecx, dword ptr [ebp + 4] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E98E7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E98E9: jle 0x1e99d7 */
    if (CC_LE(fl)) goto L_1E99D7;
    /* 1E98EF: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1E98F3: sub ecx, dword ptr [ebp + 8] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E98F6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E98F8: jle 0x1e99d7 */
    if (CC_LE(fl)) goto L_1E99D7;
    /* 1E98FE: sub eax, dword ptr [ebp + 0xc] */
    eax = lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E9901: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9903: jle 0x1e99d7 */
    if (CC_LE(fl)) goto L_1E99D7;
    /* 1E9909: sub edi, dword ptr [ebp + 0x10] */
    edi = lf_sub(&fl, edi, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E990C: jns 0x1e99d7 */
    if (CC_NS(fl)) goto L_1E99D7;
    /* 1E9912: sub edx, dword ptr [ebp + 0x14] */
    edx = lf_sub(&fl, edx, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E9915: jns 0x1e99d7 */
    if (CC_NS(fl)) goto L_1E99D7;
    /* 1E991B: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1E991F: sub eax, dword ptr [ebp + 0x18] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E9922: jns 0x1e99d7 */
    if (CC_NS(fl)) goto L_1E99D7;
    /* 1E9928: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1E992C: sub eax, dword ptr [ebp + 0x1c] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E992F: jns 0x1e99d7 */
    if (CC_NS(fl)) goto L_1E99D7;
    /* 1E9935: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9937: jne 0x1e994c */
    if (CC_NE(fl)) goto L_1E994C;
    /* 1E9939: mov dl, byte ptr [esp + 0x4c] */
    SET_LO8(edx, P_U8((esp + 0x4Cu), 0));
    /* 1E993D: mov eax, dword ptr [esp + 0x3c] */
    eax = P_U32((esp + 0x3Cu), 0);
    /* 1E9941: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E9942: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E9943: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E9944: mov byte ptr [eax + 0x18], dl */
    U8((eax + 0x18u), 0) = (uint8_t)(LO8(edx));
    /* 1E9947: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E9948: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E994B: ret  */
    goto Lret;
L_1E994C: ;
    /* 1E994C: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
    /* 1E9950: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E9951: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9953: add ecx, 0x1c */
    ecx = lf_add(&fl, ecx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9956: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1E995A: lea ebx, [ebx] */
    ebx = (ebx);
L_1E9960: ;
    /* 1E9960: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E9962: mov edx, edi */
    edx = edi;
    /* 1E9964: sar edx, 3 */
    edx = lf_sar(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9967: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E996A: mov ecx, ebx */
    ecx = ebx;
    /* 1E996C: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E996E: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9970: mov eax, edi */
    eax = edi;
    /* 1E9972: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9975: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9978: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E997A: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1E997D: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1E9981: mov edx, edi */
    edx = edi;
    /* 1E9983: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9985: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9987: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E998A: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1E998E: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1E9991: mov ecx, ebx */
    ecx = ebx;
    /* 1E9993: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E9995: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9997: mov eax, edi */
    eax = edi;
    /* 1E9999: and eax, 1 */
    eax = lf_logic(&fl, eax & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E999C: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1E999E: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1E99A1: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1E99A5: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 1E99A9: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E99AB: mov ecx, dword ptr [esp + 0x4c] */
    ecx = P_U32((esp + 0x4Cu), 0);
    /* 1E99AF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E99B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E99B1: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 1E99B5: mov eax, dword ptr [esp + 0x44] */
    eax = P_U32((esp + 0x44u), 0);
    /* 1E99B9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 1E99BB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E99BC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E99BD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E99BE: call 0x1e9880 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001E9880)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1E99C3: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 1E99C7: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E99CA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1E99CB: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E99CE: cmp edi, 0x10 */
    (void)lf_sub(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E99D1: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1E99D5: jl 0x1e9960 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1E9960; }
L_1E99D7: ;
    /* 1E99D7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E99D8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E99D9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E99DA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1E99DB: ;
    /* 1E99DB: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E99DE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
