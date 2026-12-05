/* 0x001642B0 — elevado automáticamente de 199 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_00164380(void);
extern void fn_001643C0(void);
extern void fn_001BF400(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001642B0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3387);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1642B0: ;
    /* 1642B0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1642B1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1642B2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1642B3: mov ebx, eax */
    ebx = eax;
    /* 1642B5: mov edi, ecx */
    edi = ecx;
    /* 1642B7: call 0x1bf400 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001BF400)(ecx);
    /* 1642BC: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1642BF: mov dword ptr [edi + 0x1000], ebx */
    U32((edi + 0x1000u), 0) = (uint32_t)(ebx);
    /* 1642C5: movsx eax, byte ptr [ebx + 0x218] */
    eax = SX8(U8((ebx + 0x218u), 0));
    /* 1642CC: mov dword ptr [edi + 0x103c], eax */
    U32((edi + 0x103Cu), 0) = (uint32_t)(eax);
    /* 1642D2: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1642D5: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1642D7: mov dword ptr [edi + 0x1044], eax */
    U32((edi + 0x1044u), 0) = (uint32_t)(eax);
    /* 1642DD: mov dword ptr [edi + 0x1004], eax */
    U32((edi + 0x1004u), 0) = (uint32_t)(eax);
    /* 1642E3: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 1642E8: mov dword ptr [edi + 0x1030], esi */
    U32((edi + 0x1030u), 0) = (uint32_t)(esi);
    /* 1642EE: mov dword ptr [edi + 0x1034], esi */
    U32((edi + 0x1034u), 0) = (uint32_t)(esi);
    /* 1642F4: mov dword ptr [edi + 0x1038], esi */
    U32((edi + 0x1038u), 0) = (uint32_t)(esi);
    /* 1642FA: mov byte ptr [edi + 0x1049], 1 */
    U8((edi + 0x1049u), 0) = (uint8_t)(0x1u);
    /* 164301: movss dword ptr [edi + 0x1040], xmm0 */
    U32((edi + 0x1040u), 0) = xm0.u[0];
    /* 164309: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 16430E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 164310: jne 0x16436b */
    if (CC_NE(fl)) goto L_16436B;
    /* 164312: mov ecx, dword ptr [edi + 0x1000] */
    ecx = U32((edi + 0x1000u), 0);
    /* 164318: mov eax, dword ptr [ecx + 0x13f4] */
    eax = U32((ecx + 0x13F4u), 0);
    /* 16431E: movsx edx, byte ptr [eax + 0x19bc] */
    edx = SX8(U8((eax + 0x19BCu), 0));
    /* 164325: cmp edx, dword ptr [edi + 0x103c] */
    (void)lf_sub(&fl, edx, U32((edi + 0x103Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 16432B: jne 0x164335 */
    if (CC_NE(fl)) goto L_164335;
    /* 16432D: cmp dword ptr [eax + 0x1920], esi */
    (void)lf_sub(&fl, U32((eax + 0x1920u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 164333: je 0x16433c */
    if (CC_E(fl)) goto L_16433C;
L_164335: ;
    /* 164335: mov eax, edi */
    eax = edi;
    /* 164337: call 0x164380 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00164380)(eax);
L_16433C: ;
    /* 16433C: cmp dword ptr [0x73a54c], esi */
    (void)lf_sub(&fl, U32(0x0073A54Cu, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 164342: jle 0x164371 */
    if (CC_LE(fl)) goto L_164371;
    /* 164344: mov ebx, 0x64b73c */
    ebx = 0x64B73Cu;
    /* 164349: lea esp, [esp] */
    esp = (esp);
L_164350: ;
    /* 164350: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 164352: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 164353: call 0x1643c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001643C0)(edi, P_U32(esp, 0));
    esp += 4;
    /* 164358: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 16435D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16435E: add ebx, 0x30 */
    ebx = lf_add(&fl, ebx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 164361: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 164363: jl 0x164350 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_164350; }
    /* 164365: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 164366: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 164367: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 164369: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16436A: ret  */
    goto Lret;
L_16436B: ;
    /* 16436B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16436C: call 0x1643c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001643C0)(edi, P_U32(esp, 0));
    esp += 4;
L_164371: ;
    /* 164371: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 164372: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 164373: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 164375: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 164376: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
