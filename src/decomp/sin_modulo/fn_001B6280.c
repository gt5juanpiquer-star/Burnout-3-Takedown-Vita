// @difftest args=eax:ptr ret=u32 calls=fn_001B6800:esi,eax|fn_00210CF0:s0|fn_00210DA0:s0,s1|fn_00211010:s0,s1|fn_00211060:s0|fn_00211130:s0|fn_00213860:s0,s1|fn_00214150:s0,s1|fn_002143F0:s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10,s11,s12,s13,s14,s15,s16,s17,s18,s19,s20,s21,s22|fn_00215000:s0:u8|fn_00215580:s0|fn_00215950:edx,s0,s1,s2|fn_00215D60:|fn_002435C5:s0,s1,s2|fn_003396CE: zonas=16 cases=1500 min=150 finitos=1
/* 0x001B6280 — elevado automáticamente de 790 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — elevado automáticamente de 790 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_v)(void);

uint32_t fn_001B6280(uint32_t eax)
{
    XB_COV(1025);
    XB_SIN_ENT("fn_001B6280"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(560), esp;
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
    esp = lf_base + 560 - 4;
    U32(esp, 0) = 0;
    /* 1B6280: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1B6281: mov ebp, esp */
    ebp = esp;
    /* 1B6283: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6286: sub esp, 0x104 */
    esp = lf_sub(&fl, esp, 0x104u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B628C: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1B628D: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1B628E: mov esi, eax */
    esi = eax;
    /* 1B6290: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* 1B6296: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6299: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1B629A: ja 0x1b658d */
    if (CC_A(fl)) goto L_1B658D;
    /* 1B62A0: jmp dword ptr [eax*4 + 0x1b659c] */
    switch (eax) {
    case 0: goto L_1B62A7;
    case 1: goto L_1B62F7;
    case 2: goto L_1B634E;
    case 3: goto L_1B6451;
    case 4: goto L_1B64E5;
    case 5: goto L_1B6581;
    default: goto Lret;
    }
L_1B62A7:
    /* 1B62A7: push 0x383480 */
    esp -= 4;
    U32(esp, 0) = 0x383480u;
    /* 1B62AC: mov byte ptr [esi + 0xc6], 0 */
    U8((esi + 0xC6u), 0) = (uint8_t)(0x0u);
    /* 1B62B3: mov byte ptr [esi + 0xc7], 0 */
    U8((esi + 0xC7u), 0) = (uint8_t)(0x0u);
    /* 1B62BA: mov byte ptr [esi + 0xc5], 0 */
    U8((esi + 0xC5u), 0) = (uint8_t)(0x0u);
    /* 1B62C1: call 0x215580 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00215580)(U32(esp, 0));
    /* 1B62C6: mov eax, dword ptr [esi + 0x9c] */
    eax = U32((esi + 0x9Cu), 0);
    /* 1B62CC: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B62CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B62D1: jne 0x1b62e6 */
    if (CC_NE(fl)) goto L_1B62E6;
    /* 1B62D3: push 0x36f288 */
    esp -= 4;
    U32(esp, 0) = 0x36F288u;
    /* 1B62D8: call 0x210cf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00210CF0)(U32(esp, 0));
    /* 1B62DD: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B62E0: mov dword ptr [esi + 0x9c], eax */
    U32((esi + 0x9Cu), 0) = (uint32_t)(eax);
L_1B62E6:
    /* 1B62E6: mov byte ptr [esi + 0xa0], 0 */
    U8((esi + 0xA0u), 0) = (uint8_t)(0x0u);
    /* 1B62ED: mov dword ptr [esi + 0x80], 1 */
    U32((esi + 0x80u), 0) = (uint32_t)(0x1u);
L_1B62F7:
    /* 1B62F7: call 0x215d60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_00215D60)();
    /* 1B62FC: mov eax, dword ptr [esi + 0x9c] */
    eax = U32((esi + 0x9Cu), 0);
    /* 1B6302: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1B6303: call 0x211060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211060)(U32(esp, 0));
    /* 1B6308: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B630B: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B630E: jne 0x1b6334 */
    if (CC_NE(fl)) goto L_1B6334;
    /* 1B6310: mov ecx, dword ptr [esi + 0x9c] */
    ecx = U32((esi + 0x9Cu), 0);
    /* 1B6316: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1B6317: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1B6318: call 0x211010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211010)(U32(esp, 0), U32(esp, 4));
    /* 1B631D: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6320: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6323: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6325: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6327: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B632A: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B632D: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B632E: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B632F: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B6330: mov esp, ebp */
    esp = ebp;
    /* 1B6332: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B6333: ret  */
    goto Lret;
L_1B6334:
    /* 1B6334: mov edx, dword ptr [esi + 0x9c] */
    edx = U32((esi + 0x9Cu), 0);
    /* 1B633A: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1B633B: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1B633C: call 0x210da0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00210DA0)(U32(esp, 0), U32(esp, 4));
    /* 1B6341: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6344: mov dword ptr [esi + 0x80], 2 */
    U32((esi + 0x80u), 0) = (uint32_t)(0x2u);
L_1B634E:
    /* 1B634E: call 0x215d60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_v)fn_00215D60)();
    /* 1B6353: mov eax, dword ptr [esi + 0x9c] */
    eax = U32((esi + 0x9Cu), 0);
    /* 1B6359: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1B635A: call 0x211060 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211060)(U32(esp, 0));
    /* 1B635F: mov ebx, eax */
    ebx = eax;
    /* 1B6361: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6364: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6367: jne 0x1b638d */
    if (CC_NE(fl)) goto L_1B638D;
    /* 1B6369: mov ecx, dword ptr [esi + 0x9c] */
    ecx = U32((esi + 0x9Cu), 0);
    /* 1B636F: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1B6370: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1B6371: call 0x211010 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00211010)(U32(esp, 0), U32(esp, 4));
    /* 1B6376: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6379: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B637C: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B637E: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6380: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6383: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6386: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B6387: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B6388: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B6389: mov esp, ebp */
    esp = ebp;
    /* 1B638B: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B638C: ret  */
    goto Lret;
L_1B638D:
    /* 1B638D: mov edx, dword ptr [esi + 0x9c] */
    edx = U32((esi + 0x9Cu), 0);
    /* 1B6393: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1B6394: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1B6395: call 0x210da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00210DA0)(U32(esp, 0), U32(esp, 4));
    /* 1B639A: mov edi, eax */
    edi = eax;
    /* 1B639C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B639F: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B63A1: je 0x1b658d */
    if (CC_E(fl)) goto L_1B658D;
    /* 1B63A7: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1B63A9: push 0x3b16f8 */
    esp -= 4;
    U32(esp, 0) = 0x3B16F8u;
    /* 1B63AE: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1B63AF: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00213860)(U32(esp, 0), U32(esp, 4));
    /* 1B63B4: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B63B7: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1B63B8: call 0x214150 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00214150)(U32(esp, 0), U32(esp, 4));
    /* 1B63BD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B63C0: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1B63C2: push 0x3b16f0 */
    esp -= 4;
    U32(esp, 0) = 0x3B16F0u;
    /* 1B63C7: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1B63C8: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00213860)(U32(esp, 0), U32(esp, 4));
    /* 1B63CD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B63D0: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1B63D1: call 0x214150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00214150)(U32(esp, 0), U32(esp, 4));
    /* 1B63D6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B63D9: push 0x383480 */
    esp -= 4;
    U32(esp, 0) = 0x383480u;
    /* 1B63DE: push 0x18 */
    esp -= 4;
    U32(esp, 0) = 0x18u;
    /* 1B63E0: lea edi, [esi + 0xa0] */
    edi = (esi + 0xA0u);
    /* 1B63E6: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1B63E7: push 0x3b16e4 */
    esp -= 4;
    U32(esp, 0) = 0x3B16E4u;
    /* 1B63EC: mov dword ptr [esp + 0x1c], eax */
    U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1B63F0: mov eax, dword ptr [esi + 0x9c] */
    eax = U32((esi + 0x9Cu), 0);
    /* 1B63F6: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1B63F7: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1B63F8: call 0x210da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00210DA0)(U32(esp, 0), U32(esp, 4));
    /* 1B63FD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6400: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1B6401: call 0x213860 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00213860)(U32(esp, 0), U32(esp, 4));
    /* 1B6406: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6409: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1B640A: call 0x2143f0 */
    xb_pila_sp = esp - 16;
    ((void (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_002143F0)(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    /* 1B640F: mov eax, dword ptr [esp + 0x1c] */
    eax = U32((esp + 0x1Cu), 0);
    /* 1B6413: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6416: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6419: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B641B: jmp 0x1b6420 */
    goto L_1B6420;
L_1B6420:
    /* 1B6420: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B6422: mov byte ptr [edi + eax], cl */
    U8((edi + eax), 0) = (uint8_t)(LO8(ecx));
    /* 1B6425: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B6426: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B6428: jne 0x1b6420 */
    if (CC_NE(fl)) goto L_1B6420;
    /* 1B642A: mov ecx, dword ptr [esi + 0x9c] */
    ecx = U32((esi + 0x9Cu), 0);
    /* 1B6430: push 2 */
    esp -= 4;
    U32(esp, 0) = 0x2u;
    /* 1B6432: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1B6433: mov dword ptr [esi + 0x80], 3 */
    U32((esi + 0x80u), 0) = (uint32_t)(0x3u);
    /* 1B643D: call 0x210da0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00210DA0)(U32(esp, 0), U32(esp, 4));
    /* 1B6442: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6445: mov eax, 1 */
    eax = 0x1u;
    /* 1B644A: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B644B: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B644C: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B644D: mov esp, ebp */
    esp = ebp;
    /* 1B644F: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B6450: ret  */
    goto Lret;
L_1B6451:
    /* 1B6451: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1B6453: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1B6455: push 0x636f6e6e */
    esp -= 4;
    U32(esp, 0) = 0x636F6E6Eu;
    /* 1B645A: call 0x215950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215950)(edx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1B645F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6462: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6464: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1B6466: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1B6468: je 0x1b64bd */
    if (CC_E(fl)) goto L_1B64BD;
    /* 1B646A: push 0x61646472 */
    esp -= 4;
    U32(esp, 0) = 0x61646472u;
    /* 1B646F: mov dword ptr [esi + 0x80], 4 */
    U32((esi + 0x80u), 0) = (uint32_t)(0x4u);
    /* 1B6479: call 0x215950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215950)(edx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1B647E: mov dword ptr [esi + 0xcc], eax */
    U32((esi + 0xCCu), 0) = (uint32_t)(eax);
    /* 1B6484: movzx ecx, byte ptr [esi + 0xd0] */
    ecx = U8((esi + 0xD0u), 0);
    /* 1B648B: movzx edx, al */
    edx = LO8(eax);
    /* 1B648E: movzx eax, byte ptr [esi + 0xcd] */
    eax = U8((esi + 0xCDu), 0);
    /* 1B6495: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1B6496: movzx edx, byte ptr [esi + 0xcf] */
    edx = U8((esi + 0xCFu), 0);
    /* 1B649D: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1B649E: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1B649F: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1B64A0: push 0x3acbc8 */
    esp -= 4;
    U32(esp, 0) = 0x3ACBC8u;
    /* 1B64A5: add esi, 0x1c */
    esi = lf_add(&fl, esi, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B64A8: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1B64A9: call 0x2435c5 */
    xb_pila_sp = esp - 16;
    fn_002435C5(U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28));   /* variádica: se pasan más palabras de pila (antes 3: el 2.º %s recibía basura) */
    /* 1B64AE: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B64B1: mov eax, 1 */
    eax = 0x1u;
    /* 1B64B6: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B64B7: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B64B8: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B64B9: mov esp, ebp */
    esp = ebp;
    /* 1B64BB: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B64BC: ret  */
    goto Lret;
L_1B64BD:
    /* 1B64BD: push 0x636f6e6e */
    esp -= 4;
    U32(esp, 0) = 0x636F6E6Eu;
    /* 1B64C2: call 0x215950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215950)(edx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1B64C7: and eax, 0xff000000 */
    eax = lf_logic(&fl, eax & 0xFF000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B64CC: sub eax, 0x2d000000 */
    eax = lf_sub(&fl, eax, 0x2D000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B64D1: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B64D4: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B64D6: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B64D8: and eax, 0xfffffffe */
    eax = lf_logic(&fl, eax & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B64DB: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B64DE: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B64DF: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B64E0: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B64E1: mov esp, ebp */
    esp = ebp;
    /* 1B64E3: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B64E4: ret  */
    goto Lret;
L_1B64E5:
    /* 1B64E5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B64E7: mov byte ptr [esp + 0x10], 0 */
    U8((esp + 0x10u), 0) = (uint8_t)(0x0u);
    /* 1B64EC: mov ecx, 0x3f */
    ecx = 0x3Fu;
    /* 1B64F1: lea edi, [esp + 0x11] */
    edi = (esp + 0x11u);
    /* 1B64F5: rep stosd dword ptr es:[edi], eax */
    while (ecx) { U32(edi, 0) = eax; edi += 4; ecx--; }
    /* 1B64F7: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += 2;
    /* 1B64F9: stosb byte ptr es:[edi], al */
    U8(edi, 0) = LO8(eax); edi += 1;
    /* 1B64FA: mov eax, 0x3e8 */
    eax = 0x3E8u;
    /* 1B64FF: call 0x1b6800 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001B6800)(esi, eax);
    /* 1B6504: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1B6506: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1B6508: push 0x61646472 */
    esp -= 4;
    U32(esp, 0) = 0x61646472u;
    /* 1B650D: mov dword ptr [esi + 0x80], 5 */
    U32((esi + 0x80u), 0) = (uint32_t)(0x5u);
    /* 1B6517: mov dword ptr [esi + 0x14], 2 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x2u);
    /* 1B651E: call 0x215950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215950)(edx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1B6523: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1B6525: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1B6527: push 0x61646472 */
    esp -= 4;
    U32(esp, 0) = 0x61646472u;
    /* 1B652C: mov dword ptr [esi + 0xcc], eax */
    U32((esi + 0xCCu), 0) = (uint32_t)(eax);
    /* 1B6532: call 0x215950 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00215950)(edx, U32(esp, 0), U32(esp, 4), U32(esp, 8));
    /* 1B6537: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1B6538: call 0x215000 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_00215000)(U32(esp, 0)));
    /* 1B653D: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6540: lea edx, [esi + 0x1c] */
    edx = (esi + 0x1Cu);
L_1B6543:
    /* 1B6543: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1B6545: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B6546: mov byte ptr [edx], cl */
    U8((edx), 0) = (uint8_t)(LO8(ecx));
    /* 1B6548: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B6549: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1B654B: jne 0x1b6543 */
    if (CC_NE(fl)) goto L_1B6543;
    /* 1B654D: lea eax, [esp + 0x10] */
    eax = (esp + 0x10u);
    /* 1B6551: push 0x100 */
    esp -= 4;
    U32(esp, 0) = 0x100u;
    /* 1B6556: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1B6557: call 0x211130 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00211130)(U32(esp, 0));
    /* 1B655C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B655F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B6561: je 0x1b6578 */
    if (CC_E(fl)) goto L_1B6578;
    /* 1B6563: mov byte ptr [esi + 0xc6], 1 */
    U8((esi + 0xC6u), 0) = (uint8_t)(0x1u);
    /* 1B656A: mov byte ptr [esi + 0xc7], 1 */
    U8((esi + 0xC7u), 0) = (uint8_t)(0x1u);
    /* 1B6571: mov byte ptr [esi + 0xc5], 1 */
    U8((esi + 0xC5u), 0) = (uint8_t)(0x1u);
L_1B6578:
    /* 1B6578: add esi, 0x5c */
    esi = lf_add(&fl, esi, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B657B: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1B657C: call 0x3396ce */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t))fn_003396CE)(U32(esp, 0));
L_1B6581:
    /* 1B6581: mov eax, 2 */
    eax = 0x2u;
    /* 1B6586: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B6587: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B6588: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B6589: mov esp, ebp */
    esp = ebp;
    /* 1B658B: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B658C: ret  */
    goto Lret;
L_1B658D:
    /* 1B658D: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B658E: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B658F: mov eax, 3 */
    eax = 0x3u;
    /* 1B6594: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B6595: mov esp, ebp */
    esp = ebp;
    /* 1B6597: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B6598: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

