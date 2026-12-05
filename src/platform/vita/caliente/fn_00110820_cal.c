/* 0x00110820 — elevado automáticamente de 1706 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint8_t fn_00110820_elev(uint32_t ebx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    U32(esp, 0) = 0;
L_110820: ;
    /* 110820: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110821: mov ebp, esp */
    ebp = esp;
    /* 110823: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 110826: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 110829: mov ecx, dword ptr [0x3ec19c] */
    ecx = U32(0x003EC19Cu, 0);
    /* 11082F: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 110832: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110833: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 110835: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110837: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110838: jne 0x110840 */
    if (CC_NE(fl)) goto L_110840;
    /* 11083A: mov dword ptr [0x3ec19c], edx */
    U32(0x003EC19Cu, 0) = (uint32_t)(edx);
L_110840: ;
    /* 110840: cmp dword ptr [0x3ec1a4], eax */
    (void)lf_sub(&fl, U32(0x003EC1A4u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110846: jne 0x11084e */
    if (CC_NE(fl)) goto L_11084E;
    /* 110848: mov dword ptr [0x3ec1a4], edx */
    U32(0x003EC1A4u, 0) = (uint32_t)(edx);
L_11084E: ;
    /* 11084E: cmp dword ptr [0x3ec1a0], eax */
    (void)lf_sub(&fl, U32(0x003EC1A0u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110854: jne 0x11085c */
    if (CC_NE(fl)) goto L_11085C;
    /* 110856: mov dword ptr [0x3ec1a0], edx */
    U32(0x003EC1A0u, 0) = (uint32_t)(edx);
L_11085C: ;
    /* 11085C: cmp dword ptr [0x3ec1a8], eax */
    (void)lf_sub(&fl, U32(0x003EC1A8u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110862: jne 0x11086a */
    if (CC_NE(fl)) goto L_11086A;
    /* 110864: mov dword ptr [0x3ec1a8], edx */
    U32(0x003EC1A8u, 0) = (uint32_t)(edx);
L_11086A: ;
    /* 11086A: cmp dword ptr [0x3ec1ac], eax */
    (void)lf_sub(&fl, U32(0x003EC1ACu, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110870: jne 0x110878 */
    if (CC_NE(fl)) goto L_110878;
    /* 110872: mov dword ptr [0x3ec1ac], edx */
    U32(0x003EC1ACu, 0) = (uint32_t)(edx);
L_110878: ;
    /* 110878: cmp dword ptr [0x3ec208], eax */
    (void)lf_sub(&fl, U32(0x003EC208u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11087E: jne 0x110886 */
    if (CC_NE(fl)) goto L_110886;
    /* 110880: mov dword ptr [0x3ec208], edx */
    U32(0x003EC208u, 0) = (uint32_t)(edx);
L_110886: ;
    /* 110886: cmp dword ptr [0x3ec1d8], eax */
    (void)lf_sub(&fl, U32(0x003EC1D8u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11088C: jne 0x110894 */
    if (CC_NE(fl)) goto L_110894;
    /* 11088E: mov dword ptr [0x3ec1d8], edx */
    U32(0x003EC1D8u, 0) = (uint32_t)(edx);
L_110894: ;
    /* 110894: cmp dword ptr [0x3ec1e0], eax */
    (void)lf_sub(&fl, U32(0x003EC1E0u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11089A: jne 0x1108a2 */
    if (CC_NE(fl)) goto L_1108A2;
    /* 11089C: mov dword ptr [0x3ec1e0], edx */
    U32(0x003EC1E0u, 0) = (uint32_t)(edx);
L_1108A2: ;
    /* 1108A2: cmp dword ptr [0x3ec1b0], eax */
    (void)lf_sub(&fl, U32(0x003EC1B0u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1108A8: jne 0x1108b0 */
    if (CC_NE(fl)) goto L_1108B0;
    /* 1108AA: mov dword ptr [0x3ec1b0], edx */
    U32(0x003EC1B0u, 0) = (uint32_t)(edx);
L_1108B0: ;
    /* 1108B0: cmp dword ptr [0x3ec1dc], eax */
    (void)lf_sub(&fl, U32(0x003EC1DCu, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1108B6: jne 0x1108be */
    if (CC_NE(fl)) goto L_1108BE;
    /* 1108B8: mov dword ptr [0x3ec1dc], edx */
    U32(0x003EC1DCu, 0) = (uint32_t)(edx);
L_1108BE: ;
    /* 1108BE: cmp dword ptr [0x3ec1e4], eax */
    (void)lf_sub(&fl, U32(0x003EC1E4u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1108C4: jne 0x1108cc */
    if (CC_NE(fl)) goto L_1108CC;
    /* 1108C6: mov dword ptr [0x3ec1e4], edx */
    U32(0x003EC1E4u, 0) = (uint32_t)(edx);
L_1108CC: ;
    /* 1108CC: cmp dword ptr [0x3ec1b4], eax */
    (void)lf_sub(&fl, U32(0x003EC1B4u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1108D2: jne 0x1108da */
    if (CC_NE(fl)) goto L_1108DA;
    /* 1108D4: mov dword ptr [0x3ec1b4], edx */
    U32(0x003EC1B4u, 0) = (uint32_t)(edx);
L_1108DA: ;
    /* 1108DA: cmp dword ptr [0x3ec1c4], eax */
    (void)lf_sub(&fl, U32(0x003EC1C4u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1108E0: jne 0x1108e8 */
    if (CC_NE(fl)) goto L_1108E8;
    /* 1108E2: mov dword ptr [0x3ec1c4], edx */
    U32(0x003EC1C4u, 0) = (uint32_t)(edx);
L_1108E8: ;
    /* 1108E8: cmp dword ptr [0x3ec1c8], eax */
    (void)lf_sub(&fl, U32(0x003EC1C8u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1108EE: jne 0x1108f6 */
    if (CC_NE(fl)) goto L_1108F6;
    /* 1108F0: mov dword ptr [0x3ec1c8], edx */
    U32(0x003EC1C8u, 0) = (uint32_t)(edx);
L_1108F6: ;
    /* 1108F6: cmp dword ptr [0x3ec1cc], eax */
    (void)lf_sub(&fl, U32(0x003EC1CCu, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1108FC: jne 0x110904 */
    if (CC_NE(fl)) goto L_110904;
    /* 1108FE: mov dword ptr [0x3ec1cc], edx */
    U32(0x003EC1CCu, 0) = (uint32_t)(edx);
L_110904: ;
    /* 110904: cmp dword ptr [0x3ec1d4], eax */
    (void)lf_sub(&fl, U32(0x003EC1D4u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11090A: jne 0x110912 */
    if (CC_NE(fl)) goto L_110912;
    /* 11090C: mov dword ptr [0x3ec1d4], edx */
    U32(0x003EC1D4u, 0) = (uint32_t)(edx);
L_110912: ;
    /* 110912: cmp dword ptr [0x3ec1d0], eax */
    (void)lf_sub(&fl, U32(0x003EC1D0u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110918: jne 0x110920 */
    if (CC_NE(fl)) goto L_110920;
    /* 11091A: mov dword ptr [0x3ec1d0], edx */
    U32(0x003EC1D0u, 0) = (uint32_t)(edx);
L_110920: ;
    /* 110920: cmp dword ptr [0x3ec1b8], eax */
    (void)lf_sub(&fl, U32(0x003EC1B8u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110926: jne 0x11092e */
    if (CC_NE(fl)) goto L_11092E;
    /* 110928: mov dword ptr [0x3ec1b8], edx */
    U32(0x003EC1B8u, 0) = (uint32_t)(edx);
L_11092E: ;
    /* 11092E: cmp dword ptr [0x3ec1bc], eax */
    (void)lf_sub(&fl, U32(0x003EC1BCu, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110934: jne 0x11093c */
    if (CC_NE(fl)) goto L_11093C;
    /* 110936: mov dword ptr [0x3ec1bc], edx */
    U32(0x003EC1BCu, 0) = (uint32_t)(edx);
L_11093C: ;
    /* 11093C: cmp dword ptr [0x3ec1c0], eax */
    (void)lf_sub(&fl, U32(0x003EC1C0u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110942: jne 0x11094a */
    if (CC_NE(fl)) goto L_11094A;
    /* 110944: mov dword ptr [0x3ec1c0], edx */
    U32(0x003EC1C0u, 0) = (uint32_t)(edx);
L_11094A: ;
    /* 11094A: cmp dword ptr [0x3ec1f4], eax */
    (void)lf_sub(&fl, U32(0x003EC1F4u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110950: jne 0x110958 */
    if (CC_NE(fl)) goto L_110958;
    /* 110952: mov dword ptr [0x3ec1f4], edx */
    U32(0x003EC1F4u, 0) = (uint32_t)(edx);
L_110958: ;
    /* 110958: cmp dword ptr [0x3ec1e8], eax */
    (void)lf_sub(&fl, U32(0x003EC1E8u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11095E: jne 0x110966 */
    if (CC_NE(fl)) goto L_110966;
    /* 110960: mov dword ptr [0x3ec1e8], edx */
    U32(0x003EC1E8u, 0) = (uint32_t)(edx);
L_110966: ;
    /* 110966: cmp dword ptr [0x3ec1ec], eax */
    (void)lf_sub(&fl, U32(0x003EC1ECu, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11096C: jne 0x110974 */
    if (CC_NE(fl)) goto L_110974;
    /* 11096E: mov dword ptr [0x3ec1ec], edx */
    U32(0x003EC1ECu, 0) = (uint32_t)(edx);
L_110974: ;
    /* 110974: cmp dword ptr [0x3ec1f0], eax */
    (void)lf_sub(&fl, U32(0x003EC1F0u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11097A: jne 0x110982 */
    if (CC_NE(fl)) goto L_110982;
    /* 11097C: mov dword ptr [0x3ec1f0], edx */
    U32(0x003EC1F0u, 0) = (uint32_t)(edx);
L_110982: ;
    /* 110982: cmp dword ptr [0x3ec1f8], eax */
    (void)lf_sub(&fl, U32(0x003EC1F8u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110988: jne 0x110990 */
    if (CC_NE(fl)) goto L_110990;
    /* 11098A: mov dword ptr [0x3ec1f8], edx */
    U32(0x003EC1F8u, 0) = (uint32_t)(edx);
L_110990: ;
    /* 110990: cmp dword ptr [0x3ec204], eax */
    (void)lf_sub(&fl, U32(0x003EC204u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110996: jne 0x11099e */
    if (CC_NE(fl)) goto L_11099E;
    /* 110998: mov dword ptr [0x3ec204], edx */
    U32(0x003EC204u, 0) = (uint32_t)(edx);
L_11099E: ;
    /* 11099E: cmp dword ptr [0x3ec1fc], eax */
    (void)lf_sub(&fl, U32(0x003EC1FCu, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1109A4: jne 0x1109ac */
    if (CC_NE(fl)) goto L_1109AC;
    /* 1109A6: mov dword ptr [0x3ec1fc], edx */
    U32(0x003EC1FCu, 0) = (uint32_t)(edx);
L_1109AC: ;
    /* 1109AC: cmp dword ptr [0x3ec200], eax */
    (void)lf_sub(&fl, U32(0x003EC200u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1109B2: jne 0x1109ba */
    if (CC_NE(fl)) goto L_1109BA;
    /* 1109B4: mov dword ptr [0x3ec200], edx */
    U32(0x003EC200u, 0) = (uint32_t)(edx);
L_1109BA: ;
    /* 1109BA: lea eax, [ebx + 0x1d848] */
    eax = (ebx + 0x1D848u);
    /* 1109C0: mov ecx, 2 */
    ecx = 0x2u;
L_1109C5: ;
    /* 1109C5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1109C7: mov edi, eax */
    edi = eax;
    /* 1109C9: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 1109CB: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 1109CE: mov dword ptr [edi + 8], esi */
    U32((edi + 0x8u), 0) = (uint32_t)(esi);
    /* 1109D1: mov dword ptr [edi + 0xc], esi */
    U32((edi + 0xCu), 0) = (uint32_t)(esi);
    /* 1109D4: mov dword ptr [edi + 0x10], esi */
    U32((edi + 0x10u), 0) = (uint32_t)(esi);
    /* 1109D7: add eax, 0x4ad0 */
    eax = lf_add(&fl, eax, 0x4AD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1109DC: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1109DD: mov dword ptr [edi + 0x14], esi */
    U32((edi + 0x14u), 0) = (uint32_t)(esi);
    /* 1109E0: jne 0x1109c5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1109C5; }
    /* 1109E2: lea eax, [ebx + 0x26de8] */
    eax = (ebx + 0x26DE8u);
    /* 1109E8: mov ecx, 5 */
    ecx = 0x5u;
    /* 1109ED: lea ecx, [ecx] */
    ecx = (ecx);
L_1109F0: ;
    /* 1109F0: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1109F2: mov edi, eax */
    edi = eax;
    /* 1109F4: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 1109F6: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 1109F9: mov dword ptr [edi + 8], esi */
    U32((edi + 0x8u), 0) = (uint32_t)(esi);
    /* 1109FC: mov dword ptr [edi + 0xc], esi */
    U32((edi + 0xCu), 0) = (uint32_t)(esi);
    /* 1109FF: mov dword ptr [edi + 0x10], esi */
    U32((edi + 0x10u), 0) = (uint32_t)(esi);
    /* 110A02: add eax, 0x1580 */
    eax = lf_add(&fl, eax, 0x1580u, 0xFFFFFFFFu, 0x80000000u);
    /* 110A07: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110A08: mov dword ptr [edi + 0x14], esi */
    U32((edi + 0x14u), 0) = (uint32_t)(esi);
    /* 110A0B: jne 0x1109f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1109F0; }
    /* 110A0D: lea eax, [ebx + 0x2d968] */
    eax = (ebx + 0x2D968u);
    /* 110A13: mov ecx, 5 */
    ecx = 0x5u;
L_110A18: ;
    /* 110A18: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 110A1A: mov edi, eax */
    edi = eax;
    /* 110A1C: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 110A1E: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 110A21: mov dword ptr [edi + 8], esi */
    U32((edi + 0x8u), 0) = (uint32_t)(esi);
    /* 110A24: mov dword ptr [edi + 0xc], esi */
    U32((edi + 0xCu), 0) = (uint32_t)(esi);
    /* 110A27: mov dword ptr [edi + 0x10], esi */
    U32((edi + 0x10u), 0) = (uint32_t)(esi);
    /* 110A2A: add eax, 0x1560 */
    eax = lf_add(&fl, eax, 0x1560u, 0xFFFFFFFFu, 0x80000000u);
    /* 110A2F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110A30: mov dword ptr [edi + 0x14], esi */
    U32((edi + 0x14u), 0) = (uint32_t)(esi);
    /* 110A33: jne 0x110a18 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_110A18; }
    /* 110A35: lea eax, [ebx + 0x34448] */
    eax = (ebx + 0x34448u);
    /* 110A3B: mov ecx, 0x40 */
    ecx = 0x40u;
L_110A40: ;
    /* 110A40: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 110A42: mov edi, eax */
    edi = eax;
    /* 110A44: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 110A46: mov dword ptr [edi + 4], esi */
    U32((edi + 0x4u), 0) = (uint32_t)(esi);
    /* 110A49: mov dword ptr [edi + 8], esi */
    U32((edi + 0x8u), 0) = (uint32_t)(esi);
    /* 110A4C: mov dword ptr [edi + 0xc], esi */
    U32((edi + 0xCu), 0) = (uint32_t)(esi);
    /* 110A4F: mov dword ptr [edi + 0x10], esi */
    U32((edi + 0x10u), 0) = (uint32_t)(esi);
    /* 110A52: add eax, 0x2430 */
    eax = lf_add(&fl, eax, 0x2430u, 0xFFFFFFFFu, 0x80000000u);
    /* 110A57: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110A58: mov dword ptr [edi + 0x14], esi */
    U32((edi + 0x14u), 0) = (uint32_t)(esi);
    /* 110A5B: jne 0x110a40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_110A40; }
    /* 110A5D: mov dword ptr [ebx + 0xe9ca8], 0xffffffff */
    U32((ebx + 0xE9CA8u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 110A67: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110A69: mov dword ptr [ebx + 0x1cb70], edx */
    U32((ebx + 0x1CB70u), 0) = (uint32_t)(edx);
    /* 110A6F: mov dword ptr [ebx + 0x1cb74], edx */
    U32((ebx + 0x1CB74u), 0) = (uint32_t)(edx);
    /* 110A75: mov dword ptr [ebx + 0xe9c90], edx */
    U32((ebx + 0xE9C90u), 0) = (uint32_t)(edx);
    /* 110A7B: mov dword ptr [ebx + 0xe6c80], edx */
    U32((ebx + 0xE6C80u), 0) = (uint32_t)(edx);
    /* 110A81: mov dword ptr [ebx + 0xe6c84], edx */
    U32((ebx + 0xE6C84u), 0) = (uint32_t)(edx);
    /* 110A87: mov dword ptr [ebx + 0xe6c88], edx */
    U32((ebx + 0xE6C88u), 0) = (uint32_t)(edx);
    /* 110A8D: mov dword ptr [ebx + 0xe6c8c], edx */
    U32((ebx + 0xE6C8Cu), 0) = (uint32_t)(edx);
    /* 110A93: mov ecx, 0x3960 */
    ecx = 0x3960u;
    /* 110A98: lea edi, [ebx + 0x70] */
    edi = (ebx + 0x70u);
    /* 110A9B: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 110A9D: mov ecx, 0x3960 */
    ecx = 0x3960u;
    /* 110AA2: lea edi, [ebx + 0xe5f0] */
    edi = (ebx + 0xE5F0u);
    /* 110AA8: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 110AAA: mov ecx, 0xc00 */
    ecx = 0xC00u;
    /* 110AAF: lea edi, [ebx + 0xe6c90] */
    edi = (ebx + 0xE6C90u);
    /* 110AB5: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 110AB7: lea eax, [ebx + 0x34b60] */
    eax = (ebx + 0x34B60u);
    /* 110ABD: mov dword ptr [esp + 8], eax */
    U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 110AC1: mov dword ptr [esp + 0xc], 0x40 */
    U32((esp + 0xCu), 0) = (uint32_t)(0x40u);
    /* 110AC9: lea esp, [esp] */
    esp = (esp);
L_110AD0: ;
    /* 110AD0: mov edi, dword ptr [esp + 8] */
    edi = U32((esp + 0x8u), 0);
    /* 110AD4: lea esi, [edi - 0x13e0] */
    esi = (edi + 0xFFFFEC20u);
    /* 110ADA: call 0x122b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00122B10)(esi);
    /* 110ADF: mov edx, dword ptr [esp + 8] */
    edx = U32((esp + 0x8u), 0);
    /* 110AE3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110AE5: add edi, -0x80 */
    edi = lf_add(&fl, edi, 0xFFFFFF80u, 0xFFFFFFFFu, 0x80000000u);
    /* 110AE8: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 110AED: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 110AEF: mov edi, edx */
    edi = edx;
    /* 110AF1: mov ecx, 0x410 */
    ecx = 0x410u;
    /* 110AF6: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 110AF8: mov dword ptr [edx + 0x1040], eax */
    U32((edx + 0x1040u), 0) = (uint32_t)(eax);
    /* 110AFE: mov dword ptr [edx + 0x1044], eax */
    U32((edx + 0x1044u), 0) = (uint32_t)(eax);
    /* 110B04: mov byte ptr [edx + 0x1048], al */
    U8((edx + 0x1048u), 0) = (uint8_t)(LO8(eax));
    /* 110B0A: mov byte ptr [edx + 0x1049], al */
    U8((edx + 0x1049u), 0) = (uint8_t)(LO8(eax));
    /* 110B10: mov byte ptr [edx + 0x104b], al */
    U8((edx + 0x104Bu), 0) = (uint8_t)(LO8(eax));
    /* 110B16: mov eax, dword ptr [esp + 0xc] */
    eax = U32((esp + 0xCu), 0);
    /* 110B1A: mov byte ptr [edx + 0x104c], 1 */
    U8((edx + 0x104Cu), 0) = (uint8_t)(0x1u);
    /* 110B21: add edx, 0x2430 */
    edx = lf_add(&fl, edx, 0x2430u, 0xFFFFFFFFu, 0x80000000u);
    /* 110B27: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110B28: mov dword ptr [esp + 8], edx */
    U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 110B2C: mov dword ptr [esp + 0xc], eax */
    U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 110B30: jne 0x110ad0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_110AD0; }
    /* 110B32: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110B34: lea edi, [ebx + 0xe6b80] */
    edi = (ebx + 0xE6B80u);
    /* 110B3A: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 110B3F: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 110B41: mov dword ptr [ebx + 0xe9c98], eax */
    U32((ebx + 0xE9C98u), 0) = (uint32_t)(eax);
    /* 110B47: mov dword ptr [ebx + 0xe9c9c], eax */
    U32((ebx + 0xE9C9Cu), 0) = (uint32_t)(eax);
    /* 110B4D: mov dword ptr [ebx + 0xe9ca0], eax */
    U32((ebx + 0xE9CA0u), 0) = (uint32_t)(eax);
    /* 110B53: mov dword ptr [ebx + 0xe9ca4], eax */
    U32((ebx + 0xE9CA4u), 0) = (uint32_t)(eax);
    /* 110B59: lea esi, [ebx + 0xc4380] */
    esi = (ebx + 0xC4380u);
    /* 110B5F: mov edi, 0x20 */
    edi = 0x20u;
L_110B64: ;
    /* 110B64: call 0x11a340 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0011A340)(esi);
    /* 110B69: add esi, 0x780 */
    esi = lf_add(&fl, esi, 0x780u, 0xFFFFFFFFu, 0x80000000u);
    /* 110B6F: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110B70: jne 0x110b64 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_110B64; }
    /* 110B72: lea esi, [ebx + 0xd3380] */
    esi = (ebx + 0xD3380u);
    /* 110B78: mov edi, 0x40 */
    edi = 0x40u;
    /* 110B7D: lea ecx, [ecx] */
    ecx = (ecx);
L_110B80: ;
    /* 110B80: call 0x106c70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00106C70)(esi);
    /* 110B85: add esi, 0x4e0 */
    esi = lf_add(&fl, esi, 0x4E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 110B8B: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110B8C: jne 0x110b80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_110B80; }
    /* 110B8E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110B90: mov ecx, ebx */
    ecx = ebx;
L_110B92: ;
    /* 110B92: mov byte ptr [ebx + eax + 0x60], 0 */
    U8((ebx + eax + 0x60u), 0) = (uint8_t)(0x0u);
    /* 110B97: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 110B99: mov esi, ecx */
    esi = ecx;
    /* 110B9B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110B9C: mov dword ptr [esi], edx */
    U32((esi), 0) = (uint32_t)(edx);
    /* 110B9E: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 110BA1: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 110BA4: mov word ptr [esi + 4], dx */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(edx));
    /* 110BA8: jl 0x110b92 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_110B92; }
    /* 110BAA: mov eax, dword ptr [0x73a570] */
    eax = U32(0x0073A570u, 0);
    /* 110BAF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 110BB1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110BB3: mov dword ptr [ebx + 0xe6c80], eax */
    U32((ebx + 0xE6C80u), 0) = (uint32_t)(eax);
    /* 110BB9: jle 0x110c0a */
    if (CC_LE(fl)) goto L_110C0A;
    /* 110BBB: lea ecx, [ebx + 0x1cb80] */
    ecx = (ebx + 0x1CB80u);
    /* 110BC1: mov esi, 0x73a580 */
    esi = 0x73A580u;
    /* 110BC6: mov dword ptr [esp + 0xc], ecx */
    U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 110BCA: lea ebx, [ebx] */
    ebx = (ebx);
L_110BD0: ;
    /* 110BD0: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110BD1: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110BD2: mov eax, ebx */
    eax = ebx;
    /* 110BD4: call 0x111630 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00111630)(eax, U32(esp, 0), U32(esp, 4), ecx);
    esp += 8;
    /* 110BD9: mov eax, dword ptr [esp + 0xc] */
    eax = U32((esp + 0xCu), 0);
    /* 110BDD: mov dword ptr [esi + 0x2440], eax */
    U32((esi + 0x2440u), 0) = (uint32_t)(eax);
    /* 110BE3: mov edx, dword ptr [ebx + 0x1cb70] */
    edx = U32((ebx + 0x1CB70u), 0);
    /* 110BE9: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110BEA: add eax, 0x4ad0 */
    eax = lf_add(&fl, eax, 0x4AD0u, 0xFFFFFFFFu, 0x80000000u);
    /* 110BEF: mov dword ptr [ebx + 0x1cb70], edx */
    U32((ebx + 0x1CB70u), 0) = (uint32_t)(edx);
    /* 110BF5: mov dword ptr [esp + 0xc], eax */
    U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 110BF9: mov eax, dword ptr [ebx + 0xe6c80] */
    eax = U32((ebx + 0xE6C80u), 0);
    /* 110BFF: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110C00: add esi, 0x27e0 */
    esi = lf_add(&fl, esi, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 110C06: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110C08: jl 0x110bd0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_110BD0; }
L_110C0A: ;
    /* 110C0A: mov edx, dword ptr [0x73a574] */
    edx = U32(0x0073A574u, 0);
    /* 110C10: mov eax, edx */
    eax = edx;
    /* 110C12: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 110C14: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110C16: mov dword ptr [ebx + 0xe6c84], edx */
    U32((ebx + 0xE6C84u), 0) = (uint32_t)(edx);
    /* 110C1C: jle 0x110c6a */
    if (CC_LE(fl)) goto L_110C6A;
    /* 110C1E: lea eax, [ebx + 0x26120] */
    eax = (ebx + 0x26120u);
    /* 110C24: mov esi, 0x73f540 */
    esi = 0x73F540u;
    /* 110C29: mov dword ptr [esp + 0xc], eax */
    U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 110C2D: lea ecx, [ecx] */
    ecx = (ecx);
L_110C30: ;
    /* 110C30: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110C31: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110C32: mov eax, ebx */
    eax = ebx;
    /* 110C34: call 0x111630 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00111630)(eax, U32(esp, 0), U32(esp, 4), ecx);
    esp += 8;
    /* 110C39: mov eax, dword ptr [esp + 0xc] */
    eax = U32((esp + 0xCu), 0);
    /* 110C3D: mov dword ptr [esi + 0x2440], eax */
    U32((esi + 0x2440u), 0) = (uint32_t)(eax);
    /* 110C43: mov edx, dword ptr [ebx + 0x1cb70] */
    edx = U32((ebx + 0x1CB70u), 0);
    /* 110C49: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110C4A: add eax, 0x1580 */
    eax = lf_add(&fl, eax, 0x1580u, 0xFFFFFFFFu, 0x80000000u);
    /* 110C4F: mov dword ptr [ebx + 0x1cb70], edx */
    U32((ebx + 0x1CB70u), 0) = (uint32_t)(edx);
    /* 110C55: mov dword ptr [esp + 0xc], eax */
    U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 110C59: mov eax, dword ptr [ebx + 0xe6c84] */
    eax = U32((ebx + 0xE6C84u), 0);
    /* 110C5F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110C60: add esi, 0x2470 */
    esi = lf_add(&fl, esi, 0x2470u, 0xFFFFFFFFu, 0x80000000u);
    /* 110C66: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110C68: jl 0x110c30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_110C30; }
L_110C6A: ;
    /* 110C6A: mov ecx, dword ptr [0x73a578] */
    ecx = U32(0x0073A578u, 0);
    /* 110C70: mov eax, ecx */
    eax = ecx;
    /* 110C72: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 110C74: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110C76: mov dword ptr [ebx + 0xe6c88], ecx */
    U32((ebx + 0xE6C88u), 0) = (uint32_t)(ecx);
    /* 110C7C: jle 0x110cd8 */
    if (CC_LE(fl)) goto L_110CD8;
    /* 110C7E: lea edx, [ebx + 0x2cca0] */
    edx = (ebx + 0x2CCA0u);
    /* 110C84: mov esi, 0x74ab70 */
    esi = 0x74AB70u;
    /* 110C89: mov dword ptr [esp + 0xc], edx */
    U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 110C8D: lea ecx, [ecx] */
    ecx = (ecx);
L_110C90: ;
    /* 110C90: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110C91: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 110C92: mov eax, ebx */
    eax = ebx;
    /* 110C94: call 0x111630 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00111630)(eax, U32(esp, 0), U32(esp, 4), ecx);
    esp += 8;
    /* 110C99: movsx eax, byte ptr [esi + 0x19bc] */
    eax = SX8(U8((esi + 0x19BCu), 0));
    /* 110CA0: mov ecx, dword ptr [eax*4 + 0x572d38] */
    ecx = U32((eax * 4 + 0x572D38u), 0);
    /* 110CA7: mov eax, dword ptr [esp + 0xc] */
    eax = U32((esp + 0xCu), 0);
    /* 110CAB: mov dword ptr [ecx + 0x6f4], eax */
    U32((ecx + 0x6F4u), 0) = (uint32_t)(eax);
    /* 110CB1: mov edx, dword ptr [ebx + 0x1cb70] */
    edx = U32((ebx + 0x1CB70u), 0);
    /* 110CB7: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110CB8: add eax, 0x1560 */
    eax = lf_add(&fl, eax, 0x1560u, 0xFFFFFFFFu, 0x80000000u);
    /* 110CBD: mov dword ptr [ebx + 0x1cb70], edx */
    U32((ebx + 0x1CB70u), 0) = (uint32_t)(edx);
    /* 110CC3: mov dword ptr [esp + 0xc], eax */
    U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 110CC7: mov eax, dword ptr [ebx + 0xe6c88] */
    eax = U32((ebx + 0xE6C88u), 0);
    /* 110CCD: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110CCE: add esi, 0x1ab0 */
    esi = lf_add(&fl, esi, 0x1AB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 110CD4: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110CD6: jl 0x110c90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_110C90; }
L_110CD8: ;
    /* 110CD8: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 110CDE: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 110CE4: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 110CE6: call dword ptr [eax + 0xb0] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xB0u), 0))(ecx);
    /* 110CEC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 110CEE: jne 0x110e9d */
    if (CC_NE(fl)) goto L_110E9D;
    /* 110CF4: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 110CF9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110CFB: je 0x110db3 */
    if (CC_E(fl)) goto L_110DB3;
    /* 110D01: mov esi, dword ptr [eax + 0x1b8] */
    esi = U32((eax + 0x1B8u), 0);
    /* 110D07: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 110D09: je 0x110db3 */
    if (CC_E(fl)) goto L_110DB3;
    /* 110D0F: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 110D11: mov ecx, esi */
    ecx = esi;
    /* 110D13: call dword ptr [edx + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x90u), 0))(ecx);
    /* 110D19: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 110D1C: je 0x110d4b */
    if (CC_E(fl)) goto L_110D4B;
    /* 110D1E: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 110D20: mov ecx, esi */
    ecx = esi;
    /* 110D22: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 110D28: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 110D2B: je 0x110d4b */
    if (CC_E(fl)) goto L_110D4B;
    /* 110D2D: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 110D2F: mov ecx, esi */
    ecx = esi;
    /* 110D31: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 110D37: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 110D3A: je 0x110d4b */
    if (CC_E(fl)) goto L_110D4B;
    /* 110D3C: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 110D3E: mov ecx, esi */
    ecx = esi;
    /* 110D40: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 110D46: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 110D49: jne 0x110db3 */
    if (CC_NE(fl)) goto L_110DB3;
L_110D4B: ;
    /* 110D4B: mov esi, dword ptr [0x732340] */
    esi = U32(0x00732340u, 0);
    /* 110D51: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110D53: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 110D55: setle al */
    SET_LO8(eax, (CC_LE(fl) ? 1u : 0u));
    /* 110D58: mov edi, 0x13 */
    edi = 0x13u;
    /* 110D5D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110D5E: and eax, 0x668240 */
    eax = lf_logic(&fl, eax & 0x668240u, 0xFFFFFFFFu, 0x80000000u);
    /* 110D63: movsx ecx, byte ptr [eax + 0x216] */
    ecx = SX8(U8((eax + 0x216u), 0));
    /* 110D6A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 110D6C: jl 0x110da6 */
    if (CC_L(fl)) goto L_110DA6;
    /* 110D6E: mov eax, dword ptr [0x739b9c] */
    eax = U32(0x00739B9Cu, 0);
    /* 110D73: cmp eax, dword ptr [0x739ba4] */
    (void)lf_sub(&fl, eax, U32(0x00739BA4u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 110D79: mov esi, dword ptr [0x739b84] */
    esi = U32(0x00739B84u, 0);
    /* 110D7F: je 0x110d88 */
    if (CC_E(fl)) goto L_110D88;
    /* 110D81: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 110D82: idiv esi */
    { int32_t lf_d = (int32_t)esi; int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); if (!lf_d) lf_d = 1; eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); }
    /* 110D84: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 110D86: je 0x110da6 */
    if (CC_E(fl)) goto L_110DA6;
L_110D88: ;
    /* 110D88: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 110D8A: jge 0x110da6 */
    if (CC_GE(fl)) goto L_110DA6;
    /* 110D8C: mov ecx, dword ptr [ecx*4 + 0x739cf4] */
    ecx = U32((ecx * 4 + 0x739CF4u), 0);
    /* 110D93: cmp dword ptr [ecx], 2 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 110D96: jne 0x110da6 */
    if (CC_NE(fl)) goto L_110DA6;
    /* 110D98: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 110D9A: je 0x110da6 */
    if (CC_E(fl)) goto L_110DA6;
    /* 110D9C: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 110D9F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110DA1: jle 0x110da6 */
    if (CC_LE(fl)) goto L_110DA6;
    /* 110DA3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110DA4: jmp 0x110dbf */
    goto L_110DBF;
L_110DA6: ;
    /* 110DA6: mov ecx, dword ptr [0x739b64] */
    ecx = U32(0x00739B64u, 0);
    /* 110DAC: movsx eax, word ptr [ecx + 0x54] */
    eax = SX16(U16((ecx + 0x54u), 0));
    /* 110DB0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110DB1: jmp 0x110dbf */
    goto L_110DBF;
L_110DB3: ;
    /* 110DB3: mov edx, dword ptr [0x739b64] */
    edx = U32(0x00739B64u, 0);
    /* 110DB9: movsx edi, word ptr [edx + 0x54] */
    edi = SX16(U16((edx + 0x54u), 0));
    /* 110DBD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_110DBF: ;
    /* 110DBF: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 110DC1: mov dword ptr [esp + 8], eax */
    U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 110DC5: jle 0x110e9d */
    if (CC_LE(fl)) goto L_110E9D;
    /* 110DCB: mov ecx, dword ptr [0x737a38] */
    ecx = U32(0x00737A38u, 0);
    /* 110DD1: mov dword ptr [esp + 0xc], edi */
    U32((esp + 0xCu), 0) = (uint32_t)(edi);
L_110DD5: ;
    /* 110DD5: mov al, byte ptr [0x737a36] */
    SET_LO8(eax, U8(0x00737A36u, 0));
    /* 110DDA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 110DDC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 110DDE: jbe 0x110e7e */
    if (CC_BE(fl)) goto L_110E7E;
L_110DE4: ;
    /* 110DE4: mov eax, dword ptr [esp + 8] */
    eax = U32((esp + 0x8u), 0);
    /* 110DE8: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* 110DEB: mov al, byte ptr [edi + edx] */
    SET_LO8(eax, U8((edi + edx), 0));
    /* 110DEE: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 110DF0: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 110DF2: jbe 0x110e6e */
    if (CC_BE(fl)) goto L_110E6E;
L_110DF4: ;
    /* 110DF4: mov eax, dword ptr [0x737a3c] */
    eax = U32(0x00737A3Cu, 0);
    /* 110DF9: mov ecx, dword ptr [esp + 8] */
    ecx = U32((esp + 0x8u), 0);
    /* 110DFD: mov edx, dword ptr [eax + ecx*4] */
    edx = U32((eax + ecx * 4), 0);
    /* 110E00: mov eax, dword ptr [edx + edi*4] */
    eax = U32((edx + edi * 4), 0);
    /* 110E03: lea ecx, [eax + esi*4] */
    ecx = (eax + esi * 4);
    /* 110E06: mov eax, dword ptr [ebx + 0x1cb70] */
    eax = U32((ebx + 0x1CB70u), 0);
    /* 110E0C: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 110E0F: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 110E12: lea eax, [edx + ebx + 0x70] */
    eax = (edx + ebx + 0x70u);
    /* 110E16: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 110E19: mov byte ptr [eax], 5 */
    U8((eax), 0) = (uint8_t)(0x5u);
    /* 110E1C: movzx edx, word ptr [ecx] */
    edx = U16((ecx), 0);
    /* 110E1F: shl edx, 6 */
    edx = lf_shl(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 110E22: add edx, dword ptr [0x737a28] */
    edx = lf_add(&fl, edx, U32(0x00737A28u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 110E28: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 110E2B: movzx ecx, byte ptr [ecx + 2] */
    ecx = U8((ecx + 0x2u), 0);
    /* 110E2F: mov edx, dword ptr [0x739b64] */
    edx = U32(0x00739B64u, 0);
    /* 110E35: imul ecx, ecx, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 110E38: add ecx, dword ptr [edx + 0x3c] */
    ecx = lf_add(&fl, ecx, U32((edx + 0x3Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 110E3B: mov byte ptr [eax + 1], 0 */
    U8((eax + 0x1u), 0) = (uint8_t)(0x0u);
    /* 110E3F: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 110E42: mov byte ptr [eax + 2], 0 */
    U8((eax + 0x2u), 0) = (uint8_t)(0x0u);
    /* 110E46: call 0x114670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00114670)(eax);
    /* 110E4B: mov ecx, dword ptr [ebx + 0x1cb70] */
    ecx = U32((ebx + 0x1CB70u), 0);
    /* 110E51: mov eax, dword ptr [esp + 8] */
    eax = U32((esp + 0x8u), 0);
    /* 110E55: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110E56: mov dword ptr [ebx + 0x1cb70], ecx */
    U32((ebx + 0x1CB70u), 0) = (uint32_t)(ecx);
    /* 110E5C: mov ecx, dword ptr [0x737a38] */
    ecx = U32(0x00737A38u, 0);
    /* 110E62: mov edx, dword ptr [ecx + eax*4] */
    edx = U32((ecx + eax * 4), 0);
    /* 110E65: movzx eax, byte ptr [edx + edi] */
    eax = U8((edx + edi), 0);
    /* 110E69: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110E6A: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110E6C: jl 0x110df4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_110DF4; }
L_110E6E: ;
    /* 110E6E: movzx edx, byte ptr [0x737a36] */
    edx = U8(0x00737A36u, 0);
    /* 110E75: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110E76: cmp edi, edx */
    (void)lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 110E78: jl 0x110de4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_110DE4; }
L_110E7E: ;
    /* 110E7E: mov eax, dword ptr [0x739b64] */
    eax = U32(0x00739B64u, 0);
    /* 110E83: movsx esi, word ptr [eax + 0x54] */
    esi = SX16(U16((eax + 0x54u), 0));
    /* 110E87: mov eax, dword ptr [esp + 8] */
    eax = U32((esp + 0x8u), 0);
    /* 110E8B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110E8C: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 110E8D: idiv esi */
    { int32_t lf_d = (int32_t)esi; int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); if (!lf_d) lf_d = 1; eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); }
    /* 110E8F: dec dword ptr [esp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((esp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 110E93: mov dword ptr [esp + 8], edx */
    U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 110E97: jne 0x110dd5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_110DD5; }
L_110E9D: ;
    /* 110E9D: mov eax, dword ptr [ebx + 0x1cb70] */
    eax = U32((ebx + 0x1CB70u), 0);
    /* 110EA3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 110EA5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110EA7: jle 0x110ec2 */
    if (CC_LE(fl)) goto L_110EC2;
    /* 110EA9: lea esp, [esp] */
    esp = (esp);
L_110EB0: ;
    /* 110EB0: mov eax, ebx */
    eax = ebx;
    /* 110EB2: call 0x111ec0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00111EC0)(eax, ecx);
    /* 110EB7: mov eax, dword ptr [ebx + 0x1cb70] */
    eax = U32((ebx + 0x1CB70u), 0);
    /* 110EBD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 110EBE: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 110EC0: jl 0x110eb0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_110EB0; }
L_110EC2: ;
    /* 110EC2: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 110EC3: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 110EC5: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 110EC6: mov esp, ebp */
    esp = ebp;
    /* 110EC8: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 110EC9: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}

/* selector en caliente (16-nov): elev_caliente.txt elige la versión original elevada o la nativa */
int xk_elev_cal(uint32_t);
uint8_t fn_00110820_nat(uint32_t o);
uint8_t fn_00110820(uint32_t o) { if (xk_elev_cal(0x00110820U)) return (uint8_t)fn_00110820_elev((uint32_t)o); return fn_00110820_nat(o); }
