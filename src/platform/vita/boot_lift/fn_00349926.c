/* 0x00349926 — elevado automáticamente de 113 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00341B00(void);
extern void fn_00341BAB(void);
extern void fn_00341E24(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00349926(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(8373);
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
    esp = lf_base + 176 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_349926: ;
    /* 349926: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349927: mov ebp, esp */
    ebp = esp;
    /* 349929: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34992D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34992E: mov esi, ecx */
    esi = ecx;
    /* 349930: je 0x34994e */
    if (CC_E(fl)) goto L_34994E;
    /* 349932: cmp byte ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xCu), 0), 0x0u, 0xFFu, 0x80u);
    /* 349936: jne 0x34994e */
    if (CC_NE(fl)) goto L_34994E;
    /* 349938: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34993B: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34993E: call 0x341bab */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00341BAB)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 349943: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 349946: or eax, 5 */
    eax = lf_logic(&fl, eax | 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 349949: or dword ptr [ebp + 0x18], eax */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x18u), 0) | eax, 0xFFFFFFFFu, 0x80000000u));
    /* 34994C: jmp 0x349963 */
    goto L_349963;
L_34994E: ;
    /* 34994E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 349951: or dword ptr [ebp + 0x18], 2 */
    U32((ebp + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x18u), 0) | 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 349955: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349957: je 0x349963 */
    if (CC_E(fl)) goto L_349963;
    /* 349959: test byte ptr [eax + 0xf], 2 */
    (void)lf_logic(&fl, U8((eax + 0xFu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 34995D: je 0x349963 */
    if (CC_E(fl)) goto L_349963;
    /* 34995F: or byte ptr [ebp + 0x1b], 0x10 */
    U8((ebp + 0x1Bu), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0x1Bu), 0) | 0x10u, 0xFFu, 0x80u));
L_349963: ;
    /* 349963: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349966: mov ecx, esi */
    ecx = esi;
    /* 349968: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34996B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34996D: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349970: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349973: push 0x6d54454e */
    esp -= 4;
    P_U32(esp, 0) = 0x6D54454Eu;
    /* 349978: call 0x341e24 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00341E24)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 34997D: mov esi, eax */
    esi = eax;
    /* 34997F: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 349981: je 0x349990 */
    if (CC_E(fl)) goto L_349990;
    /* 349983: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349986: mov ecx, esi */
    ecx = esi;
    /* 349988: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34998B: call 0x341b00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00341B00)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_349990: ;
    /* 349990: mov eax, esi */
    eax = esi;
    /* 349992: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349993: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 349994: ret 0x20 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
