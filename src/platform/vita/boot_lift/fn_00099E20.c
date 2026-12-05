/* 0x00099E20 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00099E90(void);
extern void fn_0009A120(void);
extern void fn_0009A3D0(void);
extern void fn_0009A6A0(void);
extern void fn_0009ABD0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00099E20(uint32_t ecx)
{
    XB_COV(2258);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_99E20: ;
    /* 99E20: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 99E21: mov ebp, esp */
    ebp = esp;
    /* 99E23: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 99E26: mov eax, ecx */
    eax = ecx;
    /* 99E28: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 99E2F: jne 0x99e87 */
    if (CC_NE(fl)) goto L_99E87;
    /* 99E31: movsx ecx, byte ptr [eax + 0xf4] */
    ecx = SX8(U8((eax + 0xF4u), 0));
    /* 99E38: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 99E3B: je 0x99e61 */
    if (CC_E(fl)) goto L_99E61;
    /* 99E3D: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 99E3E: jne 0x99e87 */
    if (CC_NE(fl)) goto L_99E87;
    /* 99E40: mov ecx, dword ptr [eax + 0x6e4] */
    ecx = U32((eax + 0x6E4u), 0);
    /* 99E46: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 99E49: je 0x99e58 */
    if (CC_E(fl)) goto L_99E58;
    /* 99E4B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 99E4D: je 0x99e58 */
    if (CC_E(fl)) goto L_99E58;
    /* 99E4F: call 0x9abd0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0009ABD0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 99E54: mov esp, ebp */
    esp = ebp;
    /* 99E56: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 99E57: ret  */
    goto Lret;
L_99E58: ;
    /* 99E58: call 0x9a6a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0009A6A0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 99E5D: mov esp, ebp */
    esp = ebp;
    /* 99E5F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 99E60: ret  */
    goto Lret;
L_99E61: ;
    /* 99E61: mov ecx, dword ptr [eax + 0x6e4] */
    ecx = U32((eax + 0x6E4u), 0);
    /* 99E67: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 99E6A: jne 0x99e75 */
    if (CC_NE(fl)) goto L_99E75;
    /* 99E6C: call 0x9a3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0009A3D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 99E71: mov esp, ebp */
    esp = ebp;
    /* 99E73: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 99E74: ret  */
    goto Lret;
L_99E75: ;
    /* 99E75: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 99E77: jne 0x99e82 */
    if (CC_NE(fl)) goto L_99E82;
    /* 99E79: call 0x99e90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00099E90)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 99E7E: mov esp, ebp */
    esp = ebp;
    /* 99E80: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 99E81: ret  */
    goto Lret;
L_99E82: ;
    /* 99E82: call 0x9a120 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0009A120)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_99E87: ;
    /* 99E87: mov esp, ebp */
    esp = ebp;
    /* 99E89: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 99E8A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
