/* 0x00249613 — elevado automáticamente de 167 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002494E9(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00249613(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6499);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_249613: ;
    /* 249613: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249614: mov ebp, esp */
    ebp = esp;
    /* 249616: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249617: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249618: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 249619: mov edi, eax */
    edi = eax;
    /* 24961B: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 24961E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24961F: cmp byte ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U8((ebp + 0x10u), 0), 0x0u, 0xFFu, 0x80u);
    /* 249623: je 0x249640 */
    if (CC_E(fl)) goto L_249640;
    /* 249625: cmp eax, dword ptr [ebp + 0xc] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 249628: jne 0x249640 */
    if (CC_NE(fl)) goto L_249640;
    /* 24962A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24962C: cmp dword ptr [edi], 0x2d */
    (void)lf_sub(&fl, U32((edi), 0), 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 24962F: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 249632: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 249634: add ecx, dword ptr [ebp + 8] */
    ecx = lf_add(&fl, ecx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 249637: mov eax, ecx */
    eax = ecx;
    /* 249639: mov byte ptr [eax], 0x30 */
    U8((eax), 0) = (uint8_t)(0x30u);
    /* 24963C: mov byte ptr [eax + 1], 0 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x0u);
L_249640: ;
    /* 249640: cmp dword ptr [edi], 0x2d */
    (void)lf_sub(&fl, U32((edi), 0), 0x2Du, 0xFFFFFFFFu, 0x80000000u);
    /* 249643: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 249646: jne 0x24964c */
    if (CC_NE(fl)) goto L_24964C;
    /* 249648: mov byte ptr [ebx], 0x2d */
    U8((ebx), 0) = (uint8_t)(0x2Du);
    /* 24964B: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_24964C: ;
    /* 24964C: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 24964F: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 249651: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 249652: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 249654: jg 0x249663 */
    if (CC_G(fl)) goto L_249663;
    /* 249656: mov ecx, ebx */
    ecx = ebx;
    /* 249658: call 0x2494e9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002494E9)(ecx, ebx, esi);
    /* 24965D: mov byte ptr [ebx], 0x30 */
    U8((ebx), 0) = (uint8_t)(0x30u);
    /* 249660: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 249661: jmp 0x249665 */
    goto L_249665;
L_249663: ;
    /* 249663: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
L_249665: ;
    /* 249665: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 249669: jle 0x2496b2 */
    if (CC_LE(fl)) goto L_2496B2;
    /* 24966B: mov ecx, ebx */
    ecx = ebx;
    /* 24966D: call 0x2494e9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002494E9)(ecx, ebx, esi);
    /* 249672: mov al, byte ptr [0x3c68b4] */
    SET_LO8(eax, U8(0x003C68B4u, 0));
    /* 249677: mov byte ptr [ebx], al */
    U8((ebx), 0) = (uint8_t)(LO8(eax));
    /* 249679: mov edi, dword ptr [edi + 4] */
    edi = U32((edi + 0x4u), 0);
    /* 24967C: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24967D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24967F: jge 0x2496b2 */
    if (CC_GE(fl)) goto L_2496B2;
    /* 249681: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 249683: cmp byte ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U8((ebp + 0x10u), 0), 0x0u, 0xFFu, 0x80u);
    /* 249687: jne 0x24968e */
    if (CC_NE(fl)) goto L_24968E;
    /* 249689: cmp dword ptr [ebp + 0xc], edi */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24968C: jl 0x249691 */
    if (CC_L(fl)) goto L_249691;
L_24968E: ;
    /* 24968E: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
L_249691: ;
    /* 249691: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 249694: mov ecx, ebx */
    ecx = ebx;
    /* 249696: call 0x2494e9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002494E9)(ecx, ebx, esi);
    /* 24969B: mov ecx, esi */
    ecx = esi;
    /* 24969D: mov edx, ecx */
    edx = ecx;
    /* 24969F: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2496A2: mov eax, 0x30303030 */
    eax = 0x30303030u;
    /* 2496A7: mov edi, ebx */
    edi = ebx;
    /* 2496A9: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2496AB: mov ecx, edx */
    ecx = edx;
    /* 2496AD: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2496B0: rep stosb byte ptr es:[edi], al */
    while (ecx) { U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_2496B2: ;
    /* 2496B2: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2496B5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2496B6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2496B7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2496B8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2496B9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
