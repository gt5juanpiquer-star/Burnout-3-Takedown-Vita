// @difftest args=ecx:ptr,s0:u32,s1:u32,s2:u32,s3:u32,s4:u32,s5:u32,s6:u32,s7:u32,s8:u32,s9:u32,s10:u32,s11:u32,s12:u32,s13:u32,s14:u32,s15:u32,s16:u32,s17:u32,s18:u32,s19:u32,s20:u32,s21:u32,s22:u32,s23:u32,s24:u32,s25:u32,s26:u32,s27:u32,s28:u32,s29:u32,s30:u32,s31:u32,s32:u32,s33:u32 ret=u32 calls=fn_000147A0:s0,s1,s2,edi:pop|fn_000173B0:eax,s0:pop|fn_00027E00:eax|fn_0002A1A0:eax,ebx,esi,s0:pop:u8|fn_0002A280:eax:u8|fn_0002A2A0:eax|fn_0002A2C0:ebx,s0:pop:u8|fn_0002A580:eax,ebx,s0:pop:u8|fn_0002A6C0:esi|fn_0002A710::u8|fn_0002A860::u8|fn_0002ACC0:ebx:u8|fn_0002AD70:esi|fn_0002AE50:ebx:u8|fn_0002B050:|fn_0002B170:|fn_0002B3F0:eax,ecx|fn_0005EAC0:eax|fn_000FC150:eax,ecx,edx|fn_000FCF90:eax|fn_000FD280:eax,ecx,edx,s0,s1:pop|fn_000FDA60:esi:u8|fn_000FE810:eax|fn_000FE8D0:eax,s0:pop|fn_00154450:eax,ecx|fn_0018E3F0:eax,s0:pop|fn_001904B0:eax virtuales=t0,t1,t2,t3 campos=D_004D5730+0x0:vobj globales=D_004CFEE0:k00700000,D_004D5730:k00704000 zonas=16 cases=1500 min=150 finitos=1
/* 0x0002B7D0 — elevado automáticamente de 1112 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern uint32_t fn_000FD280(uint32_t a_s0, uint32_t a_s1);
extern uint32_t fn_0002ACC0(void);
extern uint32_t fn_0002AD70(uint32_t esi);
extern uint32_t fn_000FDA60(uint32_t esi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5);
extern void fn_000FC150(uint32_t eax, uint32_t edx);
extern uint32_t fn_0002A1A0(uint32_t eax, uint32_t esi, uint32_t a_s0);
extern uint32_t fn_0002A280(uint32_t eax);
extern uint32_t fn_0002A2A0(uint32_t eax);
extern uint32_t fn_0002A2C0(uint32_t a_s0);
extern uint32_t fn_0002A580(uint32_t a_s0);
extern uint32_t fn_0002A6C0(uint32_t esi);
extern uint32_t fn_0002A710(void);
extern uint32_t fn_0002B3F0(uint32_t eax);
extern uint32_t fn_0002B170(void);
extern uint32_t fn_0002A860(void);
extern uint32_t fn_001904B0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5);
extern uint32_t fn_0002B050(void);
extern uint32_t fn_0002AE50(uint32_t ebx);
extern uint32_t fn_000FCF90(uint32_t eax);
extern uint32_t fn_00027E00(uint32_t eax);
extern uint32_t fn_000FE8D0(uint32_t eax, uint32_t a_s0);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_0002B7D0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11, uint32_t a_s12, uint32_t a_s13, uint32_t a_s14, uint32_t a_s15, uint32_t a_s16, uint32_t a_s17, uint32_t a_s18, uint32_t a_s19, uint32_t a_s20, uint32_t a_s21, uint32_t a_s22, uint32_t a_s23, uint32_t a_s24, uint32_t a_s25, uint32_t a_s26, uint32_t a_s27, uint32_t a_s28, uint32_t a_s29, uint32_t a_s30, uint32_t a_s31, uint32_t a_s32, uint32_t a_s33)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 140;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
    U32(esp, 24) = a_s5;
    U32(esp, 28) = a_s6;
    U32(esp, 32) = a_s7;
    U32(esp, 36) = a_s8;
    U32(esp, 40) = a_s9;
    U32(esp, 44) = a_s10;
    U32(esp, 48) = a_s11;
    U32(esp, 52) = a_s12;
    U32(esp, 56) = a_s13;
    U32(esp, 60) = a_s14;
    U32(esp, 64) = a_s15;
    U32(esp, 68) = a_s16;
    U32(esp, 72) = a_s17;
    U32(esp, 76) = a_s18;
    U32(esp, 80) = a_s19;
    U32(esp, 84) = a_s20;
    U32(esp, 88) = a_s21;
    U32(esp, 92) = a_s22;
    U32(esp, 96) = a_s23;
    U32(esp, 100) = a_s24;
    U32(esp, 104) = a_s25;
    U32(esp, 108) = a_s26;
    U32(esp, 112) = a_s27;
    U32(esp, 116) = a_s28;
    U32(esp, 120) = a_s29;
    U32(esp, 124) = a_s30;
    U32(esp, 128) = a_s31;
    U32(esp, 132) = a_s32;
    U32(esp, 136) = a_s33;
L_2B7D0: ;
    /* 2B7D0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2B7D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2B7D2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2B7D3: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 2B7D5: push 0x572d30 */
    esp -= 4;
    U32(esp, 0) = 0x572D30u;
    /* 2B7DA: mov ebp, ecx */
    ebp = ecx;
    /* 2B7DC: call 0xfd280 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t))fn_000FD280)(U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 2B7E1: mov eax, dword ptr [ebp + 0x68] */
    eax = U32((ebp + 0x68u), 0);
    /* 2B7E4: mov ebx, 0xf */
    ebx = 0xFu;
    /* 2B7E9: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2B7EB: je 0x2bc24 */
    if (CC_E(fl)) goto L_2BC24;
    /* 2B7F1: call 0x2acc0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(void))fn_0002ACC0)();
    /* 2B7F6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B7F8: je 0x2b801 */
    if (CC_E(fl)) goto L_2B801;
    /* 2B7FA: mov byte ptr [ebp + 0x11e], 1 */
    U8((ebp + 0x11Eu), 0) = (uint8_t)(0x1u);
L_2B801: ;
    /* 2B801: mov al, byte ptr [ebp + 0x11f] */
    SET_LO8(eax, U8((ebp + 0x11Fu), 0));
    /* 2B807: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B809: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2B80A: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2B80B: mov edi, 0xb */
    edi = 0xBu;
    /* 2B810: je 0x2b82c */
    if (CC_E(fl)) goto L_2B82C;
    /* 2B812: mov dword ptr [ebp + 0x68], 0xd */
    U32((ebp + 0x68u), 0) = (uint32_t)(0xDu);
L_2B819: ;
    /* 2B819: mov eax, dword ptr [ebp + 0x68] */
    eax = U32((ebp + 0x68u), 0);
    /* 2B81C: cmp eax, 0xe */
    (void)lf_sub(&fl, eax, 0xEu, 0xFFFFFFFFu, 0x80000000u);
    /* 2B81F: ja 0x2bc22 */
    if (CC_A(fl)) goto L_2BC22;
    /* 2B825: jmp dword ptr [eax*4 + 0x2bc28] */
    switch (eax) {
    case 0: goto L_2B8F9;
    case 1: goto L_2B906;
    case 2: goto L_2B943;
    case 3: goto L_2B98E;
    case 4: goto L_2B9A9;
    case 5: goto L_2B9C4;
    case 6: goto L_2B9D1;
    case 7: goto L_2BAA7;
    case 8: goto L_2BC22;
    case 9: goto L_2BAE0;
    case 10: goto L_2BB06;
    case 11: goto L_2BC22;
    case 12: goto L_2BB31;
    case 13: goto L_2BBB3;
    case 14: goto L_2BBF0;
    default: goto Lret;
    }
L_2B82C: ;
    /* 2B82C: mov al, byte ptr [ebp + 0x49] */
    SET_LO8(eax, U8((ebp + 0x49u), 0));
    /* 2B82F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B831: je 0x2b863 */
    if (CC_E(fl)) goto L_2B863;
    /* 2B833: mov al, byte ptr [ebp + 0x120] */
    SET_LO8(eax, U8((ebp + 0x120u), 0));
    /* 2B839: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B83B: jne 0x2b863 */
    if (CC_NE(fl)) goto L_2B863;
    /* 2B83D: cmp dword ptr [ebp + 0x68], edi */
    (void)lf_sub(&fl, U32((ebp + 0x68u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B840: je 0x2b863 */
    if (CC_E(fl)) goto L_2B863;
    /* 2B842: mov al, byte ptr [ebp + 0x11e] */
    SET_LO8(eax, U8((ebp + 0x11Eu), 0));
    /* 2B848: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B84A: je 0x2b863 */
    if (CC_E(fl)) goto L_2B863;
    /* 2B84C: mov esi, ebp */
    esi = ebp;
    /* 2B84E: mov byte ptr [ebp + 0x120], 1 */
    U8((ebp + 0x120u), 0) = (uint8_t)(0x1u);
    /* 2B855: call 0x2ad70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0002AD70)(esi);
    /* 2B85A: mov dword ptr [ebp + 0x68], 0xa */
    U32((ebp + 0x68u), 0) = (uint32_t)(0xAu);
    /* 2B861: jmp 0x2b819 */
    XB_PUNTO();
    goto L_2B819;
L_2B863: ;
    /* 2B863: mov al, byte ptr [ebp + 0x4a] */
    SET_LO8(eax, U8((ebp + 0x4Au), 0));
    /* 2B866: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B868: je 0x2b819 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2B819; }
    /* 2B86A: mov al, byte ptr [ebp + 0x121] */
    SET_LO8(eax, U8((ebp + 0x121u), 0));
    /* 2B870: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B872: jne 0x2b819 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2B819; }
    /* 2B874: cmp dword ptr [ebp + 0x68], edi */
    (void)lf_sub(&fl, U32((ebp + 0x68u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B877: je 0x2b819 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2B819; }
    /* 2B879: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 2B87C: mov byte ptr [ebp + 0x121], 1 */
    U8((ebp + 0x121u), 0) = (uint8_t)(0x1u);
    /* 2B883: mov esi, dword ptr [0x4d5730] */
    esi = U32(0x004D5730u, 0);
    /* 2B889: mov ecx, ebp */
    ecx = ebp;
    /* 2B88B: call dword ptr [eax + 0xf8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xF8u), 0))(ecx);
    /* 2B891: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 2B893: mov ecx, esi */
    ecx = esi;
    /* 2B895: mov dword ptr [esp + 0x10], eax */
    U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 2B899: call dword ptr [edx + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x18u), 0))(ecx);
    /* 2B89C: mov ecx, dword ptr [esp + 0x10] */
    ecx = U32((esp + 0x10u), 0);
    /* 2B8A0: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B8A2: jl 0x2b8b0 */
    if (CC_L(fl)) goto L_2B8B0;
    /* 2B8A4: mov dword ptr [ebp + 0x68], 0xe */
    U32((ebp + 0x68u), 0) = (uint32_t)(0xEu);
    /* 2B8AB: jmp 0x2b819 */
    XB_PUNTO();
    goto L_2B819;
L_2B8B0: ;
    /* 2B8B0: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 2B8B5: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_000FDA60)(esi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    /* 2B8BA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B8BC: je 0x2b819 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_2B819; }
    /* 2B8C2: mov edi, dword ptr [0x572d58] */
    edi = U32(0x00572D58u, 0);
    /* 2B8C8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B8CA: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B8CC: jle 0x2b8ec */
    if (CC_LE(fl)) goto L_2B8EC;
    /* 2B8CE: mov edi, edi */
    edi = edi;
L_2B8D0: ;
    /* 2B8D0: mov eax, dword ptr [esi*4 + 0x572d38] */
    eax = U32((esi * 4 + 0x572D38u), 0);
    /* 2B8D7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B8D9: je 0x2b8e7 */
    if (CC_E(fl)) goto L_2B8E7;
    /* 2B8DB: add eax, 0x1640 */
    eax = lf_add(&fl, eax, 0x1640u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B8E0: mov dl, 8 */
    SET_LO8(edx, 0x8u);
    /* 2B8E2: call 0xfc150 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t))fn_000FC150)(eax, edx);
L_2B8E7: ;
    /* 2B8E7: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2B8E8: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2B8EA: jl 0x2b8d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2B8D0; }
L_2B8EC: ;
    /* 2B8EC: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B8ED: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2B8EE: mov dword ptr [ebp + 0x68], 0xc */
    U32((ebp + 0x68u), 0) = (uint32_t)(0xCu);
    /* 2B8F5: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2B8F6: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2B8F7: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2B8F8: ret  */
    goto Lret;
L_2B8F9: ;
    /* 2B8F9: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B8FA: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2B8FB: mov dword ptr [ebp + 0x68], 1 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x1u);
    /* 2B902: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2B903: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2B904: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2B905: ret  */
    goto Lret;
L_2B906: ;
    /* 2B906: mov eax, 4 */
    eax = 0x4u;
    /* 2B90B: mov ecx, 0x4119b8 */
    ecx = 0x4119B8u;
    /* 2B910: call 0x154450 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00154450)(eax, ecx);
    /* 2B915: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 2B917: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2B919: mov esi, ebp */
    esi = ebp;
    /* 2B91B: call 0x2a1a0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0002A1A0)(eax, esi, U32(esp, 0));
    esp += 4;
    /* 2B920: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B922: je 0x2bc22 */
    if (CC_E(fl)) goto L_2BC22;
    /* 2B928: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B929: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2B92A: mov byte ptr [ebp + 0x11d], 0 */
    U8((ebp + 0x11Du), 0) = (uint8_t)(0x0u);
    /* 2B931: mov byte ptr [ebp + 0x11c], 0 */
    U8((ebp + 0x11Cu), 0) = (uint8_t)(0x0u);
    /* 2B938: mov dword ptr [ebp + 0x68], 2 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x2u);
    /* 2B93F: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2B940: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2B941: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2B942: ret  */
    goto Lret;
L_2B943: ;
    /* 2B943: mov eax, 5 */
    eax = 0x5u;
    /* 2B948: mov ecx, 0x4119b8 */
    ecx = 0x4119B8u;
    /* 2B94D: call 0x154450 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00154450)(eax, ecx);
    /* 2B952: mov eax, ebp */
    eax = ebp;
    /* 2B954: call 0x2a280 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002A280)(eax);
    /* 2B959: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B95B: je 0x2bc22 */
    if (CC_E(fl)) goto L_2BC22;
    /* 2B961: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 2B966: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B968: jne 0x2b96d */
    if (CC_NE(fl)) goto L_2B96D;
    /* 2B96A: inc dword ptr [ebp + 0x6c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x6Cu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x6Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_2B96D: ;
    /* 2B96D: mov eax, ebp */
    eax = ebp;
    /* 2B96F: call 0x2a2a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0002A2A0)(eax);
    /* 2B974: mov esi, 0x572d30 */
    esi = 0x572D30u;
    /* 2B979: call 0xfda60 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_000FDA60)(esi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    /* 2B97E: neg al */
    SET_LO8(eax, lf_neg(&fl, LO8(eax), 0xFFu, 0x80u));
    /* 2B980: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B981: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2B982: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2B984: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2B987: mov dword ptr [ebp + 0x68], eax */
    U32((ebp + 0x68u), 0) = (uint32_t)(eax);
    /* 2B98A: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2B98B: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2B98C: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2B98D: ret  */
    goto Lret;
L_2B98E: ;
    /* 2B98E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2B98F: call 0x2a2c0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0002A2C0)(U32(esp, 0));
    esp += 4;
    /* 2B994: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B996: je 0x2bc22 */
    if (CC_E(fl)) goto L_2BC22;
    /* 2B99C: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B99D: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2B99E: mov dword ptr [ebp + 0x68], 5 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x5u);
    /* 2B9A5: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2B9A6: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2B9A7: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2B9A8: ret  */
    goto Lret;
L_2B9A9: ;
    /* 2B9A9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2B9AA: call 0x2a580 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0002A580)(U32(esp, 0));
    esp += 4;
    /* 2B9AF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B9B1: je 0x2bc22 */
    if (CC_E(fl)) goto L_2BC22;
    /* 2B9B7: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B9B8: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2B9B9: mov dword ptr [ebp + 0x68], 5 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x5u);
    /* 2B9C0: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2B9C1: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2B9C2: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2B9C3: ret  */
    goto Lret;
L_2B9C4: ;
    /* 2B9C4: mov esi, ebp */
    esi = ebp;
    /* 2B9C6: call 0x2a6c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0002A6C0)(esi);
    /* 2B9CB: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2B9CC: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2B9CD: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2B9CE: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2B9CF: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2B9D0: ret  */
    goto Lret;
L_2B9D1: ;
    /* 2B9D1: mov al, byte ptr [ebp + 0x11d] */
    SET_LO8(eax, U8((ebp + 0x11Du), 0));
    /* 2B9D7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B9D9: je 0x2b9f3 */
    if (CC_E(fl)) goto L_2B9F3;
    /* 2B9DB: mov al, byte ptr [ebp + 0x11c] */
    SET_LO8(eax, U8((ebp + 0x11Cu), 0));
    /* 2B9E1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B9E3: je 0x2ba03 */
    if (CC_E(fl)) goto L_2BA03;
    /* 2B9E5: push 6 */
    esp -= 4;
    U32(esp, 0) = 0x6u;
    /* 2B9E7: mov eax, 0x73a580 */
    eax = 0x73A580u;
    /* 2B9EC: call 0x18e3f0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0018E3F0)(eax, U32(esp, 0));
    esp += 4;
    /* 2B9F1: jmp 0x2ba03 */
    goto L_2BA03;
L_2B9F3: ;
    /* 2B9F3: mov al, byte ptr [0x73be7a] */
    SET_LO8(eax, U8(0x0073BE7Au, 0));
    /* 2B9F8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2B9FA: je 0x2ba03 */
    if (CC_E(fl)) goto L_2BA03;
    /* 2B9FC: mov byte ptr [ebp + 0x11d], 1 */
    U8((ebp + 0x11Du), 0) = (uint8_t)(0x1u);
L_2BA03: ;
    /* 2BA03: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 2BA08: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2BA0A: je 0x2ba22 */
    if (CC_E(fl)) goto L_2BA22;
    /* 2BA0C: mov eax, dword ptr [0x64b6b4] */
    eax = U32(0x0064B6B4u, 0);
    /* 2BA11: mov ecx, dword ptr [0x64b6b8] */
    ecx = U32(0x0064B6B8u, 0);
    /* 2BA17: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2BA1A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2BA1C: jl 0x2ba22 */
    if (CC_L(fl)) goto L_2BA22;
    /* 2BA1E: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 2BA20: jmp 0x2ba24 */
    goto L_2BA24;
L_2BA22: ;
    /* 2BA22: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_2BA24: ;
    /* 2BA24: call 0x2a710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002A710)();
    /* 2BA29: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2BA2B: jne 0x2ba3e */
    if (CC_NE(fl)) goto L_2BA3E;
    /* 2BA2D: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 2BA2F: jne 0x2ba3e */
    if (CC_NE(fl)) goto L_2BA3E;
    /* 2BA31: mov eax, ebp */
    eax = ebp;
    /* 2BA33: call 0x2b3f0 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t))fn_0002B3F0)(eax);
    /* 2BA38: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BA39: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BA3A: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2BA3B: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BA3C: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BA3D: ret  */
    goto Lret;
L_2BA3E: ;
    /* 2BA3E: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 2BA43: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2BA45: jne 0x2ba73 */
    if (CC_NE(fl)) goto L_2BA73;
    /* 2BA47: mov ecx, dword ptr [0x572da8] */
    ecx = U32(0x00572DA8u, 0);
    /* 2BA4D: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 2BA50: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 2BA54: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2BA55: push 0x73bc50 */
    esp -= 4;
    U32(esp, 0) = 0x73BC50u;
    /* 2BA5A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2BA5B: mov ecx, ebp */
    ecx = ebp;
    /* 2BA5D: call dword ptr [edx + 0xe4] */
    xb_pila_sp = esp - 16;
    XFN(lfn4, U32((edx + 0xE4u), 0))(ecx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    esp += 12;
    /* 2BA63: mov eax, dword ptr [esp + 0x10] */
    eax = U32((esp + 0x10u), 0);
    /* 2BA67: mov edx, dword ptr [ebp] */
    edx = U32((ebp), 0);
    /* 2BA6A: push eax */
    { uint32_t lf_v = eax; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2BA6B: mov ecx, ebp */
    ecx = ebp;
    /* 2BA6D: call dword ptr [edx + 0xec] */
    xb_pila_sp = esp - 16;
    XFN(lfn2, U32((edx + 0xECu), 0))(ecx, U32(esp, 0));
    esp += 4;
L_2BA73: ;
    /* 2BA73: cmp dword ptr [0x73bc58], 1 */
    (void)lf_sub(&fl, U32(0x0073BC58u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2BA7A: jne 0x2ba95 */
    if (CC_NE(fl)) goto L_2BA95;
    /* 2BA7C: mov edx, dword ptr [0x4cfee0] */
    edx = U32(0x004CFEE0u, 0);
    /* 2BA82: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 2BA84: push 0x12 */
    esp -= 4;
    U32(esp, 0) = 0x12u;
    /* 2BA86: mov ecx, 0x4cfee0 */
    ecx = 0x4CFEE0u;
    /* 2BA8B: call dword ptr [edx + 0xc] */
    xb_pila_sp = esp - 16;
    XFN(lfn3, U32((edx + 0xCu), 0))(ecx, U32(esp, 0), U32(esp, 4));
    esp += 8;
    /* 2BA8E: mov byte ptr [0x73cd59], 1 */
    U8(0x0073CD59u, 0) = (uint8_t)(0x1u);
L_2BA95: ;
    /* 2BA95: call 0x2b170 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_0002B170)();
    /* 2BA9A: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BA9B: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BA9C: mov dword ptr [ebp + 0x68], 7 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x7u);
    /* 2BAA3: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2BAA4: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BAA5: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BAA6: ret  */
    goto Lret;
L_2BAA7: ;
    /* 2BAA7: movsx eax, byte ptr [0x4af105] */
    eax = SX8(U8(0x004AF105u, 0));
    /* 2BAAE: imul eax, eax, 0x188 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x188u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 2BAB4: mov word ptr [eax + 0x4aeb26], 0 */
    U16((eax + 0x4AEB26u), 0) = (uint16_t)(0x0u);
    /* 2BABD: mov al, byte ptr [0x7530e3] */
    SET_LO8(eax, U8(0x007530E3u, 0));
    /* 2BAC2: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2BAC4: jne 0x2bad3 */
    if (CC_NE(fl)) goto L_2BAD3;
    /* 2BAC6: call 0x2a860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002A860)();
    /* 2BACB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2BACD: je 0x2bc22 */
    if (CC_E(fl)) goto L_2BC22;
L_2BAD3: ;
    /* 2BAD3: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BAD4: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BAD5: mov dword ptr [ebp + 0x68], 9 */
    U32((ebp + 0x68u), 0) = (uint32_t)(0x9u);
    /* 2BADC: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2BADD: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BADE: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BADF: ret  */
    goto Lret;
L_2BAE0: ;
    /* 2BAE0: mov eax, 0x64b638 */
    eax = 0x64B638u;
    /* 2BAE5: call 0x1904b0 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_001904B0)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    /* 2BAEA: call 0x2b050 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_0002B050)();
    /* 2BAEF: mov dword ptr [ebp + 0x68], edi */
    U32((ebp + 0x68u), 0) = (uint32_t)(edi);
    /* 2BAF2: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BAF3: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BAF4: mov byte ptr [ebp + 0x11d], 0 */
    U8((ebp + 0x11Du), 0) = (uint8_t)(0x0u);
    /* 2BAFB: mov byte ptr [ebp + 0x11c], 0 */
    U8((ebp + 0x11Cu), 0) = (uint8_t)(0x0u);
    /* 2BB02: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2BB03: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BB04: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BB05: ret  */
    goto Lret;
L_2BB06: ;
    /* 2BB06: mov ebx, ebp */
    ebx = ebp;
    /* 2BB08: call 0x2ae50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0002AE50)(ebx);
    /* 2BB0D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 2BB0F: je 0x2bc22 */
    if (CC_E(fl)) goto L_2BC22;
    /* 2BB15: call 0x2b050 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_0002B050)();
    /* 2BB1A: mov dword ptr [ebp + 0x68], edi */
    U32((ebp + 0x68u), 0) = (uint32_t)(edi);
    /* 2BB1D: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BB1E: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 2BB20: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BB21: mov byte ptr [ebp + 0x11d], al */
    U8((ebp + 0x11Du), 0) = (uint8_t)(LO8(eax));
    /* 2BB27: mov byte ptr [ebp + 0x11c], al */
    U8((ebp + 0x11Cu), 0) = (uint8_t)(LO8(eax));
    /* 2BB2D: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2BB2E: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BB2F: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BB30: ret  */
    goto Lret;
L_2BB31: ;
    /* 2BB31: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 2BB36: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2BB38: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2BB3A: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 2BB3C: jle 0x2bb88 */
    if (CC_LE(fl)) goto L_2BB88;
    /* 2BB3E: mov edi, edi */
    edi = edi;
L_2BB40: ;
    /* 2BB40: mov eax, dword ptr [edi*4 + 0x572d38] */
    eax = U32((edi * 4 + 0x572D38u), 0);
    /* 2BB47: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2BB49: je 0x2bb76 */
    if (CC_E(fl)) goto L_2BB76;
    /* 2BB4B: mov cl, byte ptr [eax + 0x4d8c] */
    SET_LO8(ecx, U8((eax + 0x4D8Cu), 0));
    /* 2BB51: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2BB53: jne 0x2bb76 */
    if (CC_NE(fl)) goto L_2BB76;
    /* 2BB55: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 2BB58: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2BB5A: lea eax, [ebp + 0xf4] */
    eax = (ebp + 0xF4u);
L_2BB60: ;
    /* 2BB60: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 2BB62: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2BB64: je 0x2bb76 */
    if (CC_E(fl)) goto L_2BB76;
    /* 2BB66: cmp edx, -1 */
    (void)lf_sub(&fl, edx, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2BB69: je 0x2bb74 */
    if (CC_E(fl)) goto L_2BB74;
    /* 2BB6B: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2BB6C: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2BB6F: cmp ecx, 8 */
    (void)lf_sub(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2BB72: jl 0x2bb60 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2BB60; }
L_2BB74: ;
    /* 2BB74: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_2BB76: ;
    /* 2BB76: mov eax, dword ptr [0x572d58] */
    eax = U32(0x00572D58u, 0);
    /* 2BB7B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2BB7C: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2BB7E: jl 0x2bb40 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2BB40; }
    /* 2BB80: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 2BB82: je 0x2bc22 */
    if (CC_E(fl)) goto L_2BC22;
L_2BB88: ;
    /* 2BB88: mov ecx, dword ptr [0x4d5730] */
    ecx = U32(0x004D5730u, 0);
    /* 2BB8E: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 2BB90: call dword ptr [edx + 0x18] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((edx + 0x18u), 0))(ecx);
    /* 2BB93: mov esi, eax */
    esi = eax;
    /* 2BB95: mov eax, dword ptr [ebp] */
    eax = U32((ebp), 0);
    /* 2BB98: mov ecx, ebp */
    ecx = ebp;
    /* 2BB9A: call dword ptr [eax + 0xf8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32((eax + 0xF8u), 0))(ecx);
    /* 2BBA0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2BBA2: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2BBA4: setge cl */
    SET_LO8(ecx, (CC_GE(fl) ? 1u : 0u));
    /* 2BBA7: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BBA8: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BBA9: add ecx, 0xd */
    ecx = lf_add(&fl, ecx, 0xDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2BBAC: mov dword ptr [ebp + 0x68], ecx */
    U32((ebp + 0x68u), 0) = (uint32_t)(ecx);
    /* 2BBAF: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2BBB0: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BBB1: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BBB2: ret  */
    goto Lret;
L_2BBB3: ;
    /* 2BBB3: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 2BBB8: call 0xfcf90 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FCF90)(eax);
    /* 2BBBD: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 2BBC2: call 0x27e00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00027E00)(eax);
    /* 2BBC7: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 2BBCC: call 0xfe810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_000FE810)(eax);
    /* 2BBD1: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 2BBD3: mov eax, 0x572d30 */
    eax = 0x572D30u;
    /* 2BBD8: call 0xfe8d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_000FE8D0)(eax, U32(esp, 0));
    esp += 4;
    /* 2BBDD: mov eax, 0x463eb0 */
    eax = 0x463EB0u;
    /* 2BBE2: call 0x5eac0 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0005EAC0)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    /* 2BBE7: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BBE8: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2BBE9: mov dword ptr [ebp + 0x68], ebx */
    U32((ebp + 0x68u), 0) = (uint32_t)(ebx);
    /* 2BBEC: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2BBED: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BBEE: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BBEF: ret  */
    goto Lret;
L_2BBF0: ;
    /* 2BBF0: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 2BBF5: call 0x27e00 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00027E00)(eax);
    /* 2BBFA: push 0x4d43c8 */
    esp -= 4;
    U32(esp, 0) = 0x4D43C8u;
    /* 2BBFF: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 2BC04: call 0x173b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000173B0)(eax, U32(esp, 0));
    esp += 4;
    /* 2BC09: push 0x94413fa7 */
    esp -= 4;
    U32(esp, 0) = 0x94413FA7u;
    /* 2BC0E: push 0x37aaa797 */
    esp -= 4;
    U32(esp, 0) = 0x37AAA797u;
    /* 2BC13: push 0x567530 */
    esp -= 4;
    U32(esp, 0) = 0x567530u;
    /* 2BC18: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2BC1A: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), edi);
    esp += 12;
    /* 2BC1F: mov dword ptr [ebp + 0x68], ebx */
    U32((ebp + 0x68u), 0) = (uint32_t)(ebx);
L_2BC22: ;
    /* 2BC22: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2BC23: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
L_2BC24: ;
    /* 2BC24: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2BC25: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2BC26: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2BC27: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
