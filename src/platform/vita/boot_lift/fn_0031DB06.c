/* 0x0031DB06 — elevado automáticamente de 281 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001D25F8(void);
extern void fn_0032F9C6(void);
extern void fn_003397C6(void);
extern void fn_00339C64(void);
extern void fn_0033BF39(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0031DB06(uint32_t ecx, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(7650);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1696), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 1696 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31DB06: ;
    /* 31DB06: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DB07: mov ebp, esp */
    ebp = esp;
    /* 31DB09: sub esp, 0x5dc */
    esp = lf_sub(&fl, esp, 0x5DCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31DB0F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DB10: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 31DB13: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DB14: push dword ptr [esi + 0x694] */
    { uint32_t lf_v = U32((esi + 0x694u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DB1A: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 31DB1D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DB1E: lea eax, [ebp - 0x5dc] */
    eax = (ebp + 0xFFFFFA24u);
    /* 31DB24: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DB25: push dword ptr [esi + 0x34] */
    { uint32_t lf_v = U32((esi + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DB28: mov edi, ecx */
    edi = ecx;
    /* 31DB2A: mov dword ptr [ebp - 4], 0x5c0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x5C0u);
    /* 31DB31: call 0x32f9c6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032F9C6)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 31DB36: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31DB38: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 31DB3B: jge 0x31db53 */
    if (CC_GE(fl)) goto L_31DB53;
    /* 31DB3D: mov edi, dword ptr [edi + 0xc4] */
    edi = U32((edi + 0xC4u), 0);
    /* 31DB43: or dword ptr [edi + 0x30], 8 */
    U32((edi + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x30u), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 31DB47: mov dword ptr [ebp + 8], 0x80150008 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x80150008u);
    /* 31DB4E: jmp 0x31dc16 */
    goto L_31DC16;
L_31DB53: ;
    /* 31DB53: mov ecx, dword ptr [esi + 0x54] */
    ecx = U32((esi + 0x54u), 0);
    /* 31DB56: mov eax, dword ptr [esi + 0x18] */
    eax = U32((esi + 0x18u), 0);
    /* 31DB59: mov word ptr [ebp - 0x1c], 2 */
    U16((ebp + 0xFFFFFFE4u), 0) = (uint16_t)(0x2u);
    /* 31DB5F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 31DB61: div dword ptr [ecx + 4] */
    { uint32_t lf_d = U32((ecx + 0x4u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 31DB64: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31DB66: mov eax, dword ptr [ecx + edx*4 + 8] */
    eax = U32((ecx + edx * 4 + 0x8u), 0);
    /* 31DB6A: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 31DB6D: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31DB70: lea ecx, [esi + 0x58] */
    ecx = (esi + 0x58u);
    /* 31DB73: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DB74: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 31DB76: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 31DB79: lea ecx, [ebp - 0x1c] */
    ecx = (ebp + 0xFFFFFFE4u);
    /* 31DB7C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DB7D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31DB7F: lea eax, [ebp - 0x5dc] */
    eax = (ebp + 0xFFFFFA24u);
    /* 31DB85: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 31DB88: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 31DB8B: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 31DB8E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DB8F: mov dword ptr [esi + 0x68], eax */
    U32((esi + 0x68u), 0) = (uint32_t)(eax);
    /* 31DB92: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31DB98: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31DB9A: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* 31DB9D: mov word ptr [ebp - 0x1a], 0x5800 */
    U16((ebp + 0xFFFFFFE6u), 0) = (uint16_t)(0x5800u);
    /* 31DBA3: mov eax, dword ptr [eax + 0x4c] */
    eax = U32((eax + 0x4Cu), 0);
    /* 31DBA6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DBA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DBA8: call 0x3397c6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_003397C6)(ebx, esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 31DBAD: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31DBB0: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31DBB6: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31DBB9: jne 0x31dbe1 */
    if (CC_NE(fl)) goto L_31DBE1;
    /* 31DBBB: and ecx, 0xffff9fff */
    ecx = lf_logic(&fl, ecx & 0xFFFF9FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31DBC1: or ecx, 0x8000 */
    ecx = lf_logic(&fl, ecx | 0x8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DBC7: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31DBCA: call 0x339c64 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00339C64)();
    /* 31DBCF: mov ecx, dword ptr [edi + 0xc4] */
    ecx = U32((edi + 0xC4u), 0);
    /* 31DBD5: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* 31DBD8: mov dword ptr [ebp + 8], 0x8015190a */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x8015190Au);
    /* 31DBDF: jmp 0x31dc16 */
    goto L_31DC16;
L_31DBE1: ;
    /* 31DBE1: and ecx, 0xffff3fff */
    ecx = lf_logic(&fl, ecx & 0xFFFF3FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31DBE7: or ecx, 0x2000 */
    ecx = lf_logic(&fl, ecx | 0x2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DBED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DBEE: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31DBF1: mov ebx, dword ptr [esi + 0x18] */
    ebx = U32((esi + 0x18u), 0);
    /* 31DBF4: lea ebx, [ebx*4 + 0x3c4850] */
    ebx = (ebx * 4 + 0x3C4850u);
    /* 31DBFB: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 31DC00: add eax, dword ptr [ebx] */
    eax = lf_add(&fl, eax, U32((ebx), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31DC02: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 31DC05: mov dword ptr [esi - 4], eax */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 31DC08: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DC0A: mov ecx, edi */
    ecx = edi;
    /* 31DC0C: push dword ptr [esi - 0x18] */
    { uint32_t lf_v = U32((esi + 0xFFFFFFE8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DC0F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31DC10: call 0x33bf39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BF39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 31DC15: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_31DC16: ;
    /* 31DC16: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 31DC19: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31DC1A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31DC1B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31DC1C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
