/* 0x000B30F0 — elevado automáticamente de 351 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000EF570(void);
extern void fn_000EFA00(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u)(uint32_t, uint32_t, float, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_000B30F0(uint32_t edi, uint32_t a_s0)
{
    XB_COV(2448);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_B30F0: ;
    /* B30F0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B30F1: mov ax, word ptr [esp + 8] */
    SET_LO16(eax, P_U16((esp + 0x8u), 0));
    /* B30F6: mov word ptr [edi + 0x18], ax */
    U16((edi + 0x18u), 0) = (uint16_t)(LO16(eax));
    /* B30FA: mov word ptr [edi + 0x1a], 3 */
    U16((edi + 0x1Au), 0) = (uint16_t)(0x3u);
    /* B3100: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* B3106: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* B3109: mov edx, dword ptr [edx + 0xab4] */
    edx = U32((edx + 0xAB4u), 0);
    /* B310F: mov al, byte ptr [edi + 0x78] */
    SET_LO8(eax, U8((edi + 0x78u), 0));
    /* B3112: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3113: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3114: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3115: lea esi, [edi + 0x18] */
    esi = (edi + 0x18u);
    /* B3118: mov dword ptr [edi + 0x1c], edx */
    U32((edi + 0x1Cu), 0) = (uint32_t)(edx);
    /* B311B: mov byte ptr [edi + 0x28], al */
    U8((edi + 0x28u), 0) = (uint8_t)(LO8(eax));
    /* B311E: lea ecx, [edi + 0x1c] */
    ecx = (edi + 0x1Cu);
    /* B3121: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B3123: mov byte ptr [ecx + 0xe], bl */
    U8((ecx + 0xEu), 0) = (uint8_t)(LO8(ebx));
    /* B3126: mov dword ptr [ecx + 0x10], ebx */
    U32((ecx + 0x10u), 0) = (uint32_t)(ebx);
    /* B3129: mov dword ptr [ecx + 4], ebx */
    U32((ecx + 0x4u), 0) = (uint32_t)(ebx);
    /* B312C: lea edx, [edi + 0x68] */
    edx = (edi + 0x68u);
    /* B312F: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* B3132: mov al, 4 */
    SET_LO8(eax, 0x4u);
    /* B3134: mov byte ptr [ecx + 0xd], al */
    U8((ecx + 0xDu), 0) = (uint8_t)(LO8(eax));
    /* B3137: mov ebp, dword ptr [0x4d56ec] */
    ebp = U32(0x004D56ECu, 0);
    /* B313D: mov ebp, dword ptr [ebp + 0xc] */
    ebp = U32((ebp + 0xCu), 0);
    /* B3140: mov ebp, dword ptr [ebp + 0xae8] */
    ebp = U32((ebp + 0xAE8u), 0);
    /* B3146: mov edx, dword ptr [edi + 0x170] */
    edx = U32((edi + 0x170u), 0);
    /* B314C: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B314E: mov dword ptr [edi + 0x30], ebp */
    U32((edi + 0x30u), 0) = (uint32_t)(ebp);
    /* B3151: lea ebp, [edi + 0x120] */
    ebp = (edi + 0x120u);
    /* B3157: mov dword ptr [edi + 0x34], ebx */
    U32((edi + 0x34u), 0) = (uint32_t)(ebx);
    /* B315A: mov dword ptr [edi + 0x40], ebx */
    U32((edi + 0x40u), 0) = (uint32_t)(ebx);
    /* B315D: mov byte ptr [edi + 0x3d], al */
    U8((edi + 0x3Du), 0) = (uint8_t)(LO8(eax));
    /* B3160: mov byte ptr [edi + 0x3c], dl */
    U8((edi + 0x3Cu), 0) = (uint8_t)(LO8(edx));
    /* B3163: mov dword ptr [edi + 0x38], ebp */
    U32((edi + 0x38u), 0) = (uint32_t)(ebp);
    /* B3166: jle 0xb316d */
    if (CC_LE(fl)) goto L_B316D;
    /* B3168: mov byte ptr [edi + 0x3e], bl */
    U8((edi + 0x3Eu), 0) = (uint8_t)(LO8(ebx));
    /* B316B: jmp 0xb3171 */
    goto L_B3171;
L_B316D: ;
    /* B316D: mov byte ptr [edi + 0x3e], 1 */
    U8((edi + 0x3Eu), 0) = (uint8_t)(0x1u);
L_B3171: ;
    /* B3171: mov ebp, dword ptr [0x4d56ec] */
    ebp = U32(0x004D56ECu, 0);
    /* B3177: mov ebp, dword ptr [ebp + 0xc] */
    ebp = U32((ebp + 0xCu), 0);
    /* B317A: mov ebp, dword ptr [ebp + 0xaec] */
    ebp = U32((ebp + 0xAECu), 0);
    /* B3180: mov edx, dword ptr [edi + 0x640] */
    edx = U32((edi + 0x640u), 0);
    /* B3186: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* B3188: mov dword ptr [edi + 0x44], ebp */
    U32((edi + 0x44u), 0) = (uint32_t)(ebp);
    /* B318B: lea ebp, [edi + 0x4a8] */
    ebp = (edi + 0x4A8u);
    /* B3191: mov dword ptr [edi + 0x48], ebx */
    U32((edi + 0x48u), 0) = (uint32_t)(ebx);
    /* B3194: mov dword ptr [edi + 0x54], ebx */
    U32((edi + 0x54u), 0) = (uint32_t)(ebx);
    /* B3197: mov byte ptr [edi + 0x51], al */
    U8((edi + 0x51u), 0) = (uint8_t)(LO8(eax));
    /* B319A: mov byte ptr [edi + 0x50], dl */
    U8((edi + 0x50u), 0) = (uint8_t)(LO8(edx));
    /* B319D: mov dword ptr [edi + 0x4c], ebp */
    U32((edi + 0x4Cu), 0) = (uint32_t)(ebp);
    /* B31A0: jle 0xb31a7 */
    if (CC_LE(fl)) goto L_B31A7;
    /* B31A2: mov byte ptr [edi + 0x52], bl */
    U8((edi + 0x52u), 0) = (uint8_t)(LO8(ebx));
    /* B31A5: jmp 0xb31ab */
    goto L_B31AB;
L_B31A7: ;
    /* B31A7: mov byte ptr [edi + 0x52], 1 */
    U8((edi + 0x52u), 0) = (uint8_t)(0x1u);
L_B31AB: ;
    /* B31AB: movss xmm1, dword ptr [0x399080] */
    xm1.u[0] = U32(0x00399080u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B31B3: mov eax, esi */
    eax = esi;
    /* B31B5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B31B6: mov esi, 0x550e8c */
    esi = 0x550E8Cu;
    /* B31BB: call 0xef570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u)fn_000EF570)(eax, esi, xm1.f[0], P_U32(esp, 0));
    esp += 4;
    /* B31C0: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* B31C5: mov al, byte ptr [eax + 0xd] */
    SET_LO8(eax, U8((eax + 0xDu), 0));
    /* B31C8: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* B31CA: je 0xb31ea */
    if (CC_E(fl)) goto L_B31EA;
    /* B31CC: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* B31CE: je 0xb31ea */
    if (CC_E(fl)) goto L_B31EA;
    /* B31D0: mov edx, dword ptr [edi + 0x644] */
    edx = U32((edi + 0x644u), 0);
    /* B31D6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B31D7: movzx ecx, al */
    ecx = LO8(eax);
    /* B31DA: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* B31E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B31E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B31E5: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_B31EA: ;
    /* B31EA: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* B31EF: mov al, byte ptr [eax + 0x21] */
    SET_LO8(eax, U8((eax + 0x21u), 0));
    /* B31F2: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* B31F4: je 0xb3219 */
    if (CC_E(fl)) goto L_B3219;
    /* B31F6: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* B31F8: je 0xb3219 */
    if (CC_E(fl)) goto L_B3219;
    /* B31FA: mov edx, dword ptr [edi + 0x648] */
    edx = U32((edi + 0x648u), 0);
    /* B3200: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3201: movzx ecx, al */
    ecx = LO8(eax);
    /* B3204: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* B320D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* B320F: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* B3214: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_B3219: ;
    /* B3219: mov eax, dword ptr [0x550e9c] */
    eax = U32(0x00550E9Cu, 0);
    /* B321E: mov al, byte ptr [eax + 0x35] */
    SET_LO8(eax, U8((eax + 0x35u), 0));
    /* B3221: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* B3223: je 0xb3248 */
    if (CC_E(fl)) goto L_B3248;
    /* B3225: cmp al, 6 */
    (void)lf_sub(&fl, LO8(eax), 0x6u, 0xFFu, 0x80u);
    /* B3227: je 0xb3248 */
    if (CC_E(fl)) goto L_B3248;
    /* B3229: mov edx, dword ptr [edi + 0x64c] */
    edx = U32((edi + 0x64Cu), 0);
    /* B322F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B3230: movzx ecx, al */
    ecx = LO8(eax);
    /* B3233: movss xmm5, dword ptr [ecx*4 + 0x5724b4] */
    xm5.u[0] = U32((ecx * 4 + 0x5724B4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* B323C: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* B323E: push 0x550e8c */
    esp -= 4;
    P_U32(esp, 0) = 0x550E8Cu;
    /* B3243: call 0xefa00 */
    xb_pila_sp = esp - 16;
    xb_xment[5] = xm5;      /* XB_XMENT: float oculto para fn_000EFA00 */
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, float))fn_000EFA00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), xm5.f[0]);
    esp += 12;
L_B3248: ;
    /* B3248: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B3249: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B324A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B324B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* B324C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
