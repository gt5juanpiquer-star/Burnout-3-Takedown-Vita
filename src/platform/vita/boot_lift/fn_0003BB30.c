/* 0x0003BB30 — elevado automáticamente de 227 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0003BB30(void)
{
    XB_COV(1528);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 4;
    P_U32(esp, 0) = 0;
L_3BB30: ;
    /* 3BB30: mov ecx, dword ptr [0x75e068] */
    ecx = U32(0x0075E068u, 0);
    /* 3BB36: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BB38: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3BB3D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3BB3E: mov esi, 1 */
    esi = 0x1u;
    /* 3BB43: jne 0x3bb5e */
    if (CC_NE(fl)) goto L_3BB5E;
    /* 3BB45: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 3BB50: mov ecx, esi */
    ecx = esi;
    /* 3BB52: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BB53: mov dword ptr [0x75e068], ecx */
    U32(0x0075E068u, 0) = (uint32_t)(ecx);
    /* 3BB59: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3BB5E: ;
    /* 3BB5E: mov edx, dword ptr [0x75ddd0] */
    edx = U32(0x0075DDD0u, 0);
    /* 3BB64: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BB66: jne 0x3bb8c */
    if (CC_NE(fl)) goto L_3BB8C;
    /* 3BB68: mov edx, dword ptr [0x75dd00] */
    edx = U32(0x0075DD00u, 0);
    /* 3BB6E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3BB6F: mov ebx, edx */
    ebx = edx;
    /* 3BB71: shl ebx, 4 */
    ebx = lf_shl(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3BB74: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BB75: mov dword ptr [ebx + 0x75d660], 0xb */
    U32((ebx + 0x75D660u), 0) = (uint32_t)(0xBu);
    /* 3BB7F: mov dword ptr [0x75ddd0], esi */
    U32(0x0075DDD0u, 0) = (uint32_t)(esi);
    /* 3BB85: mov dword ptr [0x75dd00], edx */
    U32(0x0075DD00u, 0) = (uint32_t)(edx);
    /* 3BB8B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_3BB8C: ;
    /* 3BB8C: mov edx, dword ptr [0x75e038] */
    edx = U32(0x0075E038u, 0);
    /* 3BB92: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BB94: mov dword ptr [0x75dbb0], 0 */
    U32(0x0075DBB0u, 0) = (uint32_t)(0x0u);
    /* 3BB9E: jne 0x3bbb7 */
    if (CC_NE(fl)) goto L_3BBB7;
    /* 3BBA0: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 3BBAB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BBAC: mov dword ptr [0x75e038], esi */
    U32(0x0075E038u, 0) = (uint32_t)(esi);
    /* 3BBB2: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3BBB7: ;
    /* 3BBB7: mov edx, dword ptr [0x75e03c] */
    edx = U32(0x0075E03Cu, 0);
    /* 3BBBD: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BBBF: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 3BBC9: jne 0x3bbe2 */
    if (CC_NE(fl)) goto L_3BBE2;
    /* 3BBCB: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 3BBD6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BBD7: mov dword ptr [0x75e03c], esi */
    U32(0x0075E03Cu, 0) = (uint32_t)(esi);
    /* 3BBDD: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3BBE2: ;
    /* 3BBE2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3BBE4: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 3BBEE: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
    /* 3BBF8: jne 0x3bc11 */
    if (CC_NE(fl)) goto L_3BC11;
    /* 3BBFA: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 3BC05: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3BC06: mov dword ptr [0x75e068], esi */
    U32(0x0075E068u, 0) = (uint32_t)(esi);
    /* 3BC0C: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3BC11: ;
    /* 3BC11: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3BC12: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
