/* 0x002FEAD6 — elevado automáticamente de 114 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002FE8E0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FEAD6(uint32_t ecx)
{
    XB_COV(7399);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_2FEAD6: ;
    /* 2FEAD6: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEAD7: mov ebp, esp */
    ebp = esp;
    /* 2FEAD9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEADA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEADB: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FEADF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEAE0: mov esi, ecx */
    esi = ecx;
    /* 2FEAE2: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FEAE5: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FEAEA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FEAEC: mov eax, dword ptr [eax*4 + 0x3007e8] */
    eax = U32((eax * 4 + 0x3007E8u), 0);
    /* 2FEAF3: mov byte ptr [eax - 0x13ffef5], 2 */
    U8((eax + 0xFEC0010Bu), 0) = (uint8_t)(0x2u);
    /* 2FEAFA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FEAFC: mov eax, dword ptr [eax*4 + 0x3007e8] */
    eax = U32((eax * 4 + 0x3007E8u), 0);
    /* 2FEB03: mov cl, byte ptr [eax - 0x13ffef5] */
    SET_LO8(ecx, U8((eax + 0xFEC0010Bu), 0));
    /* 2FEB09: and cl, 2 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x2u, 0xFFu, 0x80u));
L_2FEB0C: ;
    /* 2FEB0C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2FEB0E: jne 0x2feb0c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FEB0C; }
    /* 2FEB10: mov ecx, dword ptr [esi + 0x1c] */
    ecx = U32((esi + 0x1Cu), 0);
    /* 2FEB13: mov dword ptr [eax - 0x13fff00], ecx */
    U32((eax + 0xFEC00100u), 0) = (uint32_t)(ecx);
    /* 2FEB19: cmp dword ptr [esi], 1 */
    (void)lf_sub(&fl, U32((esi), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEB1C: jne 0x2feb26 */
    if (CC_NE(fl)) goto L_2FEB26;
    /* 2FEB1E: mov eax, dword ptr [esi + 0x28] */
    eax = U32((esi + 0x28u), 0);
    /* 2FEB21: mov dword ptr [0xfec0017c], eax */
    U32(0xFEC0017Cu, 0) = (uint32_t)(eax);
L_2FEB26: ;
    /* 2FEB26: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEB28: mov al, byte ptr [esi + 0x24] */
    SET_LO8(eax, U8((esi + 0x24u), 0));
    /* 2FEB2B: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FEB2D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FEB2F: mov ecx, esi */
    ecx = esi;
    /* 2FEB31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEB32: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FEB34: mov al, byte ptr [esi + 0x25] */
    SET_LO8(eax, U8((esi + 0x25u), 0));
    /* 2FEB37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FEB38: call 0x2fe8e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_002FE8E0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2FEB3D: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FEB40: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FEB45: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FEB46: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FEB47: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
