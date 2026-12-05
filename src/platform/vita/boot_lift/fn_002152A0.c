/* 0x002152A0 — elevado automáticamente de 202 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0020FD5E(void);
extern void fn_002151B0(void);
extern void fn_00215230(void);
extern void fn_0031AE20(void);
extern void fn_0031AE50(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002152A0(uint32_t eax)
{
    XB_COV(5751);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_2152A0: ;
    /* 2152A0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2152A1: mov esi, eax */
    esi = eax;
    /* 2152A3: mov eax, dword ptr [esi + 0x710] */
    eax = U32((esi + 0x710u), 0);
    /* 2152A9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2152AB: jne 0x2152b1 */
    if (CC_NE(fl)) goto L_2152B1;
    /* 2152AD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2152AF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2152B0: ret  */
    goto Lret;
L_2152B1: ;
    /* 2152B1: call 0x20fd5e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0020FD5E)();
    /* 2152B6: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2152B8: jne 0x2152c1 */
    if (CC_NE(fl)) goto L_2152C1;
L_2152BA: ;
    /* 2152BA: mov eax, 0x2d737663 */
    eax = 0x2D737663u;
    /* 2152BF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2152C0: ret  */
    goto Lret;
L_2152C1: ;
    /* 2152C1: mov eax, dword ptr [esi + 0x710] */
    eax = U32((esi + 0x710u), 0);
    /* 2152C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2152C8: call 0x31ae20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AE20)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 2152CD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2152CF: jne 0x2152d8 */
    if (CC_NE(fl)) goto L_2152D8;
    /* 2152D1: mov eax, 0x7e78626c */
    eax = 0x7E78626Cu;
    /* 2152D6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2152D7: ret  */
    goto Lret;
L_2152D8: ;
    /* 2152D8: cmp eax, 0x1510f0 */
    (void)lf_sub(&fl, eax, 0x1510F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2152DD: jne 0x215304 */
    if (CC_NE(fl)) goto L_215304;
    /* 2152DF: call 0x215230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00215230)(esi);
    /* 2152E4: cmp eax, 0x2b78626c */
    (void)lf_sub(&fl, eax, 0x2B78626Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2152E9: jne 0x215368 */
    if (CC_NE(fl)) goto L_215368;
    /* 2152EB: cmp byte ptr [esi + 0x7a4], 1 */
    (void)lf_sub(&fl, U8((esi + 0x7A4u), 0), 0x1u, 0xFFu, 0x80u);
    /* 2152F2: jne 0x2152fd */
    if (CC_NE(fl)) goto L_2152FD;
    /* 2152F4: call 0x2151b0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_002151B0)(esi, edi);
    /* 2152F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2152FB: jl 0x2152ba */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2152BA; }
L_2152FD: ;
    /* 2152FD: mov eax, 0x2b78626c */
    eax = 0x2B78626Cu;
    /* 215302: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215303: ret  */
    goto Lret;
L_215304: ;
    /* 215304: mov ecx, dword ptr [esi + 0x710] */
    ecx = U32((esi + 0x710u), 0);
    /* 21530A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21530B: call 0x31ae50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0031AE50)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 24;
    /* 215310: cmp eax, 0x80151001 */
    (void)lf_sub(&fl, eax, 0x80151001u, 0xFFFFFFFFu, 0x80000000u);
    /* 215315: je 0x2152ba */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2152BA; }
    /* 215317: cmp eax, 0x80151004 */
    (void)lf_sub(&fl, eax, 0x80151004u, 0xFFFFFFFFu, 0x80000000u);
    /* 21531C: jne 0x215325 */
    if (CC_NE(fl)) goto L_215325;
    /* 21531E: mov eax, 0x2d6c7374 */
    eax = 0x2D6C7374u;
    /* 215323: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215324: ret  */
    goto Lret;
L_215325: ;
    /* 215325: cmp eax, 0x80151006 */
    (void)lf_sub(&fl, eax, 0x80151006u, 0xFFFFFFFFu, 0x80000000u);
    /* 21532A: jne 0x215333 */
    if (CC_NE(fl)) goto L_215333;
    /* 21532C: mov eax, 0x2d696e76 */
    eax = 0x2D696E76u;
    /* 215331: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215332: ret  */
    goto Lret;
L_215333: ;
    /* 215333: cmp eax, 0x80151003 */
    (void)lf_sub(&fl, eax, 0x80151003u, 0xFFFFFFFFu, 0x80000000u);
    /* 215338: jne 0x215341 */
    if (CC_NE(fl)) goto L_215341;
    /* 21533A: mov eax, 0x2d627379 */
    eax = 0x2D627379u;
    /* 21533F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215340: ret  */
    goto Lret;
L_215341: ;
    /* 215341: cmp eax, 0x80151002 */
    (void)lf_sub(&fl, eax, 0x80151002u, 0xFFFFFFFFu, 0x80000000u);
    /* 215346: jne 0x21534f */
    if (CC_NE(fl)) goto L_21534F;
    /* 215348: mov eax, 0x2d757064 */
    eax = 0x2D757064u;
    /* 21534D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 21534E: ret  */
    goto Lret;
L_21534F: ;
    /* 21534F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 215351: cmp eax, 0x80151005 */
    (void)lf_sub(&fl, eax, 0x80151005u, 0xFFFFFFFFu, 0x80000000u);
    /* 215356: setne dl */
    SET_LO8(edx, (CC_NE(fl) ? 1u : 0u));
    /* 215359: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21535A: and edx, 0xffec1304 */
    edx = lf_logic(&fl, edx & 0xFFEC1304u, 0xFFFFFFFFu, 0x80000000u);
    /* 215360: add edx, 0x2d78626c */
    edx = lf_add(&fl, edx, 0x2D78626Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 215366: mov eax, edx */
    eax = edx;
L_215368: ;
    /* 215368: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 215369: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
