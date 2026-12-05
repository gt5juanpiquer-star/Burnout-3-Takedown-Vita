/* 0x002CE00D — elevado automáticamente de 214 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002CD70E(void);
extern void fn_002CDA56(void);
extern void fn_002CDE31(void);
extern void fn_0034FF20(void);
extern void fn_0034FF40(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002CE00D(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7004);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(544), esp;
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
    esp = lf_base + 544 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2CE00D: ;
    /* 2CE00D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE00E: mov ebp, esp */
    ebp = esp;
    /* 2CE010: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE013: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 2CE016: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE017: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE01A: call 0x34ff20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FF20)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2CE01F: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 2CE021: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2CE023: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2CE026: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE027: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE02A: call 0x34ff40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034FF40)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 2CE02F: cmp dword ptr [ebp - 0x24], 0x12 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFDCu), 0), 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE033: je 0x2ce0ad */
    if (CC_E(fl)) goto L_2CE0AD;
    /* 2CE035: cmp dword ptr [ebp - 0x24], 0x1e */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFDCu), 0), 0x1Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE039: je 0x2ce079 */
    if (CC_E(fl)) goto L_2CE079;
    /* 2CE03B: cmp dword ptr [ebp - 0x24], 0x24 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFDCu), 0), 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CE03F: jne 0x2ce0df */
    if (CC_NE(fl)) goto L_2CE0DF;
    /* 2CE045: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE048: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2CE04B: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE04E: push dword ptr [eax + 0x44] */
    { uint32_t lf_v = U32((eax + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE051: push dword ptr [eax + 0x40] */
    { uint32_t lf_v = U32((eax + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE054: push dword ptr [eax + 0xf4] */
    { uint32_t lf_v = U32((eax + 0xF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE05A: push dword ptr [eax + 0xf0] */
    { uint32_t lf_v = U32((eax + 0xF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE060: push dword ptr [eax + 0xec] */
    { uint32_t lf_v = U32((eax + 0xECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE066: push dword ptr [eax + 0xe0] */
    { uint32_t lf_v = U32((eax + 0xE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE06C: push dword ptr [eax + 0xdc] */
    { uint32_t lf_v = U32((eax + 0xDCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE072: call 0x2cd70e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002CD70E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 2CE077: jmp 0x2ce0df */
    goto L_2CE0DF;
L_2CE079: ;
    /* 2CE079: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE07C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2CE07F: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE082: push dword ptr [eax + 0x44] */
    { uint32_t lf_v = U32((eax + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE085: push dword ptr [eax + 0x40] */
    { uint32_t lf_v = U32((eax + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE088: push dword ptr [eax + 0xf4] */
    { uint32_t lf_v = U32((eax + 0xF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE08E: push dword ptr [eax + 0xf0] */
    { uint32_t lf_v = U32((eax + 0xF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE094: push dword ptr [eax + 0xec] */
    { uint32_t lf_v = U32((eax + 0xECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE09A: push dword ptr [eax + 0xe0] */
    { uint32_t lf_v = U32((eax + 0xE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE0A0: push dword ptr [eax + 0xdc] */
    { uint32_t lf_v = U32((eax + 0xDCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE0A6: call 0x2cda56 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002CDA56)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
    /* 2CE0AB: jmp 0x2ce0df */
    goto L_2CE0DF;
L_2CE0AD: ;
    /* 2CE0AD: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE0B0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2CE0B3: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE0B6: push dword ptr [eax + 0x44] */
    { uint32_t lf_v = U32((eax + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE0B9: push dword ptr [eax + 0x40] */
    { uint32_t lf_v = U32((eax + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE0BC: push dword ptr [eax + 0xf4] */
    { uint32_t lf_v = U32((eax + 0xF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE0C2: push dword ptr [eax + 0xf0] */
    { uint32_t lf_v = U32((eax + 0xF0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE0C8: push dword ptr [eax + 0xec] */
    { uint32_t lf_v = U32((eax + 0xECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE0CE: push dword ptr [eax + 0xe0] */
    { uint32_t lf_v = U32((eax + 0xE0u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE0D4: push dword ptr [eax + 0xdc] */
    { uint32_t lf_v = U32((eax + 0xDCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CE0DA: call 0x2cde31 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_002CDE31)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 36;
L_2CE0DF: ;
    /* 2CE0DF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2CE0E0: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
