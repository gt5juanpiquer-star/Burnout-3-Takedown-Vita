/* 0x001D0D16 — elevado automáticamente de 128 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapiVerifyGameName [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D0A4A(void);
extern void fn_001D0A92(void);
extern void fn_001D11FC(void);
extern void fn_001D1CEB(void);
extern void fn_001D1DBD(void);
extern void fn_00244EA3(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001D0D16(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4253);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(480), esp;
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
    esp = lf_base + 480 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1D0D16: ;
    /* 1D0D16: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D17: mov ebp, esp */
    ebp = esp;
    /* 1D0D19: sub esp, 0x100 */
    esp = lf_sub(&fl, esp, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0D1F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D20: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D21: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0D23: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D24: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D0D26: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D0D28: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D29: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D2A: push 0x80100000 */
    esp -= 4;
    P_U32(esp, 0) = 0x80100000u;
    /* 1D0D2F: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D32: call 0x1d11fc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D11FC)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 1D0D37: mov edi, eax */
    edi = eax;
    /* 1D0D39: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0D3C: je 0x1d0d87 */
    if (CC_E(fl)) goto L_1D0D87;
    /* 1D0D3E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D0D40: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D41: call 0x1d0a4a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_001D0A4A)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 8;
    /* 1D0D46: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0D48: je 0x1d0d7a */
    if (CC_E(fl)) goto L_1D0D7A;
    /* 1D0D4A: push 0x80 */
    esp -= 4;
    P_U32(esp, 0) = 0x80u;
    /* 1D0D4F: lea eax, [ebp - 0x100] */
    eax = (ebp + 0xFFFFFF00u);
    /* 1D0D55: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D56: push 0x36c020 */
    esp -= 4;
    P_U32(esp, 0) = 0x36C020u;
    /* 1D0D5B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D5C: call 0x1d0a92 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D0A92)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D0D61: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0D63: je 0x1d0d7a */
    if (CC_E(fl)) goto L_1D0D7A;
    /* 1D0D65: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D68: lea eax, [ebp - 0x100] */
    eax = (ebp + 0xFFFFFF00u);
    /* 1D0D6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D6F: call 0x244ea3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244EA3)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 1D0D74: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D0D76: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D0D77: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D0D78: je 0x1d0d7f */
    if (CC_E(fl)) goto L_1D0D7F;
L_1D0D7A: ;
    /* 1D0D7A: mov esi, 0x491 */
    esi = 0x491u;
L_1D0D7F: ;
    /* 1D0D7F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D0D80: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
    /* 1D0D85: jmp 0x1d0d8e */
    goto L_1D0D8E;
L_1D0D87: ;
    /* 1D0D87: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 1D0D8C: mov esi, eax */
    esi = eax;
L_1D0D8E: ;
    /* 1D0D8E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D0D8F: mov eax, esi */
    eax = esi;
    /* 1D0D91: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D0D92: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D0D93: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
