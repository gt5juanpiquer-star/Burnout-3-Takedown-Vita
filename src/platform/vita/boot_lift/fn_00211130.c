/* 0x00211130 — elevado automáticamente de 92 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: lobby_invitacion_aceptada (XOnlineFriendsGetAcceptedGameInvite) [nombres_rw] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00243C30(void);
extern void fn_0031AF93(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00211130(uint32_t a_s0)
{
    XB_COV(5634);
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
    esp = lf_base + 256 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_211130: ;
    /* 211130: sub esp, 0x9c */
    esp = lf_sub(&fl, esp, 0x9Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 211136: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211137: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 21113B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21113C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 21113E: call 0x31af93 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031AF93)(P_U32(esp, 0));
    /* 211143: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211145: jne 0x21117d */
    if (CC_NE(fl)) goto L_21117D;
    /* 211147: mov eax, dword ptr [esp + 0xa4] */
    eax = P_U32((esp + 0xA4u), 0);
    /* 21114E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 211150: je 0x211170 */
    if (CC_E(fl)) goto L_211170;
    /* 211152: cmp dword ptr [esp + 0xa8], 1 */
    (void)lf_sub(&fl, P_U32((esp + 0xA8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 21115A: jb 0x211170 */
    if (CC_B(fl)) goto L_211170;
    /* 21115C: movzx ecx, byte ptr [esp + 0x38] */
    ecx = P_U8((esp + 0x38u), 0);
    /* 211161: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211162: lea edx, [esp + 0x3d] */
    edx = (esp + 0x3Du);
    /* 211166: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211167: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 211168: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21116D: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_211170: ;
    /* 211170: mov eax, 1 */
    eax = 0x1u;
    /* 211175: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 211176: add esp, 0x9c */
    esp = lf_add(&fl, esp, 0x9Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21117C: ret  */
    goto Lret;
L_21117D: ;
    /* 21117D: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 211180: jne 0x211184 */
    if (CC_NE(fl)) goto L_211184;
    /* 211182: mov eax, esi */
    eax = esi;
L_211184: ;
    /* 211184: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 211185: add esp, 0x9c */
    esp = lf_add(&fl, esp, 0x9Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 21118B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
