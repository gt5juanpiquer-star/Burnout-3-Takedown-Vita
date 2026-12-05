/* 0x00222140 — elevado automáticamente de 238 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00221EF0(void);
extern void fn_002266A0(void);
extern void fn_002266E0(void);
extern void fn_00243C30(void);
extern void fn_00244455(void);
extern void fn_0033A611(void);
extern void fn_0033A620(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00222140(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5955);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_222140: ;
    /* 222140: sub esp, 0x54 */
    esp = lf_sub(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 222143: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222144: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222145: mov esi, dword ptr [esp + 0x60] */
    esi = P_U32((esp + 0x60u), 0);
    /* 222149: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 22214B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22214D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22214F: je 0x22215a */
    if (CC_E(fl)) goto L_22215A;
    /* 222151: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 222152: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 222155: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 222156: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 222159: ret  */
    goto Lret;
L_22215A: ;
    /* 22215A: mov eax, dword ptr [esi + 0x7c] */
    eax = U32((esi + 0x7Cu), 0);
    /* 22215D: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 22215F: je 0x22216d */
    if (CC_E(fl)) goto L_22216D;
    /* 222161: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222162: call 0x244455 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00244455)(P_U32(esp, 0));
    /* 222167: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22216A: mov dword ptr [esi + 0x7c], ebx */
    U32((esi + 0x7Cu), 0) = (uint32_t)(ebx);
L_22216D: ;
    /* 22216D: lea eax, [esi + 4] */
    eax = (esi + 0x4u);
    /* 222170: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 222172: mov edx, eax */
    edx = eax;
    /* 222174: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 222176: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 222179: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 22217C: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 22217F: mov word ptr [eax], 2 */
    U16((eax), 0) = (uint16_t)(0x2u);
    /* 222184: mov eax, dword ptr [esp + 0x68] */
    eax = P_U32((esp + 0x68u), 0);
    /* 222188: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222189: call 0x33a620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033A620)(P_U32(esp, 0));
    esp += 4;
    /* 22218E: mov ecx, dword ptr [esp + 0x6c] */
    ecx = P_U32((esp + 0x6Cu), 0);
    /* 222192: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222193: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 222196: call 0x33a611 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033A611)(P_U32(esp, 0));
    esp += 4;
    /* 22219B: mov word ptr [esi + 6], ax */
    U16((esi + 0x6u), 0) = (uint16_t)(LO16(eax));
    /* 22219F: mov eax, dword ptr [esp + 0x64] */
    eax = P_U32((esp + 0x64u), 0);
    /* 2221A3: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2221A5: je 0x2221b9 */
    if (CC_E(fl)) goto L_2221B9;
    /* 2221A7: push 0x3f */
    esp -= 4;
    P_U32(esp, 0) = 0x3Fu;
    /* 2221A9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2221AA: lea edx, [esi + 0x1c] */
    edx = (esi + 0x1Cu);
    /* 2221AD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2221AE: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2221B3: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2221B6: mov byte ptr [esi + 0x5b], bl */
    U8((esi + 0x5Bu), 0) = (uint8_t)(LO8(ebx));
L_2221B9: ;
    /* 2221B9: cmp word ptr [esi + 0x8e], bx */
    (void)lf_sub(&fl, U16((esi + 0x8Eu), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 2221C0: mov dword ptr [esi + 0x5c], 2 */
    U32((esi + 0x5Cu), 0) = (uint32_t)(0x2u);
    /* 2221C7: mov dword ptr [esi + 0x60], ebx */
    U32((esi + 0x60u), 0) = (uint32_t)(ebx);
    /* 2221CA: mov word ptr [esi + 0x8c], bx */
    U16((esi + 0x8Cu), 0) = (uint16_t)(LO16(ebx));
    /* 2221D1: je 0x222226 */
    if (CC_E(fl)) goto L_222226;
    /* 2221D3: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 2221D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2221D8: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 2221DC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2221DD: lea edx, [esi + 0x90] */
    edx = (esi + 0x90u);
    /* 2221E3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2221E4: call 0x2266a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002266A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2221E9: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2221EC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2221EE: jle 0x22221f */
    if (CC_LE(fl)) goto L_22221F;
    /* 2221F0: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 2221F2: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 2221F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2221F7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2221F8: push 0x3f746963 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F746963u;
    /* 2221FD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2221FE: call 0x221ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00221EF0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 222203: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 222207: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 222208: add esi, 0xe4 */
    esi = lf_add(&fl, esi, 0xE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22220E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22220F: call 0x2266e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002266E0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 222214: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 222217: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 222218: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22221A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22221B: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 22221E: ret  */
    goto Lret;
L_22221F: ;
    /* 22221F: mov word ptr [esi + 0x8e], bx */
    U16((esi + 0x8Eu), 0) = (uint16_t)(LO16(ebx));
L_222226: ;
    /* 222226: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 222227: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 222229: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22222A: add esp, 0x54 */
    esp = lf_add(&fl, esp, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 22222D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
