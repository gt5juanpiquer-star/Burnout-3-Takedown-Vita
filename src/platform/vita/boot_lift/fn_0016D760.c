/* 0x0016D760 — elevado automáticamente de 4537 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_00173FA0(void);
extern void fn_00174390(void);
extern void fn_00174630(void);
extern void fn_00174A30(void);
extern void fn_00174A80(void);
extern void fn_00174BC0(void);
extern void fn_00174C10(void);
extern void fn_001756D0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0016D760(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(3464);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(464), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 464 - 44;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
L_16D760: ;
    /* 16D760: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D761: mov ebp, esp */
    ebp = esp;
    /* 16D763: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D766: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D769: movss xmm0, dword ptr [ebp + 0x10] */
    xm0.u[0] = U32((ebp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16D76E: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 16D775: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D776: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D777: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D778: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 16D77B: mov eax, dword ptr [edi + 0x454] */
    eax = U32((edi + 0x454u), 0);
    /* 16D781: mov ebx, dword ptr [eax + 0x18c4] */
    ebx = U32((eax + 0x18C4u), 0);
    /* 16D787: mov esi, 0x10 */
    esi = 0x10u;
    /* 16D78C: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 16D794: mov dword ptr [esp + 0x10], ebx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebx);
    /* 16D798: jbe 0x16d7ba */
    if (CC_BE(fl)) goto L_16D7BA;
    /* 16D79A: fld dword ptr [ebp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 16D79D: fmul dword ptr [0x3b1b94] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1B94u, 0))));
    /* 16D7A3: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 16D7A8: mov ecx, dword ptr [edi + 0x454] */
    ecx = U32((edi + 0x454u), 0);
    /* 16D7AE: movzx ecx, word ptr [ecx + 0x18c8] */
    ecx = U16((ecx + 0x18C8u), 0);
    /* 16D7B5: sub cx, ax */
    SET_LO16(ecx, lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u));
    /* 16D7B8: jmp 0x16d7c9 */
    goto L_16D7C9;
L_16D7BA: ;
    /* 16D7BA: mov edx, dword ptr [edi + 0x454] */
    edx = U32((edi + 0x454u), 0);
    /* 16D7C0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16D7C2: mov cx, word ptr [edx + 0x18c8] */
    SET_LO16(ecx, U16((edx + 0x18C8u), 0));
L_16D7C9: ;
    /* 16D7C9: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 16D7CC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16D7CE: mov ax, word ptr [edx + 0xc] */
    SET_LO16(eax, U16((edx + 0xCu), 0));
    /* 16D7D2: cmp cx, ax */
    (void)lf_sub(&fl, LO16(ecx), LO16(eax), 0xFFFFu, 0x8000u);
    /* 16D7D5: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 16D7D9: jb 0x16d7ec */
    if (CC_B(fl)) goto L_16D7EC;
    /* 16D7DB: cmp byte ptr [edx + 0xe], 0 */
    (void)lf_sub(&fl, U8((edx + 0xEu), 0), 0x0u, 0xFFu, 0x80u);
    /* 16D7DF: je 0x16d7e5 */
    if (CC_E(fl)) goto L_16D7E5;
    /* 16D7E1: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16D7E3: jmp 0x16d7e8 */
    goto L_16D7E8;
L_16D7E5: ;
    /* 16D7E5: lea ecx, [eax - 1] */
    ecx = (eax + 0xFFFFFFFFu);
L_16D7E8: ;
    /* 16D7E8: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
L_16D7EC: ;
    /* 16D7EC: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 16D7EF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D7F0: mov edx, ebx */
    edx = ebx;
L_16D7F2: ;
    /* 16D7F2: call 0x174390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174390)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 16D7F7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16D7F9: je 0x16d9a2 */
    if (CC_E(fl)) goto L_16D9A2;
    /* 16D7FF: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 16D803: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16D804: cmp ecx, 0x80 */
    (void)lf_sub(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D80A: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 16D80E: je 0x16d9a2 */
    if (CC_E(fl)) goto L_16D9A2;
    /* 16D814: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 16D816: je 0x16d862 */
    if (CC_E(fl)) goto L_16D862;
    /* 16D818: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D81B: je 0x16d9a2 */
    if (CC_E(fl)) goto L_16D9A2;
    /* 16D821: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 16D825: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 16D829: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 16D82C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16D82E: mov cx, word ptr [eax + 0xc] */
    SET_LO16(ecx, U16((eax + 0xCu), 0));
    /* 16D832: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16D833: cmp si, cx */
    (void)lf_sub(&fl, LO16(esi), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 16D836: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 16D83A: jb 0x16d84f */
    if (CC_B(fl)) goto L_16D84F;
    /* 16D83C: mov bl, byte ptr [eax + 0xe] */
    SET_LO8(ebx, U8((eax + 0xEu), 0));
    /* 16D83F: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 16D841: je 0x16d995 */
    if (CC_E(fl)) goto L_16D995;
    /* 16D847: mov eax, esi */
    eax = esi;
    /* 16D849: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16D84B: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
L_16D84F: ;
    /* 16D84F: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 16D852: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 16D856: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D857: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 16D85B: mov esi, 4 */
    esi = 0x4u;
    /* 16D860: jmp 0x16d7f2 */
    XB_PUNTO();
    goto L_16D7F2;
L_16D862: ;
    /* 16D862: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 16D864: je 0x16d8c8 */
    if (CC_E(fl)) goto L_16D8C8;
    /* 16D866: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D869: je 0x16d9a2 */
    if (CC_E(fl)) goto L_16D9A2;
    /* 16D86F: cmp word ptr [esp + 0xc], 0 */
    (void)lf_sub(&fl, P_U16((esp + 0xCu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 16D875: jne 0x16d8a7 */
    if (CC_NE(fl)) goto L_16D8A7;
    /* 16D877: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 16D87B: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 16D87E: mov cl, byte ptr [eax + 0xe] */
    SET_LO8(ecx, U8((eax + 0xEu), 0));
    /* 16D881: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 16D883: je 0x16d9a2 */
    if (CC_E(fl)) goto L_16D9A2;
    /* 16D889: movzx eax, word ptr [eax + 0xc] */
    eax = U16((eax + 0xCu), 0);
    /* 16D88D: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 16D890: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 16D892: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D893: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 16D897: mov esi, 8 */
    esi = 0x8u;
    /* 16D89C: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 16D8A0: mov ecx, eax */
    ecx = eax;
    /* 16D8A2: jmp 0x16d7f2 */
    XB_PUNTO();
    goto L_16D7F2;
L_16D8A7: ;
    /* 16D8A7: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 16D8AB: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 16D8AE: add eax, 0xffff */
    eax = lf_add(&fl, eax, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 16D8B3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D8B4: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 16D8B8: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 16D8BC: mov esi, 8 */
    esi = 0x8u;
    /* 16D8C1: mov ecx, eax */
    ecx = eax;
    /* 16D8C3: jmp 0x16d7f2 */
    XB_PUNTO();
    goto L_16D7F2;
L_16D8C8: ;
    /* 16D8C8: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 16D8CA: je 0x16d928 */
    if (CC_E(fl)) goto L_16D928;
    /* 16D8CC: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D8CF: je 0x16d9a2 */
    if (CC_E(fl)) goto L_16D9A2;
    /* 16D8D5: movzx eax, word ptr [esp + 0xc] */
    eax = P_U16((esp + 0xCu), 0);
    /* 16D8DA: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 16D8DD: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 16D8E1: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 16D8E4: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 16D8E7: mov cl, byte ptr [eax + edx*2 + 4] */
    SET_LO8(ecx, U8((eax + edx * 2 + 0x4u), 0));
    /* 16D8EB: lea eax, [eax + edx*2] */
    eax = (eax + edx * 2);
    /* 16D8EE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16D8F0: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 16D8F3: mov si, word ptr [eax + 6] */
    SET_LO16(esi, U16((eax + 0x6u), 0));
    /* 16D8F7: je 0x16d9a2 */
    if (CC_E(fl)) goto L_16D9A2;
    /* 16D8FD: movzx ebx, cl */
    ebx = LO8(ecx);
    /* 16D900: shl ebx, 3 */
    ebx = lf_shl(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D903: mov edi, dword ptr [ebx + 0x60ede0] */
    edi = U32((ebx + 0x60EDE0u), 0);
    /* 16D909: mov edx, 1 */
    edx = 0x1u;
    /* 16D90E: mov ecx, esi */
    ecx = esi;
    /* 16D910: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 16D915: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16D917: je 0x16d9a2 */
    if (CC_E(fl)) goto L_16D9A2;
    /* 16D91D: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 16D921: mov esi, 1 */
    esi = 0x1u;
    /* 16D926: jmp 0x16d97a */
    goto L_16D97A;
L_16D928: ;
    /* 16D928: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 16D92A: je 0x16d984 */
    if (CC_E(fl)) goto L_16D984;
    /* 16D92C: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D92F: je 0x16d9a2 */
    if (CC_E(fl)) goto L_16D9A2;
    /* 16D931: movzx eax, word ptr [esp + 0xc] */
    eax = P_U16((esp + 0xCu), 0);
    /* 16D936: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 16D939: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 16D93D: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 16D940: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 16D943: mov cl, byte ptr [eax + edx*2 + 5] */
    SET_LO8(ecx, U8((eax + edx * 2 + 0x5u), 0));
    /* 16D947: lea eax, [eax + edx*2] */
    eax = (eax + edx * 2);
    /* 16D94A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16D94C: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 16D94F: mov si, word ptr [eax + 8] */
    SET_LO16(esi, U16((eax + 0x8u), 0));
    /* 16D953: je 0x16d9a2 */
    if (CC_E(fl)) goto L_16D9A2;
    /* 16D955: movzx ebx, cl */
    ebx = LO8(ecx);
    /* 16D958: shl ebx, 3 */
    ebx = lf_shl(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 16D95B: mov edi, dword ptr [ebx + 0x60ede0] */
    edi = U32((ebx + 0x60EDE0u), 0);
    /* 16D961: mov edx, 1 */
    edx = 0x1u;
    /* 16D966: mov ecx, esi */
    ecx = esi;
    /* 16D968: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 16D96D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16D96F: je 0x16d9a2 */
    if (CC_E(fl)) goto L_16D9A2;
    /* 16D971: mov dword ptr [esp + 0xc], esi */
    P_U32((esp + 0xCu), 0) = (uint32_t)(esi);
    /* 16D975: mov esi, 2 */
    esi = 0x2u;
L_16D97A: ;
    /* 16D97A: lea ecx, [ebx + 0x60eddc] */
    ecx = (ebx + 0x60EDDCu);
    /* 16D980: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
L_16D984: ;
    /* 16D984: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 16D987: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 16D98B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D98C: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 16D990: jmp 0x16d7f2 */
    XB_PUNTO();
    goto L_16D7F2;
L_16D995: ;
    /* 16D995: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 16D998: movzx eax, word ptr [eax + 0xc] */
    eax = U16((eax + 0xCu), 0);
    /* 16D99C: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 16D99E: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
L_16D9A2: ;
    /* 16D9A2: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 16D9A5: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
    /* 16D9A9: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 16D9AD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16D9AE: mov ecx, edi */
    ecx = edi;
    /* 16D9B0: mov edx, esi */
    edx = esi;
    /* 16D9B2: call 0x174390 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174390)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 16D9B7: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16D9B9: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16D9BB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16D9BC: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 16D9C0: je 0x16df42 */
    if (CC_E(fl)) goto L_16DF42;
    /* 16D9C6: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 16D9C9: mov eax, dword ptr [edx + 0x454] */
    eax = U32((edx + 0x454u), 0);
    /* 16D9CF: mov ecx, dword ptr [eax + 0x18c4] */
    ecx = U32((eax + 0x18C4u), 0);
    /* 16D9D5: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16D9D7: movzx eax, word ptr [eax + 0x18c8] */
    eax = U16((eax + 0x18C8u), 0);
    /* 16D9DE: jne 0x16d9e7 */
    if (CC_NE(fl)) goto L_16D9E7;
    /* 16D9E0: mov ebx, eax */
    ebx = eax;
    /* 16D9E2: jmp 0x16db37 */
    goto L_16DB37;
L_16D9E7: ;
    /* 16D9E7: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 16D9EA: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 16D9ED: movzx eax, ax */
    eax = LO16(eax);
    /* 16D9F0: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 16D9F3: lea ecx, [edx + eax*2] */
    ecx = (edx + eax * 2);
    /* 16D9F6: mov al, byte ptr [ecx + 4] */
    SET_LO8(eax, U8((ecx + 0x4u), 0));
    /* 16D9F9: mov cx, word ptr [ecx + 6] */
    SET_LO16(ecx, U16((ecx + 0x6u), 0));
    /* 16D9FD: mov word ptr [esp + 0x14], cx */
    P_U16((esp + 0x14u), 0) = (uint16_t)(LO16(ecx));
L_16DA02: ;
    /* 16DA02: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 16DA04: je 0x16da7b */
    if (CC_E(fl)) goto L_16DA7B;
    /* 16DA06: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 16DA0A: movzx edi, al */
    edi = LO8(eax);
    /* 16DA0D: shl edi, 3 */
    edi = lf_shl(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 16DA10: mov ebx, dword ptr [edi + 0x60ede0] */
    ebx = U32((edi + 0x60EDE0u), 0);
    /* 16DA16: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 16DA19: mov edx, 1 */
    edx = 0x1u;
    /* 16DA1E: mov edi, edi */
    edi = edi;
L_16DA20: ;
    /* 16DA20: movzx eax, cx */
    eax = LO16(ecx);
    /* 16DA23: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 16DA26: mov al, byte ptr [esi + eax*2 + 3] */
    SET_LO8(eax, U8((esi + eax * 2 + 0x3u), 0));
    /* 16DA2A: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 16DA2C: add edx, 0xffff */
    edx = lf_add(&fl, edx, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 16DA32: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 16DA34: je 0x16da7b */
    if (CC_E(fl)) goto L_16DA7B;
    /* 16DA36: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16DA37: cmp cx, word ptr [ebx + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebx + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 16DA3B: jb 0x16da46 */
    if (CC_B(fl)) goto L_16DA46;
    /* 16DA3D: mov al, byte ptr [ebx + 0xe] */
    SET_LO8(eax, U8((ebx + 0xEu), 0));
    /* 16DA40: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16DA42: je 0x16da4b */
    if (CC_E(fl)) goto L_16DA4B;
    /* 16DA44: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_16DA46: ;
    /* 16DA46: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 16DA49: jne 0x16da20 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_16DA20; }
L_16DA4B: ;
    /* 16DA4B: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 16DA4F: lea edi, [edi + 0x60eddc] */
    edi = (edi + 0x60EDDCu);
    /* 16DA55: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16DA57: je 0x16db2b */
    if (CC_E(fl)) goto L_16DB2B;
    /* 16DA5D: movzx eax, word ptr [esp + 0x14] */
    eax = P_U16((esp + 0x14u), 0);
    /* 16DA62: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 16DA65: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 16DA68: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 16DA6B: lea ecx, [eax + edx*2] */
    ecx = (eax + edx * 2);
    /* 16DA6E: mov al, byte ptr [ecx + 4] */
    SET_LO8(eax, U8((ecx + 0x4u), 0));
    /* 16DA71: movzx ecx, word ptr [ecx + 6] */
    ecx = U16((ecx + 0x6u), 0);
    /* 16DA75: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 16DA79: jmp 0x16da02 */
    XB_PUNTO();
    goto L_16DA02;
L_16DA7B: ;
    /* 16DA7B: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 16DA7E: mov eax, dword ptr [edx + 0x454] */
    eax = U32((edx + 0x454u), 0);
    /* 16DA84: mov ecx, dword ptr [eax + 0x18c4] */
    ecx = U32((eax + 0x18C4u), 0);
    /* 16DA8A: movzx eax, word ptr [eax + 0x18c8] */
    eax = U16((eax + 0x18C8u), 0);
    /* 16DA91: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 16DA94: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 16DA97: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 16DA9A: lea ecx, [edx + eax*2] */
    ecx = (edx + eax * 2);
    /* 16DA9D: mov al, byte ptr [ecx + 5] */
    SET_LO8(eax, U8((ecx + 0x5u), 0));
    /* 16DAA0: mov cx, word ptr [ecx + 8] */
    SET_LO16(ecx, U16((ecx + 0x8u), 0));
    /* 16DAA4: mov word ptr [esp + 0x14], cx */
    P_U16((esp + 0x14u), 0) = (uint16_t)(LO16(ecx));
    /* 16DAA9: lea esp, [esp] */
    esp = (esp);
L_16DAB0: ;
    /* 16DAB0: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 16DAB2: je 0x16df42 */
    if (CC_E(fl)) goto L_16DF42;
    /* 16DAB8: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 16DABC: movzx edi, al */
    edi = LO8(eax);
    /* 16DABF: shl edi, 3 */
    edi = lf_shl(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 16DAC2: mov ebx, dword ptr [edi + 0x60ede0] */
    ebx = U32((edi + 0x60EDE0u), 0);
    /* 16DAC8: mov esi, dword ptr [ebx + 8] */
    esi = U32((ebx + 0x8u), 0);
    /* 16DACB: mov edx, 1 */
    edx = 0x1u;
L_16DAD0: ;
    /* 16DAD0: movzx eax, cx */
    eax = LO16(ecx);
    /* 16DAD3: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 16DAD6: mov al, byte ptr [esi + eax*2 + 3] */
    SET_LO8(eax, U8((esi + eax * 2 + 0x3u), 0));
    /* 16DADA: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 16DADC: add edx, 0xffff */
    edx = lf_add(&fl, edx, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 16DAE2: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 16DAE4: je 0x16df42 */
    if (CC_E(fl)) goto L_16DF42;
    /* 16DAEA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16DAEB: cmp cx, word ptr [ebx + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((ebx + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 16DAEF: jb 0x16dafa */
    if (CC_B(fl)) goto L_16DAFA;
    /* 16DAF1: mov al, byte ptr [ebx + 0xe] */
    SET_LO8(eax, U8((ebx + 0xEu), 0));
    /* 16DAF4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16DAF6: je 0x16daff */
    if (CC_E(fl)) goto L_16DAFF;
    /* 16DAF8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_16DAFA: ;
    /* 16DAFA: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 16DAFD: jne 0x16dad0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_16DAD0; }
L_16DAFF: ;
    /* 16DAFF: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 16DB03: lea edi, [edi + 0x60eddc] */
    edi = (edi + 0x60EDDCu);
    /* 16DB09: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16DB0B: je 0x16db2b */
    if (CC_E(fl)) goto L_16DB2B;
    /* 16DB0D: movzx eax, word ptr [esp + 0x14] */
    eax = P_U16((esp + 0x14u), 0);
    /* 16DB12: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 16DB15: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 16DB18: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 16DB1B: lea ecx, [eax + edx*2] */
    ecx = (eax + edx * 2);
    /* 16DB1E: mov al, byte ptr [ecx + 5] */
    SET_LO8(eax, U8((ecx + 0x5u), 0));
    /* 16DB21: movzx ecx, word ptr [ecx + 8] */
    ecx = U16((ecx + 0x8u), 0);
    /* 16DB25: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 16DB29: jmp 0x16dab0 */
    XB_PUNTO();
    goto L_16DAB0;
L_16DB2B: ;
    /* 16DB2B: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 16DB2F: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 16DB33: mov edi, dword ptr [esp + 0xc] */
    edi = P_U32((esp + 0xCu), 0);
L_16DB37: ;
    /* 16DB37: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 16DB3A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 16DB3C: mov eax, dword ptr [0x73a524] */
    eax = U32(0x0073A524u, 0);
    /* 16DB41: movzx edx, di */
    edx = LO16(edi);
    /* 16DB44: movzx edx, word ptr [ecx + edx*4 + 2] */
    edx = U16((ecx + edx * 4 + 0x2u), 0);
    /* 16DB49: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 16DB4D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16DB4E: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16DB51: movaps xmm0, xmmword ptr [edx + eax] */
    lf_load_ps(&xm0, (edx + eax));
    /* 16DB55: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16DB56: mov ecx, esi */
    ecx = esi;
    /* 16DB58: mov dword ptr [esp + 0x1c], ebx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 16DB5C: movaps xmmword ptr [esp + 0x68], xmm0 */
    lf_store_ps_p((esp + 0x68u), &xm0);
    /* 16DB61: call 0x174a30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00174A30)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16DB66: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16DB69: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 16DB6D: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 16DB73: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 16DB78: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 16DB7B: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 16DB7E: subps xmm0, xmmword ptr [esp + 0x60] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x60u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 16DB83: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 16DB86: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 16DB8B: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 16DB91: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 16DB96: mulps xmm0, xmmword ptr [esp + 0x30] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x30u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 16DB9B: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16DB9E: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16DBA2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16DBA5: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16DBA9: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16DBAD: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 16DBB1: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16DBB5: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 16DBB9: mov eax, edi */
    eax = edi;
    /* 16DBBB: mov ecx, esi */
    ecx = esi;
    /* 16DBBD: call 0x174c10 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00174C10)(ecx, eax);
    /* 16DBC2: mov eax, ebx */
    eax = ebx;
    /* 16DBC4: mov ecx, esi */
    ecx = esi;
    /* 16DBC6: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 16DBC9: call 0x174c10 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00174C10)(ecx, eax);
    /* 16DBCE: movss dword ptr [esp + 0x18], xmm5 */
    P_U32((esp + 0x18u), 0) = xm5.u[0];
    /* 16DBD4: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 16DBD8: fabs  */
    fp[1] = fabs(fp[1]);
    /* 16DBDA: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 16DBDE: movss xmm1, dword ptr [0x3845a8] */
    xm1.u[0] = U32(0x003845A8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16DBE6: comiss xmm1, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x18u), 0));
    /* 16DBEB: jae 0x16dc14 */
    if (CC_AE(fl)) goto L_16DC14;
    /* 16DBED: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16DBF3: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 16DBF7: fabs  */
    fp[1] = fabs(fp[1]);
    /* 16DBF9: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 16DBFD: comiss xmm1, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x18u), 0));
    /* 16DC02: jae 0x16dc14 */
    if (CC_AE(fl)) goto L_16DC14;
    /* 16DC04: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16DC0A: divss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] / xm5.f[0];
    /* 16DC0E: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 16DC12: jmp 0x16dc17 */
    goto L_16DC17;
L_16DC14: ;
    /* 16DC14: movaps xmm3, xmm4 */
    xm3 = xm4;
L_16DC17: ;
    /* 16DC17: movzx eax, word ptr [esp + 0x14] */
    eax = P_U16((esp + 0x14u), 0);
    /* 16DC1C: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 16DC20: mov edx, dword ptr [edi + 4] */
    edx = U32((edi + 0x4u), 0);
    /* 16DC23: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 16DC26: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 16DC29: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 16DC2C: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* 16DC32: lea ecx, [eax + ecx*2] */
    ecx = (eax + ecx * 2);
L_16DC35: ;
    /* 16DC35: mov al, byte ptr [ecx + 5] */
    SET_LO8(eax, U8((ecx + 0x5u), 0));
    /* 16DC38: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16DC3A: cmp al, 0xff */
    (void)lf_sub(&fl, LO8(eax), 0xFFu, 0xFFu, 0x80u);
    /* 16DC3C: mov bx, word ptr [ecx + 8] */
    SET_LO16(ebx, U16((ecx + 0x8u), 0));
    /* 16DC40: je 0x16dcc9 */
    if (CC_E(fl)) goto L_16DCC9;
    /* 16DC46: movzx edx, al */
    edx = LO8(eax);
    /* 16DC49: shl edx, 3 */
    edx = lf_shl(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 16DC4C: mov eax, dword ptr [edx + 0x60ede0] */
    eax = U32((edx + 0x60EDE0u), 0);
    /* 16DC52: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 16DC55: mov edi, 1 */
    edi = 0x1u;
    /* 16DC5A: mov ecx, ebx */
    ecx = ebx;
    /* 16DC5C: lea esp, [esp] */
    esp = (esp);
L_16DC60: ;
    /* 16DC60: movzx eax, cx */
    eax = LO16(ecx);
    /* 16DC63: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 16DC66: mov al, byte ptr [esi + eax*2 + 3] */
    SET_LO8(eax, U8((esi + eax * 2 + 0x3u), 0));
    /* 16DC6A: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 16DC6C: add edi, 0xffff */
    edi = lf_add(&fl, edi, 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 16DC72: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 16DC74: je 0x16dcc5 */
    if (CC_E(fl)) goto L_16DCC5;
    /* 16DC76: mov eax, dword ptr [edx + 0x60ede0] */
    eax = U32((edx + 0x60EDE0u), 0);
    /* 16DC7C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16DC7D: cmp cx, word ptr [eax + 0xc] */
    (void)lf_sub(&fl, LO16(ecx), U16((eax + 0xCu), 0), 0xFFFFu, 0x8000u);
    /* 16DC81: jb 0x16dc8c */
    if (CC_B(fl)) goto L_16DC8C;
    /* 16DC83: mov cl, byte ptr [eax + 0xe] */
    SET_LO8(ecx, U8((eax + 0xEu), 0));
    /* 16DC86: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 16DC88: je 0x16dc91 */
    if (CC_E(fl)) goto L_16DC91;
    /* 16DC8A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_16DC8C: ;
    /* 16DC8C: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* 16DC8F: jne 0x16dc60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_16DC60; }
L_16DC91: ;
    /* 16DC91: lea esi, [edx + 0x60eddc] */
    esi = (edx + 0x60EDDCu);
    /* 16DC97: mov eax, ebx */
    eax = ebx;
    /* 16DC99: mov ecx, esi */
    ecx = esi;
    /* 16DC9B: call 0x174c10 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00174C10)(ecx, eax);
    /* 16DCA0: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 16DCA3: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 16DCA7: movzx eax, bx */
    eax = LO16(ebx);
    /* 16DCAA: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 16DCAD: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 16DCB0: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 16DCB4: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 16DCBA: lea ecx, [eax + edx*2] */
    ecx = (eax + edx * 2);
    /* 16DCBD: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 16DCC0: jmp 0x16dc35 */
    XB_PUNTO();
    goto L_16DC35;
L_16DCC5: ;
    /* 16DCC5: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
L_16DCC9: ;
    /* 16DCC9: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 16DCCC: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 16DCD0: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 16DCD4: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 16DCD7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16DCD8: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 16DCDC: subss xmm0, dword ptr [ecx + 0x44c] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x44Cu), 0);
    /* 16DCE4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16DCE5: mov eax, ebx */
    eax = ebx;
    /* 16DCE7: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16DCED: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16DCF2: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 16DCF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16DCF7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16DCF8: mov ecx, edi */
    ecx = edi;
    /* 16DCFA: call 0x174bc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174BC0)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16DCFF: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 16DD03: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* 16DD09: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* 16DD0F: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 16DD14: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 16DD18: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 16DD1D: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 16DD20: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 16DD23: movaps xmm4, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm4, (esp + 0x40u));
    /* 16DD28: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 16DD2B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16DD2E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16DD31: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16DD35: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16DD38: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16DD3C: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16DD40: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16DD44: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 16DD48: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 16DD4C: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16DD52: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 16DD58: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 16DD5C: fabs  */
    fp[1] = fabs(fp[1]);
    /* 16DD5E: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 16DD62: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 16DD65: movaps xmm5, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm5, (esp + 0x50u));
    /* 16DD6A: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 16DD6D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16DD70: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16DD73: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16DD77: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16DD7A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16DD7E: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16DD82: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16DD86: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 16DD8A: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 16DD8E: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16DD94: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16DD9A: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 16DD9E: fabs  */
    fp[1] = fabs(fp[1]);
    /* 16DDA0: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 16DDA4: mov esi, dword ptr [ebp + 0x2c] */
    esi = U32((ebp + 0x2Cu), 0);
    /* 16DDA7: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16DDAD: movss xmm3, dword ptr [esi + 8] */
    xm3.u[0] = U32((esi + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16DDB2: subss xmm3, dword ptr [esi + 0x18] */
    xm3.f[0] = xm3.f[0] - F32((esi + 0x18u), 0);
    /* 16DDB7: movss xmm7, dword ptr [0x3b1b10] */
    xm7.u[0] = U32(0x003B1B10u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16DDBF: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16DDC5: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* 16DDCD: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 16DDD0: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 16DDD4: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 16DDD8: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16DDDC: subss xmm0, dword ptr [esi + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x10u), 0);
    /* 16DDE1: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 16DDE5: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 16DDE9: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16DDEC: subps xmm0, xmmword ptr [esp + 0x60] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x60u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 16DDF1: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 16DDF6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16DDF9: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 16DDFF: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 16DE04: mulps xmm0, xmmword ptr [esp + 0x30] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x30u));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 16DE09: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16DE0C: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16DE10: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16DE13: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16DE17: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16DE1B: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16DE1F: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 16DE23: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 16DE27: mov eax, ebx */
    eax = ebx;
    /* 16DE29: mov ecx, edi */
    ecx = edi;
    /* 16DE2B: call 0x174c10 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00174C10)(ecx, eax);
    /* 16DE30: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 16DE34: mov ecx, edi */
    ecx = edi;
    /* 16DE36: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 16DE39: call 0x174c10 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u)fn_00174C10)(ecx, eax);
    /* 16DE3E: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 16DE44: fld dword ptr [esp + 0x18] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 16DE48: fabs  */
    fp[2] = fabs(fp[2]);
    /* 16DE4A: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 16DE4E: movss xmm1, dword ptr [0x3845a8] */
    xm1.u[0] = U32(0x003845A8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16DE56: comiss xmm1, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x18u), 0));
    /* 16DE5B: jae 0x16de84 */
    if (CC_AE(fl)) goto L_16DE84;
    /* 16DE5D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16DE63: fld dword ptr [esp + 0x18] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 16DE67: fabs  */
    fp[2] = fabs(fp[2]);
    /* 16DE69: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 16DE6D: comiss xmm1, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x18u), 0));
    /* 16DE72: jae 0x16de84 */
    if (CC_AE(fl)) goto L_16DE84;
    /* 16DE74: movss xmm1, dword ptr [esp + 0xc] */
    xm1.u[0] = P_U32((esp + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16DE7A: divss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] / xm6.f[0];
    /* 16DE7E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 16DE82: jmp 0x16de87 */
    goto L_16DE87;
L_16DE84: ;
    /* 16DE84: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
L_16DE87: ;
    /* 16DE87: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16DE8D: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 16DE90: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 16DE93: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16DE97: subss xmm0, dword ptr [ecx + 0x44c] */
    xm0.f[0] = xm0.f[0] - F32((ecx + 0x44Cu), 0);
    /* 16DE9F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 16DEA2: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16DEA5: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 16DEA8: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 16DEAB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16DEAE: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16DEB2: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 16DEB5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16DEB9: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 16DEBD: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 16DEC1: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 16DEC5: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 16DEC9: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16DECF: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16DED5: fld dword ptr [esp + 0x18] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 16DED9: fabs  */
    fp[2] = fabs(fp[2]);
    /* 16DEDB: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 16DEDF: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16DEE2: mulps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    xm5.f[1] = xm5.f[1] * xm0.f[1];
    xm5.f[2] = xm5.f[2] * xm0.f[2];
    xm5.f[3] = xm5.f[3] * xm0.f[3];
    /* 16DEE5: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 16DEE8: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16DEEB: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16DEEF: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 16DEF2: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16DEF6: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 16DEFA: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 16DEFE: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 16DF02: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 16DF06: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16DF0C: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 16DF12: fld dword ptr [esp + 0x1c] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 16DF16: fabs  */
    fp[2] = fabs(fp[2]);
    /* 16DF18: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 16DF1C: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16DF21: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16DF27: subss xmm0, dword ptr [esi + 0x18] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x18u), 0);
    /* 16DF2C: mulss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] * xm7.f[0];
    /* 16DF30: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 16DF34: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16DF38: subss xmm1, dword ptr [esi + 0x10] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x10u), 0);
    /* 16DF3D: jmp 0x16e634 */
    goto L_16E634;
L_16DF42: ;
    /* 16DF42: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 16DF46: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 16DF4A: mov edi, dword ptr [ebx + 4] */
    edi = U32((ebx + 0x4u), 0);
    /* 16DF4D: mov edx, 1 */
    edx = 0x1u;
    /* 16DF52: mov esi, ecx */
    esi = ecx;
    /* 16DF54: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 16DF59: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16DF5B: jne 0x16e07c */
    if (CC_NE(fl)) goto L_16E07C;
    /* 16DF61: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 16DF69: lea esp, [esp] */
    esp = (esp);
L_16DF70: ;
    /* 16DF70: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 16DF73: movss xmm0, dword ptr [ebp + 0x10] */
    xm0.u[0] = U32((ebp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16DF78: comiss xmm4, xmm0 */
    lf_comiss(&fl, xm4.f[0], xm0.f[0]);
    /* 16DF7B: ja 0x16e07f */
    if (CC_A(fl)) goto L_16E07F;
    /* 16DF81: test si, si */
    (void)lf_logic(&fl, LO16(esi) & LO16(esi), 0xFFFFu, 0x8000u);
    /* 16DF84: mov edx, dword ptr [ebx + 4] */
    edx = U32((ebx + 0x4u), 0);
    /* 16DF87: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 16DF8A: movzx ecx, si */
    ecx = LO16(esi);
    /* 16DF8D: jbe 0x16dfa3 */
    if (CC_BE(fl)) goto L_16DFA3;
    /* 16DF8F: movss xmm1, dword ptr [eax + ecx*8] */
    xm1.u[0] = U32((eax + ecx * 8), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16DF94: subss xmm1, dword ptr [eax + ecx*8 - 8] */
    xm1.f[0] = xm1.f[0] - F32((eax + ecx * 8 + 0xFFFFFFF8u), 0);
    /* 16DF9A: lea eax, [eax + ecx*8] */
    eax = (eax + ecx * 8);
    /* 16DF9D: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 16DFA1: jmp 0x16dfa8 */
    goto L_16DFA8;
L_16DFA3: ;
    /* 16DFA3: subss xmm0, dword ptr [eax + ecx*8] */
    xm0.f[0] = xm0.f[0] - F32((eax + ecx * 8), 0);
L_16DFA8: ;
    /* 16DFA8: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 16DFAB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16DFAD: mov ax, word ptr [ecx + 0xc] */
    SET_LO16(eax, U16((ecx + 0xCu), 0));
    /* 16DFB1: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16DFB2: cmp si, ax */
    (void)lf_sub(&fl, LO16(esi), LO16(eax), 0xFFFFu, 0x8000u);
    /* 16DFB5: movss dword ptr [ebp + 0x10], xmm0 */
    U32((ebp + 0x10u), 0) = xm0.u[0];
    /* 16DFBA: jb 0x16e068 */
    if (CC_B(fl)) goto L_16E068;
    /* 16DFC0: mov dl, byte ptr [ecx + 0xe] */
    SET_LO8(edx, U8((ecx + 0xEu), 0));
    /* 16DFC3: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 16DFC5: je 0x16dfce */
    if (CC_E(fl)) goto L_16DFCE;
    /* 16DFC7: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16DFC9: jmp 0x16e068 */
    goto L_16E068;
L_16DFCE: ;
    /* 16DFCE: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 16DFD1: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 16DFD4: lea esi, [eax - 1] */
    esi = (eax + 0xFFFFFFFFu);
    /* 16DFD7: movzx eax, si */
    eax = LO16(esi);
    /* 16DFDA: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 16DFDD: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16DFDF: mov cl, byte ptr [edx + eax + 4] */
    SET_LO8(ecx, U8((edx + eax + 0x4u), 0));
    /* 16DFE3: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 16DFE6: lea edi, [edx + eax] */
    edi = (edx + eax);
    /* 16DFE9: mov dx, word ptr [edi + 6] */
    SET_LO16(edx, U16((edi + 0x6u), 0));
    /* 16DFED: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 16DFF1: mov word ptr [esp + 0x14], dx */
    P_U16((esp + 0x14u), 0) = (uint16_t)(LO16(edx));
    /* 16DFF6: je 0x16e01e */
    if (CC_E(fl)) goto L_16E01E;
    /* 16DFF8: movzx eax, cl */
    eax = LO8(ecx);
    /* 16DFFB: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 16DFFF: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E002: mov edi, dword ptr [eax + 0x60ede0] */
    edi = U32((eax + 0x60EDE0u), 0);
    /* 16E008: mov edx, 1 */
    edx = 0x1u;
    /* 16E00D: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 16E011: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 16E016: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16E018: jne 0x16e05a */
    if (CC_NE(fl)) goto L_16E05A;
    /* 16E01A: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
L_16E01E: ;
    /* 16E01E: mov ecx, dword ptr [ebx + 4] */
    ecx = U32((ebx + 0x4u), 0);
    /* 16E021: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 16E024: mov cl, byte ptr [eax + edx + 5] */
    SET_LO8(ecx, U8((eax + edx + 0x5u), 0));
    /* 16E028: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16E02A: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 16E02D: mov ax, word ptr [eax + 8] */
    SET_LO16(eax, U16((eax + 0x8u), 0));
    /* 16E031: mov word ptr [esp + 0x14], ax */
    P_U16((esp + 0x14u), 0) = (uint16_t)(LO16(eax));
    /* 16E036: je 0x16e068 */
    if (CC_E(fl)) goto L_16E068;
    /* 16E038: movzx eax, cl */
    eax = LO8(ecx);
    /* 16E03B: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 16E03F: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E042: mov edi, dword ptr [eax + 0x60ede0] */
    edi = U32((eax + 0x60EDE0u), 0);
    /* 16E048: mov edx, 1 */
    edx = 0x1u;
    /* 16E04D: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 16E051: call 0x173fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00173FA0)(ecx, edx, edi);
    /* 16E056: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 16E058: je 0x16e068 */
    if (CC_E(fl)) goto L_16E068;
L_16E05A: ;
    /* 16E05A: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 16E05E: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 16E062: lea ebx, [ebx + 0x60eddc] */
    ebx = (ebx + 0x60EDDCu);
L_16E068: ;
    /* 16E068: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 16E06C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16E06D: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E070: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 16E074: jl 0x16df70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_16DF70; }
    /* 16E07A: jmp 0x16e07f */
    goto L_16E07F;
L_16E07C: ;
    /* 16E07C: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
L_16E07F: ;
    /* 16E07F: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 16E083: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E084: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 16E086: mov eax, esi */
    eax = esi;
    /* 16E088: mov ecx, ebx */
    ecx = ebx;
    /* 16E08A: call 0x1756d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001756D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16E08F: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 16E093: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E094: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E095: mov eax, esi */
    eax = esi;
    /* 16E097: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16E09C: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 16E0A1: movaps xmm0, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm0, 0x0040AC90u);
    /* 16E0A8: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 16E0AC: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 16E0AF: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 16E0B3: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 16E0B7: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16E0BA: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 16E0BD: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16E0C0: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 16E0C4: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 16E0C7: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 16E0CA: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 16E0CF: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 16E0D2: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* 16E0D8: movaps xmm2, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm2, (esp + 0x30u));
    /* 16E0DD: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 16E0E0: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 16E0E3: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16E0E6: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16E0EA: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16E0EE: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 16E0F1: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 16E0F5: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 16E0F9: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 16E0FE: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 16E102: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 16E108: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 16E10D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16E110: mov eax, 0x38364c */
    eax = 0x38364Cu;
    /* 16E115: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E119: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 16E11D: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 16E121: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16E124: shufps xmm1, xmm0, 0 */
    lf_shufps(&xm1, &xm0, 0x0);
    /* 16E128: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 16E12B: subps xmm0, xmmword ptr [esp + 0x60] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x60u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 16E130: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 16E135: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 16E138: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 16E13B: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 16E141: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 16E146: mulps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    xm0.f[1] = xm0.f[1] * xm7.f[1];
    xm0.f[2] = xm0.f[2] * xm7.f[2];
    xm0.f[3] = xm0.f[3] * xm7.f[3];
    /* 16E149: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16E14C: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16E150: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16E154: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16E157: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16E15B: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16E15F: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 16E163: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 16E167: movss xmm0, dword ptr [edi + 0x444] */
    xm0.u[0] = U32((edi + 0x444u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E16F: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 16E177: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16E17D: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 16E180: movaps xmmword ptr [esp + 0x30], xmm7 */
    lf_store_ps_p((esp + 0x30u), &xm7);
    /* 16E185: jbe 0x16e2dc */
    if (CC_BE(fl)) goto L_16E2DC;
    /* 16E18B: lea eax, [esp + 0x40] */
    eax = (esp + 0x40u);
    /* 16E18F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E190: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 16E192: mov eax, esi */
    eax = esi;
    /* 16E194: mov ecx, ebx */
    ecx = ebx;
    /* 16E196: call 0x1756d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001756D0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16E19B: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 16E19F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E1A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E1A1: mov eax, esi */
    eax = esi;
    /* 16E1A3: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16E1A8: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 16E1AD: movaps xmm1, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm1, 0x0040AC90u);
    /* 16E1B4: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 16E1B8: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 16E1BC: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 16E1BF: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 16E1C3: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16E1C6: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 16E1CA: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 16E1CD: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16E1D0: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 16E1D3: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 16E1D8: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 16E1DC: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* 16E1E2: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 16E1E7: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 16E1EA: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 16E1EF: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 16E1F2: movaps xmm2, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm2, (esp + 0x50u));
    /* 16E1F7: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 16E1FA: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 16E1FD: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 16E202: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 16E208: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 16E20D: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 16E210: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16E213: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16E217: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16E21B: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 16E21E: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 16E222: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 16E226: lea eax, [esp + 0x18] */
    eax = (esp + 0x18u);
    /* 16E22A: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 16E22E: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 16E231: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 16E234: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16E237: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16E23B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16E23F: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16E242: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16E246: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16E24A: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 16E24F: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 16E253: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E254: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 16E25A: movaps xmm0, xmmword ptr [esp + 0x54] */
    lf_load_ps_p(&xm0, (esp + 0x54u));
    /* 16E25F: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 16E263: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E264: mov eax, esi */
    eax = esi;
    /* 16E266: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 16E26A: call 0x174630 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00174630)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16E26F: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 16E272: movss dword ptr [esp + 0x1c], xmm3 */
    P_U32((esp + 0x1Cu), 0) = xm3.u[0];
    /* 16E278: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 16E27C: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16E27E: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16E282: movss xmm0, dword ptr [0x3845a8] */
    xm0.u[0] = U32(0x003845A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E28A: comiss xmm0, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 16E28F: jb 0x16e296 */
    if (CC_B(fl)) goto L_16E296;
    /* 16E291: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 16E294: jmp 0x16e2c0 */
    goto L_16E2C0;
L_16E296: ;
    /* 16E296: mov ecx, dword ptr [edi + 0x454] */
    ecx = U32((edi + 0x454u), 0);
    /* 16E29C: mov edx, dword ptr [ecx + 0x18c4] */
    edx = U32((ecx + 0x18C4u), 0);
    /* 16E2A2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16E2A4: mov ax, word ptr [ecx + 0x18c8] */
    SET_LO16(eax, U16((ecx + 0x18C8u), 0));
    /* 16E2AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E2AC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E2AD: call 0x174630 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00174630)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16E2B2: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16E2B8: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* 16E2BC: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
L_16E2C0: ;
    /* 16E2C0: movss xmm1, dword ptr [edi + 0x448] */
    xm1.u[0] = U32((edi + 0x448u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16E2C8: movaps xmm7, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm7, (esp + 0x30u));
    /* 16E2CD: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 16E2D0: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 16E2D4: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 16E2DA: jmp 0x16e33e */
    goto L_16E33E;
L_16E2DC: ;
    /* 16E2DC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E2DD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E2DE: mov eax, esi */
    eax = esi;
    /* 16E2E0: call 0x174630 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00174630)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16E2E5: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 16E2E8: movss dword ptr [esp + 0x1c], xmm5 */
    P_U32((esp + 0x1Cu), 0) = xm5.u[0];
    /* 16E2EE: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 16E2F2: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16E2F4: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16E2F8: movss xmm0, dword ptr [0x3845a8] */
    xm0.u[0] = U32(0x003845A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E300: comiss xmm0, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 16E305: jb 0x16e30c */
    if (CC_B(fl)) goto L_16E30C;
    /* 16E307: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 16E30A: jmp 0x16e330 */
    goto L_16E330;
L_16E30C: ;
    /* 16E30C: mov ecx, dword ptr [edi + 0x454] */
    ecx = U32((edi + 0x454u), 0);
    /* 16E312: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16E314: mov ax, word ptr [ecx + 0x18c8] */
    SET_LO16(eax, U16((ecx + 0x18C8u), 0));
    /* 16E31B: mov ecx, dword ptr [ecx + 0x18c4] */
    ecx = U32((ecx + 0x18C4u), 0);
    /* 16E321: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E322: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E323: call 0x174630 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00174630)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16E328: divss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] / xm5.f[0];
    /* 16E32C: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
L_16E330: ;
    /* 16E330: subss xmm0, dword ptr [edi + 0x44c] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x44Cu), 0);
    /* 16E338: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
L_16E33E: ;
    /* 16E33E: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 16E342: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E343: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E344: mov eax, esi */
    eax = esi;
    /* 16E346: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16E34B: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 16E34F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E350: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E351: mov eax, esi */
    eax = esi;
    /* 16E353: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16E358: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 16E35D: movaps xmm1, xmmword ptr [0x40ac90] */
    lf_load_ps(&xm1, 0x0040AC90u);
    /* 16E364: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 16E368: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 16E36B: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 16E36F: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 16E373: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16E376: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16E379: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 16E37D: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 16E380: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 16E383: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 16E388: movss dword ptr [esp + 0x44], xmm4 */
    P_U32((esp + 0x44u), 0) = xm4.u[0];
    /* 16E38E: movaps xmm3, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm3, (esp + 0x40u));
    /* 16E393: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 16E396: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 16E399: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 16E39C: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 16E3A0: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16E3A4: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 16E3A7: shufps xmm5, xmm2, 0x39 */
    lf_shufps(&xm5, &xm2, 0x39);
    /* 16E3AB: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 16E3AF: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 16E3B4: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 16E3B8: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 16E3BE: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 16E3C3: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 16E3C6: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 16E3C9: mov ecx, 0x38364c */
    ecx = 0x38364Cu;
    /* 16E3CE: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16E3D2: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 16E3D6: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 16E3D9: divss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] / xm2.f[0];
    /* 16E3DD: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 16E3E0: shufps xmm2, xmm0, 0 */
    lf_shufps(&xm2, &xm0, 0x0);
    /* 16E3E4: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 16E3E7: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 16E3EA: movss dword ptr [esp + 0x54], xmm4 */
    P_U32((esp + 0x54u), 0) = xm4.u[0];
    /* 16E3F0: movaps xmm3, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm3, (esp + 0x50u));
    /* 16E3F5: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 16E3F8: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 16E3FB: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 16E3FE: shufps xmm2, xmm0, 0x39 */
    lf_shufps(&xm2, &xm0, 0x39);
    /* 16E402: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16E406: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 16E409: shufps xmm6, xmm2, 0x39 */
    lf_shufps(&xm6, &xm2, 0x39);
    /* 16E40D: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    /* 16E411: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 16E416: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 16E41A: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 16E420: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm0, (esp + 0x50u));
    /* 16E425: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 16E429: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 16E42C: shufps xmm0, xmm1, 0 */
    lf_shufps(&xm0, &xm1, 0x0);
    /* 16E430: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 16E433: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 16E436: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 16E439: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16E43C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16E43F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16E443: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16E446: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16E44A: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16E44E: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16E452: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 16E456: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 16E45A: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E460: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* 16E463: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16E469: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 16E46D: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16E46F: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16E473: movaps xmm1, xmmword ptr [eax] */
    lf_load_ps(&xm1, (eax));
    /* 16E476: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 16E479: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16E47C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16E47F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16E483: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16E486: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16E48A: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16E48E: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16E492: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 16E496: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 16E49A: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E4A0: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 16E4A6: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 16E4AA: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16E4AC: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16E4B0: mov edi, dword ptr [ebp + 0x2c] */
    edi = U32((ebp + 0x2Cu), 0);
    /* 16E4B3: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E4B9: mulss xmm0, dword ptr [0x3b1b10] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B10u, 0);
    /* 16E4C1: movss xmm3, dword ptr [edi + 8] */
    xm3.u[0] = U32((edi + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16E4C6: subss xmm3, dword ptr [edi + 0x18] */
    xm3.f[0] = xm3.f[0] - F32((edi + 0x18u), 0);
    /* 16E4CB: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16E4D1: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* 16E4D9: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 16E4DC: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 16E4E0: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E4E4: subss xmm0, dword ptr [edi + 0x10] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x10u), 0);
    /* 16E4E9: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 16E4ED: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 16E4F1: movaps xmm0, xmmword ptr [ecx] */
    lf_load_ps(&xm0, (ecx));
    /* 16E4F4: subps xmm0, xmmword ptr [esp + 0x60] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x60u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 16E4F9: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 16E4FE: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 16E504: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps_p(&xm0, (esp + 0x20u));
    /* 16E509: mulps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    xm0.f[1] = xm0.f[1] * xm7.f[1];
    xm0.f[2] = xm0.f[2] * xm7.f[2];
    xm0.f[3] = xm0.f[3] * xm7.f[3];
    /* 16E50C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16E50F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16E513: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16E516: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E517: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16E51B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16E51F: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 16E523: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16E527: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E528: mov eax, esi */
    eax = esi;
    /* 16E52A: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 16E52E: call 0x174630 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00174630)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16E533: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 16E536: movss dword ptr [esp + 0x1c], xmm7 */
    P_U32((esp + 0x1Cu), 0) = xm7.u[0];
    /* 16E53C: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 16E540: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16E542: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16E546: movss xmm0, dword ptr [0x3845a8] */
    xm0.u[0] = U32(0x003845A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E54E: comiss xmm0, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 16E553: jb 0x16e55a */
    if (CC_B(fl)) goto L_16E55A;
    /* 16E555: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 16E558: jmp 0x16e587 */
    goto L_16E587;
L_16E55A: ;
    /* 16E55A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 16E55D: mov ecx, dword ptr [eax + 0x454] */
    ecx = U32((eax + 0x454u), 0);
    /* 16E563: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16E565: mov ax, word ptr [ecx + 0x18c8] */
    SET_LO16(eax, U16((ecx + 0x18C8u), 0));
    /* 16E56C: mov ecx, dword ptr [ecx + 0x18c4] */
    ecx = U32((ecx + 0x18C4u), 0);
    /* 16E572: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E573: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16E574: call 0x174630 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u)fn_00174630)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 16E579: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16E57F: divss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] / xm7.f[0];
    /* 16E583: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
L_16E587: ;
    /* 16E587: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 16E58A: subss xmm0, dword ptr [edx + 0x44c] */
    xm0.f[0] = xm0.f[0] - F32((edx + 0x44Cu), 0);
    /* 16E592: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 16E595: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 16E598: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16E59B: mulps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    xm5.f[1] = xm5.f[1] * xm0.f[1];
    xm5.f[2] = xm5.f[2] * xm0.f[2];
    xm5.f[3] = xm5.f[3] * xm0.f[3];
    /* 16E59E: movaps xmm0, xmm5 */
    xm0 = xm5;
    /* 16E5A1: shufps xmm0, xmm5, 0x39 */
    lf_shufps(&xm0, &xm5, 0x39);
    /* 16E5A5: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16E5A8: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16E5AC: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    /* 16E5B0: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 16E5B4: addss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    /* 16E5B8: movss dword ptr [ecx], xmm5 */
    U32((ecx), 0) = xm5.u[0];
    /* 16E5BC: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E5C2: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16E5C8: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 16E5CC: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16E5CE: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16E5D2: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 16E5D5: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 16E5D8: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 16E5DB: shufps xmm0, xmm6, 0x39 */
    lf_shufps(&xm0, &xm6, 0x39);
    /* 16E5DF: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16E5E2: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16E5E6: addss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] + xm0.f[0];
    /* 16E5EA: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 16E5EE: addss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    /* 16E5F2: movss dword ptr [edx], xmm6 */
    U32((edx), 0) = xm6.u[0];
    /* 16E5F6: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E5FC: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 16E602: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 16E606: fabs  */
    fp[0] = fabs(fp[0]);
    /* 16E608: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 16E60C: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E611: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16E617: mulss xmm1, dword ptr [0x3b1b10] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1B10u, 0);
    /* 16E61F: subss xmm0, dword ptr [edi + 0x18] */
    xm0.f[0] = xm0.f[0] - F32((edi + 0x18u), 0);
    /* 16E624: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 16E627: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 16E62B: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16E62F: subss xmm1, dword ptr [edi + 0x10] */
    xm1.f[0] = xm1.f[0] - F32((edi + 0x10u), 0);
L_16E634: ;
    /* 16E634: movss xmm4, dword ptr [esp + 0x18] */
    xm4.u[0] = P_U32((esp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16E63A: mulss xmm4, dword ptr [0x3b1a44] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1A44u, 0);
    /* 16E642: movss xmm6, dword ptr [ebp + 0x14] */
    xm6.u[0] = U32((ebp + 0x14u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 16E647: movss xmm5, dword ptr [esp + 0x10] */
    xm5.u[0] = P_U32((esp + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 16E64D: comiss xmm5, xmm2 */
    lf_comiss(&fl, xm5.f[0], xm2.f[0]);
    /* 16E650: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 16E654: movss xmm4, dword ptr [0x3b1a70] */
    xm4.u[0] = U32(0x003B1A70u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16E65C: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16E660: movss xmm1, dword ptr [ebp + 0x18] */
    xm1.u[0] = U32((ebp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16E665: subss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    /* 16E669: mulss xmm4, dword ptr [ecx + 0x450] */
    xm4.f[0] = xm4.f[0] * F32((ecx + 0x450u), 0);
    /* 16E671: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 16E675: movss xmm1, dword ptr [0x3a2bc8] */
    xm1.u[0] = U32(0x003A2BC8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16E67D: subss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] - xm6.f[0];
    /* 16E681: mulss xmm1, dword ptr [ecx + 0x450] */
    xm1.f[0] = xm1.f[0] * F32((ecx + 0x450u), 0);
    /* 16E689: movss dword ptr [ebp + 0x18], xmm4 */
    U32((ebp + 0x18u), 0) = xm4.u[0];
    /* 16E68E: addss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] + xm6.f[0];
    /* 16E692: jbe 0x16e7dc */
    if (CC_BE(fl)) goto L_16E7DC;
    /* 16E698: addss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] + xm5.f[0];
    /* 16E69C: movss xmm5, dword ptr [0x5a9a9c] */
    xm5.u[0] = U32(0x005A9A9Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 16E6A4: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 16E6A8: cvttss2si esi, xmm3 */
    esi = (uint32_t)x86_cvtt(xm3.f[0]);
    /* 16E6AC: add esi, 0x80 */
    esi = lf_add(&fl, esi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E6B2: js 0x16e913 */
    if (CC_S(fl)) goto L_16E913;
    /* 16E6B8: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 16E6BC: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 16E6C0: cvttss2si edi, xmm2 */
    edi = (uint32_t)x86_cvtt(xm2.f[0]);
    /* 16E6C4: add edi, 0x80 */
    edi = lf_add(&fl, edi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E6CA: cmp edi, 0x100 */
    (void)lf_sub(&fl, edi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E6D0: jge 0x16e913 */
    if (CC_GE(fl)) goto L_16E913;
    /* 16E6D6: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16E6D7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16E6D8: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16E6DA: jge 0x16e6de */
    if (CC_GE(fl)) goto L_16E6DE;
    /* 16E6DC: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_16E6DE: ;
    /* 16E6DE: cmp esi, 0x100 */
    (void)lf_sub(&fl, esi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E6E4: jl 0x16e6eb */
    if (CC_L(fl)) goto L_16E6EB;
    /* 16E6E6: mov esi, 0xff */
    esi = 0xFFu;
L_16E6EB: ;
    /* 16E6EB: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16E6ED: jg 0x16e913 */
    if (CC_G(fl)) goto L_16E913;
    /* 16E6F3: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 16E6F6: mulss xmm1, dword ptr [0x3b1c30] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1C30u, 0);
    /* 16E6FE: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 16E704: lea ebx, [eax + edi*2 + 0x240] */
    ebx = (eax + edi * 2 + 0x240u);
    /* 16E70B: jmp 0x16e710 */
    goto L_16E710;
L_16E710: ;
    /* 16E710: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 16E713: movzx edx, byte ptr [ecx + edi + 0x140] */
    edx = U8((ecx + edi + 0x140u), 0);
    /* 16E71B: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 16E71F: mulss xmm0, dword ptr [0x3b1adc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1ADCu, 0);
    /* 16E727: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 16E72A: jbe 0x16e75c */
    if (CC_BE(fl)) goto L_16E75C;
    /* 16E72C: fld dword ptr [ebp + 0x18] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0x18u), 0)));
    /* 16E72F: fmul dword ptr [0x3b1a84] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 16E735: fmul dword ptr [0x3b1ae8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1AE8u, 0))));
    /* 16E73B: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[2]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 16E740: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 16E743: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16E749: movss xmm4, dword ptr [ebp + 0x18] */
    xm4.u[0] = U32((ebp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16E74E: mov byte ptr [ecx + edi + 0x140], al */
    U8((ecx + edi + 0x140u), 0) = (uint8_t)(LO8(eax));
    /* 16E755: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* 16E758: mov byte ptr [edi + ecx + 0x40], al */
    U8((edi + ecx + 0x40u), 0) = (uint8_t)(LO8(eax));
L_16E75C: ;
    /* 16E75C: movsx ecx, word ptr [ebx] */
    ecx = SX16(U16((ebx), 0));
    /* 16E75F: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 16E763: mulss xmm0, dword ptr [0x3b1ae4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AE4u, 0);
    /* 16E76B: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 16E76E: jbe 0x16e7c7 */
    if (CC_BE(fl)) goto L_16E7C7;
    /* 16E770: movss xmm0, dword ptr [0x3a2bc8] */
    xm0.u[0] = U32(0x003A2BC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E778: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16E77E: movss xmm0, dword ptr [0x3b1c0c] */
    xm0.u[0] = U32(0x003B1C0Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E786: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16E78C: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 16E792: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E798: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 16E79E: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 16E7A4: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 16E7AA: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E7B0: mulss xmm0, dword ptr [0x3b1c08] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C08u, 0);
    /* 16E7B8: mulss xmm0, dword ptr [0x3b1bf4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1BF4u, 0);
    /* 16E7C0: cvttss2si edx, xmm0 */
    edx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 16E7C4: mov word ptr [ebx], dx */
    U16((ebx), 0) = (uint16_t)(LO16(edx));
L_16E7C7: ;
    /* 16E7C7: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16E7C8: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E7CB: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16E7CD: jle 0x16e710 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_16E710; }
    /* 16E7D3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16E7D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16E7D5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16E7D6: mov esp, ebp */
    esp = ebp;
    /* 16E7D8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16E7D9: ret 0x28 */
    goto Lret;
L_16E7DC: ;
    /* 16E7DC: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16E7E0: movss xmm2, dword ptr [0x5a9a9c] */
    xm2.u[0] = U32(0x005A9A9Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16E7E8: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 16E7EC: cvttss2si esi, xmm0 */
    esi = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 16E7F0: add esi, 0x80 */
    esi = lf_add(&fl, esi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E7F6: js 0x16e913 */
    if (CC_S(fl)) goto L_16E913;
    /* 16E7FC: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 16E800: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 16E804: cvttss2si edi, xmm5 */
    edi = (uint32_t)x86_cvtt(xm5.f[0]);
    /* 16E808: add edi, 0x80 */
    edi = lf_add(&fl, edi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E80E: cmp edi, 0x100 */
    (void)lf_sub(&fl, edi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E814: jge 0x16e913 */
    if (CC_GE(fl)) goto L_16E913;
    /* 16E81A: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16E81B: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16E81C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16E81E: jge 0x16e822 */
    if (CC_GE(fl)) goto L_16E822;
    /* 16E820: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_16E822: ;
    /* 16E822: cmp esi, 0x100 */
    (void)lf_sub(&fl, esi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E828: jl 0x16e82f */
    if (CC_L(fl)) goto L_16E82F;
    /* 16E82A: mov esi, 0xff */
    esi = 0xFFu;
L_16E82F: ;
    /* 16E82F: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16E831: jg 0x16e913 */
    if (CC_G(fl)) goto L_16E913;
    /* 16E837: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 16E83A: mulss xmm1, dword ptr [0x3b1c30] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1C30u, 0);
    /* 16E842: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 16E848: lea ebx, [eax + edi*2 + 0x240] */
    ebx = (eax + edi * 2 + 0x240u);
    /* 16E84F: nop  */
L_16E850: ;
    /* 16E850: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 16E853: movzx edx, byte ptr [ecx + edi + 0x140] */
    edx = U8((ecx + edi + 0x140u), 0);
    /* 16E85B: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 16E85F: mulss xmm0, dword ptr [0x3b1adc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1ADCu, 0);
    /* 16E867: comiss xmm0, xmm4 */
    lf_comiss(&fl, xm0.f[0], xm4.f[0]);
    /* 16E86A: jbe 0x16e89c */
    if (CC_BE(fl)) goto L_16E89C;
    /* 16E86C: fld dword ptr [ebp + 0x18] */
    fp[2] = x87_ld(xb_u2f(U32((ebp + 0x18u), 0)));
    /* 16E86F: fmul dword ptr [0x3b1a84] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 16E875: fmul dword ptr [0x3b1ae8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1AE8u, 0))));
    /* 16E87B: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[2]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 16E880: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 16E883: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16E889: movss xmm4, dword ptr [ebp + 0x18] */
    xm4.u[0] = U32((ebp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16E88E: mov byte ptr [ecx + edi + 0x140], al */
    U8((ecx + edi + 0x140u), 0) = (uint8_t)(LO8(eax));
    /* 16E895: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* 16E898: mov byte ptr [edi + ecx + 0x40], al */
    U8((edi + ecx + 0x40u), 0) = (uint8_t)(LO8(eax));
L_16E89C: ;
    /* 16E89C: movsx ecx, word ptr [ebx] */
    ecx = SX16(U16((ebx), 0));
    /* 16E89F: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 16E8A3: mulss xmm0, dword ptr [0x3b1ae4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AE4u, 0);
    /* 16E8AB: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 16E8AE: jbe 0x16e907 */
    if (CC_BE(fl)) goto L_16E907;
    /* 16E8B0: movss xmm0, dword ptr [0x3a2bc8] */
    xm0.u[0] = U32(0x003A2BC8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E8B8: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16E8BE: movss xmm0, dword ptr [0x3b1c0c] */
    xm0.u[0] = U32(0x003B1C0Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E8C6: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16E8CC: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 16E8D2: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E8D8: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 16E8DE: minss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 16E8E4: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 16E8EA: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16E8F0: mulss xmm0, dword ptr [0x3b1c08] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C08u, 0);
    /* 16E8F8: mulss xmm0, dword ptr [0x3b1bf4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1BF4u, 0);
    /* 16E900: cvttss2si edx, xmm0 */
    edx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 16E904: mov word ptr [ebx], dx */
    U16((ebx), 0) = (uint16_t)(LO16(edx));
L_16E907: ;
    /* 16E907: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16E908: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16E90B: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16E90D: jle 0x16e850 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_16E850; }
L_16E913: ;
    /* 16E913: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16E914: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16E915: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16E916: mov esp, ebp */
    esp = ebp;
    /* 16E918: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16E919: ret 0x28 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
