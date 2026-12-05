/* 0x000621C0 — elevado automáticamente de 1178 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001B800(void);
extern void fn_0001B870(void);
extern void fn_0001B930(void);
extern void fn_0001BB10(void);
extern void fn_0001BC00(void);
extern void fn_0001BDA0(void);
extern void fn_0001BF70(void);
extern void fn_0001E0D0(void);
extern void fn_0001EF90(void);
extern void fn_00060FC0(void);
extern void fn_000610E0(void);
extern void fn_00061160(void);
extern void fn_000612D0(void);
extern void fn_000613F0(void);
extern void fn_00061570(void);
extern void fn_00061620(void);
extern void fn_000617D0(void);
extern void fn_000619D0(void);
extern void fn_00061B30(void);
extern void fn_00061C20(void);
extern void fn_00061CA0(void);
extern void fn_00061D20(void);
extern void fn_00061EF0(void);
extern void fn_00062040(void);
extern void fn_00062670(void);
extern void fn_00158DA0(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_000621C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(1715);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_621C0: ;

    /* 621C0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 621C3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 621C4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 621C5: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 621C9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 621CA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 621CB: mov edi, dword ptr [0x4d5730] */
    edi = U32(0x004D5730u, 0);
    /* 621D1: mov ebx, dword ptr [edi + 0x1b8] */
    ebx = U32((edi + 0x1B8u), 0);
    /* 621D7: mov eax, ebp */
    eax = ebp;
    /* 621D9: call 0x61d20 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00061D20)(eax);
    /* 621DE: mov esi, ebp */
    esi = ebp;
    /* 621E0: call 0x62040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00062040)(esi);
    /* 621E5: mov byte ptr [ebp + 0x6f], 0 */
    U8((ebp + 0x6Fu), 0) = (uint8_t)(0x0u);
    /* 621E9: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 621EB: mov ecx, ebx */
    ecx = ebx;
    /* 621ED: call dword ptr [eax + 0x30] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x30u), 0))(ecx);
    /* 621F0: mov cl, byte ptr [ebp + 0xd6] */
    SET_LO8(ecx, U8((ebp + 0xD6u), 0));
    /* 621F6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 621F8: je 0x62203 */
    if (CC_E(fl)) goto L_62203;
    /* 621FA: mov dword ptr [ebp + 0x24], 9 */
    U32((ebp + 0x24u), 0) = (uint32_t)(0x9u);
    /* 62201: jmp 0x6220a */
    goto L_6220A;
L_62203: ;
    /* 62203: mov dword ptr [ebp + 0x24], 3 */
    U32((ebp + 0x24u), 0) = (uint32_t)(0x3u);
L_6220A: ;
    /* 6220A: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6220D: ja 0x622e6 */
    if (CC_A(fl)) goto L_622E6;
    /* 62213: jmp dword ptr [eax*4 + 0x6265c] */
    { extern void boot_log(const char *, ...); static unsigned n_; if (n_++ < 8) boot_log("FINEVENTO 621C0 modo=%X d0=%X d5=%X d6=%X d7=%X 4D55D8+30=%X obj=%X", eax, U8(ebp, 0xD0), U8(ebp, 0xD5), U8(ebp, 0xD6), U8(ebp, 0xD7), U32(U32(0x004D55D8u, 0), 0x30), ebp); }      /* (20-nov) diagnóstico del fin de carrera */
    switch (eax) {
    case 0: goto L_6221A;
    case 1: goto L_62263;
    case 2: goto L_62257;
    case 3: goto L_622B6;
    case 4: goto L_622DF;
    default: goto Lret;
    }
L_6221A: ;
    /* 6221A: mov al, byte ptr [ebp + 0xd7] */
    SET_LO8(eax, U8((ebp + 0xD7u), 0));
    /* 62220: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62222: mov byte ptr [ebp + 0xd8], 1 */
    U8((ebp + 0xD8u), 0) = (uint8_t)(0x1u);
    /* 62229: je 0x62237 */
    if (CC_E(fl)) goto L_62237;
    /* 6222B: mov esi, ebp */
    esi = ebp;
    /* 6222D: call 0x60fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00060FC0)(esi);
    /* 62232: jmp 0x622e6 */
    goto L_622E6;
L_62237: ;
    /* 62237: mov al, byte ptr [ebp + 0xd5] */
    SET_LO8(eax, U8((ebp + 0xD5u), 0));
    /* 6223D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6223F: mov eax, ebp */
    eax = ebp;
    /* 62241: je 0x6224d */
    if (CC_E(fl)) goto L_6224D;
    /* 62243: call 0x61160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00061160)(eax);
    /* 62248: jmp 0x622e6 */
    goto L_622E6;
L_6224D: ;
    /* 6224D: call 0x610e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000610E0)(eax);
    /* 62252: jmp 0x622e6 */
    goto L_622E6;
L_62257: ;
    /* 62257: mov esi, ebp */
    esi = ebp;
    /* 62259: call 0x612d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000612D0)(esi);
    /* 6225E: jmp 0x622e6 */
    goto L_622E6;
L_62263: ;
    /* 62263: mov al, byte ptr [ebp + 0xd0] */
    SET_LO8(eax, U8((ebp + 0xD0u), 0));
    /* 62269: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6226B: je 0x622a3 */
    if (CC_E(fl)) goto L_622A3;
    /* 6226D: mov ecx, dword ptr [0x4d55d8] */
    ecx = U32(0x004D55D8u, 0);
    /* 62273: mov eax, dword ptr [ecx + 0x30] */
    eax = U32((ecx + 0x30u), 0);
    /* 62276: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62277: je 0x6229a */
    if (CC_E(fl)) goto L_6229A;
    /* 62279: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6227A: je 0x6228a */
    if (CC_E(fl)) goto L_6228A;
    /* 6227C: sub eax, 6 */
    eax = lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 6227F: jne 0x622e6 */
    if (CC_NE(fl)) goto L_622E6;
    /* 62281: mov eax, ebp */
    eax = ebp;
    /* 62283: call 0x61570 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00061570)(eax);
    /* 62288: jmp 0x622e6 */
    goto L_622E6;
L_6228A: ;
    /* 6228A: mov eax, ebp */
    eax = ebp;
    /* 6228C: mov byte ptr [ebp + 0xd1], 1 */
    U8((ebp + 0xD1u), 0) = (uint8_t)(0x1u);
    /* 62293: call 0x613f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000613F0)(eax);
    /* 62298: jmp 0x622e6 */
    goto L_622E6;
L_6229A: ;
    /* 6229A: mov eax, ebp */
    eax = ebp;
L_6229C: ;
    /* 6229C: call 0x61620 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u)fn_00061620)(eax);      /* EAXT: fn_00061620 no escribe EAX en x86 (17-nov) */
    /* 622A1: jmp 0x622e6 */
    goto L_622E6;
L_622A3: ;
    /* 622A3: mov al, byte ptr [ebp + 0xd5] */
    SET_LO8(eax, U8((ebp + 0xD5u), 0));
    /* 622A9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 622AB: mov eax, ebp */
    eax = ebp;
    /* 622AD: je 0x6229c */
    if (CC_E(fl)) { XB_PUNTO(); goto L_6229C; }
    /* 622AF: call 0x61c20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00061C20)(eax);
    /* 622B4: jmp 0x622e6 */
    goto L_622E6;
L_622B6: ;
    /* 622B6: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 622B8: je 0x622c3 */
    if (CC_E(fl)) goto L_622C3;
    /* 622BA: mov esi, ebp */
    esi = ebp;
    /* 622BC: call 0x617d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000617D0)(esi);
    /* 622C1: jmp 0x622e6 */
    goto L_622E6;
L_622C3: ;
    /* 622C3: mov al, byte ptr [ebp + 0xd5] */
    SET_LO8(eax, U8((ebp + 0xD5u), 0));
    /* 622C9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 622CB: je 0x622d6 */
    if (CC_E(fl)) goto L_622D6;
    /* 622CD: mov eax, ebp */
    eax = ebp;
    /* 622CF: call 0x61ca0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00061CA0)(eax);
    /* 622D4: jmp 0x622e6 */
    goto L_622E6;
L_622D6: ;
    /* 622D6: mov esi, ebp */
    esi = ebp;
    /* 622D8: call 0x619d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000619D0)(esi);
    /* 622DD: jmp 0x622e6 */
    goto L_622E6;
L_622DF: ;
    /* 622DF: mov eax, ebp */
    eax = ebp;
    /* 622E1: call 0x61b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00061B30)(eax);
L_622E6: ;
    /* 622E6: mov ebx, dword ptr [ebp + 0x1c] */
    ebx = U32((ebp + 0x1Cu), 0);
    /* 622E9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 622EB: mov dl, byte ptr [ebp + 0xd5] */
    SET_LO8(edx, U8((ebp + 0xD5u), 0));
    /* 622F1: mov eax, 0x44da40 */
    eax = 0x44DA40u;
    /* 622F6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 622F7: call 0x1ef90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0001EF90)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 622FC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 622FE: jne 0x6230b */
    if (CC_NE(fl)) goto L_6230B;
    /* 62300: mov al, byte ptr [ebp + 0x6e] */
    SET_LO8(eax, U8((ebp + 0x6Eu), 0));
    /* 62303: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62305: jne 0x6230b */
    if (CC_NE(fl)) goto L_6230B;
    /* 62307: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 62309: jmp 0x62310 */
    goto L_62310;
L_6230B: ;
    /* 6230B: mov eax, 1 */
    eax = 0x1u;
L_62310: ;
    /* 62310: mov byte ptr [ebp + 0x6e], al */
    U8((ebp + 0x6Eu), 0) = (uint8_t)(LO8(eax));
    /* 62313: mov eax, dword ptr [0x44da30] */
    eax = U32(0x0044DA30u, 0);
    /* 62318: mov dword ptr [ebp + 0xcc], eax */
    U32((ebp + 0xCCu), 0) = (uint32_t)(eax);
    /* 6231E: mov al, byte ptr [ebp + 0xd0] */
    SET_LO8(eax, U8((ebp + 0xD0u), 0));
    /* 62324: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62326: je 0x6236d */
    if (CC_E(fl)) goto L_6236D;
    /* 62328: mov al, byte ptr [ebp + 0xd1] */
    SET_LO8(eax, U8((ebp + 0xD1u), 0));
    /* 6232E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62330: je 0x6233a */
    if (CC_E(fl)) goto L_6233A;
    /* 62332: mov eax, dword ptr [ebp + 0xc8] */
    eax = U32((ebp + 0xC8u), 0);
    /* 62338: jmp 0x62340 */
    goto L_62340;
L_6233A: ;
    /* 6233A: mov eax, dword ptr [ebp + 0xc4] */
    eax = U32((ebp + 0xC4u), 0);
L_62340: ;
    /* 62340: sub eax, 0 */
    eax = lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 62343: je 0x6235d */
    if (CC_E(fl)) goto L_6235D;
    /* 62345: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62346: je 0x62356 */
    if (CC_E(fl)) goto L_62356;
    /* 62348: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 62349: je 0x6234f */
    if (CC_E(fl)) goto L_6234F;
    /* 6234B: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6234D: jmp 0x62362 */
    goto L_62362;
L_6234F: ;
    /* 6234F: mov ebx, 1 */
    ebx = 0x1u;
    /* 62354: jmp 0x62362 */
    goto L_62362;
L_62356: ;
    /* 62356: mov ebx, 2 */
    ebx = 0x2u;
    /* 6235B: jmp 0x62362 */
    goto L_62362;
L_6235D: ;
    /* 6235D: mov ebx, 3 */
    ebx = 0x3u;
L_62362: ;
    /* 62362: mov esi, dword ptr [0x44d37c] */
    esi = U32(0x0044D37Cu, 0);
    /* 62368: call 0x1e0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001E0D0)(ebx, esi);
L_6236D: ;
    /* 6236D: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 62372: cmp eax, 0x4d4b58 */
    (void)lf_sub(&fl, eax, 0x4D4B58u, 0xFFFFFFFFu, 0x80000000u);
    /* 62377: mov esi, dword ptr [0x44d37c] */
    esi = U32(0x0044D37Cu, 0);
    /* 6237D: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 62383: je 0x623a1 */
    if (CC_E(fl)) goto L_623A1;
    /* 62385: cmp ecx, 0x4d50b4 */
    (void)lf_sub(&fl, ecx, 0x4D50B4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6238B: je 0x623a1 */
    if (CC_E(fl)) goto L_623A1;
    /* 6238D: cmp ecx, 0x4d510c */
    (void)lf_sub(&fl, ecx, 0x4D510Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 62393: je 0x623a1 */
    if (CC_E(fl)) goto L_623A1;
    /* 62395: cmp ecx, 0x4d51bc */
    (void)lf_sub(&fl, ecx, 0x4D51BCu, 0xFFFFFFFFu, 0x80000000u);
    /* 6239B: je 0x623a1 */
    if (CC_E(fl)) goto L_623A1;
    /* 6239D: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 6239F: jmp 0x623a3 */
    goto L_623A3;
L_623A1: ;
    /* 623A1: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_623A3: ;
    /* 623A3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 623A5: mov byte ptr [ebp + 0x6d], al */
    U8((ebp + 0x6Du), 0) = (uint8_t)(LO8(eax));
    /* 623A8: je 0x62554 */
    if (CC_E(fl)) goto L_62554;
    /* 623AE: mov ecx, dword ptr [0x44d51c] */
    ecx = U32(0x0044D51Cu, 0);
    /* 623B4: mov edx, dword ptr [0x44d520] */
    edx = U32(0x0044D520u, 0);
    /* 623BA: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* 623BD: mov al, byte ptr [ebp + 0xd8] */
    SET_LO8(eax, U8((ebp + 0xD8u), 0));
    /* 623C3: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 623C6: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 623C8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 623CA: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 623CE: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 623D2: je 0x6241e */
    if (CC_E(fl)) goto L_6241E;
    /* 623D4: mov al, byte ptr [ebp + 0xd6] */
    SET_LO8(eax, U8((ebp + 0xD6u), 0));
    /* 623DA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 623DC: je 0x623f1 */
    if (CC_E(fl)) goto L_623F1;
    /* 623DE: mov al, byte ptr [ebp + 0xd5] */
    SET_LO8(eax, U8((ebp + 0xD5u), 0));
    /* 623E4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 623E6: je 0x623f1 */
    if (CC_E(fl)) goto L_623F1;
    /* 623E8: mov byte ptr [ebp + 0x39c], 1 */
    U8((ebp + 0x39Cu), 0) = (uint8_t)(0x1u);
    /* 623EF: jmp 0x623fe */
    goto L_623FE;
L_623F1: ;
    /* 623F1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 623F2: mov edi, dword ptr [0x73bce8] */
    edi = U32(0x0073BCE8u, 0);
    /* 623F8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 623F9: call 0x1b870 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0001B870)(esi, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_623FE: ;
    /* 623FE: mov al, byte ptr [ebp + 0xd6] */
    SET_LO8(eax, U8((ebp + 0xD6u), 0));
    /* 62404: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62406: je 0x62413 */
    if (CC_E(fl)) goto L_62413;
    /* 62408: inc dword ptr [esi + 0x338] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x338u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x338u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 6240E: jmp 0x62525 */
    goto L_62525;
L_62413: ;
    /* 62413: inc dword ptr [esi + 0x340] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x340u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x340u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 62419: jmp 0x62525 */
    goto L_62525;
L_6241E: ;
    /* 6241E: mov ecx, dword ptr [0x73bef4] */
    ecx = U32(0x0073BEF4u, 0);
    /* 62424: mov eax, dword ptr [0x73bef0] */
    eax = U32(0x0073BEF0u, 0);
    /* 62429: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6242A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6242B: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 6242F: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 62433: call 0x158da0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00158DA0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 62438: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6243B: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 6243E: je 0x62444 */
    if (CC_E(fl)) goto L_62444;
    /* 62440: inc dword ptr [esi + eax*4 + 0x48] */
    { uint32_t lf_c = fl.cf;
      U32((esi + eax * 4 + 0x48u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + eax * 4 + 0x48u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_62444: ;
    /* 62444: mov al, byte ptr [ebp + 0xd6] */
    SET_LO8(eax, U8((ebp + 0xD6u), 0));
    /* 6244A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6244C: je 0x6245b */
    if (CC_E(fl)) goto L_6245B;
    /* 6244E: mov eax, dword ptr [0x73bcf4] */
    eax = U32(0x0073BCF4u, 0);
    /* 62453: add dword ptr [esi + 0x208], eax */
    U32((esi + 0x208u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x208u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 62459: jmp 0x62467 */
    goto L_62467;
L_6245B: ;
    /* 6245B: mov ecx, dword ptr [0x73bcf4] */
    ecx = U32(0x0073BCF4u, 0);
    /* 62461: add dword ptr [esi + 0x204], ecx */
    U32((esi + 0x204u), 0) = (uint32_t)(lf_add(&fl, U32((esi + 0x204u), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
L_62467: ;
    /* 62467: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 6246B: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 6246F: movss xmm0, dword ptr [0x73bcb4] */
    xm0.u[0] = U32(0x0073BCB4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 62477: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62478: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62479: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6247A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6247B: mov edi, esi */
    edi = esi;
    /* 6247D: call 0x1bc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0001BC00)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 62482: mov al, byte ptr [ebp + 0xd6] */
    SET_LO8(eax, U8((ebp + 0xD6u), 0));
    /* 62488: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6248A: je 0x62494 */
    if (CC_E(fl)) goto L_62494;
    /* 6248C: inc dword ptr [esi + 0x334] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x334u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x334u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 62492: jmp 0x6249a */
    goto L_6249A;
L_62494: ;
    /* 62494: inc dword ptr [esi + 0x33c] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x33Cu), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x33Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_6249A: ;
    /* 6249A: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 6249E: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 624A2: mov edi, dword ptr [0x73bcb8] */
    edi = U32(0x0073BCB8u, 0);
    /* 624A8: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 624AA: mov cl, byte ptr [ebp + 0xd6] */
    SET_LO8(ecx, U8((ebp + 0xD6u), 0));
    /* 624B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 624B1: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 624B5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 624B6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 624B7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 624B8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 624B9: call 0x1b930 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0001B930)(esi, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 624BE: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 624C2: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 624C6: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 624CA: movss xmm0, dword ptr [0x73bcac] */
    xm0.u[0] = U32(0x0073BCACu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 624D2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 624D3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 624D4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 624D5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 624D6: mov edi, esi */
    edi = esi;
    /* 624D8: call 0x1bb10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0001BB10)(edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 624DD: mov ecx, dword ptr [0x73bc9c] */
    ecx = U32(0x0073BC9Cu, 0);
    /* 624E3: mov eax, esi */
    eax = esi;
    /* 624E5: call 0x1b800 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001B800)(eax, ecx);
    /* 624EA: mov edx, 0x73bc50 */
    edx = 0x73BC50u;
    /* 624EF: call 0x1bda0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0001BDA0)(edx, esi);
    /* 624F4: mov al, byte ptr [ebp + 0xd1] */
    SET_LO8(eax, U8((ebp + 0xD1u), 0));
    /* 624FA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 624FC: je 0x62525 */
    if (CC_E(fl)) goto L_62525;
    /* 624FE: mov edi, dword ptr [0x4d5620] */
    edi = U32(0x004D5620u, 0);
    /* 62504: mov edx, dword ptr [0x73bc9c] */
    edx = U32(0x0073BC9Cu, 0);
    /* 6250A: mov ecx, dword ptr [0x4d5624] */
    ecx = U32(0x004D5624u, 0);
    /* 62510: mov eax, dword ptr [0x73bcb8] */
    eax = U32(0x0073BCB8u, 0);
    /* 62515: add edi, edx */
    edi = lf_add(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 62517: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 62519: mov dword ptr [0x4d5620], edi */
    U32(0x004D5620u, 0) = (uint32_t)(edi);
    /* 6251F: mov dword ptr [0x4d5624], ecx */
    U32(0x004D5624u, 0) = (uint32_t)(ecx);
L_62525: ;
    /* 62525: mov eax, esi */
    eax = esi;
    /* 62527: call 0x1bf70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0001BF70)(eax);
    /* 6252C: mov cl, byte ptr [0x44d51c] */
    SET_LO8(ecx, U8(0x0044D51Cu, 0));
    /* 62532: mov dl, byte ptr [esp + 0x24] */
    SET_LO8(edx, P_U8((esp + 0x24u), 0));
    /* 62536: mov al, byte ptr [0x44d520] */
    SET_LO8(eax, U8(0x0044D520u, 0));
    /* 6253B: sub cl, dl */
    SET_LO8(ecx, lf_sub(&fl, LO8(ecx), LO8(edx), 0xFFu, 0x80u));
    /* 6253D: add cl, al */
    SET_LO8(ecx, lf_add(&fl, LO8(ecx), LO8(eax), 0xFFu, 0x80u));
    /* 6253F: mov al, byte ptr [ebp + 0xd8] */
    SET_LO8(eax, U8((ebp + 0xD8u), 0));
    /* 62545: mov byte ptr [ebp + 0xde], cl */
    U8((ebp + 0xDEu), 0) = (uint8_t)(LO8(ecx));
    /* 6254B: mov ecx, ebp */
    ecx = ebp;
    /* 6254D: call 0x61ef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00061EF0)(eax, ecx);
    /* 62552: jmp 0x62567 */
    goto L_62567;
L_62554: ;
    /* 62554: mov ecx, 0x58 */
    ecx = 0x58u;
    /* 62559: mov esi, 0x44d388 */
    esi = 0x44D388u;
    /* 6255E: mov edi, 0x44d878 */
    edi = 0x44D878u;
    /* 62563: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 62565: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
L_62567: ;
    /* 62567: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 62569: lea ecx, [ebp + 0x368] */
    ecx = (ebp + 0x368u);
    /* 6256F: nop  */
L_62570: ;
    /* 62570: movsx edx, byte ptr [eax + ebp + 0x35c] */
    edx = SX8(U8((eax + ebp + 0x35Cu), 0));
    /* 62578: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 6257A: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6257B: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 6257E: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 62581: jl 0x62570 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_62570; }
    /* 62583: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 62584: call 0x62670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00062670)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 62589: mov edx, 0xfffffca6 */
    edx = 0xFFFFFCA6u;
    /* 6258E: sub edx, ebp */
    edx = lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 62590: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 62594: mov edx, 0xfffffca7 */
    edx = 0xFFFFFCA7u;
    /* 62599: sub edx, ebp */
    edx = lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 6259B: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 6259F: mov edx, 0xfffffca8 */
    edx = 0xFFFFFCA8u;
    /* 625A4: sub edx, ebp */
    edx = lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 625A6: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 625AA: mov esi, 0xfffffca4 */
    esi = 0xFFFFFCA4u;
    /* 625AF: mov edi, 0xfffffca5 */
    edi = 0xFFFFFCA5u;
    /* 625B4: mov edx, 0xfffffca3 */
    edx = 0xFFFFFCA3u;
    /* 625B9: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 625BB: sub esi, ebp */
    esi = lf_sub(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 625BD: sub edi, ebp */
    edi = lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 625BF: lea eax, [ebp + 0x35d] */
    eax = (ebp + 0x35Du);
    /* 625C5: sub edx, ebp */
    edx = lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
L_625C7: ;
    /* 625C7: movsx ebx, byte ptr [eax - 1] */
    ebx = SX8(U8((eax + 0xFFFFFFFFu), 0));
    /* 625CB: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 625CD: lea ebx, [edx + eax] */
    ebx = (edx + eax);
    /* 625D0: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 625D3: jg 0x625d6 */
    if (CC_G(fl)) goto L_625D6;
    /* 625D5: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_625D6: ;
    /* 625D6: movsx ebx, byte ptr [eax] */
    ebx = SX8(U8((eax), 0));
    /* 625D9: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 625DB: lea ebx, [esi + eax] */
    ebx = (esi + eax);
    /* 625DE: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 625E1: jg 0x625e4 */
    if (CC_G(fl)) goto L_625E4;
    /* 625E3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_625E4: ;
    /* 625E4: movsx ebx, byte ptr [eax + 1] */
    ebx = SX8(U8((eax + 0x1u), 0));
    /* 625E8: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 625EA: lea ebx, [edi + eax] */
    ebx = (edi + eax);
    /* 625ED: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 625F0: jg 0x625f3 */
    if (CC_G(fl)) goto L_625F3;
    /* 625F2: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_625F3: ;
    /* 625F3: movsx ebx, byte ptr [eax + 2] */
    ebx = SX8(U8((eax + 0x2u), 0));
    /* 625F7: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 625F9: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 625FD: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 625FF: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 62602: jg 0x62605 */
    if (CC_G(fl)) goto L_62605;
    /* 62604: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_62605: ;
    /* 62605: movsx ebx, byte ptr [eax + 3] */
    ebx = SX8(U8((eax + 0x3u), 0));
    /* 62609: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6260B: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 6260F: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 62611: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 62614: jg 0x62617 */
    if (CC_G(fl)) goto L_62617;
    /* 62616: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_62617: ;
    /* 62617: movsx ebx, byte ptr [eax + 4] */
    ebx = SX8(U8((eax + 0x4u), 0));
    /* 6261B: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6261D: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 62621: add ebx, eax */
    ebx = lf_add(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 62623: cmp ebx, 8 */
    (void)lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 62626: jg 0x62629 */
    if (CC_G(fl)) goto L_62629;
    /* 62628: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_62629: ;
    /* 62629: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 6262C: lea ebx, [edx + eax] */
    ebx = (edx + eax);
    /* 6262F: cmp ebx, 0xc */
    (void)lf_sub(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 62632: jl 0x625c7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_625C7; }
    /* 62634: mov al, byte ptr [ebp + 0xd1] */
    SET_LO8(eax, U8((ebp + 0xD1u), 0));
    /* 6263A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6263C: je 0x62648 */
    if (CC_E(fl)) goto L_62648;
    /* 6263E: mov al, byte ptr [ebp + 0xd2] */
    SET_LO8(eax, U8((ebp + 0xD2u), 0));
    /* 62644: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 62646: jne 0x62650 */
    if (CC_NE(fl)) goto L_62650;
L_62648: ;
    /* 62648: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6264A: jle 0x62650 */
    if (CC_LE(fl)) goto L_62650;
    /* 6264C: and dword ptr [ebp + 0x24], 0xfffffff9 */
    U32((ebp + 0x24u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x24u), 0) & 0xFFFFFFF9u, 0xFFFFFFFFu, 0x80000000u));
L_62650: ;
    /* 62650: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 62651: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 62652: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 62653: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 62654: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 62657: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
