/* 0x002FA46C — elevado automáticamente de 97 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_002F42E0(void);
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F791E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002FA46C(uint32_t ecx)
{
    XB_COV(7263);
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_2FA46C: ;
    /* 2FA46C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA46D: mov ebp, esp */
    ebp = esp;
    /* 2FA46F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA470: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA471: and dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA475: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA476: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA477: mov edi, ecx */
    edi = ecx;
    /* 2FA479: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FA47C: mov dword ptr [edi], 0x36c5e8 */
    U32((edi), 0) = (uint32_t)(0x36C5E8u);
    /* 2FA482: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2FA487: and dword ptr [0x300e38], 0 */
    U32(0x00300E38u, 0) = (uint32_t)(lf_logic(&fl, U32(0x00300E38u, 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA48E: lea esi, [edi + 8] */
    esi = (edi + 0x8u);
    /* 2FA491: jmp 0x2fa4a0 */
    goto L_2FA4A0;
L_2FA493: ;
    /* 2FA493: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 2FA496: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA498: je 0x2fa4a0 */
    if (CC_E(fl)) goto L_2FA4A0;
    /* 2FA49A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA49B: call 0x2f791e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002F791E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
L_2FA4A0: ;
    /* 2FA4A0: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FA4A2: call 0x2f42e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42E0)(P_U32(esp, 0));
    esp += 4;
    /* 2FA4A7: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FA4A9: jne 0x2fa493 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2FA493; }
    /* 2FA4AB: mov eax, dword ptr [0x300f8c] */
    eax = U32(0x00300F8Cu, 0);
    /* 2FA4B0: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA4B3: mov eax, dword ptr [0x300f88] */
    eax = U32(0x00300F88u, 0);
    /* 2FA4B8: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2FA4BB: lea ecx, [ebp - 8] */
    ecx = (ebp + 0xFFFFFFF8u);
    /* 2FA4BE: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2FA4C3: mov dword ptr [edi], 0x36c51c */
    U32((edi), 0) = (uint32_t)(0x36C51Cu);
    /* 2FA4C9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FA4CA: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FA4CB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FA4CC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
