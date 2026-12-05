/* 0x0006DF80 — elevado automáticamente de 173 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0009ED40(void);
extern void fn_001BCA00(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0006DF80(uint32_t eax, uint32_t edx)
{
    XB_COV(1844);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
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
L_6DF80: ;
    /* 6DF80: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6DF82: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DF83: jl 0x6e02b */
    if (CC_L(fl)) goto L_6E02B;
    /* 6DF89: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DF8C: jle 0x6dfd4 */
    if (CC_LE(fl)) goto L_6DFD4;
    /* 6DF8E: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DF91: jne 0x6e02b */
    if (CC_NE(fl)) goto L_6E02B;
    /* 6DF97: mov ebx, 1 */
    ebx = 0x1u;
    /* 6DF9C: push 0x55e27c */
    esp -= 4;
    P_U32(esp, 0) = 0x55E27Cu;
    /* 6DFA1: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6DFA6: mov byte ptr [edx + 0x18], bl */
    U8((edx + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 6DFA9: call 0x1bca00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCA00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6DFAE: mov edx, dword ptr [0x55e290] */
    edx = U32(0x0055E290u, 0);
    /* 6DFB4: mov eax, dword ptr [0x55e240] */
    eax = U32(0x0055E240u, 0);
    /* 6DFB9: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6DFBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DFBC: mov eax, 0x55cf60 */
    eax = 0x55CF60u;
    /* 6DFC1: mov dword ptr [0x55e290], edx */
    U32(0x0055E290u, 0) = (uint32_t)(edx);
    /* 6DFC7: mov byte ptr [0x55e308], bl */
    U8(0x0055E308u, 0) = (uint8_t)(LO8(ebx));
    /* 6DFCD: call 0x9ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009ED40)(eax, P_U32(esp, 0));
    esp += 4;
    /* 6DFD2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6DFD3: ret  */
    goto Lret;
L_6DFD4: ;
    /* 6DFD4: mov ecx, dword ptr [0x55e254] */
    ecx = U32(0x0055E254u, 0);
    /* 6DFDA: mov eax, dword ptr [0x55e24c] */
    eax = U32(0x0055E24Cu, 0);
    /* 6DFDF: mov dword ptr [0x463ec0], ecx */
    U32(0x00463EC0u, 0) = (uint32_t)(ecx);
    /* 6DFE5: mov ecx, dword ptr [0x55e260] */
    ecx = U32(0x0055E260u, 0);
    /* 6DFEB: mov dword ptr [0x463f98], eax */
    U32(0x00463F98u, 0) = (uint32_t)(eax);
    /* 6DFF0: mov eax, dword ptr [0x55e264] */
    eax = U32(0x0055E264u, 0);
    /* 6DFF5: mov dword ptr [0x463f9c], ecx */
    U32(0x00463F9Cu, 0) = (uint32_t)(ecx);
    /* 6DFFB: mov ecx, dword ptr [0x55e268] */
    ecx = U32(0x0055E268u, 0);
    /* 6E001: mov dword ptr [0x463ff0], eax */
    U32(0x00463FF0u, 0) = (uint32_t)(eax);
    /* 6E006: mov dword ptr [0x463ff4], ecx */
    U32(0x00463FF4u, 0) = (uint32_t)(ecx);
    /* 6E00C: mov ebx, 1 */
    ebx = 0x1u;
    /* 6E011: mov byte ptr [edx + 0x18], bl */
    U8((edx + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 6E014: mov edx, dword ptr [0x55e240] */
    edx = U32(0x0055E240u, 0);
    /* 6E01A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6E01B: mov eax, 0x55cf60 */
    eax = 0x55CF60u;
    /* 6E020: call 0x9ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009ED40)(eax, P_U32(esp, 0));
    esp += 4;
    /* 6E025: mov byte ptr [0x55cf68], bl */
    U8(0x0055CF68u, 0) = (uint8_t)(LO8(ebx));
L_6E02B: ;
    /* 6E02B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6E02C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
