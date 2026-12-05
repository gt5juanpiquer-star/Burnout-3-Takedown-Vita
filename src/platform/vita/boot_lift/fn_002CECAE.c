/* 0x002CECAE — elevado automáticamente de 829 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002CD588(void);
extern void fn_002CE998(void);
extern void fn_002CEAD4(void);
extern void fn_002CFF95(void);
extern void fn_002D0617(void);
extern void fn_002D088E(void);
extern void fn_002D0B38(void);
extern void fn_002D0B67(void);
extern void fn_002D1277(void);
extern void fn_002D14F8(void);
extern void fn_002D1870(void);
extern void fn_002D1A6F(void);
extern void fn_002D1C54(void);
extern void fn_002D22C1(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002CECAE(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17)
{
    XB_COV(7011);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(976), esp;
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
    esp = lf_base + 976 - 76;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
    P_U32(esp, 52) = a_s12;
    P_U32(esp, 56) = a_s13;
    P_U32(esp, 60) = a_s14;
    P_U32(esp, 64) = a_s15;
    P_U32(esp, 68) = a_s16;
    P_U32(esp, 72) = a_s17;
L_2CECAE: ;
    /* 2CECAE: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CECAF: mov ebp, esp */
    ebp = esp;
    /* 2CECB1: sub esp, 0x1b0 */
    esp = lf_sub(&fl, esp, 0x1B0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CECB7: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 2CECBA: movsx ecx, byte ptr [eax] */
    ecx = SX8(U8((eax), 0));
    /* 2CECBD: mov edx, dword ptr [ebp + 0x2c] */
    edx = U32((ebp + 0x2Cu), 0);
    /* 2CECC0: movsx eax, byte ptr [eax + 1] */
    eax = SX8(U8((eax + 0x1u), 0));
    /* 2CECC4: lea edx, [ecx + edx*2] */
    edx = (ecx + edx * 2);
    /* 2CECC7: mov ecx, dword ptr [ebp + 0x30] */
    ecx = U32((ebp + 0x30u), 0);
    /* 2CECCA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CECCB: mov ebx, dword ptr [ebp + 0x38] */
    ebx = U32((ebp + 0x38u), 0);
    /* 2CECCE: sar edx, 1 */
    edx = lf_sar(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CECD0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CECD1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CECD2: lea esi, [edx - 1] */
    esi = (edx + 0xFFFFFFFFu);
    /* 2CECD5: mov edi, esi */
    edi = esi;
    /* 2CECD7: sub edi, dword ptr [ebp + 0x34] */
    edi = lf_sub(&fl, edi, U32((ebp + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CECDA: lea ecx, [eax + ecx*2] */
    ecx = (eax + ecx * 2);
    /* 2CECDD: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CECE0: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CECE2: mov dword ptr [ebp + 0x2c], edi */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(edi);
    /* 2CECE5: lea eax, [ecx - 1] */
    eax = (ecx + 0xFFFFFFFFu);
    /* 2CECE8: mov edi, eax */
    edi = eax;
    /* 2CECEA: sub edi, ebx */
    edi = lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CECEC: add edi, 0xb */
    edi = lf_add(&fl, edi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CECEF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CECF1: jl 0x2ced17 */
    if (CC_L(fl)) goto L_2CED17;
    /* 2CECF3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CECF5: jl 0x2ced17 */
    if (CC_L(fl)) goto L_2CED17;
    /* 2CECF7: cmp dword ptr [ebp + 0x2c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x2Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CECFB: jg 0x2ced17 */
    if (CC_G(fl)) goto L_2CED17;
    /* 2CECFD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CECFF: jg 0x2ced17 */
    if (CC_G(fl)) goto L_2CED17;
    /* 2CED01: mov eax, dword ptr [ebp + 0x3c] */
    eax = U32((ebp + 0x3Cu), 0);
    /* 2CED04: imul ecx, eax */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CED07: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED09: add dword ptr [ebp + 0x44], ecx */
    U32((ebp + 0x44u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x44u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 2CED0C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED0E: mov dword ptr [ebp + 0x34], eax */
    U32((ebp + 0x34u), 0) = (uint32_t)(eax);
    /* 2CED11: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CED12: jmp 0x2cedc7 */
    goto L_2CEDC7;
L_2CED17: ;
    /* 2CED17: cmp eax, -0xa */
    (void)lf_sub(&fl, eax, 0xFFFFFFF6u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED1A: jge 0x2ced21 */
    if (CC_GE(fl)) goto L_2CED21;
    /* 2CED1C: push -0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFF6u;
    /* 2CED1E: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 2CED1F: jmp 0x2ced2c */
    goto L_2CED2C;
L_2CED21: ;
    /* 2CED21: cmp edi, 0xa */
    (void)lf_sub(&fl, edi, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED24: jle 0x2ced2c */
    if (CC_LE(fl)) goto L_2CED2C;
    /* 2CED26: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 2CED28: lea eax, [ebx - 1] */
    eax = (ebx + 0xFFFFFFFFu);
    /* 2CED2B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2CED2C: ;
    /* 2CED2C: cmp esi, -0xf */
    (void)lf_sub(&fl, esi, 0xFFFFFFF1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED2F: jge 0x2ced36 */
    if (CC_GE(fl)) goto L_2CED36;
    /* 2CED31: push -0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFF1u;
    /* 2CED33: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CED34: jmp 0x2ced45 */
    goto L_2CED45;
L_2CED36: ;
    /* 2CED36: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 2CED38: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CED39: cmp dword ptr [ebp + 0x2c], ecx */
    (void)lf_sub(&fl, U32((ebp + 0x2Cu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED3C: jle 0x2ced45 */
    if (CC_LE(fl)) goto L_2CED45;
    /* 2CED3E: mov esi, dword ptr [ebp + 0x34] */
    esi = U32((ebp + 0x34u), 0);
    /* 2CED41: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CED42: mov dword ptr [ebp + 0x2c], ecx */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(ecx);
L_2CED45: ;
    /* 2CED45: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED47: jge 0x2ced5a */
    if (CC_GE(fl)) goto L_2CED5A;
    /* 2CED49: lea ecx, [eax + 0xb] */
    ecx = (eax + 0xBu);
    /* 2CED4C: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED4F: lea edi, [ebp - 0x110] */
    edi = (ebp + 0xFFFFFEF0u);
    /* 2CED55: lea eax, [ecx - 1] */
    eax = (ecx + 0xFFFFFFFFu);
    /* 2CED58: jmp 0x2ced6c */
    goto L_2CED6C;
L_2CED5A: ;
    /* 2CED5A: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED5C: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 2CED5E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CED5F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED61: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2CED62: jle 0x2ced66 */
    if (CC_LE(fl)) goto L_2CED66;
    /* 2CED64: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
L_2CED66: ;
    /* 2CED66: lea edi, [ebp - 0x1b0] */
    edi = (ebp + 0xFFFFFE50u);
L_2CED6C: ;
    /* 2CED6C: imul eax, dword ptr [ebp + 0x3c] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((ebp + 0x3Cu), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CED70: add eax, dword ptr [ebp + 0x44] */
    eax = lf_add(&fl, eax, U32((ebp + 0x44u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2CED73: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED75: jge 0x2ced81 */
    if (CC_GE(fl)) goto L_2CED81;
    /* 2CED77: neg esi */
    esi = lf_neg(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED79: mov dword ptr [ebp + 0x44], esi */
    U32((ebp + 0x44u), 0) = (uint32_t)(esi);
    /* 2CED7C: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED7F: jmp 0x2ced9d */
    goto L_2CED9D;
L_2CED81: ;
    /* 2CED81: mov ebx, dword ptr [ebp + 0x2c] */
    ebx = U32((ebp + 0x2Cu), 0);
    /* 2CED84: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED86: jle 0x2ced96 */
    if (CC_LE(fl)) goto L_2CED96;
    /* 2CED88: sub esi, ebx */
    esi = lf_sub(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED8A: mov dword ptr [ebp + 0x44], ebx */
    U32((ebp + 0x44u), 0) = (uint32_t)(ebx);
    /* 2CED8D: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED8F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED91: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CED92: mov esi, ebx */
    esi = ebx;
    /* 2CED94: jmp 0x2ceda0 */
    goto L_2CEDA0;
L_2CED96: ;
    /* 2CED96: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED98: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED9A: mov dword ptr [ebp + 0x44], esi */
    U32((ebp + 0x44u), 0) = (uint32_t)(esi);
L_2CED9D: ;
    /* 2CED9D: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CED9F: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_2CEDA0: ;
    /* 2CEDA0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEDA1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEDA2: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEDA5: mov ecx, edx */
    ecx = edx;
    /* 2CEDA7: imul edx, dword ptr [ebp + 0x3c] */
    { int64_t lf_t = (int64_t)(int32_t)edx * (int64_t)(int32_t)U32((ebp + 0x3Cu), 0); uint32_t lf_r = (uint32_t)lf_t; edx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2CEDAB: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEDAE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEDAF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEDB0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEDB1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEDB2: call 0x2ce998 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002CE998)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2CEDB7: lea eax, [ebp - 0x19f] */
    eax = (ebp + 0xFFFFFE61u);
    /* 2CEDBD: mov dword ptr [ebp + 0x44], eax */
    U32((ebp + 0x44u), 0) = (uint32_t)(eax);
    /* 2CEDC0: mov dword ptr [ebp + 0x34], 0x10 */
    U32((ebp + 0x34u), 0) = (uint32_t)(0x10u);
L_2CEDC7: ;
    /* 2CEDC7: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEDC9: cmp dword ptr [ebp + 0x10], esi */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEDCC: je 0x2cef74 */
    if (CC_E(fl)) goto L_2CEF74;
    /* 2CEDD2: cmp dword ptr [ebp + 0x18], esi */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEDD5: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 2CEDD8: je 0x2cede3 */
    if (CC_E(fl)) goto L_2CEDE3;
    /* 2CEDDA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEDDB: call 0x2d0b67 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B67)(P_U32(esp, 0));
    esp += 4;
    /* 2CEDE0: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
L_2CEDE3: ;
    /* 2CEDE3: cmp dword ptr [ebp + 0x14], esi */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEDE6: jne 0x2cee19 */
    if (CC_NE(fl)) goto L_2CEE19;
    /* 2CEDE8: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEDEB: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 2CEDEE: push dword ptr [ebp + 0x48] */
    { uint32_t lf_v = U32((ebp + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEDF1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEDF2: push 0x2d4e28 */
    esp -= 4;
    P_U32(esp, 0) = 0x2D4E28u;
    /* 2CEDF7: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEDFA: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEDFD: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEDFE: call 0x2cead4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002CEAD4)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2CEE03: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE04: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 2CEE07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE08: lea eax, [ebp - 0x100] */
    eax = (ebp + 0xFFFFFF00u);
    /* 2CEE0E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE0F: call 0x2cff95 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002CFF95)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2CEE14: jmp 0x2cef18 */
    goto L_2CEF18;
L_2CEE19: ;
    /* 2CEE19: lea ecx, [ebp - 0x100] */
    ecx = (ebp + 0xFFFFFF00u);
    /* 2CEE1F: call 0x2cd588 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002CD588)(ecx);
    /* 2CEE24: mov ecx, edi */
    ecx = edi;
    /* 2CEE26: mov dword ptr [ebp + 8], ebx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ebx);
    /* 2CEE29: mov dword ptr [ebp + 0x2c], ebx */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(ebx);
    /* 2CEE2C: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CEE31: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEE33: jne 0x2cee3a */
    if (CC_NE(fl)) goto L_2CEE3A;
    /* 2CEE35: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 2CEE38: jmp 0x2cee49 */
    goto L_2CEE49;
L_2CEE3A: ;
    /* 2CEE3A: mov ecx, edi */
    ecx = edi;
    /* 2CEE3C: call 0x2d0b38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002D0B38)(ecx);
    /* 2CEE41: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEE43: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEE45: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CEE46: mov dword ptr [ebp + 0x2c], eax */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(eax);
L_2CEE49: ;
    /* 2CEE49: cmp dword ptr [ebp + 0x14], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEE4C: jne 0x2ceeb6 */
    if (CC_NE(fl)) goto L_2CEEB6;
    /* 2CEE4E: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEE52: mov esi, 0x2d4e68 */
    esi = 0x2D4E68u;
    /* 2CEE57: je 0x2cee82 */
    if (CC_E(fl)) goto L_2CEE82;
    /* 2CEE59: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE5C: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 2CEE5F: push dword ptr [ebp + 0x48] */
    { uint32_t lf_v = U32((ebp + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE63: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE64: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE67: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE6A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE6B: call 0x2cead4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002CEAD4)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2CEE70: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2CEE72: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 2CEE75: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE76: lea eax, [ebp - 0x100] */
    eax = (ebp + 0xFFFFFF00u);
    /* 2CEE7C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE7D: call 0x2d0617 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002D0617)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_2CEE82: ;
    /* 2CEE82: cmp dword ptr [ebp + 0x2c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x2Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEE86: je 0x2cef18 */
    if (CC_E(fl)) goto L_2CEF18;
    /* 2CEE8C: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE8F: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 2CEE92: push dword ptr [ebp + 0x48] */
    { uint32_t lf_v = U32((ebp + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE95: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE96: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE97: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE9A: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE9D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEE9E: call 0x2cead4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002CEAD4)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2CEEA3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEEA4: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 2CEEA7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEEA8: lea eax, [ebp - 0x100] */
    eax = (ebp + 0xFFFFFF00u);
    /* 2CEEAE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEEAF: call 0x2d0617 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002D0617)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2CEEB4: jmp 0x2cef18 */
    goto L_2CEF18;
L_2CEEB6: ;
    /* 2CEEB6: cmp dword ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEEBA: mov esi, 0x2d4e8c */
    esi = 0x2D4E8Cu;
    /* 2CEEBF: je 0x2ceeea */
    if (CC_E(fl)) goto L_2CEEEA;
    /* 2CEEC1: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEEC4: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 2CEEC7: push dword ptr [ebp + 0x48] */
    { uint32_t lf_v = U32((ebp + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEECA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEECB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEECC: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEECF: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEED2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEED3: call 0x2cead4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002CEAD4)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2CEED8: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2CEEDA: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 2CEEDD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEEDE: lea eax, [ebp - 0x100] */
    eax = (ebp + 0xFFFFFF00u);
    /* 2CEEE4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEEE5: call 0x2d088e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002D088E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_2CEEEA: ;
    /* 2CEEEA: cmp dword ptr [ebp + 0x2c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x2Cu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEEEE: je 0x2cef18 */
    if (CC_E(fl)) goto L_2CEF18;
    /* 2CEEF0: push dword ptr [ebp + 0x4c] */
    { uint32_t lf_v = U32((ebp + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEEF3: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 2CEEF6: push dword ptr [ebp + 0x48] */
    { uint32_t lf_v = U32((ebp + 0x48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEEF9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEEFA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEEFB: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEEFE: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF01: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF02: call 0x2cead4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002CEAD4)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2CEF07: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF08: lea eax, [ebp - 0x80] */
    eax = (ebp + 0xFFFFFF80u);
    /* 2CEF0B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF0C: lea eax, [ebp - 0x100] */
    eax = (ebp + 0xFFFFFF00u);
    /* 2CEF12: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF13: call 0x2d088e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002D088E)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_2CEF18: ;
    /* 2CEF18: lea eax, [ebp - 0x100] */
    eax = (ebp + 0xFFFFFF00u);
    /* 2CEF1E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF1F: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 2CEF22: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEF24: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 2CEF27: movsx eax, byte ptr [eax] */
    eax = SX8(U8((eax), 0));
    /* 2CEF2A: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEF2C: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEF2E: cmp dword ptr [ebp + 0x20], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEF32: je 0x2cef4f */
    if (CC_E(fl)) goto L_2CEF4F;
    /* 2CEF34: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF37: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF38: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF39: push dword ptr [ebp + 0x3c] */
    { uint32_t lf_v = U32((ebp + 0x3Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF3C: push dword ptr [ebp + 0x40] */
    { uint32_t lf_v = U32((ebp + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF3F: push dword ptr [ebp + 0x34] */
    { uint32_t lf_v = U32((ebp + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF42: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF45: call 0x2d22c1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_002D22C1)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 2CEF4A: jmp 0x2cefe4 */
    goto L_2CEFE4;
L_2CEF4F: ;
    /* 2CEF4F: cmp dword ptr [edi + 0x114], 0 */
    (void)lf_sub(&fl, U32((edi + 0x114u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEF56: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF57: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF58: push dword ptr [ebp + 0x3c] */
    { uint32_t lf_v = U32((ebp + 0x3Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF5B: push dword ptr [ebp + 0x40] */
    { uint32_t lf_v = U32((ebp + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF5E: push dword ptr [ebp + 0x34] */
    { uint32_t lf_v = U32((ebp + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF61: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF64: je 0x2cef6d */
    if (CC_E(fl)) goto L_2CEF6D;
    /* 2CEF66: call 0x2d1a6f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002D1A6F)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2CEF6B: jmp 0x2cefe4 */
    goto L_2CEFE4;
L_2CEF6D: ;
    /* 2CEF6D: call 0x2d1870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002D1870)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2CEF72: jmp 0x2cefe4 */
    goto L_2CEFE4;
L_2CEF74: ;
    /* 2CEF74: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEF76: cmp dword ptr [ebp + 0x20], esi */
    (void)lf_sub(&fl, U32((ebp + 0x20u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEF79: je 0x2cefa0 */
    if (CC_E(fl)) goto L_2CEFA0;
    /* 2CEF7B: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 2CEF7E: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 2CEF81: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF84: movsx eax, byte ptr [eax] */
    eax = SX8(U8((eax), 0));
    /* 2CEF87: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEF89: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEF8B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF8C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF8D: push dword ptr [ebp + 0x3c] */
    { uint32_t lf_v = U32((ebp + 0x3Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF90: push dword ptr [ebp + 0x40] */
    { uint32_t lf_v = U32((ebp + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF93: push dword ptr [ebp + 0x34] */
    { uint32_t lf_v = U32((ebp + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF96: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEF99: call 0x2d1c54 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002D1C54)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 2CEF9E: jmp 0x2cefe4 */
    goto L_2CEFE4;
L_2CEFA0: ;
    /* 2CEFA0: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2CEFA3: cmp dword ptr [eax + 0x114], esi */
    (void)lf_sub(&fl, U32((eax + 0x114u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEFA9: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 2CEFAC: mov cl, byte ptr [eax + 1] */
    SET_LO8(ecx, U8((eax + 0x1u), 0));
    /* 2CEFAF: movsx eax, byte ptr [eax] */
    eax = SX8(U8((eax), 0));
    /* 2CEFB2: je 0x2cefcd */
    if (CC_E(fl)) goto L_2CEFCD;
    /* 2CEFB4: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEFB6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEFB7: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEFB9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEFBA: push dword ptr [ebp + 0x3c] */
    { uint32_t lf_v = U32((ebp + 0x3Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEFBD: push dword ptr [ebp + 0x40] */
    { uint32_t lf_v = U32((ebp + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEFC0: push dword ptr [ebp + 0x34] */
    { uint32_t lf_v = U32((ebp + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEFC3: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEFC6: call 0x2d14f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_002D14F8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 2CEFCB: jmp 0x2cefe4 */
    goto L_2CEFE4;
L_2CEFCD: ;
    /* 2CEFCD: and ecx, ebx */
    ecx = lf_logic(&fl, ecx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEFCF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEFD0: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2CEFD2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEFD3: push dword ptr [ebp + 0x3c] */
    { uint32_t lf_v = U32((ebp + 0x3Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEFD6: push dword ptr [ebp + 0x40] */
    { uint32_t lf_v = U32((ebp + 0x40u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEFD9: push dword ptr [ebp + 0x34] */
    { uint32_t lf_v = U32((ebp + 0x34u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEFDC: push dword ptr [ebp + 0x44] */
    { uint32_t lf_v = U32((ebp + 0x44u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CEFDF: call 0x2d1277 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_002D1277)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
L_2CEFE4: ;
    /* 2CEFE4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CEFE5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CEFE6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CEFE7: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2CEFE8: ret 0x48 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
