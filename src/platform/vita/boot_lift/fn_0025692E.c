/* 0x0025692E — elevado automáticamente de 137 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00255BBD(void);
extern void fn_00257767(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0025692E(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6897);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_25692E: ;
    /* 25692E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25692F: mov ebp, esp */
    ebp = esp;
    /* 256931: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256932: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256933: cmp dword ptr [0x376ff8], 4 */
    (void)lf_sub(&fl, U32(0x00376FF8u, 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 25693A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25693B: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 25693E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25693F: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 256941: je 0x25694a */
    if (CC_E(fl)) goto L_25694A;
    /* 256943: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 256948: jmp 0x2569b3 */
    goto L_2569B3;
L_25694A: ;
    /* 25694A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25694B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25694D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_25694F: ;
    /* 25694F: lea ecx, [eax + eax] */
    ecx = (eax + eax);
    /* 256952: movsx eax, word ptr [eax*4 + 0x376fe8] */
    eax = SX16(U16((eax * 4 + 0x376FE8u), 0));
    /* 25695A: movzx edx, word ptr [ecx + 0x376fe0] */
    edx = U16((ecx + 0x376FE0u), 0);
    /* 256961: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 256963: dec ax */
    { uint32_t lf_c = fl.cf;
      SET_LO16(eax, lf_dec(&fl, LO16(eax), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 256965: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 256967: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256968: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 25696A: lea eax, [ebp + ecx - 8] */
    eax = (ebp + ecx + 0xFFFFFFF8u);
    /* 25696E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25696F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256970: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256971: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256974: call 0x255bbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00255BBD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 256979: mov ecx, dword ptr [0x376ff8] */
    ecx = U32(0x00376FF8u, 0);
    /* 25697F: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 256982: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256983: movsx eax, di */
    eax = SX16(LO16(edi));
    /* 256986: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 256988: jl 0x25694f */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25694F; }
    /* 25698A: push 0x377074 */
    esp -= 4;
    P_U32(esp, 0) = 0x377074u;
    /* 25698F: push 0x377084 */
    esp -= 4;
    P_U32(esp, 0) = 0x377084u;
    /* 256994: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 256996: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 256999: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 25699A: push 0x376fe8 */
    esp -= 4;
    P_U32(esp, 0) = 0x376FE8u;
    /* 25699F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2569A0: push 0x380180 */
    esp -= 4;
    P_U32(esp, 0) = 0x380180u;
    /* 2569A5: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2569A8: call 0x257767 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00257767)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    /* 2569AD: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2569B0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2569B2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2569B3: ;
    /* 2569B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2569B4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2569B5: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2569B6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
