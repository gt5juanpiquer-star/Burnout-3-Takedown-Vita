/* 0x00036150 — elevado automáticamente de 289 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DAF60(void);
extern void fn_001DAF90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00036150(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1511);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_36150: ;
    /* 36150: mov eax, dword ptr [0x75e02c] */
    eax = U32(0x0075E02Cu, 0);
    /* 36155: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36157: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36159: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 3615E: mov ecx, 1 */
    ecx = 0x1u;
    /* 36163: jne 0x3617c */
    if (CC_NE(fl)) goto L_3617C;
    /* 36165: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 36170: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 36171: mov dword ptr [0x75e02c], ecx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ecx);
    /* 36177: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3617C: ;
    /* 3617C: cmp dword ptr [0x75e030], edx */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 36182: mov dword ptr [0x75d94c], ecx */
    U32(0x0075D94Cu, 0) = (uint32_t)(ecx);
    /* 36188: jne 0x361a1 */
    if (CC_NE(fl)) goto L_361A1;
    /* 3618A: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 36195: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 36196: mov dword ptr [0x75e030], ecx */
    U32(0x0075E030u, 0) = (uint32_t)(ecx);
    /* 3619C: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_361A1: ;
    /* 361A1: cmp dword ptr [0x75e028], edx */
    (void)lf_sub(&fl, U32(0x0075E028u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361A7: mov dword ptr [0x75d950], edx */
    U32(0x0075D950u, 0) = (uint32_t)(edx);
    /* 361AD: jne 0x361c6 */
    if (CC_NE(fl)) goto L_361C6;
    /* 361AF: mov dword ptr [eax*4 + 0x75e1e0], 0x3a */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Au);
    /* 361BA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 361BB: mov dword ptr [0x75e028], ecx */
    U32(0x0075E028u, 0) = (uint32_t)(ecx);
    /* 361C1: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_361C6: ;
    /* 361C6: cmp dword ptr [0x75e034], edx */
    (void)lf_sub(&fl, U32(0x0075E034u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361CC: mov dword ptr [0x75d948], 0x204 */
    U32(0x0075D948u, 0) = (uint32_t)(0x204u);
    /* 361D6: jne 0x361ef */
    if (CC_NE(fl)) goto L_361EF;
    /* 361D8: mov dword ptr [eax*4 + 0x75e1e0], 0x3d */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Du);
    /* 361E3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 361E4: mov dword ptr [0x75e034], ecx */
    U32(0x0075E034u, 0) = (uint32_t)(ecx);
    /* 361EA: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_361EF: ;
    /* 361EF: cmp dword ptr [0x75e040], edx */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 361F5: mov dword ptr [0x75d954], 2 */
    U32(0x0075D954u, 0) = (uint32_t)(0x2u);
    /* 361FF: jne 0x36218 */
    if (CC_NE(fl)) goto L_36218;
    /* 36201: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 3620C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3620D: mov dword ptr [0x75e040], ecx */
    U32(0x0075E040u, 0) = (uint32_t)(ecx);
    /* 36213: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_36218: ;
    /* 36218: cmp dword ptr [0x75e044], edx */
    (void)lf_sub(&fl, U32(0x0075E044u, 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3621E: mov dword ptr [0x75d960], edx */
    U32(0x0075D960u, 0) = (uint32_t)(edx);
    /* 36224: jne 0x3623d */
    if (CC_NE(fl)) goto L_3623D;
    /* 36226: mov dword ptr [eax*4 + 0x75e1e0], 0x41 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x41u);
    /* 36231: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 36232: mov dword ptr [0x75e044], ecx */
    U32(0x0075E044u, 0) = (uint32_t)(ecx);
    /* 36238: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_3623D: ;
    /* 3623D: mov eax, dword ptr [0x4d69ac] */
    eax = U32(0x004D69ACu, 0);
    /* 36242: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36243: mov dword ptr [0x75d964], ecx */
    U32(0x0075D964u, 0) = (uint32_t)(ecx);
    /* 36249: call 0x1daf60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF60)(P_U32(esp, 0));
    /* 3624E: mov ecx, dword ptr [0x4d69b0] */
    ecx = U32(0x004D69B0u, 0);
    /* 36254: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36255: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 3625A: mov dl, byte ptr [esp + 0xc] */
    SET_LO8(edx, P_U8((esp + 0xCu), 0));
    /* 3625E: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
    /* 36262: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 36265: mov byte ptr [0x45d550], dl */
    U8(0x0045D550u, 0) = (uint8_t)(LO8(edx));
    /* 3626B: mov byte ptr [0x45d551], al */
    U8(0x0045D551u, 0) = (uint8_t)(LO8(eax));
    /* 36270: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
