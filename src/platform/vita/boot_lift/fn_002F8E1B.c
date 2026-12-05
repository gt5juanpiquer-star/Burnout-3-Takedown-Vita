/* 0x002F8E1B — elevado automáticamente de 183 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F4349(void);
extern void fn_002F436E(void);
extern void fn_002F5659(void);
extern void fn_002F83FE(void);
extern void fn_002F8568(void);
extern void fn_002F8611(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F8E1B(uint32_t ecx)
{
    XB_COV(7207);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(704), esp;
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
    esp = lf_base + 704 - 4;
    P_U32(esp, 0) = 0;
L_2F8E1B: ;
    /* 2F8E1B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8E1C: mov ebp, esp */
    ebp = esp;
    /* 2F8E1E: sub esp, 0x224 */
    esp = lf_sub(&fl, esp, 0x224u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8E24: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8E25: mov esi, ecx */
    esi = ecx;
    /* 2F8E27: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 2F8E2A: call 0x2f4349 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4349)();
    /* 2F8E2F: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 2F8E32: test word ptr [eax + 0x80], 0xfff */
    (void)lf_logic(&fl, U16((eax + 0x80u), 0) & 0xFFFu, 0xFFFFu, 0x8000u);
    /* 2F8E3B: je 0x2f8ec7 */
    if (CC_E(fl)) goto L_2F8EC7;
    /* 2F8E41: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 2F8E44: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8E47: je 0x2f8ec7 */
    if (CC_E(fl)) goto L_2F8EC7;
    /* 2F8E49: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8E4A: mov edi, 0x118 */
    edi = 0x118u;
    /* 2F8E4F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8E50: lea ecx, [ebp - 0x224] */
    ecx = (ebp + 0xFFFFFDDCu);
    /* 2F8E56: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8E57: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 2F8E5A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F8E5C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8E5D: call 0x2f8611 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_002F8611)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 16;
    /* 2F8E62: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8E64: jl 0x2f8ec6 */
    if (CC_L(fl)) goto L_2F8EC6;
    /* 2F8E66: lea eax, [ebp - 0x224] */
    eax = (ebp + 0xFFFFFDDCu);
    /* 2F8E6C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8E6D: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 2F8E70: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8E75: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8E76: call 0x2f5659 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_002F5659)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    esp += 8;
    /* 2F8E7B: or dword ptr [ebp - 0x214], 4 */
    U32((ebp + 0xFFFFFDECu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFDECu), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8E82: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 2F8E85: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F8E87: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 2F8E89: lea eax, [ebp - 0x214] */
    eax = (ebp + 0xFFFFFDECu);
    /* 2F8E8F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8E90: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 2F8E93: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 2F8E95: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8E98: call 0x2f8568 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_002F8568)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 20;
    /* 2F8E9D: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 2F8EA0: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F8EA2: push 0x108 */
    esp -= 4;
    P_U32(esp, 0) = 0x108u;
    /* 2F8EA7: lea eax, [ebp - 0x10c] */
    eax = (ebp + 0xFFFFFEF4u);
    /* 2F8EAD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8EAE: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 2F8EB1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8EB2: push dword ptr [eax + 8] */
    { uint32_t lf_v = U32((eax + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8EB5: call 0x2f8568 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_002F8568)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 20;
    /* 2F8EBA: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 2F8EBD: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F8EBF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F8EC1: call 0x2f83fe */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F83FE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2F8EC6: ;
    /* 2F8EC6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2F8EC7: ;
    /* 2F8EC7: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 2F8ECA: call 0x2f436e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F436E)();
    /* 2F8ECF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F8ED0: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F8ED1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
