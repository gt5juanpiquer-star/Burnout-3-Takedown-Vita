/* 0x00045520 — elevado automáticamente de 222 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00045520(void)
{
    XB_COV(1579);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 4;
    P_U32(esp, 0) = 0;
L_45520: ;
    /* 45520: mov ecx, dword ptr [0x75e068] */
    ecx = U32(0x0075E068u, 0);
    /* 45526: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 45528: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 4552D: mov edx, 1 */
    edx = 0x1u;
    /* 45532: jne 0x4554d */
    if (CC_NE(fl)) goto L_4554D;
    /* 45534: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 4553F: mov ecx, edx */
    ecx = edx;
    /* 45541: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 45542: mov dword ptr [0x75e068], ecx */
    U32(0x0075E068u, 0) = (uint32_t)(ecx);
    /* 45548: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_4554D: ;
    /* 4554D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4554E: mov ebx, dword ptr [0x75e038] */
    ebx = U32(0x0075E038u, 0);
    /* 45554: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 45556: jne 0x4556f */
    if (CC_NE(fl)) goto L_4556F;
    /* 45558: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 45563: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 45564: mov dword ptr [0x75e038], edx */
    U32(0x0075E038u, 0) = (uint32_t)(edx);
    /* 4556A: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_4556F: ;
    /* 4556F: mov ebx, dword ptr [0x75e03c] */
    ebx = U32(0x0075E03Cu, 0);
    /* 45575: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 45577: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 45581: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 45582: jne 0x4559b */
    if (CC_NE(fl)) goto L_4559B;
    /* 45584: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 4558F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 45590: mov dword ptr [0x75e03c], edx */
    U32(0x0075E03Cu, 0) = (uint32_t)(edx);
    /* 45596: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_4559B: ;
    /* 4559B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4559D: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 455A7: jne 0x455c0 */
    if (CC_NE(fl)) goto L_455C0;
    /* 455A9: mov dword ptr [eax*4 + 0x75e1e0], 0x4a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x4Au);
    /* 455B4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 455B5: mov dword ptr [0x75e068], edx */
    U32(0x0075E068u, 0) = (uint32_t)(edx);
    /* 455BB: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_455C0: ;
    /* 455C0: mov eax, dword ptr [0x75ddd0] */
    eax = U32(0x0075DDD0u, 0);
    /* 455C5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 455C7: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
    /* 455D1: mov dword ptr [0x75dbb0], 0 */
    U32(0x0075DBB0u, 0) = (uint32_t)(0x0u);
    /* 455DB: jne 0x455fd */
    if (CC_NE(fl)) goto L_455FD;
    /* 455DD: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 455E2: mov ecx, eax */
    ecx = eax;
    /* 455E4: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 455E7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 455E8: mov dword ptr [0x75ddd0], edx */
    U32(0x0075DDD0u, 0) = (uint32_t)(edx);
    /* 455EE: mov dword ptr [ecx + 0x75d660], 0xb */
    U32((ecx + 0x75D660u), 0) = (uint32_t)(0xBu);
    /* 455F8: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_455FD: ;
    /* 455FD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
