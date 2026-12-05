/* 0x00015850 — elevado automáticamente de 367 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000159C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00015850(uint32_t esi)
{
    XB_COV(1165);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_15850: ;
    /* 15850: mov dword ptr [esi + 0x7104], 0x3a9b0c */
    U32((esi + 0x7104u), 0) = (uint32_t)(0x3A9B0Cu);
    /* 1585A: lea eax, [esi + 0x7104] */
    eax = (esi + 0x7104u);
    /* 15860: add eax, 0x120 */
    eax = lf_add(&fl, eax, 0x120u, 0xFFFFFFFFu, 0x80000000u);
    /* 15865: mov dword ptr [eax], 0x3a9b0c */
    U32((eax), 0) = (uint32_t)(0x3A9B0Cu);
    /* 1586B: add eax, 0x120 */
    eax = lf_add(&fl, eax, 0x120u, 0xFFFFFFFFu, 0x80000000u);
    /* 15870: mov dword ptr [eax], 0x3a9b0c */
    U32((eax), 0) = (uint32_t)(0x3A9B0Cu);
    /* 15876: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15877: add eax, 0x120 */
    eax = lf_add(&fl, eax, 0x120u, 0xFFFFFFFFu, 0x80000000u);
    /* 1587C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1587D: mov dword ptr [eax], 0x3a9b0c */
    U32((eax), 0) = (uint32_t)(0x3A9B0Cu);
    /* 15883: mov dword ptr [esi + 0x83f0], 0x3a942c */
    U32((esi + 0x83F0u), 0) = (uint32_t)(0x3A942Cu);
    /* 1588D: lea edi, [esi + 0x28980] */
    edi = (esi + 0x28980u);
    /* 15893: mov ebx, 2 */
    ebx = 0x2u;
L_15898: ;
    /* 15898: mov ecx, edi */
    ecx = edi;
    /* 1589A: call 0x159c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000159C0)(ecx);
    /* 1589F: add edi, 0xc50 */
    edi = lf_add(&fl, edi, 0xC50u, 0xFFFFFFFFu, 0x80000000u);
    /* 158A5: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158A6: jne 0x15898 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_15898; }
    /* 158A8: mov dword ptr [esi + 0x2ce68], 0x3aa138 */
    U32((esi + 0x2CE68u), 0) = (uint32_t)(0x3AA138u);
    /* 158B2: mov dword ptr [esi + 0x2d0e0], 4 */
    U32((esi + 0x2D0E0u), 0) = (uint32_t)(0x4u);
    /* 158BC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 158BE: mov dword ptr [esi + 0x2d0d0], eax */
    U32((esi + 0x2D0D0u), 0) = (uint32_t)(eax);
    /* 158C4: mov byte ptr [esi + 0x2d0cc], al */
    U8((esi + 0x2D0CCu), 0) = (uint8_t)(LO8(eax));
    /* 158CA: mov dword ptr [esi + 0x2d0f0], 0x3a9550 */
    U32((esi + 0x2D0F0u), 0) = (uint32_t)(0x3A9550u);
    /* 158D4: mov dword ptr [esi + 0x2d2c0], 0x3a9c64 */
    U32((esi + 0x2D2C0u), 0) = (uint32_t)(0x3A9C64u);
    /* 158DE: mov dword ptr [esi + 0x2d430], 0x3aa118 */
    U32((esi + 0x2D430u), 0) = (uint32_t)(0x3AA118u);
    /* 158E8: mov dword ptr [esi + 0x2d5f8], 0x3a9c7c */
    U32((esi + 0x2D5F8u), 0) = (uint32_t)(0x3A9C7Cu);
    /* 158F2: mov dword ptr [esi + 0x2d7c8], 0x3aa0f4 */
    U32((esi + 0x2D7C8u), 0) = (uint32_t)(0x3AA0F4u);
    /* 158FC: mov dword ptr [esi + 0x2d9a0], 0x3aa4f0 */
    U32((esi + 0x2D9A0u), 0) = (uint32_t)(0x3AA4F0u);
    /* 15906: mov dword ptr [esi + 0x2d9ec], 0x3a9db0 */
    U32((esi + 0x2D9ECu), 0) = (uint32_t)(0x3A9DB0u);
    /* 15910: mov dword ptr [esi + 0x2da38], 0x3a96b8 */
    U32((esi + 0x2DA38u), 0) = (uint32_t)(0x3A96B8u);
    /* 1591A: mov dword ptr [esi + 0x2da88], 0x3a9b38 */
    U32((esi + 0x2DA88u), 0) = (uint32_t)(0x3A9B38u);
    /* 15924: mov dword ptr [esi + 0x2dafc], 0x3a9440 */
    U32((esi + 0x2DAFCu), 0) = (uint32_t)(0x3A9440u);
    /* 1592E: mov dword ptr [esi + 0x2db54], 0x3a9ee0 */
    U32((esi + 0x2DB54u), 0) = (uint32_t)(0x3A9EE0u);
    /* 15938: mov dword ptr [esi + 0x2dbac], 0x3a9a00 */
    U32((esi + 0x2DBACu), 0) = (uint32_t)(0x3A9A00u);
    /* 15942: mov dword ptr [esi + 0x2dc04], 0x3a9570 */
    U32((esi + 0x2DC04u), 0) = (uint32_t)(0x3A9570u);
    /* 1594C: mov dword ptr [esi + 0x2dc5c], 0x3aa600 */
    U32((esi + 0x2DC5Cu), 0) = (uint32_t)(0x3AA600u);
    /* 15956: mov dword ptr [esi + 0x2dcb4], 0x3aa180 */
    U32((esi + 0x2DCB4u), 0) = (uint32_t)(0x3AA180u);
    /* 15960: mov dword ptr [esi + 0x2dd00], 0x3a9ca0 */
    U32((esi + 0x2DD00u), 0) = (uint32_t)(0x3A9CA0u);
    /* 1596A: mov dword ptr [esi + 0x2dd74], 0x3a9ff0 */
    U32((esi + 0x2DD74u), 0) = (uint32_t)(0x3A9FF0u);
    /* 15974: mov dword ptr [esi + 0x2ddd8], 0x3a98d0 */
    U32((esi + 0x2DDD8u), 0) = (uint32_t)(0x3A98D0u);
    /* 1597E: mov dword ptr [esi + 0x2de5c], 0x3aa3d0 */
    U32((esi + 0x2DE5Cu), 0) = (uint32_t)(0x3AA3D0u);
    /* 15988: mov dword ptr [esi + 0x2ded0], 0x3aa2b8 */
    U32((esi + 0x2DED0u), 0) = (uint32_t)(0x3AA2B8u);
    /* 15992: mov dword ptr [esi + 0x2df44], 0x3a97c8 */
    U32((esi + 0x2DF44u), 0) = (uint32_t)(0x3A97C8u);
    /* 1599C: mov dword ptr [esi + 0x2e068], 0x3aa158 */
    U32((esi + 0x2E068u), 0) = (uint32_t)(0x3AA158u);
    /* 159A6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 159A7: mov dword ptr [esi + 0x2e070], 0x3a9ebc */
    U32((esi + 0x2E070u), 0) = (uint32_t)(0x3A9EBCu);
    /* 159B1: mov dword ptr [esi + 0x2e0d0], 0x3a9690 */
    U32((esi + 0x2E0D0u), 0) = (uint32_t)(0x3A9690u);
    /* 159BB: mov eax, esi */
    eax = esi;
    /* 159BD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 159BE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
