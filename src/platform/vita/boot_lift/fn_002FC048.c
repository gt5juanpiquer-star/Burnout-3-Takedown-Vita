/* 0x002FC048 — elevado automáticamente de 114 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FC048(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7309);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FC048: ;
    /* 2FC048: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC049: mov ebp, esp */
    ebp = esp;
    /* 2FC04B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC04C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC04D: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FC051: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC052: mov esi, ecx */
    esi = ecx;
    /* 2FC054: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FC057: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FC05C: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 2FC062: test byte ptr [eax + 0xa], 0x18 */
    (void)lf_logic(&fl, U8((eax + 0xAu), 0) & 0x18u, 0xFFu, 0x80u);
    /* 2FC066: je 0x2fc07b */
    if (CC_E(fl)) goto L_2FC07B;
    /* 2FC068: mov ecx, dword ptr [eax + 0xbc] */
    ecx = U32((eax + 0xBCu), 0);
    /* 2FC06E: and ecx, 0xfff */
    ecx = lf_logic(&fl, ecx & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC074: mov eax, 0x7ff */
    eax = 0x7FFu;
    /* 2FC079: jmp 0x2fc0a2 */
    goto L_2FC0A2;
L_2FC07B: ;
    /* 2FC07B: mov eax, dword ptr [eax + 0xbc] */
    eax = U32((eax + 0xBCu), 0);
    /* 2FC081: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 2FC084: mov edx, 0xfff */
    edx = 0xFFFu;
    /* 2FC089: and eax, edx */
    eax = lf_logic(&fl, eax & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC08B: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC08D: mov eax, dword ptr [esi + 0x84] */
    eax = U32((esi + 0x84u), 0);
    /* 2FC093: movzx eax, word ptr [eax + 8] */
    eax = U16((eax + 0x8u), 0);
    /* 2FC097: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FC098: mov edi, ecx */
    edi = ecx;
    /* 2FC09A: shr edi, 0xc */
    edi = lf_shr(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC09D: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC09F: and ecx, edx */
    ecx = lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC0A1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2FC0A2: ;
    /* 2FC0A2: shl eax, 0xc */
    eax = lf_shl(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC0A5: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2FC0A7: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FC0AA: mov dword ptr [esi + 0x154], eax */
    U32((esi + 0x154u), 0) = (uint32_t)(eax);
    /* 2FC0B0: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FC0B5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FC0B6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FC0B7: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
