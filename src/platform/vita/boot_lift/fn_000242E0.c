/* 0x000242E0 — elevado automáticamente de 220 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000242E0(uint32_t ecx)
{
    XB_COV(1297);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_242E0: ;
    /* 242E0: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 242E5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 242E6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 242E8: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 242EA: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 242EC: jle 0x2432c */
    if (CC_LE(fl)) goto L_2432C;
    /* 242EE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 242F1: movss xmm1, dword ptr [0x3a82f4] */
    xm1.u[0] = U32(0x003A82F4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 242F9: movss xmm2, dword ptr [0x3b1a50] */
    xm2.u[0] = U32(0x003B1A50u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 24301: lea eax, [ecx + 0x10] */
    eax = (ecx + 0x10u);
    /* 24304: jmp 0x24310 */
    goto L_24310;
L_24310: ;
    /* 24310: movss dword ptr [eax - 8], xmm0 */
    U32((eax + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 24315: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 24319: movss dword ptr [eax + 8], xmm2 */
    U32((eax + 0x8u), 0) = xm2.u[0];
    /* 2431E: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 24324: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24325: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 24328: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2432A: jl 0x24310 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_24310; }
L_2432C: ;
    /* 2432C: cmp dword ptr [0x44d37c], esi */
    (void)lf_sub(&fl, U32(0x0044D37Cu, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 24332: je 0x243c4 */
    if (CC_E(fl)) goto L_243C4;
    /* 24338: mov eax, dword ptr [0x44d3cb] */
    eax = U32(0x0044D3CBu, 0);
    /* 2433D: mov ecx, dword ptr [0x44d3cf] */
    ecx = U32(0x0044D3CFu, 0);
    /* 24343: mov edx, dword ptr [0x44d3d3] */
    edx = U32(0x0044D3D3u, 0);
    /* 24349: mov dword ptr [0x44d9e0], eax */
    U32(0x0044D9E0u, 0) = (uint32_t)(eax);
    /* 2434E: mov eax, dword ptr [0x44d3d7] */
    eax = U32(0x0044D3D7u, 0);
    /* 24353: mov dword ptr [0x44d9e4], ecx */
    U32(0x0044D9E4u, 0) = (uint32_t)(ecx);
    /* 24359: mov ecx, dword ptr [0x44d3db] */
    ecx = U32(0x0044D3DBu, 0);
    /* 2435F: mov dword ptr [0x44d9e8], edx */
    U32(0x0044D9E8u, 0) = (uint32_t)(edx);
    /* 24365: mov dword ptr [0x44d9ec], eax */
    U32(0x0044D9ECu, 0) = (uint32_t)(eax);
    /* 2436A: mov dword ptr [0x44d9f0], ecx */
    U32(0x0044D9F0u, 0) = (uint32_t)(ecx);
    /* 24370: mov dword ptr [0x44d9f4], esi */
    U32(0x0044D9F4u, 0) = (uint32_t)(esi);
    /* 24376: mov dword ptr [0x44d9f8], esi */
    U32(0x0044D9F8u, 0) = (uint32_t)(esi);
    /* 2437C: mov dword ptr [0x44d9fc], esi */
    U32(0x0044D9FCu, 0) = (uint32_t)(esi);
    /* 24382: mov dword ptr [0x44da00], esi */
    U32(0x0044DA00u, 0) = (uint32_t)(esi);
    /* 24388: mov dword ptr [0x44da04], esi */
    U32(0x0044DA04u, 0) = (uint32_t)(esi);
    /* 2438E: mov dword ptr [0x44da08], esi */
    U32(0x0044DA08u, 0) = (uint32_t)(esi);
    /* 24394: mov dword ptr [0x44da0c], esi */
    U32(0x0044DA0Cu, 0) = (uint32_t)(esi);
    /* 2439A: mov dword ptr [0x44da10], esi */
    U32(0x0044DA10u, 0) = (uint32_t)(esi);
    /* 243A0: mov dword ptr [0x44da14], esi */
    U32(0x0044DA14u, 0) = (uint32_t)(esi);
    /* 243A6: mov dword ptr [0x44da18], esi */
    U32(0x0044DA18u, 0) = (uint32_t)(esi);
    /* 243AC: mov dword ptr [0x44da1c], esi */
    U32(0x0044DA1Cu, 0) = (uint32_t)(esi);
    /* 243B2: mov dword ptr [0x44da20], esi */
    U32(0x0044DA20u, 0) = (uint32_t)(esi);
    /* 243B8: mov dword ptr [0x44da24], esi */
    U32(0x0044DA24u, 0) = (uint32_t)(esi);
    /* 243BE: mov dword ptr [0x44da28], esi */
    U32(0x0044DA28u, 0) = (uint32_t)(esi);
L_243C4: ;
    /* 243C4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 243C5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
