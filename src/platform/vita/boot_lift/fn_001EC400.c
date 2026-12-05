/* 0x001EC400 — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001EC400(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(4748);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1EC400: ;
    /* 1EC400: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC401: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC402: mov edi, edx */
    edi = edx;
    /* 1EC404: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1EC407: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC409: je 0x1ec419 */
    if (CC_E(fl)) goto L_1EC419;
    /* 1EC40B: jmp 0x1ec410 */
    goto L_1EC410;
L_1EC410: ;
    /* 1EC410: mov ecx, edx */
    ecx = edx;
    /* 1EC412: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 1EC415: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC417: jne 0x1ec410 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EC410; }
L_1EC419: ;
    /* 1EC419: mov esi, dword ptr [eax + 0xc] */
    esi = U32((eax + 0xCu), 0);
    /* 1EC41C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC41E: lea edx, [eax + 0xc] */
    edx = (eax + 0xCu);
    /* 1EC421: je 0x1ec42f */
    if (CC_E(fl)) goto L_1EC42F;
L_1EC423: ;
    /* 1EC423: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 1EC425: mov esi, dword ptr [eax + 0xc] */
    esi = U32((eax + 0xCu), 0);
    /* 1EC428: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC42A: lea edx, [eax + 0xc] */
    edx = (eax + 0xCu);
    /* 1EC42D: jne 0x1ec423 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EC423; }
L_1EC42F: ;
    /* 1EC42F: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC431: je 0x1ec46a */
    if (CC_E(fl)) goto L_1EC46A;
    /* 1EC433: lea esi, [ecx + 4] */
    esi = (ecx + 0x4u);
    /* 1EC436: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1EC437: cmp dword ptr [esi], 0 */
    (void)lf_sub(&fl, U32((esi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC43A: mov edx, ecx */
    edx = ecx;
    /* 1EC43C: je 0x1ec44c */
    if (CC_E(fl)) goto L_1EC44C;
    /* 1EC43E: mov edi, edi */
    edi = edi;
L_1EC440: ;
    /* 1EC440: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1EC442: mov ebx, dword ptr [edx + 4] */
    ebx = U32((edx + 0x4u), 0);
    /* 1EC445: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC447: lea esi, [edx + 4] */
    esi = (edx + 0x4u);
    /* 1EC44A: jne 0x1ec440 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EC440; }
L_1EC44C: ;
    /* 1EC44C: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1EC44F: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 1EC452: cmp dword ptr [edi], eax */
    (void)lf_sub(&fl, U32((edi), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC454: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1EC455: je 0x1ec463 */
    if (CC_E(fl)) goto L_1EC463;
L_1EC457: ;
    /* 1EC457: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 1EC459: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 1EC45C: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC45F: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1EC461: jne 0x1ec457 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1EC457; }
L_1EC463: ;
    /* 1EC463: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1EC465: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1EC468: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
L_1EC46A: ;
    /* 1EC46A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1EC46B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1EC46C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
