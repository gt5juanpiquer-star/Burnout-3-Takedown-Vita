/* 0x000ABDB0 — elevado automáticamente de 320 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000ABF10(void);
extern void fn_000ABF80(void);
extern void fn_000AC560(void);
extern void fn_000AC830(void);
extern void fn_000ACB10(void);
extern void fn_000ACB50(void);
extern void fn_000ACD10(void);
extern void fn_000CD690(void);
extern void fn_000FDA60(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000ABDB0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2394);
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
L_ABDB0: ;
    /* ABDB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABDB1: mov ebp, esp */
    ebp = esp;
    /* ABDB3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* ABDB6: mov eax, ecx */
    eax = ecx;
    /* ABDB8: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* ABDBF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABDC0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABDC1: jne 0xabeea */
    if (CC_NE(fl)) goto L_ABEEA;
    /* ABDC7: mov cl, byte ptr [eax + 0xd4d] */
    SET_LO8(ecx, U8((eax + 0xD4Du), 0));
    /* ABDCD: cmp cl, 6 */
    (void)lf_sub(&fl, LO8(ecx), 0x6u, 0xFFu, 0x80u);
    /* ABDD0: jne 0xabe8f */
    if (CC_NE(fl)) goto L_ABE8F;
    /* ABDD6: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* ABDDB: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FDA60)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* ABDE0: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* ABDE2: sbb al, al */
    SET_LO8(eax, lf_sbb(&fl, LO8(eax), LO8(eax), 0xFFu, 0x80u));
    /* ABDE4: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* ABDE6: mov edi, 0x551160 */
    edi = 0x551160u;
    /* ABDEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABDEC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ABDEE: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* ABDF3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* ABDF5: jne 0xabeea */
    if (CC_NE(fl)) goto L_ABEEA;
    /* ABDFB: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* ABE03: mov byte ptr [0x55963f], al */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(eax));
    /* ABE08: mov al, byte ptr [0x411942] */
    SET_LO8(eax, U8(0x00411942u, 0));
    /* ABE0D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ABE0F: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* ABE19: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* ABE21: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* ABE2B: jne 0xabeea */
    if (CC_NE(fl)) goto L_ABEEA;
    /* ABE31: mov al, byte ptr [0x411930] */
    SET_LO8(eax, U8(0x00411930u, 0));
    /* ABE36: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* ABE38: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* ABE3F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ABE41: je 0xabe69 */
    if (CC_E(fl)) goto L_ABE69;
    /* ABE43: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* ABE48: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* ABE4A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* ABE4F: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* ABE54: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* ABE59: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* ABE5E: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* ABE63: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ABE64: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ABE65: mov esp, ebp */
    esp = ebp;
    /* ABE67: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ABE68: ret  */
    goto Lret;
L_ABE69: ;
    /* ABE69: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* ABE6E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* ABE70: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* ABE75: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* ABE7A: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* ABE7F: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* ABE84: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* ABE89: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ABE8A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ABE8B: mov esp, ebp */
    esp = ebp;
    /* ABE8D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ABE8E: ret  */
    goto Lret;
L_ABE8F: ;
    /* ABE8F: movsx ecx, cl */
    ecx = SX8(LO8(ecx));
    /* ABE92: cmp ecx, 7 */
    (void)lf_sub(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* ABE95: ja 0xabeea */
    if (CC_A(fl)) goto L_ABEEA;
    /* ABE97: jmp dword ptr [ecx*4 + 0xabef0] */
    switch (ecx) {
    case 0: goto L_ABE9E;
    case 1: goto L_ABEA9;
    case 2: goto L_ABEB4;
    case 3: goto L_ABEC0;
    case 4: goto L_ABEE4;
    case 5: goto L_ABECD;
    case 6: goto L_ABEEA;
    case 7: goto L_ABED8;
    default: goto Lret;
    }
L_ABE9E: ;
    /* ABE9E: call 0xac560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000AC560)(eax);
    /* ABEA3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ABEA4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ABEA5: mov esp, ebp */
    esp = ebp;
    /* ABEA7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ABEA8: ret  */
    goto Lret;
L_ABEA9: ;
    /* ABEA9: call 0xac830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000AC830)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* ABEAE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ABEAF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ABEB0: mov esp, ebp */
    esp = ebp;
    /* ABEB2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ABEB3: ret  */
    goto Lret;
L_ABEB4: ;
    /* ABEB4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABEB5: call 0xacb10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ACB10)(P_U32(esp, 0));
    esp += 4;
    /* ABEBA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ABEBB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ABEBC: mov esp, ebp */
    esp = ebp;
    /* ABEBE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ABEBF: ret  */
    goto Lret;
L_ABEC0: ;
    /* ABEC0: mov esi, eax */
    esi = eax;
    /* ABEC2: call 0xabf80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ABF80)(esi);
    /* ABEC7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ABEC8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ABEC9: mov esp, ebp */
    esp = ebp;
    /* ABECB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ABECC: ret  */
    goto Lret;
L_ABECD: ;
    /* ABECD: call 0xacd10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ACD10)(eax);
    /* ABED2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ABED3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ABED4: mov esp, ebp */
    esp = ebp;
    /* ABED6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ABED7: ret  */
    goto Lret;
L_ABED8: ;
    /* ABED8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABED9: call 0xacb50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ACB50)(P_U32(esp, 0));
    esp += 4;
    /* ABEDE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ABEDF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ABEE0: mov esp, ebp */
    esp = ebp;
    /* ABEE2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ABEE3: ret  */
    goto Lret;
L_ABEE4: ;
    /* ABEE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* ABEE5: call 0xabf10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ABF10)(P_U32(esp, 0));
    esp += 4;
L_ABEEA: ;
    /* ABEEA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* ABEEB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* ABEEC: mov esp, ebp */
    esp = ebp;
    /* ABEEE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* ABEEF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
