/* 0x002038A0 — elevado automáticamente de 284 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: _RwMatrixTranslate [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FD0D0(void);
extern void fn_00202A20(void);
extern void fn_00202AB0(void);
extern void fn_00209EE0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002038A0(uint32_t a_s0)
{
    XB_COV(5363);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2038A0: ;
    /* 2038A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2038A1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 2038A5: lea eax, [esi + 0x28] */
    eax = (esi + 0x28u);
    /* 2038A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2038A9: call 0x1fd0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FD0D0)(P_U32(esp, 0));
    /* 2038AE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2038B1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2038B3: je 0x2039ba */
    if (CC_E(fl)) goto L_2039BA;
    /* 2038B9: mov cx, word ptr [esi + 0xa6] */
    SET_LO16(ecx, U16((esi + 0xA6u), 0));
    /* 2038C0: cmp cx, word ptr [esi + 0xa8] */
    (void)lf_sub(&fl, LO16(ecx), U16((esi + 0xA8u), 0), 0xFFFFu, 0x8000u);
    /* 2038C7: jne 0x2038d3 */
    if (CC_NE(fl)) goto L_2038D3;
    /* 2038C9: cmp word ptr [esi + 0xaa], 0 */
    (void)lf_sub(&fl, U16((esi + 0xAAu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 2038D1: je 0x203900 */
    if (CC_E(fl)) goto L_203900;
L_2038D3: ;
    /* 2038D3: test dword ptr [esi + 0x1a0], 0x45ff0 */
    (void)lf_logic(&fl, U32((esi + 0x1A0u), 0) & 0x45FF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2038DD: jne 0x203900 */
    if (CC_NE(fl)) goto L_203900;
    /* 2038DF: lea edx, [esi + 0xec] */
    edx = (esi + 0xECu);
    /* 2038E5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2038E6: lea eax, [esi + 0xa0] */
    eax = (esi + 0xA0u);
    /* 2038EC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2038ED: call 0x209ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00209EE0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 2038F2: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2038F5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2038F7: je 0x203900 */
    if (CC_E(fl)) goto L_203900;
    /* 2038F9: mov eax, esi */
    eax = esi;
    /* 2038FB: call 0x202a20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00202A20)(eax);
L_203900: ;
    /* 203900: mov eax, dword ptr [esi + 0x170] */
    eax = U32((esi + 0x170u), 0);
    /* 203906: mov ecx, dword ptr [esi + 0x15c] */
    ecx = U32((esi + 0x15Cu), 0);
    /* 20390C: lea edx, [eax + eax*4] */
    edx = (eax + eax * 4);
    /* 20390F: test byte ptr [ecx + edx*4 + 0x10], 1 */
    (void)lf_logic(&fl, U8((ecx + edx * 4 + 0x10u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 203914: jne 0x2039ba */
    if (CC_NE(fl)) goto L_2039BA;
    /* 20391A: mov eax, dword ptr [esi + 0x17c] */
    eax = U32((esi + 0x17Cu), 0);
    /* 203920: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 203922: je 0x2039ba */
    if (CC_E(fl)) goto L_2039BA;
    /* 203928: mov eax, dword ptr [esi + 0x188] */
    eax = U32((esi + 0x188u), 0);
    /* 20392E: mov edx, dword ptr [esi + 0x180] */
    edx = U32((esi + 0x180u), 0);
    /* 203934: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 203937: test byte ptr [edx + eax*4 + 0x10], 6 */
    (void)lf_logic(&fl, U8((edx + eax * 4 + 0x10u), 0) & 0x6u, 0xFFu, 0x80u);
    /* 20393C: jne 0x2039ba */
    if (CC_NE(fl)) goto L_2039BA;
    /* 20393E: mov eax, dword ptr [esi + 0x168] */
    eax = U32((esi + 0x168u), 0);
    /* 203944: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 203947: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 203948: mov edi, dword ptr [ecx + eax*4 + 0xc] */
    edi = U32((ecx + eax * 4 + 0xCu), 0);
    /* 20394C: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20394E: jne 0x20399f */
    if (CC_NE(fl)) goto L_20399F;
    /* 203950: mov eax, dword ptr [esi + 0x188] */
    eax = U32((esi + 0x188u), 0);
    /* 203956: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 203959: mov edi, dword ptr [edx + eax*4 + 0xc] */
    edi = U32((edx + eax * 4 + 0xCu), 0);
    /* 20395D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 20395F: jne 0x20399f */
    if (CC_NE(fl)) goto L_20399F;
    /* 203961: mov eax, dword ptr [esi + 0x168] */
    eax = U32((esi + 0x168u), 0);
    /* 203967: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 20396A: test byte ptr [ecx + eax*4 + 0x10], 0x10 */
    (void)lf_logic(&fl, U8((ecx + eax * 4 + 0x10u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 20396F: je 0x20397a */
    if (CC_E(fl)) goto L_20397A;
    /* 203971: cmp dword ptr [esi + 0x100], -1 */
    (void)lf_sub(&fl, U32((esi + 0x100u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 203978: jne 0x20399f */
    if (CC_NE(fl)) goto L_20399F;
L_20397A: ;
    /* 20397A: mov eax, dword ptr [esi + 0x18c] */
    eax = U32((esi + 0x18Cu), 0);
    /* 203980: lea ecx, [eax + eax*4] */
    ecx = (eax + eax * 4);
    /* 203983: cmp dword ptr [edx + ecx*4 + 0x10], 1 */
    (void)lf_sub(&fl, U32((edx + ecx * 4 + 0x10u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 203988: jne 0x2039b9 */
    if (CC_NE(fl)) goto L_2039B9;
    /* 20398A: mov edx, dword ptr [esi + 0x1a0] */
    edx = U32((esi + 0x1A0u), 0);
    /* 203990: and edx, 0xfffdffff */
    edx = lf_logic(&fl, edx & 0xFFFDFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 203996: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 203997: mov dword ptr [esi + 0x1a0], edx */
    U32((esi + 0x1A0u), 0) = (uint32_t)(edx);
    /* 20399D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20399E: ret  */
    goto Lret;
L_20399F: ;
    /* 20399F: mov eax, dword ptr [esi + 0x1a0] */
    eax = U32((esi + 0x1A0u), 0);
    /* 2039A5: or eax, 0x20000 */
    eax = lf_logic(&fl, eax | 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2039AA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2039AB: mov dword ptr [esi + 0x1a0], eax */
    U32((esi + 0x1A0u), 0) = (uint32_t)(eax);
    /* 2039B1: call 0x202ab0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00202AB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 2039B6: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_2039B9: ;
    /* 2039B9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2039BA: ;
    /* 2039BA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2039BB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
