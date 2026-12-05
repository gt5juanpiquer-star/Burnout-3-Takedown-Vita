/* 0x002CE0E3 — elevado automáticamente de 816 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002CD54E(void);
extern void fn_002CD5CD(void);
extern void fn_002CFB28(void);
extern void fn_002D0B38(void);
extern void fn_002D0B85(void);
extern void fn_002D0C1C(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_002CE0E3(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14)
{
    XB_COV(7005);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(496), esp;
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
    esp = lf_base + 496 - 64;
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
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
L_2CE0E3: ;
    /* 2CE0E3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE0E4: mov ebp, esp */
    ebp = esp;
    /* 2CE0E6: sub esp, 0x114 */
    esp = lf_sub(&fl, esp, 0x114u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE0EC: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 2CE0EF: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 2CE0F1: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 2CE0F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE0F5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE0F6: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 2CE0F8: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 2CE0FB: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE0FD: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2CE0FE: mov ebx, eax */
    ebx = eax;
    /* 2CE100: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 2CE103: xor ebx, edx */
    ebx = lf_logic(&fl, ebx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE105: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE107: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE109: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2CE10A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE10B: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE10D: lea edi, [ebp - 0x105] */
    edi = (ebp + 0xFFFFFEFBu);
    /* 2CE113: and edi, 0xfffffff0 */
    edi = lf_logic(&fl, edi & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE116: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE118: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE11A: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 2CE11D: jg 0x2ce12a */
    if (CC_G(fl)) goto L_2CE12A;
    /* 2CE11F: mov ebx, esi */
    ebx = esi;
    /* 2CE121: mov dword ptr [ebp + 0x24], 1 */
    U32((ebp + 0x24u), 0) = (uint32_t)(0x1u);
    /* 2CE128: jmp 0x2ce130 */
    goto L_2CE130;
L_2CE12A: ;
    /* 2CE12A: and dword ptr [ebp + 0x24], 0 */
    U32((ebp + 0x24u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x24u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2CE12E: mov ebx, ecx */
    ebx = ecx;
L_2CE130: ;
    /* 2CE130: mov edx, dword ptr [ebp + 0x30] */
    edx = U32((ebp + 0x30u), 0);
    /* 2CE133: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2CE136: call 0x2d0c1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0C1C)(ecx, edx);
    /* 2CE13B: mov esi, eax */
    esi = eax;
    /* 2CE13D: cmp esi, dword ptr [ebp + 0x34] */
    (void)lf_sub(&fl, esi, U32((ebp + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CE140: jne 0x2ce14e */
    if (CC_NE(fl)) goto L_2CE14E;
    /* 2CE142: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2CE144: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE147: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CE14C: mov esi, eax */
    esi = eax;
L_2CE14E: ;
    /* 2CE14E: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE150: je 0x2ce160 */
    if (CC_E(fl)) goto L_2CE160;
    /* 2CE152: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2CE155: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CE15A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE15C: je 0x2ce160 */
    if (CC_E(fl)) goto L_2CE160;
    /* 2CE15E: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
L_2CE160: ;
    /* 2CE160: cmp dword ptr [ebp + 0x20], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE164: je 0x2ce18e */
    if (CC_E(fl)) goto L_2CE18E;
    /* 2CE166: cmp dword ptr [ebp + 0x24], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE16A: je 0x2ce17d */
    if (CC_E(fl)) goto L_2CE17D;
    /* 2CE16C: mov ecx, dword ptr [ebp + 0x28] */
    ecx = U32((ebp + 0x28u), 0);
    /* 2CE16F: call 0x2cd54e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002CD54E)(ecx);
    /* 2CE174: mov dword ptr [ebp + 0x20], 0x2d4da8 */
    U32((ebp + 0x20u), 0) = (uint32_t)(0x2D4DA8u);
    /* 2CE17B: jmp 0x2ce1a5 */
    goto L_2CE1A5;
L_2CE17D: ;
    /* 2CE17D: mov ecx, dword ptr [ebp + 0x2c] */
    ecx = U32((ebp + 0x2Cu), 0);
    /* 2CE180: call 0x2cd54e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002CD54E)(ecx);
    /* 2CE185: mov dword ptr [ebp + 0x20], 0x2d4d68 */
    U32((ebp + 0x20u), 0) = (uint32_t)(0x2D4D68u);
    /* 2CE18C: jmp 0x2ce1a5 */
    goto L_2CE1A5;
L_2CE18E: ;
    /* 2CE18E: mov ecx, dword ptr [ebp + 0x28] */
    ecx = U32((ebp + 0x28u), 0);
    /* 2CE191: call 0x2cd54e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002CD54E)(ecx);
    /* 2CE196: mov ecx, dword ptr [ebp + 0x2c] */
    ecx = U32((ebp + 0x2Cu), 0);
    /* 2CE199: call 0x2cd54e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002CD54E)(ecx);
    /* 2CE19E: mov dword ptr [ebp + 0x20], 0x2d4de8 */
    U32((ebp + 0x20u), 0) = (uint32_t)(0x2D4DE8u);
L_2CE1A5: ;
    /* 2CE1A5: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 2CE1A8: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE1AA: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 2CE1AC: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 2CE1AF: mov ecx, edi */
    ecx = edi;
    /* 2CE1B1: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 2CE1B3: call 0x2cd5cd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002CD5CD)(ecx);
    /* 2CE1B8: imul esi, dword ptr [ebp + 0x14] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)U32((ebp + 0x14u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CE1BC: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2CE1BF: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2CE1C1: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 2CE1C3: lea esi, [eax + eax] */
    esi = (eax + eax);
    /* 2CE1C6: mov dword ptr [ebp + 0x14], esi */
    U32((ebp + 0x14u), 0) = (uint32_t)(esi);
    /* 2CE1C9: jne 0x2ce1cc */
    if (CC_NE(fl)) goto L_2CE1CC;
    /* 2CE1CB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2CE1CC: ;
    /* 2CE1CC: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE1D0: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 2CE1D3: je 0x2ce39e */
    if (CC_E(fl)) goto L_2CE39E;
    /* 2CE1D9: mov edi, dword ptr [ebp + 0x38] */
    edi = U32((ebp + 0x38u), 0);
    /* 2CE1DC: mov dword ptr [ebp + 0x34], 1 */
    U32((ebp + 0x34u), 0) = (uint32_t)(0x1u);
L_2CE1E3: ;
    /* 2CE1E3: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2CE1E6: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 2CE1E8: mov ecx, esi */
    ecx = esi;
    /* 2CE1EA: call 0x2d0c1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0C1C)(ecx, edx);
    /* 2CE1EF: cmp eax, dword ptr [edi + 4] */
    (void)lf_sub(&fl, eax, U32((edi + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CE1F2: je 0x2ce20d */
    if (CC_E(fl)) goto L_2CE20D;
    /* 2CE1F4: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 2CE1F7: movzx ecx, byte ptr [ecx + eax] */
    ecx = U8((ecx + eax), 0);
    /* 2CE1FB: cmp eax, dword ptr [edi + 8] */
    (void)lf_sub(&fl, eax, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CE1FE: mov dword ptr [ebp + 0x30], ecx */
    U32((ebp + 0x30u), 0) = (uint32_t)(ecx);
    /* 2CE201: mov ecx, dword ptr [edi + 0x18] */
    ecx = U32((edi + 0x18u), 0);
    /* 2CE204: movsx esi, byte ptr [ecx + eax] */
    esi = SX8(U8((ecx + eax), 0));
    /* 2CE208: sbb ebx, ebx */
    ebx = lf_sbb(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE20A: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CE20B: jmp 0x2ce285 */
    goto L_2CE285;
L_2CE20D: ;
    /* 2CE20D: mov ecx, esi */
    ecx = esi;
    /* 2CE20F: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CE214: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE216: mov ecx, esi */
    ecx = esi;
    /* 2CE218: je 0x2ce24a */
    if (CC_E(fl)) goto L_2CE24A;
    /* 2CE21A: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 2CE21C: call 0x2d0c1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0C1C)(ecx, edx);
    /* 2CE221: cmp eax, dword ptr [edi + 8] */
    (void)lf_sub(&fl, eax, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CE224: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 2CE227: movzx ecx, byte ptr [ecx + eax] */
    ecx = U8((ecx + eax), 0);
    /* 2CE22B: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 2CE22E: movsx esi, byte ptr [edx + eax] */
    esi = SX8(U8((edx + eax), 0));
    /* 2CE232: sbb ebx, ebx */
    ebx = lf_sbb(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE234: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CE235: mov dword ptr [ebp + 0x30], ecx */
    U32((ebp + 0x30u), 0) = (uint32_t)(ecx);
    /* 2CE238: jne 0x2ce23f */
    if (CC_NE(fl)) goto L_2CE23F;
    /* 2CE23A: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* 2CE23D: jmp 0x2ce242 */
    goto L_2CE242;
L_2CE23F: ;
    /* 2CE23F: mov eax, dword ptr [edi + 0x20] */
    eax = U32((edi + 0x20u), 0);
L_2CE242: ;
    /* 2CE242: movzx eax, byte ptr [eax + ecx] */
    eax = U8((eax + ecx), 0);
    /* 2CE246: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE248: jmp 0x2ce285 */
    goto L_2CE285;
L_2CE24A: ;
    /* 2CE24A: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CE24F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE251: mov ecx, esi */
    ecx = esi;
    /* 2CE253: je 0x2ce294 */
    if (CC_E(fl)) goto L_2CE294;
    /* 2CE255: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 2CE257: call 0x2d0c1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0C1C)(ecx, edx);
    /* 2CE25C: cmp eax, dword ptr [edi + 8] */
    (void)lf_sub(&fl, eax, U32((edi + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CE25F: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 2CE262: mov edx, dword ptr [edi + 0x18] */
    edx = U32((edi + 0x18u), 0);
    /* 2CE265: movzx ecx, byte ptr [ecx + eax] */
    ecx = U8((ecx + eax), 0);
    /* 2CE269: movsx esi, byte ptr [edx + eax] */
    esi = SX8(U8((edx + eax), 0));
    /* 2CE26D: sbb ebx, ebx */
    ebx = lf_sbb(&fl, ebx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE26F: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CE270: jne 0x2ce277 */
    if (CC_NE(fl)) goto L_2CE277;
    /* 2CE272: mov eax, dword ptr [edi + 0x10] */
    eax = U32((edi + 0x10u), 0);
    /* 2CE275: jmp 0x2ce27a */
    goto L_2CE27A;
L_2CE277: ;
    /* 2CE277: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
L_2CE27A: ;
    /* 2CE27A: movzx eax, byte ptr [eax + esi] */
    eax = U8((eax + esi), 0);
    /* 2CE27E: lea eax, [ecx + eax + 1] */
    eax = (ecx + eax + 0x1u);
    /* 2CE282: mov dword ptr [ebp + 0x30], eax */
    U32((ebp + 0x30u), 0) = (uint32_t)(eax);
L_2CE285: ;
    /* 2CE285: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2CE288: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CE28D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE28F: jmp 0x2ce338 */
    goto L_2CE338;
L_2CE294: ;
    /* 2CE294: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CE299: mov ecx, dword ptr [ebp + 0x3c] */
    ecx = U32((ebp + 0x3Cu), 0);
    /* 2CE29C: mov ebx, eax */
    ebx = eax;
    /* 2CE29E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE2A0: cmp dword ptr [ecx], eax */
    (void)lf_sub(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE2A2: jne 0x2ce30a */
    if (CC_NE(fl)) goto L_2CE30A;
    /* 2CE2A4: cmp dword ptr [ebp + 0x18], 8 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE2A8: jb 0x2ce2d5 */
    if (CC_B(fl)) goto L_2CE2D5;
    /* 2CE2AA: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_2CE2AC: ;
    /* 2CE2AC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE2AE: jne 0x2ce2c2 */
    if (CC_NE(fl)) goto L_2CE2C2;
    /* 2CE2B0: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2CE2B3: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CE2B8: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CE2B9: cmp esi, 6 */
    (void)lf_sub(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE2BC: jb 0x2ce2ac */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2CE2AC; }
    /* 2CE2BE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE2C0: je 0x2ce2ca */
    if (CC_E(fl)) goto L_2CE2CA;
L_2CE2C2: ;
    /* 2CE2C2: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 2CE2C5: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CE2C6: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 2CE2C8: jmp 0x2ce2f8 */
    goto L_2CE2F8;
L_2CE2CA: ;
    /* 2CE2CA: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 2CE2CD: mov dword ptr [eax], 8 */
    U32((eax), 0) = (uint32_t)(0x8u);
    /* 2CE2D3: jmp 0x2ce2f8 */
    goto L_2CE2F8;
L_2CE2D5: ;
    /* 2CE2D5: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 2CE2D7: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE2DA: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CE2DF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE2E1: mov ecx, dword ptr [ebp + 0x40] */
    ecx = U32((ebp + 0x40u), 0);
    /* 2CE2E4: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 2CE2E6: jne 0x2ce2f8 */
    if (CC_NE(fl)) goto L_2CE2F8;
    /* 2CE2E8: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2CE2EB: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CE2F0: mov ecx, dword ptr [ebp + 0x40] */
    ecx = U32((ebp + 0x40u), 0);
    /* 2CE2F3: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE2F6: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_2CE2F8: ;
    /* 2CE2F8: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 2CE2FA: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE2FD: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CE302: mov ecx, dword ptr [ebp + 0x3c] */
    ecx = U32((ebp + 0x3Cu), 0);
    /* 2CE305: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE308: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_2CE30A: ;
    /* 2CE30A: mov eax, dword ptr [ebp + 0x3c] */
    eax = U32((ebp + 0x3Cu), 0);
    /* 2CE30D: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE30F: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE312: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CE317: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2CE31A: mov dword ptr [ebp + 0x30], eax */
    U32((ebp + 0x30u), 0) = (uint32_t)(eax);
    /* 2CE31D: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CE322: mov dword ptr [ebp + 0x1c], eax */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2CE325: mov eax, dword ptr [ebp + 0x40] */
    eax = U32((ebp + 0x40u), 0);
    /* 2CE328: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE32A: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE32D: call 0x2d0b85 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002D0B85)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CE332: cmp dword ptr [ebp + 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x1Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE336: mov esi, eax */
    esi = eax;
L_2CE338: ;
    /* 2CE338: je 0x2ce33c */
    if (CC_E(fl)) goto L_2CE33C;
    /* 2CE33A: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
L_2CE33C: ;
    /* 2CE33C: mov edx, dword ptr [ebp + 0x34] */
    edx = U32((ebp + 0x34u), 0);
    /* 2CE33F: add edx, dword ptr [ebp + 0x30] */
    edx = lf_add(&fl, edx, U32((ebp + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CE342: push 0x3f */
    esp -= 4;
    P_U32(esp, 0) = 0x3Fu;
    /* 2CE344: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2CE345: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE347: jbe 0x2ce34e */
    if (CC_BE(fl)) goto L_2CE34E;
    /* 2CE349: mov dword ptr [ebp + 0x34], eax */
    U32((ebp + 0x34u), 0) = (uint32_t)(eax);
    /* 2CE34C: mov edx, eax */
    edx = eax;
L_2CE34E: ;
    /* 2CE34E: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 2CE351: movzx eax, byte ptr [edx + eax] */
    eax = U8((edx + eax), 0);
    /* 2CE355: mov ecx, eax */
    ecx = eax;
    /* 2CE357: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE35A: jne 0x2ce366 */
    if (CC_NE(fl)) goto L_2CE366;
    /* 2CE35C: mov ecx, dword ptr [ebp + 0x2c] */
    ecx = U32((ebp + 0x2Cu), 0);
    /* 2CE35F: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
L_2CE362: ;
    /* 2CE362: add dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(lf_add(&fl, U32((eax), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 2CE364: jmp 0x2ce38c */
    goto L_2CE38C;
L_2CE366: ;
    /* 2CE366: test al, 7 */
    (void)lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u);
    /* 2CE368: jne 0x2ce372 */
    if (CC_NE(fl)) goto L_2CE372;
    /* 2CE36A: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 2CE36D: lea eax, [eax + ecx*4] */
    eax = (eax + ecx * 4);
    /* 2CE370: jmp 0x2ce362 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2CE362; }
L_2CE372: ;
    /* 2CE372: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE374: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CE377: jle 0x2ce382 */
    if (CC_LE(fl)) goto L_2CE382;
    /* 2CE379: imul esi, dword ptr [ebp + 0x14] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)U32((ebp + 0x14u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CE37D: add esi, dword ptr [ebp + 0x24] */
    esi = lf_add(&fl, esi, U32((ebp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CE380: jmp 0x2ce389 */
    goto L_2CE389;
L_2CE382: ;
    /* 2CE382: imul esi, dword ptr [ebp + 0x14] */
    { int64_t lf_t = (int64_t)(int32_t)esi * (int64_t)(int32_t)U32((ebp + 0x14u), 0); uint32_t lf_r = (uint32_t)lf_t; esi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CE386: sub esi, dword ptr [ebp + 0x24] */
    esi = lf_sub(&fl, esi, U32((ebp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
L_2CE389: ;
    /* 2CE389: mov dword ptr [ecx + eax*4], esi */
    U32((ecx + eax * 4), 0) = (uint32_t)(esi);
L_2CE38C: ;
    /* 2CE38C: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CE38D: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE38F: mov dword ptr [ebp + 0x34], edx */
    U32((ebp + 0x34u), 0) = (uint32_t)(edx);
    /* 2CE392: je 0x2ce1e3 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2CE1E3; }
    /* 2CE398: mov edi, dword ptr [ebp - 4] */
    edi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 2CE39B: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
L_2CE39E: ;
    /* 2CE39E: mov ebx, dword ptr [ebp + 0x2c] */
    ebx = U32((ebp + 0x2Cu), 0);
    /* 2CE3A1: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 2CE3A4: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE3A6: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE3A8: lea edx, [edi + 0x20] */
    edx = (edi + 0x20u);
    /* 2CE3AB: lea ecx, [edi + 4] */
    ecx = (edi + 0x4u);
    /* 2CE3AE: mov dword ptr [ebp + 0x2c], eax */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 2CE3B1: mov dword ptr [ebp + 8], 7 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x7u);
L_2CE3B8: ;
    /* 2CE3B8: mov eax, dword ptr [ebx + ecx] */
    eax = U32((ebx + ecx), 0);
    /* 2CE3BB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE3BD: jne 0x2ce3c3 */
    if (CC_NE(fl)) goto L_2CE3C3;
    /* 2CE3BF: and dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CE3C1: jmp 0x2ce3d5 */
    goto L_2CE3D5;
L_2CE3C3: ;
    /* 2CE3C3: jle 0x2ce3cd */
    if (CC_LE(fl)) goto L_2CE3CD;
    /* 2CE3C5: imul eax, esi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CE3C8: add eax, dword ptr [ebp + 0x24] */
    eax = lf_add(&fl, eax, U32((ebp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CE3CB: jmp 0x2ce3d3 */
    goto L_2CE3D3;
L_2CE3CD: ;
    /* 2CE3CD: imul eax, esi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CE3D0: sub eax, dword ptr [ebp + 0x24] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
L_2CE3D3: ;
    /* 2CE3D3: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_2CE3D5: ;
    /* 2CE3D5: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 2CE3D8: mov eax, dword ptr [eax + ecx] */
    eax = U32((eax + ecx), 0);
    /* 2CE3DB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE3DD: jne 0x2ce3e3 */
    if (CC_NE(fl)) goto L_2CE3E3;
    /* 2CE3DF: and dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(lf_logic(&fl, U32((edx), 0) & eax, 0xFFFFFFFFu, 0x80000000u));
    /* 2CE3E1: jmp 0x2ce3f5 */
    goto L_2CE3F5;
L_2CE3E3: ;
    /* 2CE3E3: jle 0x2ce3ed */
    if (CC_LE(fl)) goto L_2CE3ED;
    /* 2CE3E5: imul eax, esi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CE3E8: add eax, dword ptr [ebp + 0x24] */
    eax = lf_add(&fl, eax, U32((ebp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CE3EB: jmp 0x2ce3f3 */
    goto L_2CE3F3;
L_2CE3ED: ;
    /* 2CE3ED: imul eax, esi */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)esi; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CE3F0: sub eax, dword ptr [ebp + 0x24] */
    eax = lf_sub(&fl, eax, U32((ebp + 0x24u), 0), 0xFFFFFFFFu, 0x80000000u);
L_2CE3F3: ;
    /* 2CE3F3: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
L_2CE3F5: ;
    /* 2CE3F5: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE3F8: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE3FB: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 2CE3FE: jne 0x2ce3b8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2CE3B8; }
    /* 2CE400: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE401: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE404: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE407: call 0x2cfb28 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002CFB28)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2CE40C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CE40D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CE40E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CE40F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2CE410: ret 0x3c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
