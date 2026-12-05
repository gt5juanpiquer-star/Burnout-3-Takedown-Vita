/* 0x00072A10 — elevado automáticamente de 537 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00017920(void);
extern void fn_00063C80(void);
extern void fn_000CA430(void);
extern void fn_000CB130(void);
extern void fn_000CC1E0(void);
extern void fn_000CD030(void);
extern void fn_000CD690(void);
extern void fn_00141350(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00072A10(uint32_t ecx)
{
    XB_COV(1908);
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_72A10: ;
    /* 72A10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72A11: mov ebp, esp */
    ebp = esp;
    /* 72A13: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 72A16: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72A17: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72A18: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72A19: mov esi, ecx */
    esi = ecx;
    /* 72A1B: mov al, byte ptr [esi + 0xc] */
    SET_LO8(eax, U8((esi + 0xCu), 0));
    /* 72A1E: mov byte ptr [0x55111c], al */
    U8(0x0055111Cu, 0) = (uint8_t)(LO8(eax));
    /* 72A23: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 72A2A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72A2B: jne 0x72c21 */
    if (CC_NE(fl)) goto L_72C21;
    /* 72A31: mov al, byte ptr [0x55963d] */
    SET_LO8(eax, U8(0x0055963Du, 0));
    /* 72A36: mov cl, byte ptr [esi + 0xc] */
    SET_LO8(ecx, U8((esi + 0xCu), 0));
    /* 72A39: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 72A3B: cmp cl, al */
    (void)lf_sub(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u);
    /* 72A3D: je 0x72b01 */
    if (CC_E(fl)) goto L_72B01;
    /* 72A43: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 72A45: mov byte ptr [esi + 0xc], al */
    U8((esi + 0xCu), 0) = (uint8_t)(LO8(eax));
    /* 72A48: je 0x72aa2 */
    if (CC_E(fl)) goto L_72AA2;
    /* 72A4A: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 72A50: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 72A58: mov word ptr [0x550dac], 0xc1 */
    U16(0x00550DACu, 0) = (uint16_t)(0xC1u);
    /* 72A61: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 72A64: mov eax, dword ptr [edx + 0x304] */
    eax = U32((edx + 0x304u), 0);
    /* 72A6A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72A6B: mov word ptr [0x468c60], bx */
    U16(0x00468C60u, 0) = (uint16_t)(LO16(ebx));
    /* 72A72: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* 72A77: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 72A7C: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 72A81: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 72A86: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 72A8F: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 72A94: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 72A99: call 0xcd030 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CD030)(ecx);
    /* 72A9E: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 72AA0: jmp 0x72b01 */
    goto L_72B01;
L_72AA2: ;
    /* 72AA2: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 72AA7: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 72AAA: mov eax, dword ptr [eax + 0xc] */
    eax = U32((eax + 0xCu), 0);
    /* 72AAD: mov ebp, dword ptr [eax + ecx*4] */
    ebp = U32((eax + ecx * 4), 0);
    /* 72AB0: mov edi, dword ptr [0x3ec0a0] */
    edi = U32(0x003EC0A0u, 0);
    /* 72AB6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 72AB8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 72ABA: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 72ABD: jg 0x72ac9 */
    if (CC_G(fl)) goto L_72AC9;
    /* 72ABF: mov edx, dword ptr [edi*4 + 0x3ec020] */
    edx = U32((edi * 4 + 0x3EC020u), 0);
    /* 72AC6: mov edx, dword ptr [eax + edx*4] */
    edx = U32((eax + edx * 4), 0);
L_72AC9: ;
    /* 72AC9: mov edi, dword ptr [0x3ec0a4] */
    edi = U32(0x003EC0A4u, 0);
    /* 72ACF: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 72AD2: jg 0x72ade */
    if (CC_G(fl)) goto L_72ADE;
    /* 72AD4: mov ecx, dword ptr [edi*4 + 0x3ec020] */
    ecx = U32((edi * 4 + 0x3EC020u), 0);
    /* 72ADB: mov ecx, dword ptr [eax + ecx*4] */
    ecx = U32((eax + ecx * 4), 0);
L_72ADE: ;
    /* 72ADE: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 72AE0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72AE1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72AE2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72AE3: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 72AE5: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 72AE7: mov ecx, 0x551160 */
    ecx = 0x551160u;
    /* 72AEC: call 0xcc1e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000CC1E0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 72AF1: mov ecx, 0x550ff8 */
    ecx = 0x550FF8u;
    /* 72AF6: mov dword ptr [0x550da8], ebx */
    U32(0x00550DA8u, 0) = (uint32_t)(ebx);
    /* 72AFC: call 0xcb130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000CB130)(ecx);
L_72B01: ;
    /* 72B01: cmp byte ptr [esi + 0xc], bl */
    (void)lf_sub(&fl, U8((esi + 0xCu), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 72B04: jne 0x72c21 */
    if (CC_NE(fl)) goto L_72C21;
    /* 72B0A: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 72B0C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72B0D: mov edi, 0x551160 */
    edi = 0x551160u;
    /* 72B12: call 0xcd690 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000CD690)(edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 72B17: sub eax, 5 */
    eax = lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 72B1A: je 0x72c12 */
    if (CC_E(fl)) goto L_72C12;
    /* 72B20: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 72B21: je 0x72ba8 */
    if (CC_E(fl)) goto L_72BA8;
    /* 72B27: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 72B29: mov edx, 0x4ae5cc */
    edx = 0x4AE5CCu;
    /* 72B2E: call 0x17920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00017920)(edx);
    /* 72B33: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 72B35: je 0x72c21 */
    if (CC_E(fl)) goto L_72C21;
    /* 72B3B: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 72B41: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 72B49: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 72B53: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 72B59: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 72B61: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 72B6B: jne 0x72c21 */
    if (CC_NE(fl)) goto L_72C21;
    /* 72B71: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 72B77: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 72B7E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72B7F: jne 0x72bea */
    if (CC_NE(fl)) goto L_72BEA;
L_72B81: ;
    /* 72B81: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* 72B86: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72B87: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 72B8C: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 72B91: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 72B96: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 72B9B: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 72BA0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 72BA1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 72BA2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 72BA3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 72BA4: mov esp, ebp */
    esp = ebp;
    /* 72BA6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 72BA7: ret  */
    goto Lret;
L_72BA8: ;
    /* 72BA8: cmp byte ptr [0x411942], bl */
    (void)lf_sub(&fl, U8(0x00411942u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 72BAE: movss xmm0, dword ptr [0x557bf8] */
    xm0.u[0] = U32(0x00557BF8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 72BB6: mov dword ptr [0x557e28], 3 */
    U32(0x00557E28u, 0) = (uint32_t)(0x3u);
    /* 72BC0: mov byte ptr [0x55963f], bl */
    U8(0x0055963Fu, 0) = (uint8_t)(LO8(ebx));
    /* 72BC6: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 72BCE: mov dword ptr [0x557e24], 4 */
    U32(0x00557E24u, 0) = (uint32_t)(0x4u);
    /* 72BD8: jne 0x72c21 */
    if (CC_NE(fl)) goto L_72C21;
    /* 72BDA: cmp byte ptr [0x411930], bl */
    (void)lf_sub(&fl, U8(0x00411930u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 72BE0: mov byte ptr [0x411942], 1 */
    U8(0x00411942u, 0) = (uint8_t)(0x1u);
    /* 72BE7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 72BE8: je 0x72b81 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_72B81; }
L_72BEA: ;
    /* 72BEA: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 72BEF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 72BF1: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 72BF6: push 0x3e4ccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3E4CCCCDu;
    /* 72BFB: push 0x53706b33 */
    esp -= 4;
    P_U32(esp, 0) = 0x53706B33u;
    /* 72C00: push 0xcf000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xCF000000u;
    /* 72C05: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 72C0A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 72C0B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 72C0C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 72C0D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 72C0E: mov esp, ebp */
    esp = ebp;
    /* 72C10: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 72C11: ret  */
    goto Lret;
L_72C12: ;
    /* 72C12: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 72C15: xor dl, dl */
    SET_LO8(edx, lf_logic(&fl, LO8(edx) ^ LO8(edx), 0xFFu, 0x80u));
    /* 72C17: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 72C1C: call 0x63c80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00063C80)(eax, ecx, edx);
L_72C21: ;
    /* 72C21: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 72C22: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 72C23: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 72C24: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 72C25: mov esp, ebp */
    esp = ebp;
    /* 72C27: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 72C28: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
