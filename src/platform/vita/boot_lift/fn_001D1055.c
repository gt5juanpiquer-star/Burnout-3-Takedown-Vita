/* 0x001D1055 — elevado automáticamente de 266 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XFindFirstSaveGame [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D0C15(void);
extern void fn_001D1D13(void);
extern void fn_001D1DBD(void);
extern void fn_001D230E(void);
extern void fn_001D241B(void);
extern void fn_001D2C39(void);
extern void fn_001D4016(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D1055(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4256);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1D1055: ;
    /* 1D1055: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1056: mov ebp, esp */
    ebp = esp;
    /* 1D1058: sub esp, 0x104 */
    esp = lf_sub(&fl, esp, 0x104u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D105E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D1061: lea edx, [ebp - 0x104] */
    edx = (ebp + 0xFFFFFEFCu);
    /* 1D1067: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
L_1D1069: ;
    /* 1D1069: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1D106B: mov byte ptr [edx + eax], cl */
    U8((edx + eax), 0) = (uint8_t)(LO8(ecx));
    /* 1D106E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D106F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D1071: jne 0x1d1069 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D1069; }
    /* 1D1073: lea eax, [ebp - 0x104] */
    eax = (ebp + 0xFFFFFEFCu);
    /* 1D1079: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_1D107C: ;
    /* 1D107C: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1D107E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D107F: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1D1081: jne 0x1d107c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D107C; }
    /* 1D1083: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1085: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1086: mov ebx, eax */
    ebx = eax;
    /* 1D1088: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1089: mov eax, 0x36c040 */
    eax = 0x36C040u;
    /* 1D108E: lea ecx, [ebp + ebx - 0x104] */
    ecx = (ebp + ebx + 0xFFFFFEFCu);
    /* 1D1095: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1096: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
L_1D1098: ;
    /* 1D1098: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 1D109A: mov byte ptr [ecx + eax], dl */
    U8((ecx + eax), 0) = (uint8_t)(LO8(edx));
    /* 1D109D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D109E: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1D10A0: jne 0x1d1098 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D1098; }
    /* 1D10A2: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1D10A5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D10A6: lea eax, [ebp - 0x104] */
    eax = (ebp + 0xFFFFFEFCu);
    /* 1D10AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D10AD: call 0x1d230e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D230E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 1D10B2: mov edi, eax */
    edi = eax;
    /* 1D10B4: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D10B7: je 0x1d1156 */
    if (CC_E(fl)) goto L_1D1156;
    /* 1D10BD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D10BE: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D10C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D10C2: call 0x1d0c15 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D0C15)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D10C7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D10C9: jne 0x1d110b */
    if (CC_NE(fl)) goto L_1D110B;
    /* 1D10CB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D10CC: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D10CD: call 0x1d241b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D241B)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D10D2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D10D4: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1D10D7: je 0x1d10fb */
    if (CC_E(fl)) goto L_1D10FB;
L_1D10D9: ;
    /* 1D10D9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D10DA: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D10DD: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D10DE: call 0x1d0c15 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D0C15)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D10E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D10E5: jne 0x1d10f5 */
    if (CC_NE(fl)) goto L_1D10F5;
    /* 1D10E7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D10E8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D10E9: call 0x1d241b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D241B)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D10EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D10F0: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 1D10F3: jne 0x1d10d9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D10D9; }
L_1D10F5: ;
    /* 1D10F5: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D10F9: jne 0x1d110b */
    if (CC_NE(fl)) goto L_1D110B;
L_1D10FB: ;
    /* 1D10FB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D10FC: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
    /* 1D1101: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 1D1103: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1106: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
L_1D110B: ;
    /* 1D110B: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D110E: je 0x1d1156 */
    if (CC_E(fl)) goto L_1D1156;
    /* 1D1110: push 0x24830000 */
    esp -= 4;
    P_U32(esp, 0) = 0x24830000u;
    /* 1D1115: push 0x110 */
    esp -= 4;
    P_U32(esp, 0) = 0x110u;
    /* 1D111A: call 0x1d2c39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D2C39)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D111F: mov esi, eax */
    esi = eax;
    /* 1D1121: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1123: je 0x1d1146 */
    if (CC_E(fl)) goto L_1D1146;
    /* 1D1125: push 0x104 */
    esp -= 4;
    P_U32(esp, 0) = 0x104u;
    /* 1D112A: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D112D: lea eax, [esi + 0xc] */
    eax = (esi + 0xCu);
    /* 1D1130: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1131: mov dword ptr [esi], 0x53425645 */
    U32((esi), 0) = (uint32_t)(0x53425645u);
    /* 1D1137: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1D113A: mov dword ptr [esi + 8], ebx */
    U32((esi + 0x8u), 0) = (uint32_t)(ebx);
    /* 1D113D: call 0x1d4016 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4016)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1D1142: mov edi, esi */
    edi = esi;
    /* 1D1144: jmp 0x1d1156 */
    goto L_1D1156;
L_1D1146: ;
    /* 1D1146: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D1147: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
    /* 1D114C: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1D114E: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D1151: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
L_1D1156: ;
    /* 1D1156: mov eax, edi */
    eax = edi;
    /* 1D1158: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D1159: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D115A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D115B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D115C: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
