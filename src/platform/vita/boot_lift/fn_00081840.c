/* 0x00081840 — elevado automáticamente de 373 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000819C0(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00081840(uint32_t ecx)
{
    XB_COV(2054);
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_81840: ;
    /* 81840: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 81847: jne 0x819b4 */
    if (CC_NE(fl)) goto L_819B4;
    /* 8184D: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* 81854: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 8185A: add eax, 0x4aeae4 */
    eax = lf_add(&fl, eax, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8185F: cmp word ptr [eax + 0x58], 0 */
    (void)lf_sub(&fl, U16((eax + 0x58u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 81864: je 0x818f6 */
    if (CC_E(fl)) goto L_818F6;
    /* 8186A: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* 8186F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 81871: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 81879: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 81883: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8188A: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 81892: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 8189C: jne 0x819b4 */
    if (CC_NE(fl)) goto L_819B4;
    /* 818A2: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 818A7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 818A9: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 818B0: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 818B2: je 0x818d5 */
    if (CC_E(fl)) goto L_818D5;
    /* 818B4: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 818B9: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 818BB: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 818C0: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 818C5: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 818CA: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 818CF: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 818D4: ret  */
    goto Lret;
L_818D5: ;
    /* 818D5: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 818DA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 818DC: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 818E1: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 818E6: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 818EB: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 818F0: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 818F5: ret  */
    goto Lret;
L_818F6: ;
    /* 818F6: cmp word ptr [eax + 0x28], 0 */
    (void)lf_sub(&fl, U16((eax + 0x28u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 818FB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 818FC: je 0x8190c */
    if (CC_E(fl)) goto L_8190C;
    /* 818FE: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 81900: mov dx, word ptr [ecx + 0xc] */
    SET_LO16(edx, U16((ecx + 0xCu), 0));
    /* 81904: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 81907: je 0x8190c */
    if (CC_E(fl)) goto L_8190C;
    /* 81909: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 8190A: jmp 0x81928 */
    goto L_81928;
L_8190C: ;
    /* 8190C: cmp word ptr [eax + 0x34], 0 */
    (void)lf_sub(&fl, U16((eax + 0x34u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 81911: je 0x81939 */
    if (CC_E(fl)) goto L_81939;
    /* 81913: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 81915: mov dx, word ptr [ecx + 0xc] */
    SET_LO16(edx, U16((ecx + 0xCu), 0));
    /* 81919: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8191A: movzx edi, word ptr [ecx + 0xe] */
    edi = U16((ecx + 0xEu), 0);
    /* 8191E: movzx esi, dx */
    esi = LO16(edx);
    /* 81921: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 81922: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 81924: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 81925: jge 0x81939 */
    if (CC_GE(fl)) goto L_81939;
    /* 81927: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_81928: ;
    /* 81928: movzx esi, dx */
    esi = LO16(edx);
    /* 8192B: mov word ptr [ecx + 0xc], dx */
    U16((ecx + 0xCu), 0) = (uint16_t)(LO16(edx));
    /* 8192F: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 81932: call 0x819c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000819C0)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 81937: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 81938: ret  */
    goto Lret;
L_81939: ;
    /* 81939: cmp word ptr [eax + 0x40], 0 */
    (void)lf_sub(&fl, U16((eax + 0x40u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 8193E: je 0x819b3 */
    if (CC_E(fl)) goto L_819B3;
    /* 81940: movsx eax, byte ptr [0x4af104] */
    eax = SX8(U8(0x004AF104u, 0));
    /* 81947: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 8194F: mov dword ptr [0x557e2c], eax */
    U32(0x00557E2Cu, 0) = (uint32_t)(eax);
    /* 81954: mov al, byte ptr [0x411941] */
    SET_LO8(eax, U8(0x00411941u, 0));
    /* 81959: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8195B: mov dword ptr [0x557e28], 0 */
    U32(0x00557E28u, 0) = (uint32_t)(0x0u);
    /* 81965: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 8196C: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 81974: mov dword ptr [0x557e24], 3 */
    U32(0x00557E24u, 0) = (uint32_t)(0x3u);
    /* 8197E: jne 0x819b3 */
    if (CC_NE(fl)) goto L_819B3;
    /* 81980: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* 81985: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 81987: mov byte ptr [0x411941], 1 */
    U8(0x00411941u, 0) = (uint8_t)(0x1u);
    /* 8198E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 81990: je 0x81996 */
    if (CC_E(fl)) goto L_81996;
    /* 81992: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 81994: jmp 0x81998 */
    goto L_81998;
L_81996: ;
    /* 81996: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
L_81998: ;
    /* 81998: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 8199D: push 0x3ecccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3ECCCCCDu;
    /* 819A2: push 0xb701a7e2 */
    esp -= 4;
    P_U32(esp, 0) = 0xB701A7E2u;
    /* 819A7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 819A9: push 0xa9e00000 */
    esp -= 4;
    P_U32(esp, 0) = 0xA9E00000u;
    /* 819AE: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_819B3: ;
    /* 819B3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_819B4: ;
    /* 819B4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
