/* 0x0034A35F — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034A199(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0034A35F(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(8390);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_34A35F: ;
    /* 34A35F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A360: mov ebp, esp */
    ebp = esp;
    /* 34A362: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A363: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 34A366: and dword ptr [eax + 0x20], 0 */
    U32((eax + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x20u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34A36A: and word ptr [eax + 0x30], 0 */
    U16((eax + 0x30u), 0) = (uint16_t)(lf_logic(&fl, U16((eax + 0x30u), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 34A36F: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 34A372: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 34A375: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A376: mov bl, byte ptr [ebp + 0x10] */
    SET_LO8(ebx, U8((ebp + 0x10u), 0));
    /* 34A379: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 34A37B: and cl, 2 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u));
    /* 34A37E: neg cl */
    SET_LO8(ecx, lf_neg(&fl, LO8(ecx), 0xFFu, 0x80u));
    /* 34A380: sbb cl, cl */
    SET_LO8(ecx, lf_sbb(&fl, LO8(ecx), LO8(ecx), 0xFFu, 0x80u));
    /* 34A382: and cl, 4 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x4u, 0xFFu, 0x80u));
    /* 34A385: add cl, 0x14 */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), 0x14u, 0xFFu, 0x80u));
    /* 34A388: test bl, 3 */
    (void)lf_logic(&fl, LO8(ebx) & 0x3u, 0xFFu, 0x80u);
    /* 34A38B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A38C: mov dword ptr [eax + 0x1c], edx */
    U32((eax + 0x1Cu), 0) = (uint32_t)(edx);
    /* 34A38F: mov dword ptr [eax + 0x24], 1 */
    U32((eax + 0x24u), 0) = (uint32_t)(0x1u);
    /* 34A396: mov byte ptr [eax + 0x32], bl */
    U8((eax + 0x32u), 0) = (uint8_t)(LO8(ebx));
    /* 34A399: mov byte ptr [eax + 0x33], cl */
    U8((eax + 0x33u), 0) = (uint8_t)(LO8(ecx));
    /* 34A39C: mov esi, dword ptr [edx + 0xa4] */
    esi = U32((edx + 0xA4u), 0);
    /* 34A3A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A3A3: mov dword ptr [eax + 0x28], esi */
    U32((eax + 0x28u), 0) = (uint32_t)(esi);
    /* 34A3A6: je 0x34a3ab */
    if (CC_E(fl)) goto L_34A3AB;
    /* 34A3A8: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 34A3A9: jmp 0x34a3b6 */
    goto L_34A3B6;
L_34A3AB: ;
    /* 34A3AB: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 34A3AE: mov esi, dword ptr [eax + 0x28] */
    esi = U32((eax + 0x28u), 0);
    /* 34A3B1: mov dword ptr [eax + 0x20], ecx */
    U32((eax + 0x20u), 0) = (uint32_t)(ecx);
    /* 34A3B4: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
L_34A3B6: ;
    /* 34A3B6: mov dword ptr [eax + 0x2c], esi */
    U32((eax + 0x2Cu), 0) = (uint32_t)(esi);
    /* 34A3B9: mov ecx, esi */
    ecx = esi;
    /* 34A3BB: mov dword ptr [edx + 0xa4], ecx */
    U32((edx + 0xA4u), 0) = (uint32_t)(ecx);
    /* 34A3C1: mov ecx, dword ptr [eax + 0x20] */
    ecx = U32((eax + 0x20u), 0);
    /* 34A3C4: add dword ptr [edx + 0x3c], ecx */
    U32((edx + 0x3Cu), 0) = (uint32_t)(lf_add(&fl, U32((edx + 0x3Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 34A3C7: lea esi, [edx + 0x34] */
    esi = (edx + 0x34u);
    /* 34A3CA: mov ebx, dword ptr [esi + 4] */
    ebx = U32((esi + 0x4u), 0);
    /* 34A3CD: lea edi, [eax + 0x14] */
    edi = (eax + 0x14u);
    /* 34A3D0: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 34A3D2: mov dword ptr [eax + 0x18], ebx */
    U32((eax + 0x18u), 0) = (uint32_t)(ebx);
    /* 34A3D5: mov dword ptr [ebx], edi */
    U32((ebx), 0) = (uint32_t)(edi);
    /* 34A3D7: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 34A3DA: lea esi, [edx + 0x84] */
    esi = (edx + 0x84u);
    /* 34A3E0: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34A3E3: jne 0x34a3f0 */
    if (CC_NE(fl)) goto L_34A3F0;
    /* 34A3E5: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34A3E8: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34A3E9: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 34A3EB: call 0x34a199 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034A199)(ecx, P_U32(esp, 0));
    esp += 4;
L_34A3F0: ;
    /* 34A3F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34A3F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34A3F2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34A3F3: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34A3F4: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
