/* 0x002FE8E0 — elevado automáticamente de 144 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4310(void);
extern void fn_002F4332(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_002FE8E0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7393);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2FE8E0: ;
    /* 2FE8E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE8E1: mov ebp, esp */
    ebp = esp;
    /* 2FE8E3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE8E4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE8E5: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FE8E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE8EA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE8EB: mov esi, ecx */
    esi = ecx;
    /* 2FE8ED: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FE8F0: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FE8F5: cmp byte ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U8((ebp + 0xCu), 0), 0x0u, 0xFFu, 0x80u);
    /* 2FE8F9: je 0x2fe92b */
    if (CC_E(fl)) goto L_2FE92B;
    /* 2FE8FB: mov bl, byte ptr [ebp + 8] */
    SET_LO8(ebx, U8((ebp + 0x8u), 0));
    /* 2FE8FE: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 2FE900: add cl, byte ptr [ebp + 0xc] */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), U8((ebp + 0xCu), 0), 0xFFu, 0x80u));
    /* 2FE903: dec cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_dec(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 2FE905: test byte ptr [esi + 0xc], 1 */
    (void)lf_logic(&fl, U8((esi + 0xCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 2FE909: je 0x2fe913 */
    if (CC_E(fl)) goto L_2FE913;
    /* 2FE90B: and bl, 0x1f */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) & 0x1Fu, 0xFFu, 0x80u));
    /* 2FE90E: and cl, 0x1f */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0x1Fu, 0xFFu, 0x80u));
    /* 2FE911: jmp 0x2fe92f */
    goto L_2FE92F;
L_2FE913: ;
    /* 2FE913: movzx eax, bl */
    eax = LO8(ebx);
    /* 2FE916: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE917: movzx edi, byte ptr [ebp + 0xc] */
    edi = U8((ebp + 0xCu), 0);
    /* 2FE91B: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2FE91C: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2FE91E: movzx eax, cl */
    eax = LO8(ecx);
    /* 2FE921: mov bl, dl */
    SET_LO8(ebx, LO8(edx));
    /* 2FE923: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 2FE924: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 2FE926: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FE927: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 2FE929: jmp 0x2fe92f */
    goto L_2FE92F;
L_2FE92B: ;
    /* 2FE92B: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
    /* 2FE92D: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
L_2FE92F: ;
    /* 2FE92F: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE933: je 0x2fe944 */
    if (CC_E(fl)) goto L_2FE944;
    /* 2FE935: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FE937: mov eax, dword ptr [eax*4 + 0x3007e8] */
    eax = U32((eax * 4 + 0x3007E8u), 0);
    /* 2FE93E: mov byte ptr [eax - 0x13ffefc], bl */
    U8((eax + 0xFEC00104u), 0) = (uint8_t)(LO8(ebx));
L_2FE944: ;
    /* 2FE944: cmp dword ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE948: je 0x2fe959 */
    if (CC_E(fl)) goto L_2FE959;
    /* 2FE94A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2FE94C: mov eax, dword ptr [eax*4 + 0x3007e8] */
    eax = U32((eax * 4 + 0x3007E8u), 0);
    /* 2FE953: mov byte ptr [eax - 0x13ffefb], cl */
    U8((eax + 0xFEC00105u), 0) = (uint8_t)(LO8(ecx));
L_2FE959: ;
    /* 2FE959: mov al, byte ptr [ebp + 0xc] */
    SET_LO8(eax, U8((ebp + 0xCu), 0));
    /* 2FE95C: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FE95F: mov byte ptr [esi + 0x25], bl */
    U8((esi + 0x25u), 0) = (uint8_t)(LO8(ebx));
    /* 2FE962: mov byte ptr [esi + 0x24], al */
    U8((esi + 0x24u), 0) = (uint8_t)(LO8(eax));
    /* 2FE965: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FE96A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE96B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FE96C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FE96D: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
