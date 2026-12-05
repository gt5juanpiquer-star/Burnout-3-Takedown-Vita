/* 0x0024A8F0 — elevado automáticamente de 225 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __filbuf [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024ABA8(void);
extern void fn_0024B4F5(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0024A8F0(uint32_t a_s0)
{
    XB_COV(6529);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_24A8F0: ;
    /* 24A8F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A8F1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 24A8F5: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 24A8F8: test al, 0x83 */
    (void)lf_logic(&fl, LO8(eax) & 0x83u, 0xFFu, 0x80u);
    /* 24A8FA: je 0x24a9cc */
    if (CC_E(fl)) goto L_24A9CC;
    /* 24A900: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 24A902: jne 0x24a9cc */
    if (CC_NE(fl)) goto L_24A9CC;
    /* 24A908: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 24A90A: je 0x24a917 */
    if (CC_E(fl)) goto L_24A917;
    /* 24A90C: or eax, 0x20 */
    eax = lf_logic(&fl, eax | 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A90F: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 24A912: jmp 0x24a9cc */
    goto L_24A9CC;
L_24A917: ;
    /* 24A917: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A91A: test ax, 0x10c */
    (void)lf_logic(&fl, LO16(eax) & 0x10Cu, 0xFFFFu, 0x8000u);
    /* 24A91E: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 24A921: jne 0x24a92c */
    if (CC_NE(fl)) goto L_24A92C;
    /* 24A923: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A924: call 0x24b4f5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024B4F5)(P_U32(esp, 0));
    /* 24A929: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24A92A: jmp 0x24a931 */
    goto L_24A931;
L_24A92C: ;
    /* 24A92C: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 24A92F: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
L_24A931: ;
    /* 24A931: push dword ptr [esi + 0x18] */
    { uint32_t lf_v = U32((esi + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A934: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A937: push dword ptr [esi + 0x10] */
    { uint32_t lf_v = U32((esi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A93A: call 0x24aba8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024ABA8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 24A93F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A942: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A944: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 24A947: je 0x24a9bb */
    if (CC_E(fl)) goto L_24A9BB;
    /* 24A949: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A94C: je 0x24a9bb */
    if (CC_E(fl)) goto L_24A9BB;
    /* 24A94E: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 24A951: test dl, 0x82 */
    (void)lf_logic(&fl, LO8(edx) & 0x82u, 0xFFu, 0x80u);
    /* 24A954: jne 0x24a990 */
    if (CC_NE(fl)) goto L_24A990;
    /* 24A956: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 24A959: cmp ecx, -1 */
    (void)lf_sub(&fl, ecx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A95C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24A95D: je 0x24a976 */
    if (CC_E(fl)) goto L_24A976;
    /* 24A95F: mov edi, ecx */
    edi = ecx;
    /* 24A961: sar edi, 5 */
    edi = lf_sar(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A964: mov edi, dword ptr [edi*4 + 0x76bbe0] */
    edi = U32((edi * 4 + 0x76BBE0u), 0);
    /* 24A96B: and ecx, 0x1f */
    ecx = lf_logic(&fl, ecx & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A96E: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 24A971: lea edi, [edi + ecx*8] */
    edi = (edi + ecx * 8);
    /* 24A974: jmp 0x24a97b */
    goto L_24A97B;
L_24A976: ;
    /* 24A976: mov edi, 0x3c6afc */
    edi = 0x3C6AFCu;
L_24A97B: ;
    /* 24A97B: mov cl, byte ptr [edi + 4] */
    SET_LO8(ecx, U8((edi + 0x4u), 0));
    /* 24A97E: and cl, 0x82 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x82u, 0xFFu, 0x80u));
    /* 24A981: cmp cl, 0x82 */
    (void)lf_sub(&fl, LO8(ecx), 0x82u, 0xFFu, 0x80u);
    /* 24A984: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24A985: jne 0x24a990 */
    if (CC_NE(fl)) goto L_24A990;
    /* 24A987: or edx, 0x2000 */
    edx = lf_logic(&fl, edx | 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A98D: mov dword ptr [esi + 0xc], edx */
    U32((esi + 0xCu), 0) = (uint32_t)(edx);
L_24A990: ;
    /* 24A990: cmp dword ptr [esi + 0x18], 0x200 */
    (void)lf_sub(&fl, U32((esi + 0x18u), 0), 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A997: jne 0x24a9ad */
    if (CC_NE(fl)) goto L_24A9AD;
    /* 24A999: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 24A99C: test cl, 8 */
    (void)lf_logic(&fl, LO8(ecx) & 0x8u, 0xFFu, 0x80u);
    /* 24A99F: je 0x24a9ad */
    if (CC_E(fl)) goto L_24A9AD;
    /* 24A9A1: test ch, 4 */
    (void)lf_logic(&fl, HI8(ecx) & 0x4u, 0xFFu, 0x80u);
    /* 24A9A4: jne 0x24a9ad */
    if (CC_NE(fl)) goto L_24A9AD;
    /* 24A9A6: mov dword ptr [esi + 0x18], 0x1000 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x1000u);
L_24A9AD: ;
    /* 24A9AD: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 24A9AF: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24A9B0: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 24A9B3: movzx eax, byte ptr [ecx] */
    eax = U8((ecx), 0);
    /* 24A9B6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24A9B7: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 24A9B9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24A9BA: ret  */
    goto Lret;
L_24A9BB: ;
    /* 24A9BB: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A9BD: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24A9BF: and eax, 0x10 */
    eax = lf_logic(&fl, eax & 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A9C2: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24A9C5: or dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0xCu), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 24A9C8: and dword ptr [esi + 4], 0 */
    U32((esi + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_24A9CC: ;
    /* 24A9CC: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24A9CF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24A9D0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
