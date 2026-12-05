/* 0x0033C219 — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C0D3(void);
extern void fn_0033C17F(void);
extern void fn_00345AC6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0033C219(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8127);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1088), esp;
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
    esp = lf_base + 1088 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_33C219: ;
    /* 33C219: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C21A: mov ebp, esp */
    ebp = esp;
    /* 33C21C: sub esp, 0x1ec */
    esp = lf_sub(&fl, esp, 0x1ECu, 0xFFFFFFFFu, 0x80000000u);
    /* 33C222: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 33C228: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33C22A: je 0x33c27c */
    if (CC_E(fl)) goto L_33C27C;
    /* 33C22C: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C230: jne 0x33c23d */
    if (CC_NE(fl)) goto L_33C23D;
    /* 33C232: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33C234: call 0x345ac6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00345AC6)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33C239: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C23B: je 0x33c27c */
    if (CC_E(fl)) goto L_33C27C;
L_33C23D: ;
    /* 33C23D: lea eax, [ebp - 0x1ec] */
    eax = (ebp + 0xFFFFFE14u);
    /* 33C243: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C244: call 0x33c17f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033C17F)(P_U32(esp, 0));
    esp += 4;
    /* 33C249: mov ecx, dword ptr [0x41d04c] */
    ecx = U32(0x0041D04Cu, 0);
    /* 33C24F: lea eax, [ebp - 0x1ec] */
    eax = (ebp + 0xFFFFFE14u);
    /* 33C255: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C256: call 0x345ac6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00345AC6)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33C25B: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C25F: je 0x33c270 */
    if (CC_E(fl)) goto L_33C270;
    /* 33C261: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C262: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C264: lea edi, [ebp - 0x58] */
    edi = (ebp + 0xFFFFFFA8u);
    /* 33C267: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33C268: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 33C26A: and word ptr [ebp - 0x52], 0 */
    U16((ebp + 0xFFFFFFAEu), 0) = (uint16_t)(lf_logic(&fl, U16((ebp + 0xFFFFFFAEu), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 33C26F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_33C270: ;
    /* 33C270: lea eax, [ebp - 0x1ec] */
    eax = (ebp + 0xFFFFFE14u);
    /* 33C276: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C277: call 0x33c0d3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033C0D3)(P_U32(esp, 0));
    esp += 4;
L_33C27C: ;
    /* 33C27C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C27E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33C27F: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33C280: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
