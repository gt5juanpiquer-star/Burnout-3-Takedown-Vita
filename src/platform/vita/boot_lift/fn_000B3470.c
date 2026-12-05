/* 0x000B3470 — elevado automáticamente de 338 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000B35E0(void);
extern void fn_000B3790(void);
extern void fn_000B3D20(void);
extern void fn_000B3EE0(void);
extern void fn_000B45F0(void);
extern void fn_000B4770(void);
extern void fn_000B4830(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B3470(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2451);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_B3470: ;
    /* B3470: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3471: mov ebp, esp */
    ebp = esp;
    /* B3473: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* B3476: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3477: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B347E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B347F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3480: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3481: mov esi, ecx */
    esi = ecx;
    /* B3483: jne 0xb35bb */
    if (CC_NE(fl)) goto L_B35BB;
    /* B3489: mov eax, dword ptr [esi + 0x110] */
    eax = U32((esi + 0x110u), 0);
    /* B348F: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* B3492: ja 0xb35bb */
    if (CC_A(fl)) goto L_B35BB;
    /* B3498: jmp dword ptr [eax*4 + 0xb35c4] */
    switch (eax) {
    case 0: goto L_B349F;
    case 1: goto L_B34AB;
    case 2: goto L_B34B8;
    case 3: goto L_B35A8;
    case 4: goto L_B3578;
    case 5: goto L_B359C;
    case 6: goto L_B35B6;
    default: goto Lret;
    }
L_B349F: ;
    /* B349F: call 0xb4770 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B4770)(esi);
    /* B34A4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B34A5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B34A6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B34A7: mov esp, ebp */
    esp = ebp;
    /* B34A9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B34AA: ret  */
    goto Lret;
L_B34AB: ;
    /* B34AB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B34AC: call 0xb3790 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B3790)(P_U32(esp, 0));
    esp += 4;
    /* B34B1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B34B2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B34B3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B34B4: mov esp, ebp */
    esp = ebp;
    /* B34B6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B34B7: ret  */
    goto Lret;
L_B34B8: ;
    /* B34B8: mov ecx, dword ptr [esi + 0x390] */
    ecx = U32((esi + 0x390u), 0);
    /* B34BE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B34BF: mov eax, ecx */
    eax = ecx;
    /* B34C1: cmp eax, 0x2d0 */
    (void)lf_sub(&fl, eax, 0x2D0u, 0xFFFFFFFFu, 0x80000000u);
    /* B34C6: mov dword ptr [esi + 0x390], ecx */
    U32((esi + 0x390u), 0) = (uint32_t)(ecx);
    /* B34CC: jle 0xb356a */
    if (CC_LE(fl)) goto L_B356A;
    /* B34D2: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* B34D7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B34D9: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B34E1: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* B34EB: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* B34F2: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* B34FA: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* B3504: jne 0xb35bb */
    if (CC_NE(fl)) goto L_B35BB;
    /* B350A: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* B350F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B3511: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* B3518: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B351A: je 0xb3543 */
    if (CC_E(fl)) goto L_B3543;
    /* B351C: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* B3521: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B3523: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B3528: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* B352D: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* B3532: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* B3537: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B353C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B353D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B353E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B353F: mov esp, ebp */
    esp = ebp;
    /* B3541: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B3542: ret  */
    goto Lret;
L_B3543: ;
    /* B3543: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* B3548: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B354A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B354F: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* B3554: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* B3559: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* B355E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B3563: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3564: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B3565: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B3566: mov esp, ebp */
    esp = ebp;
    /* B3568: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B3569: ret  */
    goto Lret;
L_B356A: ;
    /* B356A: mov ebx, esi */
    ebx = esi;
    /* B356C: call 0xb3d20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B3D20)(ebx);
    /* B3571: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3572: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B3573: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B3574: mov esp, ebp */
    esp = ebp;
    /* B3576: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B3577: ret  */
    goto Lret;
L_B3578: ;
    /* B3578: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B357A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B357C: mov edi, 0x551160 */
    edi = 0x551160u;
    /* B3581: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* B3586: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B3588: je 0xb358f */
    if (CC_E(fl)) goto L_B358F;
    /* B358A: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B358D: jne 0xb35bb */
    if (CC_NE(fl)) goto L_B35BB;
L_B358F: ;
    /* B358F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3590: call 0xb35e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B35E0)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* B3595: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B3596: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B3597: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B3598: mov esp, ebp */
    esp = ebp;
    /* B359A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B359B: ret  */
    goto Lret;
L_B359C: ;
    /* B359C: call 0xb3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000B3EE0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* B35A1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B35A2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B35A3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B35A4: mov esp, ebp */
    esp = ebp;
    /* B35A6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B35A7: ret  */
    goto Lret;
L_B35A8: ;
    /* B35A8: mov edi, esi */
    edi = esi;
    /* B35AA: call 0xb45f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B45F0)(edi);
    /* B35AF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B35B0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B35B1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B35B2: mov esp, ebp */
    esp = ebp;
    /* B35B4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B35B5: ret  */
    goto Lret;
L_B35B6: ;
    /* B35B6: call 0xb4830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000B4830)(esi);
L_B35BB: ;
    /* B35BB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* B35BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B35BD: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B35BE: mov esp, ebp */
    esp = ebp;
    /* B35C0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B35C1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
