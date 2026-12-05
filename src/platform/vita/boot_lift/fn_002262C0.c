/* 0x002262C0 — elevado automáticamente de 156 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D3738(void);
extern void fn_0031AF0F(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002262C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6019);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(336), esp;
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
    esp = lf_base + 336 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_2262C0: ;
    /* 2262C0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2262C4: sub esp, 0xcc */
    esp = lf_sub(&fl, esp, 0xCCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2262CA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2262CB: mov ebx, dword ptr [esp + 0xe4] */
    ebx = P_U32((esp + 0xE4u), 0);
    /* 2262D2: mov byte ptr [ebx], 0 */
    U8((ebx), 0) = (uint8_t)(0x0u);
    /* 2262D5: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 2262D8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2262DA: je 0x226351 */
    if (CC_E(fl)) goto L_226351;
    /* 2262DC: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 2262DF: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2262E1: je 0x226351 */
    if (CC_E(fl)) goto L_226351;
    /* 2262E3: mov eax, dword ptr [esp + 0xd8] */
    eax = P_U32((esp + 0xD8u), 0);
    /* 2262EA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2262EC: jle 0x226351 */
    if (CC_LE(fl)) goto L_226351;
    /* 2262EE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2262EF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2262F0: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 2262F4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2262F5: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 2262F7: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2262F9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2262FA: call 0x31af0f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0031AF0F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 2262FF: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 226303: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226304: mov ebp, eax */
    ebp = eax;
    /* 226306: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 226308: call 0x1d3738 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D3738)(P_U32(esp, 0));
    /* 22630D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22630F: jle 0x22633b */
    if (CC_LE(fl)) goto L_22633B;
    /* 226311: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226312: mov edi, dword ptr [esp + 0xec] */
    edi = P_U32((esp + 0xECu), 0);
    /* 226319: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22631A: lea ebx, [ebx] */
    ebx = (ebx);
L_226320: ;
    /* 226320: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 226322: jge 0x22633a */
    if (CC_GE(fl)) goto L_22633A;
    /* 226324: mov al, byte ptr [esp + esi*2 + 0x10] */
    SET_LO8(eax, U8((esp + esi * 2 + 0x10u), 0));
    /* 226328: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 22632C: mov byte ptr [esi + ebx], al */
    U8((esi + ebx), 0) = (uint8_t)(LO8(eax));
    /* 22632F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 226330: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 226331: call 0x1d3738 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D3738)(P_U32(esp, 0));
    /* 226336: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 226338: jl 0x226320 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_226320; }
L_22633A: ;
    /* 22633A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_22633B: ;
    /* 22633B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22633D: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22633F: setge al */
    SET_LO8(eax, (CC_GE(fl) ? 1u : 0u));
    /* 226342: mov byte ptr [esi + ebx], 0 */
    U8((esi + ebx), 0) = (uint8_t)(0x0u);
    /* 226346: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 226347: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 226348: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 226349: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22634A: add esp, 0xcc */
    esp = lf_add(&fl, esp, 0xCCu, 0xFFFFFFFFu, 0x80000000u);
    /* 226350: ret  */
    goto Lret;
L_226351: ;
    /* 226351: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 226354: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 226355: add esp, 0xcc */
    esp = lf_add(&fl, esp, 0xCCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22635B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
