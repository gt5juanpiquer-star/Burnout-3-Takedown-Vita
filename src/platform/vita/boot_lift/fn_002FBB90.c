/* 0x002FBB90 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4349(void);
extern void fn_002F436E(void);
extern void fn_002F5378(void);
extern void fn_002F67F4(void);
extern void fn_002FB988(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002FBB90(uint32_t ecx)
{
    XB_COV(7303);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_2FBB90: ;
    /* 2FBB90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBB91: mov ebp, esp */
    ebp = esp;
    /* 2FBB93: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBB94: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBB95: mov esi, ecx */
    esi = ecx;
    /* 2FBB97: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 2FBB9A: call 0x2f4349 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4349)();
    /* 2FBB9F: mov al, byte ptr [esi + 0x12] */
    SET_LO8(eax, U8((esi + 0x12u), 0));
    /* 2FBBA2: and al, 3 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x3u, 0xFFu, 0x80u));
    /* 2FBBA4: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 2FBBA6: jne 0x2fbc0a */
    if (CC_NE(fl)) goto L_2FBC0A;
    /* 2FBBA8: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FBBAB: push dword ptr [eax + 0xb4] */
    { uint32_t lf_v = U32((eax + 0xB4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBBB1: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2FBBB4: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 2FBBB7: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBBBA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBBBB: call 0x2f67f4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F67F4)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2FBBC0: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FBBC3: push dword ptr [eax + 0xb8] */
    { uint32_t lf_v = U32((eax + 0xB8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBBC9: mov edx, dword ptr [eax + 0xb4] */
    edx = U32((eax + 0xB4u), 0);
    /* 2FBBCF: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2FBBD2: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 2FBBD5: lea eax, [edx + 0x7c] */
    eax = (edx + 0x7Cu);
    /* 2FBBD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBBD9: lea eax, [ecx + 0x80] */
    eax = (ecx + 0x80u);
    /* 2FBBDF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBBE0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBBE1: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FBBE4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FBBE5: call 0x2f5378 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002F5378)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 20;
    /* 2FBBEA: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FBBED: mov eax, dword ptr [eax + 0xb4] */
    eax = U32((eax + 0xB4u), 0);
    /* 2FBBF3: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FBBF6: mov eax, dword ptr [esi + 0x70] */
    eax = U32((esi + 0x70u), 0);
    /* 2FBBF9: mov eax, dword ptr [eax + 0xb4] */
    eax = U32((eax + 0xB4u), 0);
    /* 2FBBFF: and dword ptr [eax + 0x7c], 0 */
    U32((eax + 0x7Cu), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x7Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FBC03: mov ecx, esi */
    ecx = esi;
    /* 2FBC05: call 0x2fb988 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FB988)(ecx);
L_2FBC0A: ;
    /* 2FBC0A: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 2FBC0D: call 0x2f436e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F436E)();
    /* 2FBC12: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FBC13: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FBC14: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
