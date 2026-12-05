/* 0x00060320 — elevado automáticamente de 629 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00157500(void);
extern void fn_00157640(void);
extern void fn_00158DA0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint64_t fn_00060320(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1696);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    esp = lf_base + 288 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_60320: ;
    /* 60320: sub esp, 0xa8 */
    esp = lf_sub(&fl, esp, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 60326: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 60327: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 60328: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 6032A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6032B: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6032D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6032E: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 60332: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
L_60336: ;
    /* 60336: cmp edx, -8 */
    (void)lf_sub(&fl, edx, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 60339: je 0x60351 */
    if (CC_E(fl)) goto L_60351;
    /* 6033B: cmp edx, 0x218 */
    (void)lf_sub(&fl, edx, 0x218u, 0xFFFFFFFFu, 0x80000000u);
    /* 60341: jge 0x60351 */
    if (CC_GE(fl)) goto L_60351;
    /* 60343: mov esi, dword ptr [edx + 0x3a0050] */
    esi = U32((edx + 0x3A0050u), 0);
    /* 60349: mov edi, dword ptr [edx + 0x3a0054] */
    edi = U32((edx + 0x3A0054u), 0);
    /* 6034F: jmp 0x6035b */
    goto L_6035B;
L_60351: ;
    /* 60351: mov esi, 0x95eb4000 */
    esi = 0x95EB4000u;
    /* 60356: mov edi, 0x5b55839b */
    edi = 0x5B55839Bu;
L_6035B: ;
    /* 6035B: mov ecx, dword ptr [0x4d23c4] */
    ecx = U32(0x004D23C4u, 0);
    /* 60361: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 60363: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 60365: mov dword ptr [esp + 0x10], 3 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x3u);
    /* 6036D: jle 0x60447 */
    if (CC_LE(fl)) goto L_60447;
L_60373: ;
    /* 60373: mov ebx, dword ptr [eax*8 + 0x4d27c8] */
    ebx = U32((eax * 8 + 0x4D27C8u), 0);
    /* 6037A: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 6037C: jne 0x60389 */
    if (CC_NE(fl)) goto L_60389;
    /* 6037E: mov ebx, dword ptr [eax*8 + 0x4d27cc] */
    ebx = U32((eax * 8 + 0x4D27CCu), 0);
    /* 60385: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 60387: je 0x60393 */
    if (CC_E(fl)) goto L_60393;
L_60389: ;
    /* 60389: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6038A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6038C: jl 0x60373 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_60373; }
    /* 6038E: jmp 0x60447 */
    goto L_60447;
L_60393: ;
    /* 60393: mov ebx, dword ptr [esp + 0xc0] */
    ebx = P_U32((esp + 0xC0u), 0);
    /* 6039A: cmp ebx, 5 */
    (void)lf_sub(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 6039D: jne 0x603c9 */
    if (CC_NE(fl)) goto L_603C9;
    /* 6039F: cmp esi, 0xa1192600 */
    (void)lf_sub(&fl, esi, 0xA1192600u, 0xFFFFFFFFu, 0x80000000u);
    /* 603A5: jne 0x603af */
    if (CC_NE(fl)) goto L_603AF;
    /* 603A7: cmp edi, 0x790798fb */
    (void)lf_sub(&fl, edi, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 603AD: je 0x603d7 */
    if (CC_E(fl)) goto L_603D7;
L_603AF: ;
    /* 603AF: cmp esi, 0xa11a2000 */
    (void)lf_sub(&fl, esi, 0xA11A2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 603B5: jne 0x60447 */
    if (CC_NE(fl)) goto L_60447;
    /* 603BB: cmp edi, 0x790798fb */
    (void)lf_sub(&fl, edi, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 603C1: jne 0x60447 */
    if (CC_NE(fl)) goto L_60447;
    /* 603C7: jmp 0x603d7 */
    goto L_603D7;
L_603C9: ;
    /* 603C9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 603CA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 603CB: call 0x157640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157640)(P_U32(esp, 0), P_U32(esp, 4));
    /* 603D0: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 603D3: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 603D5: jne 0x60443 */
    if (CC_NE(fl)) goto L_60443;
L_603D7: ;
    /* 603D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 603D8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 603D9: mov eax, 0x4d23c0 */
    eax = 0x4D23C0u;
    /* 603DE: call 0x157500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00157500)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 603E3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 603E5: je 0x60443 */
    if (CC_E(fl)) goto L_60443;
    /* 603E7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 603E8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 603E9: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 603EE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 603F1: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 603F4: je 0x60400 */
    if (CC_E(fl)) goto L_60400;
    /* 603F6: mov cl, byte ptr [eax + 0x44d388] */
    SET_LO8(ecx, U8((eax + 0x44D388u), 0));
    /* 603FC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 603FE: je 0x60443 */
    if (CC_E(fl)) goto L_60443;
L_60400: ;
    /* 60400: mov eax, dword ptr [esp + 0xbc] */
    eax = P_U32((esp + 0xBCu), 0);
    /* 60407: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 6040A: add ecx, dword ptr [eax + 0x18] */
    ecx = lf_add(&fl, ecx, U32((eax + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 6040D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6040F: jle 0x60435 */
    if (CC_LE(fl)) goto L_60435;
    /* 60411: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
L_60416: ;
    /* 60416: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 60418: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 6041A: jne 0x60427 */
    if (CC_NE(fl)) goto L_60427;
    /* 6041C: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 6041F: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 60421: jne 0x60427 */
    if (CC_NE(fl)) goto L_60427;
    /* 60423: dec dword ptr [esp + 0x10] */
    { uint32_t lf_c = fl.cf;
      P_U32((esp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_60427: ;
    /* 60427: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6042A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6042B: jne 0x60416 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_60416; }
    /* 6042D: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 60431: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 60433: jle 0x60443 */
    if (CC_LE(fl)) goto L_60443;
L_60435: ;
    /* 60435: mov dword ptr [esp + ebp*8 + 0x18], esi */
    U32((esp + ebp * 8 + 0x18u), 0) = (uint32_t)(esi);
    /* 60439: mov dword ptr [esp + ebp*8 + 0x1c], edi */
    U32((esp + ebp * 8 + 0x1Cu), 0) = (uint32_t)(edi);
    /* 6043D: inc ebp */
    { uint32_t lf_c = fl.cf;
      ebp = lf_inc(&fl, ebp, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6043E: cmp ebp, 0x14 */
    (void)lf_sub(&fl, ebp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 60441: jge 0x6045a */
    if (CC_GE(fl)) goto L_6045A;
L_60443: ;
    /* 60443: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
L_60447: ;
    /* 60447: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6044A: cmp edx, 0x218 */
    (void)lf_sub(&fl, edx, 0x218u, 0xFFFFFFFFu, 0x80000000u);
    /* 60450: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 60454: jl 0x60336 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_60336; }
L_6045A: ;
    /* 6045A: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 6045C: mov dword ptr [esp + 0x10], ebp */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ebp);
    /* 60460: jne 0x60556 */
    if (CC_NE(fl)) goto L_60556;
L_60466: ;
    /* 60466: cmp ebp, -8 */
    (void)lf_sub(&fl, ebp, 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 60469: je 0x60481 */
    if (CC_E(fl)) goto L_60481;
    /* 6046B: cmp ebp, 0x218 */
    (void)lf_sub(&fl, ebp, 0x218u, 0xFFFFFFFFu, 0x80000000u);
    /* 60471: jge 0x60481 */
    if (CC_GE(fl)) goto L_60481;
    /* 60473: mov esi, dword ptr [ebp + 0x3a0050] */
    esi = U32((ebp + 0x3A0050u), 0);
    /* 60479: mov edi, dword ptr [ebp + 0x3a0054] */
    edi = U32((ebp + 0x3A0054u), 0);
    /* 6047F: jmp 0x6048b */
    goto L_6048B;
L_60481: ;
    /* 60481: mov esi, 0x95eb4000 */
    esi = 0x95EB4000u;
    /* 60486: mov edi, 0x5b55839b */
    edi = 0x5B55839Bu;
L_6048B: ;
    /* 6048B: mov ecx, dword ptr [0x4d23c4] */
    ecx = U32(0x004D23C4u, 0);
    /* 60491: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 60493: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 60495: mov ebx, 3 */
    ebx = 0x3u;
    /* 6049A: jle 0x60543 */
    if (CC_LE(fl)) goto L_60543;
L_604A0: ;
    /* 604A0: mov edx, dword ptr [eax*8 + 0x4d27c8] */
    edx = U32((eax * 8 + 0x4D27C8u), 0);
    /* 604A7: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 604A9: jne 0x604b6 */
    if (CC_NE(fl)) goto L_604B6;
    /* 604AB: mov edx, dword ptr [eax*8 + 0x4d27cc] */
    edx = U32((eax * 8 + 0x4D27CCu), 0);
    /* 604B2: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 604B4: je 0x604c0 */
    if (CC_E(fl)) goto L_604C0;
L_604B6: ;
    /* 604B6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 604B7: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 604B9: jl 0x604a0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_604A0; }
    /* 604BB: jmp 0x60543 */
    goto L_60543;
L_604C0: ;
    /* 604C0: cmp dword ptr [esp + 0xc0], 5 */
    (void)lf_sub(&fl, P_U32((esp + 0xC0u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 604C8: jne 0x604ea */
    if (CC_NE(fl)) goto L_604EA;
    /* 604CA: cmp esi, 0xa1192600 */
    (void)lf_sub(&fl, esi, 0xA1192600u, 0xFFFFFFFFu, 0x80000000u);
    /* 604D0: jne 0x604da */
    if (CC_NE(fl)) goto L_604DA;
    /* 604D2: cmp edi, 0x790798fb */
    (void)lf_sub(&fl, edi, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 604D8: je 0x604ff */
    if (CC_E(fl)) goto L_604FF;
L_604DA: ;
    /* 604DA: cmp esi, 0xa11a2000 */
    (void)lf_sub(&fl, esi, 0xA11A2000u, 0xFFFFFFFFu, 0x80000000u);
    /* 604E0: jne 0x60543 */
    if (CC_NE(fl)) goto L_60543;
    /* 604E2: cmp edi, 0x790798fb */
    (void)lf_sub(&fl, edi, 0x790798FBu, 0xFFFFFFFFu, 0x80000000u);
    /* 604E8: jmp 0x604fd */
    goto L_604FD;
L_604EA: ;
    /* 604EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 604EB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 604EC: call 0x157640 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00157640)(P_U32(esp, 0), P_U32(esp, 4));
    /* 604F1: mov ecx, dword ptr [esp + 0xc8] */
    ecx = P_U32((esp + 0xC8u), 0);
    /* 604F8: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 604FB: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
L_604FD: ;
    /* 604FD: jne 0x60543 */
    if (CC_NE(fl)) goto L_60543;
L_604FF: ;
    /* 604FF: mov eax, dword ptr [esp + 0xbc] */
    eax = P_U32((esp + 0xBCu), 0);
    /* 60506: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 60509: add ecx, dword ptr [eax + 0x18] */
    ecx = lf_add(&fl, ecx, U32((eax + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 6050C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6050E: jle 0x6052d */
    if (CC_LE(fl)) goto L_6052D;
    /* 60510: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
L_60515: ;
    /* 60515: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 60517: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 60519: jne 0x60523 */
    if (CC_NE(fl)) goto L_60523;
    /* 6051B: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 6051E: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 60520: jne 0x60523 */
    if (CC_NE(fl)) goto L_60523;
    /* 60522: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_60523: ;
    /* 60523: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 60526: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 60527: jne 0x60515 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_60515; }
    /* 60529: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6052B: jle 0x60543 */
    if (CC_LE(fl)) goto L_60543;
L_6052D: ;
    /* 6052D: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 60531: mov dword ptr [esp + eax*8 + 0x18], esi */
    U32((esp + eax * 8 + 0x18u), 0) = (uint32_t)(esi);
    /* 60535: mov dword ptr [esp + eax*8 + 0x1c], edi */
    U32((esp + eax * 8 + 0x1Cu), 0) = (uint32_t)(edi);
    /* 60539: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6053A: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 6053D: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 60541: jge 0x60552 */
    if (CC_GE(fl)) goto L_60552;
L_60543: ;
    /* 60543: add ebp, 8 */
    ebp = lf_add(&fl, ebp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 60546: cmp ebp, 0x218 */
    (void)lf_sub(&fl, ebp, 0x218u, 0xFFFFFFFFu, 0x80000000u);
    /* 6054C: jl 0x60466 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_60466; }
L_60552: ;
    /* 60552: mov ebp, dword ptr [esp + 0x10] */
    ebp = P_U32((esp + 0x10u), 0);
L_60556: ;
    /* 60556: movsx ecx, word ptr [0x4d239a] */
    ecx = SX16(U16(0x004D239Au, 0));
    /* 6055D: mov eax, dword ptr [0x4d2398] */
    eax = U32(0x004D2398u, 0);
    /* 60562: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 60565: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 60567: mov ecx, dword ptr [0x4d239c] */
    ecx = U32(0x004D239Cu, 0);
    /* 6056D: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6056F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 60571: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 60573: mov dword ptr [0x4d2398], eax */
    U32(0x004D2398u, 0) = (uint32_t)(eax);
    /* 60578: div ebp */
    { uint32_t lf_d = ebp; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 6057A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6057B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6057C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6057D: mov dword ptr [0x4d239c], ecx */
    U32(0x004D239Cu, 0) = (uint32_t)(ecx);
    /* 60583: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 60584: mov eax, dword ptr [esp + edx*8 + 8] */
    eax = U32((esp + edx * 8 + 0x8u), 0);
    /* 60588: mov edx, dword ptr [esp + edx*8 + 0xc] */
    edx = U32((esp + edx * 8 + 0xCu), 0);
    /* 6058C: add esp, 0xa8 */
    esp = lf_add(&fl, esp, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* 60592: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
