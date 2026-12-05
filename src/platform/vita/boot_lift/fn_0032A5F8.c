/* 0x0032A5F8 — elevado automáticamente de 167 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329E82(void);
extern void fn_0032C14D(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032A5F8(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7800);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_32A5F8: ;
    /* 32A5F8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A5F9: mov ebp, esp */
    ebp = esp;
    /* 32A5FB: sub esp, 0x78 */
    esp = lf_sub(&fl, esp, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A5FE: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 32A601: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A602: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A603: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A604: mov edi, ecx */
    edi = ecx;
    /* 32A606: lea esi, [edi + eax*4 + 0x1870] */
    esi = (edi + eax * 4 + 0x1870u);
    /* 32A60D: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 32A60F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A611: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A613: je 0x32a61c */
    if (CC_E(fl)) goto L_32A61C;
    /* 32A615: call 0x329e82 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00329E82)(ecx);
    /* 32A61A: and dword ptr [esi], ebx */
    U32((esi), 0) = (uint32_t)(lf_logic(&fl, U32((esi), 0) & ebx, 0xFFFFFFFFu, 0x80000000u));
L_32A61C: ;
    /* 32A61C: add edi, 0x1c */
    edi = lf_add(&fl, edi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32A61F: cmp dword ptr [edi], 0x56525347 */
    (void)lf_sub(&fl, U32((edi), 0), 0x56525347u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A625: je 0x32a62c */
    if (CC_E(fl)) goto L_32A62C;
    /* 32A627: mov edi, 0x383480 */
    edi = 0x383480u;
L_32A62C: ;
    /* 32A62C: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A62F: lea eax, [ebp - 0x78] */
    eax = (ebp + 0xFFFFFF88u);
    /* 32A632: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A633: push 0x773514 */
    esp -= 4;
    P_U32(esp, 0) = 0x773514u;
    /* 32A638: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 32A63A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A63B: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32A640: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A643: lea eax, [ebp - 0x78] */
    eax = (ebp + 0xFFFFFF88u);
    /* 32A646: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A647: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 32A64A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A64B: call dword ptr [0x36bb8c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BB8Cu, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32A651: and dword ptr [ebp - 0x14], 0 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFECu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32A655: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 32A658: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 32A65B: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 32A65E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A65F: mov dword ptr [ebp - 0xc], 0x40 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x40u);
    /* 32A666: call dword ptr [0x36bd44] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BD44u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 32A66C: mov edi, eax */
    edi = eax;
    /* 32A66E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32A670: jge 0x32a696 */
    if (CC_GE(fl)) goto L_32A696;
    /* 32A672: mov esi, dword ptr [0x36bbac] */
    esi = U32(0x0036BBACu, 0);
    /* 32A678: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A679: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, esi)(P_U32(esp, 0));
    esp += 4;
    /* 32A67B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A67D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A67E: jg 0x32a686 */
    if (CC_G(fl)) goto L_32A686;
    /* 32A680: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, esi)();
    /* 32A682: mov ebx, eax */
    ebx = eax;
    /* 32A684: jmp 0x32a696 */
    goto L_32A696;
L_32A686: ;
    /* 32A686: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, esi)();
    /* 32A688: mov ebx, eax */
    ebx = eax;
    /* 32A68A: and ebx, 0xffff */
    ebx = lf_logic(&fl, ebx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 32A690: or ebx, 0x80070000 */
    ebx = lf_logic(&fl, ebx | 0x80070000u, 0xFFFFFFFFu, 0x80000000u);
L_32A696: ;
    /* 32A696: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32A697: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32A698: mov eax, ebx */
    eax = ebx;
    /* 32A69A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32A69B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32A69C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
