/* 0x003678F1 — elevado automáticamente de 143 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00365A9E(void);
extern void fn_00365DCE(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_003678F1(uint32_t ecx, uint32_t edx)
{
    XB_COV(8747);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t eax = 0;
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
L_3678F1: ;
    /* 3678F1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3678F2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3678F3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3678F4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3678F5: mov esi, ecx */
    esi = ecx;
    /* 3678F7: cmp byte ptr [esi + 0x460], 0 */
    (void)lf_sub(&fl, U8((esi + 0x460u), 0), 0x0u, 0xFFu, 0x80u);
    /* 3678FE: mov ebp, edx */
    ebp = edx;
    /* 367900: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 367902: jbe 0x36797b */
    if (CC_BE(fl)) goto L_36797B;
    /* 367904: mov byte ptr [esp + 0xc], bl */
    P_U8((esp + 0xCu), 0) = (uint8_t)(LO8(ebx));
    /* 367908: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_367909: ;
    /* 367909: movzx ax, bl */
    SET_LO16(eax, LO8(ebx));
    /* 36790D: test word ptr [ebp], ax */
    (void)lf_logic(&fl, U16((ebp), 0) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 367911: je 0x367966 */
    if (CC_E(fl)) goto L_367966;
    /* 367913: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 367915: mov cx, word ptr [ebp + 2] */
    SET_LO16(ecx, U16((ebp + 0x2u), 0));
    /* 367919: and ecx, eax */
    ecx = lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 36791B: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 36791E: je 0x367948 */
    if (CC_E(fl)) goto L_367948;
    /* 367920: lea ecx, [esi + 0x461] */
    ecx = (esi + 0x461u);
    /* 367926: mov al, byte ptr [ecx] */
    SET_LO8(eax, U8((ecx), 0));
    /* 367928: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 36792A: je 0x367938 */
    if (CC_E(fl)) goto L_367938;
    /* 36792C: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367930: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367931: call 0x365dce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365DCE)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 367936: jmp 0x36793c */
    goto L_36793C;
L_367938: ;
    /* 367938: or al, bl */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | LO8(ebx), 0xFFu, 0x80u));
    /* 36793A: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
L_36793C: ;
    /* 36793C: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367940: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367941: call 0x365a9e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365A9E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 367946: jmp 0x367966 */
    goto L_367966;
L_367948: ;
    /* 367948: lea edi, [esi + 0x461] */
    edi = (esi + 0x461u);
    /* 36794E: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 367950: test bl, al */
    (void)lf_logic(&fl, LO8(ebx) & LO8(eax), 0xFFu, 0x80u);
    /* 367952: je 0x367966 */
    if (CC_E(fl)) goto L_367966;
    /* 367954: push dword ptr [esp + 0x10] */
    { uint32_t lf_v = P_U32((esp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 367958: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 36795A: not cl */
    SET_LO8(ecx, ~LO8(ecx));
    /* 36795C: and cl, al */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & LO8(eax), 0xFFu, 0x80u));
    /* 36795E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 36795F: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
    /* 367961: call 0x365dce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00365DCE)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_367966: ;
    /* 367966: inc byte ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U8((esp + 0x10u), 0) = (uint8_t)(lf_inc(&fl, P_U8((esp + 0x10u), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 36796A: mov al, byte ptr [esp + 0x10] */
    SET_LO8(eax, P_U8((esp + 0x10u), 0));
    /* 36796E: shl bl, 1 */
    SET_LO8(ebx, lf_shl(&fl, LO8(ebx), 0x1u, 0xFFu, 0x80u));
    /* 367970: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 367972: cmp al, byte ptr [esi + 0x460] */
    (void)lf_sub(&fl, LO8(eax), U8((esi + 0x460u), 0), 0xFFu, 0x80u);
    /* 367978: jb 0x367909 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_367909; }
    /* 36797A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_36797B: ;
    /* 36797B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 36797C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 36797D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 36797E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 36797F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
