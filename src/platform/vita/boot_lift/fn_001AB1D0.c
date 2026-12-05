/* 0x001AB1D0 — elevado automáticamente de 162 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001578E0(void);
extern void fn_00157930(void);
extern void fn_001AF060(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001AB1D0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3753);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1AB1D0: ;
    /* 1AB1D0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB1D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB1D4: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 1AB1D8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB1D9: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 1AB1DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB1DE: mov esi, dword ptr [esp + 0x20] */
    esi = P_U32((esp + 0x20u), 0);
    /* 1AB1E2: mov eax, ebx */
    eax = ebx;
    /* 1AB1E4: or eax, ebp */
    eax = lf_logic(&fl, eax | ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB1E6: mov dword ptr [esi + 0x12b790], ebx */
    U32((esi + 0x12B790u), 0) = (uint32_t)(ebx);
    /* 1AB1EC: mov dword ptr [esi + 0x12b794], ebp */
    U32((esi + 0x12B794u), 0) = (uint32_t)(ebp);
    /* 1AB1F2: je 0x1ab269 */
    if (CC_E(fl)) goto L_1AB269;
    /* 1AB1F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB1F5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB1F6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB1F7: lea edi, [esp + 0x18] */
    edi = (esp + 0x18u);
    /* 1AB1FB: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 1AB200: mov dl, byte ptr [esp + 0x1b] */
    SET_LO8(edx, P_U8((esp + 0x1Bu), 0));
    /* 1AB204: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB207: cmp dl, 0x4d */
    (void)lf_sub(&fl, LO8(edx), 0x4Du, 0xFFu, 0x80u);
    /* 1AB20A: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 1AB20D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB20E: mov byte ptr [esi + 0x12b799], cl */
    U8((esi + 0x12B799u), 0) = (uint8_t)(LO8(ecx));
    /* 1AB214: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB215: mov esi, 0x4d33c0 */
    esi = 0x4D33C0u;
    /* 1AB21A: call 0x1578e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001578E0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1AB21F: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 1AB223: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB224: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB225: mov ecx, 0x4d33c0 */
    ecx = 0x4D33C0u;
    /* 1AB22A: mov byte ptr [esi + 0x12b798], al */
    U8((esi + 0x12B798u), 0) = (uint8_t)(LO8(eax));
    /* 1AB230: call 0x157930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157930)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1AB235: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB237: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AB238: jge 0x1ab24b */
    if (CC_GE(fl)) goto L_1AB24B;
    /* 1AB23A: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1AB23C: mov byte ptr [esi + 0x12b79a], al */
    U8((esi + 0x12B79Au), 0) = (uint8_t)(LO8(eax));
    /* 1AB242: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AB243: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AB244: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AB245: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB248: ret 0xc */
    goto Lret;
L_1AB24B: ;
    /* 1AB24B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB24C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AB24D: mov ecx, 0x4d33c0 */
    ecx = 0x4D33C0u;
    /* 1AB252: call 0x157930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157930)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1AB257: mov ecx, dword ptr [eax*4 + 0x4d35c8] */
    ecx = U32((eax * 4 + 0x4D35C8u), 0);
    /* 1AB25E: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB260: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 1AB263: mov byte ptr [esi + 0x12b79a], al */
    U8((esi + 0x12B79Au), 0) = (uint8_t)(LO8(eax));
L_1AB269: ;
    /* 1AB269: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AB26A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1AB26B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1AB26C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AB26F: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
