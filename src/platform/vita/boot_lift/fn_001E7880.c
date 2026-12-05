/* 0x001E7880 — elevado automáticamente de 303 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034CC40(void);
extern void fn_0034D400(void);
extern void fn_0034D730(void);
extern void fn_00351690(void);
extern void fn_00351710(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001E7880(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4680);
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1E7880: ;
    /* 1E7880: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7883: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7884: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7885: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 1E7889: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 1E788C: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E788E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E788F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7890: mov edi, ebp */
    edi = ebp;
    /* 1E7892: je 0x1e789c */
    if (CC_E(fl)) goto L_1E789C;
L_1E7894: ;
    /* 1E7894: mov edi, eax */
    edi = eax;
    /* 1E7896: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 1E7898: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E789A: jne 0x1e7894 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E7894; }
L_1E789C: ;
    /* 1E789C: mov cl, byte ptr [edi + 0x20] */
    SET_LO8(ecx, U8((edi + 0x20u), 0));
    /* 1E789F: mov eax, dword ptr [0x759648] */
    eax = U32(0x00759648u, 0);
    /* 1E78A4: mov bl, 2 */
    SET_LO8(ebx, 0x2u);
    /* 1E78A6: cmp cl, bl */
    (void)lf_sub(&fl, LO8(ecx), LO8(ebx), 0xFFu, 0x80u);
    /* 1E78A8: je 0x1e78d0 */
    if (CC_E(fl)) goto L_1E78D0;
    /* 1E78AA: mov cl, byte ptr [eax + edi + 0x14] */
    SET_LO8(ecx, U8((eax + edi + 0x14u), 0));
    /* 1E78AE: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1E78B0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E78B2: je 0x1e78c5 */
    if (CC_E(fl)) goto L_1E78C5;
    /* 1E78B4: movzx ecx, byte ptr [eax + edi + 0x15] */
    ecx = U8((eax + edi + 0x15u), 0);
    /* 1E78B9: mov eax, dword ptr [eax + edi] */
    eax = U32((eax + edi), 0);
    /* 1E78BC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E78BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E78BE: call 0x351710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00351710)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 1E78C3: jmp 0x1e78d5 */
    goto L_1E78D5;
L_1E78C5: ;
    /* 1E78C5: mov eax, dword ptr [eax + edi] */
    eax = U32((eax + edi), 0);
    /* 1E78C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E78C9: call 0x351690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351690)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1E78CE: jmp 0x1e78d5 */
    goto L_1E78D5;
L_1E78D0: ;
    /* 1E78D0: call 0x34d730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0034D730)();
L_1E78D5: ;
    /* 1E78D5: mov esi, dword ptr [0x41b194] */
    esi = U32(0x0041B194u, 0);
    /* 1E78DB: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 1E78DF: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E78E1: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E78E3: je 0x1e78ed */
    if (CC_E(fl)) goto L_1E78ED;
L_1E78E5: ;
    /* 1E78E5: mov esi, eax */
    esi = eax;
    /* 1E78E7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E78E9: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E78EB: jne 0x1e78e5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E78E5; }
L_1E78ED: ;
    /* 1E78ED: cmp byte ptr [esi + 0x20], bl */
    (void)lf_sub(&fl, U8((esi + 0x20u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 1E78F0: mov eax, dword ptr [0x759648] */
    eax = U32(0x00759648u, 0);
    /* 1E78F5: je 0x1e791d */
    if (CC_E(fl)) goto L_1E791D;
    /* 1E78F7: mov cl, byte ptr [eax + esi + 0x14] */
    SET_LO8(ecx, U8((eax + esi + 0x14u), 0));
    /* 1E78FB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1E78FD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E78FF: je 0x1e7912 */
    if (CC_E(fl)) goto L_1E7912;
    /* 1E7901: movzx ecx, byte ptr [eax + esi + 0x15] */
    ecx = U8((eax + esi + 0x15u), 0);
    /* 1E7906: mov eax, dword ptr [eax + esi] */
    eax = U32((eax + esi), 0);
    /* 1E7909: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E790A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E790B: call 0x351710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00351710)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40));
    esp += 12;
    /* 1E7910: jmp 0x1e7922 */
    goto L_1E7922;
L_1E7912: ;
    /* 1E7912: mov eax, dword ptr [eax + esi] */
    eax = U32((eax + esi), 0);
    /* 1E7915: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7916: call 0x351690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00351690)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1E791B: jmp 0x1e7922 */
    goto L_1E7922;
L_1E791D: ;
    /* 1E791D: call 0x34d730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0034D730)();
L_1E7922: ;
    /* 1E7922: mov cl, byte ptr [esi + 0x23] */
    SET_LO8(ecx, U8((esi + 0x23u), 0));
    /* 1E7925: mov ebx, eax */
    ebx = eax;
    /* 1E7927: mov al, byte ptr [edi + 0x23] */
    SET_LO8(eax, U8((edi + 0x23u), 0));
    /* 1E792A: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 1E792C: je 0x1e7935 */
    if (CC_E(fl)) goto L_1E7935;
    /* 1E792E: mov esi, 0x80004005 */
    esi = 0x80004005u;
    /* 1E7933: jmp 0x1e7990 */
    goto L_1E7990;
L_1E7935: ;
    /* 1E7935: movsx eax, word ptr [ebp + 0x1c] */
    eax = SX16(U16((ebp + 0x1Cu), 0));
    /* 1E7939: movsx ecx, word ptr [ebp + 0x1e] */
    ecx = SX16(U16((ebp + 0x1Eu), 0));
    /* 1E793D: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1E7940: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7942: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1E7946: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1E7949: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E794B: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1E794F: mov eax, dword ptr [0x41b194] */
    eax = U32(0x0041B194u, 0);
    /* 1E7954: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1E7958: movsx edx, word ptr [eax + 0x1c] */
    edx = SX16(U16((eax + 0x1Cu), 0));
    /* 1E795C: movsx eax, word ptr [eax + 0x1e] */
    eax = SX16(U16((eax + 0x1Eu), 0));
    /* 1E7960: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 1E7964: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1E7968: add edx, dword ptr [ecx] */
    edx = lf_add(&fl, edx, U32((ecx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1E796A: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1E796E: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 1E7971: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1E7975: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7976: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7977: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7979: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E797B: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 1E797F: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 1E7983: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1E7987: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7988: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7989: call 0x34d400 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0034D400)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); esp += 20;
    /* 1E798E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_1E7990: ;
    /* 1E7990: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7991: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 1E7996: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1E799A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E799B: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
    /* 1E79A0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E79A1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E79A3: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E79A5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E79A6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E79A7: setge al */
    SET_LO8(eax, (CC_GE(fl) ? 1u : 0u));
    /* 1E79AA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E79AB: add esp, 0x18 */
    esp = lf_add(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E79AE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
