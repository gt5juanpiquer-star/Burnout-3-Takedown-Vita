/* 0x000880D0 — elevado automáticamente de 347 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000178A0(void);
extern void fn_00088230(void);
extern void fn_000C8F90(void);
extern void fn_000CA430(void);
extern void fn_000CB130(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000880D0(uint32_t ecx)
{
    XB_COV(2122);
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
L_880D0: ;
    /* 880D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 880D1: mov ebp, esp */
    ebp = esp;
    /* 880D3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 880D6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 880D7: mov al, byte ptr [0x55691a] */
    SET_LO8(eax, U8(0x0055691Au, 0));
    /* 880DC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 880DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 880DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 880DF: mov edi, ecx */
    edi = ecx;
    /* 880E1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 880E3: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 880E5: je 0x88164 */
    if (CC_E(fl)) goto L_88164;
    /* 880E7: cmp byte ptr [0x556b14], cl */
    (void)lf_sub(&fl, U8(0x00556B14u, 0), LO8(ecx), 0xFFu, 0x80u);
    /* 880ED: jne 0x88164 */
    if (CC_NE(fl)) goto L_88164;
    /* 880EF: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
L_880F4: ;
    /* 880F4: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_880F6: ;
    /* 880F6: mov byte ptr [0x55111c], al */
    U8(0x0055111Cu, 0) = (uint8_t)(LO8(eax));
    /* 880FB: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 88102: jne 0x88224 */
    if (CC_NE(fl)) goto L_88224;
    /* 88108: mov al, byte ptr [0x55963d] */
    SET_LO8(eax, U8(0x0055963Du, 0));
    /* 8810D: cmp byte ptr [edi + 0x48], al */
    (void)lf_sub(&fl, U8((edi + 0x48u), 0), LO8(eax), 0xFFu, 0x80u);
    /* 88110: je 0x8818c */
    if (CC_E(fl)) goto L_8818C;
    /* 88112: cmp al, cl */
    (void)lf_sub(&fl, LO8(eax), LO8(ecx), 0xFFu, 0x80u);
    /* 88114: mov byte ptr [edi + 0x48], al */
    U8((edi + 0x48u), 0) = (uint8_t)(LO8(eax));
    /* 88117: je 0x88171 */
    if (CC_E(fl)) goto L_88171;
    /* 88119: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 8811E: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 88126: mov word ptr [0x550dac], 0xc1 */
    U16(0x00550DACu, 0) = (uint16_t)(0xC1u);
    /* 8812F: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 88132: mov eax, dword ptr [edx + 0x304] */
    eax = U32((edx + 0x304u), 0);
    /* 88138: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88139: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* 8813E: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 88143: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 88148: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 8814D: mov word ptr [0x468c60], cx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ecx));
    /* 88154: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 8815D: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 88162: jmp 0x88183 */
    goto L_88183;
L_88164: ;
    /* 88164: cmp byte ptr [edi + 0x48], cl */
    (void)lf_sub(&fl, U8((edi + 0x48u), 0), LO8(ecx), 0xFFu, 0x80u);
    /* 88167: mov byte ptr [esp + 0xf], cl */
    P_U8((esp + 0xFu), 0) = (uint8_t)(LO8(ecx));
    /* 8816B: jne 0x880f4 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_880F4; }
    /* 8816D: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 8816F: jmp 0x880f6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_880F6; }
L_88171: ;
    /* 88171: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 88174: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 88179: mov dword ptr [0x550da8], eax */
    U32(0x00550DA8u, 0) = (uint32_t)(eax);
    /* 8817E: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_88183: ;
    /* 88183: mov cl, byte ptr [edi + 0x48] */
    SET_LO8(ecx, U8((edi + 0x48u), 0));
    /* 88186: mov byte ptr [0x550e84], cl */
    U8(0x00550E84u, 0) = (uint8_t)(LO8(ecx));
L_8818C: ;
    /* 8818C: mov al, byte ptr [edi + 0x48] */
    SET_LO8(eax, U8((edi + 0x48u), 0));
    /* 8818F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 88191: jne 0x88224 */
    if (CC_NE(fl)) goto L_88224;
    /* 88197: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 8819B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 8819D: je 0x881c6 */
    if (CC_E(fl)) goto L_881C6;
    /* 8819F: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 881A1: mov esi, 0x4ae5cc */
    esi = 0x4AE5CCu;
    /* 881A6: call 0x178a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000178A0)(esi);
    /* 881AB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 881AD: je 0x88224 */
    if (CC_E(fl)) goto L_88224;
    /* 881AF: movss xmm0, dword ptr [0x38fa64] */
    xm0.u[0] = U32(0x0038FA64u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 881B7: movss dword ptr [0x556a4c], xmm0 */
    U32(0x00556A4Cu, 0) = xm0.u[0];
    /* 881BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 881C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 881C1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 881C2: mov esp, ebp */
    esp = ebp;
    /* 881C4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 881C5: ret  */
    goto Lret;
L_881C6: ;
    /* 881C6: mov al, byte ptr [edi + 0x4d] */
    SET_LO8(eax, U8((edi + 0x4Du), 0));
    /* 881C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 881CB: je 0x8820c */
    if (CC_E(fl)) goto L_8820C;
    /* 881CD: mov eax, dword ptr [0x464100] */
    eax = U32(0x00464100u, 0);
    /* 881D2: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 881D5: je 0x881f4 */
    if (CC_E(fl)) goto L_881F4;
    /* 881D7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 881D8: je 0x881ed */
    if (CC_E(fl)) goto L_881ED;
    /* 881DA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 881DB: je 0x881e6 */
    if (CC_E(fl)) goto L_881E6;
    /* 881DD: movsx eax, byte ptr [0x464117] */
    eax = SX8(U8(0x00464117u, 0));
    /* 881E4: jmp 0x881f6 */
    goto L_881F6;
L_881E6: ;
    /* 881E6: mov eax, 2 */
    eax = 0x2u;
    /* 881EB: jmp 0x881f6 */
    goto L_881F6;
L_881ED: ;
    /* 881ED: mov eax, 1 */
    eax = 0x1u;
    /* 881F2: jmp 0x881f6 */
    goto L_881F6;
L_881F4: ;
    /* 881F4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_881F6: ;
    /* 881F6: mov edx, dword ptr [0x464050] */
    edx = U32(0x00464050u, 0);
    /* 881FC: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 881FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 881FE: mov ebx, 0x550d88 */
    ebx = 0x550D88u;
    /* 88203: call 0xc8f90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C8F90)(ebx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 88208: mov byte ptr [edi + 0x4d], 0 */
    U8((edi + 0x4Du), 0) = (uint8_t)(0x0u);
L_8820C: ;
    /* 8820C: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* 88213: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 88219: add eax, 0x4aeae4 */
    eax = lf_add(&fl, eax, 0x4AEAE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 8821E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 8821F: call 0x88230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00088230)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
L_88224: ;
    /* 88224: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 88225: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 88226: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 88227: mov esp, ebp */
    esp = ebp;
    /* 88229: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 8822A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
