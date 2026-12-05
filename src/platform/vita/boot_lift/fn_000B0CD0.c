/* 0x000B0CD0 — elevado automáticamente de 109 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B0D60(void);
extern void fn_000B0FC0(void);
extern void fn_000B10F0(void);
extern void fn_000B1320(void);
extern void fn_000B1430(void);
extern void fn_000B1840(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_000B0CD0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2432);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_B0CD0: ;
    /* B0CD0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0CD1: mov ebp, esp */
    ebp = esp;
    /* B0CD3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B0CD6: mov eax, ecx */
    eax = ecx;
    /* B0CD8: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B0CDF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0CE0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0CE1: jne 0xb0d37 */
    if (CC_NE(fl)) goto L_B0D37;
    /* B0CE3: movsx ecx, byte ptr [eax + 0xf05] */
    ecx = SX8(U8((eax + 0xF05u), 0));
    /* B0CEA: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B0CED: ja 0xb0d37 */
    if (CC_A(fl)) goto L_B0D37;
    /* B0CEF: jmp dword ptr [ecx*4 + 0xb0d40] */
    switch (ecx) {
    case 0: goto L_B0CF6;
    case 1: goto L_B0D03;
    case 2: goto L_B0D0E;
    case 3: goto L_B0D1A;
    case 4: goto L_B0D25;
    case 5: goto L_B0D30;
    default: goto Lret;
    }
L_B0CF6: ;
    /* B0CF6: mov edi, eax */
    edi = eax;
    /* B0CF8: call 0xb1320 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B1320)(edi);
    /* B0CFD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0CFE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0CFF: mov esp, ebp */
    esp = ebp;
    /* B0D01: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B0D02: ret  */
    goto Lret;
L_B0D03: ;
    /* B0D03: call 0xb0fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B0FC0)(eax);
    /* B0D08: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0D09: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0D0A: mov esp, ebp */
    esp = ebp;
    /* B0D0C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B0D0D: ret  */
    goto Lret;
L_B0D0E: ;
    /* B0D0E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B0D0F: call 0xb0d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B0D60)(P_U32(esp, 0));
    esp += 4;
    /* B0D14: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0D15: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0D16: mov esp, ebp */
    esp = ebp;
    /* B0D18: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B0D19: ret  */
    goto Lret;
L_B0D1A: ;
    /* B0D1A: call 0xb10f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B10F0)(eax);
    /* B0D1F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0D20: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0D21: mov esp, ebp */
    esp = ebp;
    /* B0D23: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B0D24: ret  */
    goto Lret;
L_B0D25: ;
    /* B0D25: call 0xb1430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B1430)(eax);
    /* B0D2A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0D2B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0D2C: mov esp, ebp */
    esp = ebp;
    /* B0D2E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B0D2F: ret  */
    goto Lret;
L_B0D30: ;
    /* B0D30: mov esi, eax */
    esi = eax;
    /* B0D32: call 0xb1840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B1840)(esi);
L_B0D37: ;
    /* B0D37: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B0D38: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B0D39: mov esp, ebp */
    esp = ebp;
    /* B0D3B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B0D3C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
