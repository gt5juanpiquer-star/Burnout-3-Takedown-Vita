/* 0x001AD0C0 — elevado automáticamente de 209 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_00043E00(void);
extern void fn_00043F50(void);
extern void fn_001D8110(void);
extern void fn_0034FC90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_001AD0C0(uint32_t eax)
{
    XB_COV(3760);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_1AD0C0: ;
    /* 1AD0C0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD0C1: mov edi, eax */
    edi = eax;
    /* 1AD0C3: mov al, byte ptr [edi + 0x24d8] */
    SET_LO8(eax, U8((edi + 0x24D8u), 0));
    /* 1AD0C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1AD0CB: je 0x1ad18f */
    if (CC_E(fl)) goto L_1AD18F;
    /* 1AD0D1: mov eax, dword ptr [edi + 0x24c4] */
    eax = U32((edi + 0x24C4u), 0);
    /* 1AD0D7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD0D9: jle 0x1ad18f */
    if (CC_LE(fl)) goto L_1AD18F;
    /* 1AD0DF: call 0x43b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043B30)();
    /* 1AD0E4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD0E6: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* 1AD0EB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD0ED: call 0x43f50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043F50)(eax);
    /* 1AD0F2: mov ecx, dword ptr [0x75e18c] */
    ecx = U32(0x0075E18Cu, 0);
    /* 1AD0F8: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD0FA: mov byte ptr [0x4a20eb], 0 */
    U8(0x004A20EBu, 0) = (uint8_t)(0x0u);
    /* 1AD101: mov eax, 1 */
    eax = 0x1u;
    /* 1AD106: jne 0x1ad125 */
    if (CC_NE(fl)) goto L_1AD125;
    /* 1AD108: mov ecx, dword ptr [0x75df20] */
    ecx = U32(0x0075DF20u, 0);
    /* 1AD10E: mov dword ptr [ecx*4 + 0x75e1e0], 0x93 */
    U32((ecx * 4 + 0x75E1E0u), 0) = (uint32_t)(0x93u);
    /* 1AD119: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD11A: mov dword ptr [0x75e18c], eax */
    U32(0x0075E18Cu, 0) = (uint32_t)(eax);
    /* 1AD11F: mov dword ptr [0x75df20], ecx */
    U32(0x0075DF20u, 0) = (uint32_t)(ecx);
L_1AD125: ;
    /* 1AD125: mov ecx, dword ptr [0x75e040] */
    ecx = U32(0x0075E040u, 0);
    /* 1AD12B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD12D: mov dword ptr [0x75daac], 0 */
    U32(0x0075DAACu, 0) = (uint32_t)(0x0u);
    /* 1AD137: jne 0x1ad154 */
    if (CC_NE(fl)) goto L_1AD154;
    /* 1AD139: mov dword ptr [0x75e040], eax */
    U32(0x0075E040u, 0) = (uint32_t)(eax);
    /* 1AD13E: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 1AD143: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 1AD14E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1AD14F: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_1AD154: ;
    /* 1AD154: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD155: mov dword ptr [0x75d960], 0 */
    U32(0x0075D960u, 0) = (uint32_t)(0x0u);
    /* 1AD15F: mov esi, dword ptr [edi + 0x24c4] */
    esi = U32((edi + 0x24C4u), 0);
    /* 1AD165: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 1AD16A: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 1AD16F: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 1AD174: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1AD176: add edi, 0x1500 */
    edi = lf_add(&fl, edi, 0x1500u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD17C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD17D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1AD17E: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1AD180: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1AD185: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1AD188: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1AD189: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AD18A: jmp 0x43d90 */
    esp += 4;
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
    esp -= 4;
    goto Lret;
L_1AD18F: ;
    /* 1AD18F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1AD190: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
