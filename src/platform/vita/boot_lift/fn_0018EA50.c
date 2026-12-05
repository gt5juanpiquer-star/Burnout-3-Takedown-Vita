/* 0x0018EA50 — elevado automáticamente de 96 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00104C40(void);
extern void fn_0010AD30(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_0018EA50(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3655);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_18EA50: ;
    /* 18EA50: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EA51: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18EA52: mov edi, ecx */
    edi = ecx;
    /* 18EA54: movsx eax, byte ptr [edi + 0x19bc] */
    eax = SX8(U8((edi + 0x19BCu), 0));
    /* 18EA5B: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 18EA5E: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18EA61: mov esi, dword ptr [eax + 0x64b73c] */
    esi = U32((eax + 0x64B73Cu), 0);
    /* 18EA67: mov al, byte ptr [esp + 0xc] */
    SET_LO8(eax, P_U8((esp + 0xCu), 0));
    /* 18EA6B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18EA6D: je 0x18ea85 */
    if (CC_E(fl)) goto L_18EA85;
    /* 18EA6F: mov eax, esi */
    eax = esi;
    /* 18EA71: mov dword ptr [edi + 0x179c], 1 */
    U32((edi + 0x179Cu), 0) = (uint32_t)(0x1u);
    /* 18EA7B: call 0x10ad30 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_0010AD30)(eax);      /* EAXT: fn_0010AD30 no escribe EAX en x86 (17-nov) */
    /* 18EA80: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18EA81: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18EA82: ret 4 */
    goto Lret;
L_18EA85: ;
    /* 18EA85: mov al, byte ptr [esi + 0x1353] */
    SET_LO8(eax, U8((esi + 0x1353u), 0));
    /* 18EA8B: or al, 0x18 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x18u, 0xFFu, 0x80u));
    /* 18EA8D: mov edx, esi */
    edx = esi;
    /* 18EA8F: mov byte ptr [esi + 0x1353], al */
    U8((esi + 0x1353u), 0) = (uint8_t)(LO8(eax));
    /* 18EA95: call 0x104c40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00104C40)(edx);
    /* 18EA9A: mov eax, esi */
    eax = esi;
    /* 18EA9C: mov dword ptr [edi + 0x179c], 3 */
    U32((edi + 0x179Cu), 0) = (uint32_t)(0x3u);
    /* 18EAA6: call 0x10ad30 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_0010AD30)(eax);      /* EAXT: fn_0010AD30 no escribe EAX en x86 (17-nov) */
    /* 18EAAB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 18EAAC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 18EAAD: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
