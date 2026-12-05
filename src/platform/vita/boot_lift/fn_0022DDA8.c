/* 0x0022DDA8 — elevado automáticamente de 314 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00234810(void);
extern void fn_002348B0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0022DDA8(void)
{
    XB_COV(6181);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_22DDA8: ;
    /* 22DDA8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DDA9: mov ebx, esp */
    ebx = esp;
    /* 22DDAB: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DDAE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DDAF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DDB0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22DDB1: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DDB4: mov ebp, dword ptr [ebx + 8] */
    ebp = U32((ebx + 0x8u), 0);
    /* 22DDB7: mov esi, dword ptr [ebx + 0xc] */
    esi = U32((ebx + 0xCu), 0);
    /* 22DDBA: mov edi, dword ptr [ebx + 0x10] */
    edi = U32((ebx + 0x10u), 0);
    /* 22DDBD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22DDBF: jle 0x22dea9 */
    if (CC_LE(fl)) goto L_22DEA9;
    /* 22DDC5: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 22DDC8: test al, 7 */
    (void)lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u);
    /* 22DDCA: je 0x22ddee */
    if (CC_E(fl)) goto L_22DDEE;
    /* 22DDCC: lea esi, [esi] */
    esi = (esi);
    /* 22DDD2: lea edi, [edi] */
    edi = (edi);
L_22DDD8: ;
    /* 22DDD8: mov al, byte ptr [ebp] */
    SET_LO8(eax, U8((ebp), 0));
    /* 22DDDB: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22DDDC: mov byte ptr [esi], al */
    U8((esi), 0) = (uint8_t)(LO8(eax));
    /* 22DDDE: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22DDDF: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22DDE0: je 0x22ded5 */
    if (CC_E(fl)) goto L_22DED5;
    /* 22DDE6: test esi, 7 */
    (void)lf_logic(&fl, esi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DDEC: jne 0x22ddd8 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_22DDD8; }
L_22DDEE: ;
    /* 22DDEE: cmp edi, 0x5000 */
    (void)lf_sub(&fl, edi, 0x5000u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DDF4: jge 0x22de13 */
    if (CC_GE(fl)) goto L_22DE13;
    /* 22DDF6: mov dword ptr [esp], ebp */
    U32((esp), 0) = (uint32_t)(ebp);
    /* 22DDF9: mov dword ptr [esp + 4], esi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(esi);
    /* 22DDFD: mov dword ptr [esp + 8], edi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edi);
    /* 22DE01: call 0x2348b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002348B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22DE06: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 22DE09: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE0C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22DE0D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22DE0E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22DE0F: mov esp, ebx */
    esp = ebx;
    /* 22DE11: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22DE12: ret  */
    goto Lret;
L_22DE13: ;
    /* 22DE13: mov eax, ebp */
    eax = ebp;
    /* 22DE15: and eax, 0xff8 */
    eax = lf_logic(&fl, eax & 0xFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE1A: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE1C: add eax, 0x1000 */
    eax = lf_add(&fl, eax, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE21: and eax, 0xfff */
    eax = lf_logic(&fl, eax & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE26: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 22DE2A: jne 0x22deb6 */
    if (CC_NE(fl)) goto L_22DEB6;
L_22DE30: ;
    /* 22DE30: mov edx, edi */
    edx = edi;
    /* 22DE32: and edx, 0xfff */
    edx = lf_logic(&fl, edx & 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE38: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE3A: mov eax, edi */
    eax = edi;
    /* 22DE3C: sar eax, 0xb */
    eax = lf_sar(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE3F: shr eax, 0x14 */
    eax = lf_shr(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE42: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE44: sar eax, 0xc */
    eax = lf_sar(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE47: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE49: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE4B: jle 0x22de95 */
    if (CC_LE(fl)) goto L_22DE95;
    /* 22DE4D: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 22DE51: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 22DE55: lea esi, [esi] */
    esi = (esi);
L_22DE58: ;
    /* 22DE58: mov dword ptr [esp], ebp */
    U32((esp), 0) = (uint32_t)(ebp);
    /* 22DE5B: mov dword ptr [esp + 4], 0x1000 */
    P_U32((esp + 0x4u), 0) = (uint32_t)(0x1000u);
    /* 22DE63: call 0x234810 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00234810)(P_U32(esp, 0), P_U32(esp, 4));
    /* 22DE68: mov dword ptr [esp], ebp */
    U32((esp), 0) = (uint32_t)(ebp);
    /* 22DE6B: mov dword ptr [esp + 4], esi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(esi);
    /* 22DE6F: mov dword ptr [esp + 8], 0x1000 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x1000u);
    /* 22DE77: call 0x2348b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002348B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22DE7C: add ebp, 0x1000 */
    ebp = lf_add(&fl, ebp, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE82: add esi, 0x1000 */
    esi = lf_add(&fl, esi, 0x1000u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE88: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22DE89: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 22DE8D: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE8F: jl 0x22de58 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22DE58; }
    /* 22DE91: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
L_22DE95: ;
    /* 22DE95: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22DE97: je 0x22dea9 */
    if (CC_E(fl)) goto L_22DEA9;
    /* 22DE99: mov dword ptr [esp], ebp */
    U32((esp), 0) = (uint32_t)(ebp);
    /* 22DE9C: mov dword ptr [esp + 4], esi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(esi);
    /* 22DEA0: mov dword ptr [esp + 8], edx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edx);
    /* 22DEA4: call 0x2348b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002348B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
L_22DEA9: ;
    /* 22DEA9: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 22DEAC: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DEAF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22DEB0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22DEB1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22DEB2: mov esp, ebx */
    esp = ebx;
    /* 22DEB4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22DEB5: ret  */
    goto Lret;
L_22DEB6: ;
    /* 22DEB6: mov dword ptr [esp], ebp */
    U32((esp), 0) = (uint32_t)(ebp);
    /* 22DEB9: mov dword ptr [esp + 4], esi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(esi);
    /* 22DEBD: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 22DEC1: call 0x2348b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002348B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 22DEC6: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 22DECA: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DECC: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DECE: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22DED0: jmp 0x22de30 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_22DE30; }
L_22DED5: ;
    /* 22DED5: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 22DED8: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 22DEDB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22DEDC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22DEDD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22DEDE: mov esp, ebx */
    esp = ebx;
    /* 22DEE0: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22DEE1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
