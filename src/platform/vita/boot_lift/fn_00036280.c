/* 0x00036280 — elevado automáticamente de 419 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00036280(void)
{
    XB_COV(1512);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_36280: ;
    /* 36280: mov eax, dword ptr [0x75de20] */
    eax = U32(0x0075DE20u, 0);
    /* 36285: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36287: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36289: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 3628E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3628F: mov ecx, 1 */
    ecx = 0x1u;
    /* 36294: jne 0x362b1 */
    if (CC_NE(fl)) goto L_362B1;
    /* 36296: mov esi, eax */
    esi = eax;
    /* 36298: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3629B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3629C: mov dword ptr [0x75de20], ecx */
    U32(0x0075DE20u, 0) = (uint32_t)(ecx);
    /* 362A2: mov dword ptr [esi + 0x75d660], 0x10 */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0x10u);
    /* 362AC: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_362B1: ;
    /* 362B1: cmp dword ptr [0x75ddd0], edx */
    (void)lf_sub(&fl, U32(0x0075DDD0u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 362B7: mov dword ptr [0x75dc00], ecx */
    U32(0x0075DC00u, 0) = (uint32_t)(ecx);
    /* 362BD: jne 0x362da */
    if (CC_NE(fl)) goto L_362DA;
    /* 362BF: mov esi, eax */
    esi = eax;
    /* 362C1: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 362C4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 362C5: mov dword ptr [0x75ddd0], ecx */
    U32(0x0075DDD0u, 0) = (uint32_t)(ecx);
    /* 362CB: mov dword ptr [esi + 0x75d660], 0xb */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0xBu);
    /* 362D5: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_362DA: ;
    /* 362DA: cmp dword ptr [0x75dde0], edx */
    (void)lf_sub(&fl, U32(0x0075DDE0u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 362E0: mov dword ptr [0x75dbb0], edx */
    U32(0x0075DBB0u, 0) = (uint32_t)(edx);
    /* 362E6: jne 0x36303 */
    if (CC_NE(fl)) goto L_36303;
    /* 362E8: mov esi, eax */
    esi = eax;
    /* 362EA: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 362ED: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 362EE: mov dword ptr [0x75dde0], ecx */
    U32(0x0075DDE0u, 0) = (uint32_t)(ecx);
    /* 362F4: mov dword ptr [esi + 0x75d660], 0xc */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0xCu);
    /* 362FE: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_36303: ;
    /* 36303: cmp dword ptr [0x75dd20], edx */
    (void)lf_sub(&fl, U32(0x0075DD20u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36309: mov dword ptr [0x75dbc0], ecx */
    U32(0x0075DBC0u, 0) = (uint32_t)(ecx);
    /* 3630F: jne 0x36328 */
    if (CC_NE(fl)) goto L_36328;
    /* 36311: mov esi, eax */
    esi = eax;
    /* 36313: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 36316: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 36317: mov dword ptr [0x75dd20], ecx */
    U32(0x0075DD20u, 0) = (uint32_t)(ecx);
    /* 3631D: mov dword ptr [esi + 0x75d660], edx */
    U32((esi + 0x75D660u), 0) = (uint32_t)(edx);
    /* 36323: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_36328: ;
    /* 36328: cmp dword ptr [0x75dd30], edx */
    (void)lf_sub(&fl, U32(0x0075DD30u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3632E: mov dword ptr [0x75db00], ecx */
    U32(0x0075DB00u, 0) = (uint32_t)(ecx);
    /* 36334: jne 0x3634d */
    if (CC_NE(fl)) goto L_3634D;
    /* 36336: mov esi, eax */
    esi = eax;
    /* 36338: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3633B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3633C: mov dword ptr [0x75dd30], ecx */
    U32(0x0075DD30u, 0) = (uint32_t)(ecx);
    /* 36342: mov dword ptr [esi + 0x75d660], ecx */
    U32((esi + 0x75D660u), 0) = (uint32_t)(ecx);
    /* 36348: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_3634D: ;
    /* 3634D: cmp dword ptr [0x75e024], edx */
    (void)lf_sub(&fl, U32(0x0075E024u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36353: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 36358: mov dword ptr [0x75db10], ecx */
    U32(0x0075DB10u, 0) = (uint32_t)(ecx);
    /* 3635E: jne 0x36377 */
    if (CC_NE(fl)) goto L_36377;
    /* 36360: mov dword ptr [eax*4 + 0x75e1e0], 0x39 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x39u);
    /* 3636B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3636C: mov dword ptr [0x75e024], ecx */
    U32(0x0075E024u, 0) = (uint32_t)(ecx);
    /* 36372: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_36377: ;
    /* 36377: cmp dword ptr [0x75e038], edx */
    (void)lf_sub(&fl, U32(0x0075E038u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3637D: mov dword ptr [0x75d944], 0x203 */
    U32(0x0075D944u, 0) = (uint32_t)(0x203u);
    /* 36387: jne 0x363a0 */
    if (CC_NE(fl)) goto L_363A0;
    /* 36389: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 36394: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 36395: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 3639B: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_363A0: ;
    /* 363A0: cmp dword ptr [0x75e03c], edx */
    (void)lf_sub(&fl, U32(0x0075E03Cu, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 363A6: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 363B0: jne 0x363c9 */
    if (CC_NE(fl)) goto L_363C9;
    /* 363B2: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 363BD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 363BE: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 363C4: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_363C9: ;
    /* 363C9: cmp dword ptr [0x75e068], edx */
    (void)lf_sub(&fl, U32(0x0075E068u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 363CF: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 363D9: jne 0x363f2 */
    if (CC_NE(fl)) goto L_363F2;
    /* 363DB: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 363E6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 363E7: mov dword ptr [0x75e068], ecx */
    U32(0x0075E068u, 0) = (uint32_t)(ecx);
    /* 363ED: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_363F2: ;
    /* 363F2: cmp dword ptr [0x75e044], edx */
    (void)lf_sub(&fl, U32(0x0075E044u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 363F8: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
    /* 36402: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36403: mov dword ptr [0x75d964], edx */
    U32(0x0075D964u, 0) = (uint32_t)(edx);
    /* 36409: jne 0x36422 */
    if (CC_NE(fl)) goto L_36422;
    /* 3640B: mov dword ptr [eax*4 + 0x75e1e0], 0x41 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x41u);
    /* 36416: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 36417: mov dword ptr [0x75e044], ecx */
    U32(0x0075E044u, 0) = (uint32_t)(ecx);
    /* 3641D: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_36422: ;
    /* 36422: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
