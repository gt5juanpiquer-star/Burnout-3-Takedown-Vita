/* 0x000A7520 — elevado automáticamente de 134 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000A75D0(void);
extern void fn_000A7800(void);
extern void fn_000A7AC0(void);
extern void fn_000A7DF0(void);
extern void fn_000A9250(void);
extern void fn_000A9290(void);
extern void fn_000A9370(void);
extern void fn_000A9510(void);
extern void fn_000A97A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000A7520(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2353);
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_A7520: ;
    /* A7520: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7521: mov ebp, esp */
    ebp = esp;
    /* A7523: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* A7526: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7527: mov eax, ecx */
    eax = ecx;
    /* A7529: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* A7530: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7531: jne 0xa75a1 */
    if (CC_NE(fl)) goto L_A75A1;
    /* A7533: movzx ecx, byte ptr [eax + 0x45d] */
    ecx = U8((eax + 0x45Du), 0);
    /* A753A: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* A753D: ja 0xa75a1 */
    if (CC_A(fl)) goto L_A75A1;
    /* A753F: jmp dword ptr [ecx*4 + 0xa75a8] */
    switch (ecx) {
    case 0: goto L_A7546;
    case 1: goto L_A7550;
    case 2: goto L_A755B;
    case 3: goto L_A7567;
    case 4: goto L_A7571;
    case 5: goto L_A757C;
    case 6: goto L_A7587;
    case 7: goto L_A7592;
    case 8: goto L_A759C;
    case 9: goto L_A7546;
    default: goto Lret;
    }
L_A7546: ;
    /* A7546: call 0xa75d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000A75D0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A754B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A754C: mov esp, ebp */
    esp = ebp;
    /* A754E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A754F: ret  */
    goto Lret;
L_A7550: ;
    /* A7550: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7551: call 0xa7800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A7800)(P_U32(esp, 0));
    esp += 4;
    /* A7556: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A7557: mov esp, ebp */
    esp = ebp;
    /* A7559: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A755A: ret  */
    goto Lret;
L_A755B: ;
    /* A755B: mov ebx, eax */
    ebx = eax;
    /* A755D: call 0xa7ac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A7AC0)(ebx);
    /* A7562: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A7563: mov esp, ebp */
    esp = ebp;
    /* A7565: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7566: ret  */
    goto Lret;
L_A7567: ;
    /* A7567: call 0xa7df0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000A7DF0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* A756C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A756D: mov esp, ebp */
    esp = ebp;
    /* A756F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7570: ret  */
    goto Lret;
L_A7571: ;
    /* A7571: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7572: call 0xa9250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A9250)(P_U32(esp, 0));
    esp += 4;
    /* A7577: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A7578: mov esp, ebp */
    esp = ebp;
    /* A757A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A757B: ret  */
    goto Lret;
L_A757C: ;
    /* A757C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A757D: call 0xa9510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A9510)(P_U32(esp, 0));
    esp += 4;
    /* A7582: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A7583: mov esp, ebp */
    esp = ebp;
    /* A7585: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7586: ret  */
    goto Lret;
L_A7587: ;
    /* A7587: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* A7588: call 0xa97a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A97A0)(P_U32(esp, 0));
    esp += 4;
    /* A758D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A758E: mov esp, ebp */
    esp = ebp;
    /* A7590: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A7591: ret  */
    goto Lret;
L_A7592: ;
    /* A7592: call 0xa9370 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000A9370)(eax);
    /* A7597: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A7598: mov esp, ebp */
    esp = ebp;
    /* A759A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A759B: ret  */
    goto Lret;
L_A759C: ;
    /* A759C: call 0xa9290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000A9290)();
L_A75A1: ;
    /* A75A1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* A75A2: mov esp, ebp */
    esp = ebp;
    /* A75A4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* A75A5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
