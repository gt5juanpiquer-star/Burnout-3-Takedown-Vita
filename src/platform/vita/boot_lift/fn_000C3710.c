/* 0x000C3710 — elevado automáticamente de 479 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000C3710(uint32_t eax, uint32_t ecx)
{
    XB_COV(2574);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_C3710: ;
    /* C3710: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C3711: mov ebp, esp */
    ebp = esp;
    /* C3713: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C3716: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C371E: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* C3721: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C3722: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C3724: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* C3726: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C3727: mov byte ptr [ecx + 0xa], 1 */
    U8((ecx + 0xAu), 0) = (uint8_t)(0x1u);
    /* C372B: mov byte ptr [ecx + 0xb], bl */
    U8((ecx + 0xBu), 0) = (uint8_t)(LO8(ebx));
    /* C372E: mov esi, dword ptr [0x557df4] */
    esi = U32(0x00557DF4u, 0);
    /* C3734: movss dword ptr [ecx + 0xa0], xmm0 */
    U32((ecx + 0xA0u), 0) = xm0.u[0];
    /* C373C: movss xmm0, dword ptr [0x3a2cf8] */
    xm0.u[0] = U32(0x003A2CF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C3744: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* C3745: movss dword ptr [ecx + 0x9c], xmm1 */
    U32((ecx + 0x9Cu), 0) = xm1.u[0];
    /* C374D: mov dword ptr [ecx + 0x94], ebx */
    U32((ecx + 0x94u), 0) = (uint32_t)(ebx);
    /* C3753: mov dword ptr [ecx + 0x98], ebx */
    U32((ecx + 0x98u), 0) = (uint32_t)(ebx);
    /* C3759: mov dword ptr [ecx + 0x8c], ebx */
    U32((ecx + 0x8Cu), 0) = (uint32_t)(ebx);
    /* C375F: mov dword ptr [ecx + 0xac], ebx */
    U32((ecx + 0xACu), 0) = (uint32_t)(ebx);
    /* C3765: movss dword ptr [ecx + 0xa4], xmm0 */
    U32((ecx + 0xA4u), 0) = xm0.u[0];
    /* C376D: movss dword ptr [ecx + 0xa8], xmm0 */
    U32((ecx + 0xA8u), 0) = xm0.u[0];
    /* C3775: je 0xc3781 */
    if (CC_E(fl)) goto L_C3781;
    /* C3777: mov dword ptr [ecx + 0x94], 3 */
    U32((ecx + 0x94u), 0) = (uint32_t)(0x3u);
L_C3781: ;
    /* C3781: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C3783: mov dword ptr [ecx + 0xc], eax */
    U32((ecx + 0xCu), 0) = (uint32_t)(eax);
    /* C3786: mov dword ptr [ecx + 0x10], eax */
    U32((ecx + 0x10u), 0) = (uint32_t)(eax);
    /* C3789: mov dword ptr [ecx + 0x14], eax */
    U32((ecx + 0x14u), 0) = (uint32_t)(eax);
    /* C378C: mov dword ptr [ecx + 0x18], eax */
    U32((ecx + 0x18u), 0) = (uint32_t)(eax);
    /* C378F: mov dword ptr [ecx + 0x1c], eax */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(eax);
    /* C3792: mov dword ptr [ecx + 0x20], eax */
    U32((ecx + 0x20u), 0) = (uint32_t)(eax);
    /* C3795: mov dword ptr [ecx + 0x24], eax */
    U32((ecx + 0x24u), 0) = (uint32_t)(eax);
    /* C3798: mov dword ptr [ecx + 0x28], eax */
    U32((ecx + 0x28u), 0) = (uint32_t)(eax);
    /* C379B: mov dword ptr [ecx + 0x2c], eax */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(eax);
    /* C379E: mov dword ptr [ecx + 0x30], eax */
    U32((ecx + 0x30u), 0) = (uint32_t)(eax);
    /* C37A1: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* C37A4: mov dword ptr [ecx + 0x38], eax */
    U32((ecx + 0x38u), 0) = (uint32_t)(eax);
    /* C37A7: mov dword ptr [ecx + 0x3c], eax */
    U32((ecx + 0x3Cu), 0) = (uint32_t)(eax);
    /* C37AA: mov dword ptr [ecx + 0x40], eax */
    U32((ecx + 0x40u), 0) = (uint32_t)(eax);
    /* C37AD: mov dword ptr [ecx + 0x44], eax */
    U32((ecx + 0x44u), 0) = (uint32_t)(eax);
    /* C37B0: mov dword ptr [ecx + 0x48], eax */
    U32((ecx + 0x48u), 0) = (uint32_t)(eax);
    /* C37B3: mov dword ptr [ecx + 0x4c], eax */
    U32((ecx + 0x4Cu), 0) = (uint32_t)(eax);
    /* C37B6: mov dword ptr [ecx + 0x50], eax */
    U32((ecx + 0x50u), 0) = (uint32_t)(eax);
    /* C37B9: mov dword ptr [ecx + 0x54], eax */
    U32((ecx + 0x54u), 0) = (uint32_t)(eax);
    /* C37BC: mov dword ptr [ecx + 0x58], eax */
    U32((ecx + 0x58u), 0) = (uint32_t)(eax);
    /* C37BF: mov dword ptr [ecx + 0x5c], eax */
    U32((ecx + 0x5Cu), 0) = (uint32_t)(eax);
    /* C37C2: mov dword ptr [ecx + 0x60], eax */
    U32((ecx + 0x60u), 0) = (uint32_t)(eax);
    /* C37C5: mov dword ptr [ecx + 0x64], eax */
    U32((ecx + 0x64u), 0) = (uint32_t)(eax);
    /* C37C8: mov dword ptr [ecx + 0x68], eax */
    U32((ecx + 0x68u), 0) = (uint32_t)(eax);
    /* C37CB: mov dword ptr [ecx + 0x6c], eax */
    U32((ecx + 0x6Cu), 0) = (uint32_t)(eax);
    /* C37CE: mov dword ptr [ecx + 0x70], eax */
    U32((ecx + 0x70u), 0) = (uint32_t)(eax);
    /* C37D1: mov dword ptr [ecx + 0x74], eax */
    U32((ecx + 0x74u), 0) = (uint32_t)(eax);
    /* C37D4: mov dword ptr [ecx + 0x78], eax */
    U32((ecx + 0x78u), 0) = (uint32_t)(eax);
    /* C37D7: mov dword ptr [ecx + 0x7c], eax */
    U32((ecx + 0x7Cu), 0) = (uint32_t)(eax);
    /* C37DA: mov dword ptr [ecx + 0x80], eax */
    U32((ecx + 0x80u), 0) = (uint32_t)(eax);
    /* C37E0: mov dword ptr [ecx + 0x84], eax */
    U32((ecx + 0x84u), 0) = (uint32_t)(eax);
    /* C37E6: mov dword ptr [ecx + 0x88], eax */
    U32((ecx + 0x88u), 0) = (uint32_t)(eax);
    /* C37EC: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* C37EF: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* C37F2: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C37F4: jne 0xc37fa */
    if (CC_NE(fl)) goto L_C37FA;
    /* C37F6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* C37F8: jmp 0xc381b */
    goto L_C381B;
L_C37FA: ;
    /* C37FA: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* C37FC: mov dword ptr [edx + 0x10], edi */
    U32((edx + 0x10u), 0) = (uint32_t)(edi);
    /* C37FF: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* C3801: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C3803: je 0xc3808 */
    if (CC_E(fl)) goto L_C3808;
    /* C3805: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
L_C3808: ;
    /* C3808: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* C380B: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* C380D: jne 0xc3813 */
    if (CC_NE(fl)) goto L_C3813;
    /* C380F: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* C3811: jmp 0xc3818 */
    goto L_C3818;
L_C3813: ;
    /* C3813: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* C3815: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
L_C3818: ;
    /* C3818: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
L_C381B: ;
    /* C381B: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C3823: mov dword ptr [eax + 0x50], esi */
    U32((eax + 0x50u), 0) = (uint32_t)(esi);
    /* C3826: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* C382B: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* C3830: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* C3835: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* C383A: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* C383D: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* C3842: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* C3847: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* C384C: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* C3851: mov dword ptr [ecx + 0x90], eax */
    U32((ecx + 0x90u), 0) = (uint32_t)(eax);
    /* C3857: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* C385B: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* C3860: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* C3865: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* C386A: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* C386F: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* C3874: movss dword ptr [eax + 0x18], xmm0 */
    U32((eax + 0x18u), 0) = xm0.u[0];
    /* C3879: movss dword ptr [eax + 0x1c], xmm0 */
    U32((eax + 0x1Cu), 0) = xm0.u[0];
    /* C387E: mov edx, dword ptr [ecx + 0x90] */
    edx = U32((ecx + 0x90u), 0);
    /* C3884: mov eax, dword ptr [0x407290] */
    eax = U32(0x00407290u, 0);
    /* C3889: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* C388B: mov eax, dword ptr [0x407294] */
    eax = U32(0x00407294u, 0);
    /* C3890: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* C3893: movss xmm0, dword ptr [0x5707c8] */
    xm0.u[0] = U32(0x005707C8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C389B: subss xmm0, dword ptr [0x407290] */
    xm0.f[0] = xm0.f[0] - F32(0x00407290u, 0);
    /* C38A3: mov edx, dword ptr [ecx + 0x90] */
    edx = U32((ecx + 0x90u), 0);
    /* C38A9: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* C38AE: movss xmm0, dword ptr [0x5707cc] */
    xm0.u[0] = U32(0x005707CCu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* C38B6: subss xmm0, dword ptr [0x407294] */
    xm0.f[0] = xm0.f[0] - F32(0x00407294u, 0);
    /* C38BE: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* C38C1: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* C38C4: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* C38C9: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* C38CC: mov dword ptr [edx + 0xc], eax */
    U32((edx + 0xCu), 0) = (uint32_t)(eax);
    /* C38CF: movsx edx, word ptr [ecx + 8] */
    edx = SX16(U16((ecx + 0x8u), 0));
    /* C38D3: mov eax, dword ptr [ecx + 0x90] */
    eax = U32((ecx + 0x90u), 0);
    /* C38D9: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* C38DF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* C38E0: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* C38E3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* C38E4: mov dword ptr [edx + ecx + 0xc], eax */
    U32((edx + ecx + 0xCu), 0) = (uint32_t)(eax);
    /* C38E8: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* C38EA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* C38EB: mov esp, ebp */
    esp = ebp;
    /* C38ED: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* C38EE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
