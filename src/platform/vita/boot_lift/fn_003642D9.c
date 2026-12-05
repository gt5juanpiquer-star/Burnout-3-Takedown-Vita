/* 0x003642D9 — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365541(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003642D9(uint32_t ecx, uint32_t edx)
{
    XB_COV(8699);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_3642D9: ;
    /* 3642D9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3642DA: mov ebp, esp */
    ebp = esp;
    /* 3642DC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3642DD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3642DE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3642DF: mov esi, ecx */
    esi = ecx;
    /* 3642E1: and dword ptr [esi + 0x5a], 0 */
    U32((esi + 0x5Au), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x5Au), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3642E5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3642E6: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 3642E8: lea ebx, [esi + 0x52] */
    ebx = (esi + 0x52u);
    /* 3642EB: mov byte ptr [ebx], 0x20 */
    U8((ebx), 0) = (uint8_t)(0x20u);
    /* 3642EE: mov byte ptr [esi + 0x53], 0x82 */
    U8((esi + 0x53u), 0) = (uint8_t)(0x82u);
    /* 3642F2: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 3642F4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3642F5: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 3642F8: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3642FD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3642FF: jl 0x36437f */
    if (CC_L(fl)) goto L_36437F;
    /* 364301: or byte ptr [esi + 0xa2], 2 */
    U8((esi + 0xA2u), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0xA2u), 0) | 0x2u, 0xFFu, 0x80u));
    /* 364308: and dword ptr [esi + 0x5a], 0 */
    U32((esi + 0x5Au), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x5Au), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 36430C: mov byte ptr [ebx], 0x20 */
    U8((ebx), 0) = (uint8_t)(0x20u);
    /* 36430F: mov byte ptr [esi + 0x53], 2 */
    U8((esi + 0x53u), 0) = (uint8_t)(0x2u);
    /* 364313: mov al, byte ptr [edi + 8] */
    SET_LO8(eax, U8((edi + 0x8u), 0));
    /* 364316: mov byte ptr [esi + 0x67], al */
    U8((esi + 0x67u), 0) = (uint8_t)(LO8(eax));
    /* 364319: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 36431C: mov byte ptr [esi + 0x68], 3 */
    U8((esi + 0x68u), 0) = (uint8_t)(0x3u);
    /* 364320: mov al, byte ptr [eax + 1] */
    SET_LO8(eax, U8((eax + 0x1u), 0));
    /* 364323: mov byte ptr [esi + 0x69], al */
    U8((esi + 0x69u), 0) = (uint8_t)(LO8(eax));
    /* 364326: mov word ptr [esi + 0x6e], 0x20 */
    U16((esi + 0x6Eu), 0) = (uint16_t)(0x20u);
    /* 36432C: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 36432E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36432F: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 364334: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 364336: jl 0x36437f */
    if (CC_L(fl)) goto L_36437F;
    /* 364338: mov ecx, dword ptr [esi + 0x62] */
    ecx = U32((esi + 0x62u), 0);
    /* 36433B: mov dword ptr [esi + 0xc], ecx */
    U32((esi + 0xCu), 0) = (uint32_t)(ecx);
    /* 36433E: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 364341: test byte ptr [ecx], 2 */
    (void)lf_logic(&fl, U8((ecx), 0) & 0x2u, 0xFFu, 0x80u);
    /* 364344: je 0x36437f */
    if (CC_E(fl)) goto L_36437F;
    /* 364346: cmp byte ptr [edi + 9], 0 */
    (void)lf_sub(&fl, U8((edi + 0x9u), 0), 0x0u, 0xFFu, 0x80u);
    /* 36434A: je 0x36437f */
    if (CC_E(fl)) goto L_36437F;
    /* 36434C: and dword ptr [esi + 0x5a], 0 */
    U32((esi + 0x5Au), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x5Au), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 364350: mov byte ptr [ebx], 0x20 */
    U8((ebx), 0) = (uint8_t)(0x20u);
    /* 364353: mov byte ptr [esi + 0x53], 2 */
    U8((esi + 0x53u), 0) = (uint8_t)(0x2u);
    /* 364357: mov al, byte ptr [edi + 9] */
    SET_LO8(eax, U8((edi + 0x9u), 0));
    /* 36435A: mov byte ptr [esi + 0x67], al */
    U8((esi + 0x67u), 0) = (uint8_t)(LO8(eax));
    /* 36435D: mov byte ptr [esi + 0x68], 3 */
    U8((esi + 0x68u), 0) = (uint8_t)(0x3u);
    /* 364361: mov al, byte ptr [ecx + 2] */
    SET_LO8(eax, U8((ecx + 0x2u), 0));
    /* 364364: mov byte ptr [esi + 0x69], al */
    U8((esi + 0x69u), 0) = (uint8_t)(LO8(eax));
    /* 364367: mov word ptr [esi + 0x6e], 0x20 */
    U16((esi + 0x6Eu), 0) = (uint16_t)(0x20u);
    /* 36436D: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 36436F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 364370: call 0x365541 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365541)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 364375: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 364377: jl 0x36437f */
    if (CC_L(fl)) goto L_36437F;
    /* 364379: mov ecx, dword ptr [esi + 0x62] */
    ecx = U32((esi + 0x62u), 0);
    /* 36437C: mov dword ptr [esi + 0x10], ecx */
    U32((esi + 0x10u), 0) = (uint32_t)(ecx);
L_36437F: ;
    /* 36437F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 364380: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 364381: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 364382: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 364383: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
