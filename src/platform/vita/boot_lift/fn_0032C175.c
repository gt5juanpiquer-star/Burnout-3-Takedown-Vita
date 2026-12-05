/* 0x0032C175 — elevado automáticamente de 120 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D2600(void);
extern void fn_0032C14D(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032C175(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7851);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_32C175: ;
    /* 32C175: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C176: mov ebp, esp */
    ebp = esp;
    /* 32C178: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C17B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C17C: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 32C17F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C180: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 32C182: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32C183: cmp dword ptr [esi], edi */
    (void)lf_sub(&fl, U32((esi), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32C185: jb 0x32c1da */
    if (CC_B(fl)) goto L_32C1DA;
    /* 32C187: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 32C18A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C18B: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C18E: call 0x1d2600 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2600)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 32C193: movzx eax, word ptr [ebp - 4] */
    eax = U16((ebp + 0xFFFFFFFCu), 0);
    /* 32C197: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C198: movzx eax, word ptr [ebp - 6] */
    eax = U16((ebp + 0xFFFFFFFAu), 0);
    /* 32C19C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C19D: movzx eax, word ptr [ebp - 8] */
    eax = U16((ebp + 0xFFFFFFF8u), 0);
    /* 32C1A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C1A2: movzx eax, word ptr [ebp - 0x10] */
    eax = U16((ebp + 0xFFFFFFF0u), 0);
    /* 32C1A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C1A7: movzx eax, word ptr [ebp - 0xe] */
    eax = U16((ebp + 0xFFFFFFF2u), 0);
    /* 32C1AB: lea eax, [eax*4 + 0x773578] */
    eax = (eax * 4 + 0x773578u);
    /* 32C1B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C1B3: movzx eax, word ptr [ebp - 0xa] */
    eax = U16((ebp + 0xFFFFFFF6u), 0);
    /* 32C1B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C1B8: movzx eax, word ptr [ebp - 0xc] */
    eax = U16((ebp + 0xFFFFFFF4u), 0);
    /* 32C1BC: lea eax, [eax*4 + 0x7735ac] */
    eax = (eax * 4 + 0x7735ACu);
    /* 32C1C3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C1C4: push 0x77379c */
    esp -= 4;
    P_U32(esp, 0) = 0x77379Cu;
    /* 32C1C9: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C1CB: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32C1CE: call 0x32c14d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032C14D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 32C1D3: add esp, 0x28 */
    esp = lf_add(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 32C1D6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32C1D8: jge 0x32c1e3 */
    if (CC_GE(fl)) goto L_32C1E3;
L_32C1DA: ;
    /* 32C1DA: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 32C1DC: mov eax, 0x8007007a */
    eax = 0x8007007Au;
    /* 32C1E1: jmp 0x32c1e7 */
    goto L_32C1E7;
L_32C1E3: ;
    /* 32C1E3: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 32C1E5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_32C1E7: ;
    /* 32C1E7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32C1E8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32C1E9: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32C1EA: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
