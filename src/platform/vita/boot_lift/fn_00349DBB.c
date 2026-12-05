/* 0x00349DBB — elevado automáticamente de 135 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033F819(void);
extern void fn_00341F13(void);
extern void fn_00349542(void);
extern void fn_00349926(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00349DBB(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8382);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_349DBB: ;
    /* 349DBB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DBC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DBD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DBE: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 349DC2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DC3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349DC5: mov ax, word ptr [esi + 0x48] */
    SET_LO16(eax, U16((esi + 0x48u), 0));
    /* 349DC9: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 349DCB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DCC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DCD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DCE: push 0x40000 */
    esp -= 4;
    P_U32(esp, 0) = 0x40000u;
    /* 349DD3: mov ebp, ecx */
    ebp = ecx;
    /* 349DD5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DD6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 349DD8: mov ax, word ptr [esi + 0x4a] */
    SET_LO16(eax, U16((esi + 0x4Au), 0));
    /* 349DDC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DDD: push dword ptr [esi + 0x44] */
    { uint32_t lf_v = U32((esi + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DE0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DE1: call 0x349926 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_00349926)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 349DE6: mov ebx, eax */
    ebx = eax;
    /* 349DE8: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 349DEA: je 0x349e3b */
    if (CC_E(fl)) goto L_349E3B;
    /* 349DEC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349DED: mov ecx, ebp */
    ecx = ebp;
    /* 349DEF: call 0x349542 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00349542)(P_U32(esp, 0));
    esp += 4;
    /* 349DF4: and dword ptr [esi + 0x88], 0 */
    U32((esi + 0x88u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x88u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 349DFB: mov ecx, ebx */
    ecx = ebx;
    /* 349DFD: mov edi, eax */
    edi = eax;
    /* 349DFF: call 0x341f13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F13)(ecx);
    /* 349E04: bswap edi */
    edi = __builtin_bswap32(edi);
    /* 349E06: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 349E08: mov ecx, dword ptr [esi + 0xc4] */
    ecx = U32((esi + 0xC4u), 0);
    /* 349E0E: bswap ecx */
    ecx = __builtin_bswap32(ecx);
    /* 349E10: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 349E13: mov byte ptr [eax + 9], 0x10 */
    U8((eax + 0x9u), 0) = (uint8_t)(0x10u);
    /* 349E17: mov byte ptr [eax + 8], 0x50 */
    U8((eax + 0x8u), 0) = (uint8_t)(0x50u);
    /* 349E1B: mov cx, word ptr [esi + 0xc8] */
    SET_LO16(ecx, U16((esi + 0xC8u), 0));
    /* 349E22: mov dh, cl */
    SET_HI8(edx, LO8(ecx));
    /* 349E24: mov dl, ch */
    SET_LO8(edx, HI8(ecx));
    /* 349E26: mov ecx, ebp */
    ecx = ebp;
    /* 349E28: mov word ptr [eax + 0xa], dx */
    U16((eax + 0xAu), 0) = (uint16_t)(LO16(edx));
    /* 349E2C: lea eax, [esi + 0x4c] */
    eax = (esi + 0x4Cu);
    /* 349E2F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349E30: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 349E32: push dword ptr [esi + 0x44] */
    { uint32_t lf_v = U32((esi + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349E35: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 349E36: call 0x33f819 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0033F819)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_349E3B: ;
    /* 349E3B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 349E3C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 349E3D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 349E3E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 349E3F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
