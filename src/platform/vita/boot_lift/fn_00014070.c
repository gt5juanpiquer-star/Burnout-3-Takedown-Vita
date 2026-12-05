/* 0x00014070 — elevado automáticamente de 216 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002C240(void);
extern void fn_0002C740(void);
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_00043E00(void);
extern void fn_00116670(void);
extern void fn_00116710(void);
extern void fn_001170B0(void);
extern void fn_00117230(void);
extern void fn_001174B0(void);
extern void fn_001D8110(void);
extern void fn_0034FC90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00014070(uint32_t edi)
{
    XB_COV(1122);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_14070: ;
    /* 14070: mov al, byte ptr [edi + 0x717] */
    SET_LO8(eax, U8((edi + 0x717u), 0));
    /* 14076: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14078: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14079: lea esi, [edi + 0x710] */
    esi = (edi + 0x710u);
    /* 1407F: je 0x14087 */
    if (CC_E(fl)) goto L_14087;
    /* 14081: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14082: call 0x116670 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00116670)(P_U32(esp, 0));
    esp += 4;
L_14087: ;
    /* 14087: mov al, byte ptr [esi + 8] */
    SET_LO8(eax, U8((esi + 0x8u), 0));
    /* 1408A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1408C: je 0x14093 */
    if (CC_E(fl)) goto L_14093;
    /* 1408E: call 0x116710 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00116710)();
L_14093: ;
    /* 14093: mov al, byte ptr [esi + 6] */
    SET_LO8(eax, U8((esi + 0x6u), 0));
    /* 14096: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14098: je 0x140a1 */
    if (CC_E(fl)) goto L_140A1;
    /* 1409A: mov eax, esi */
    eax = esi;
    /* 1409C: call 0x1170b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001170B0)(eax);
L_140A1: ;
    /* 140A1: mov al, byte ptr [esi + 0xc] */
    SET_LO8(eax, U8((esi + 0xCu), 0));
    /* 140A4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 140A6: je 0x140ae */
    if (CC_E(fl)) goto L_140AE;
    /* 140A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 140A9: call 0x117230 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00117230)(P_U32(esp, 0));
    esp += 4;
L_140AE: ;
    /* 140AE: mov al, byte ptr [esi + 0x10] */
    SET_LO8(eax, U8((esi + 0x10u), 0));
    /* 140B1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 140B3: je 0x140bb */
    if (CC_E(fl)) goto L_140BB;
    /* 140B5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 140B6: call 0x1174b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001174B0)(P_U32(esp, 0));
    esp += 4;
L_140BB: ;
    /* 140BB: mov eax, dword ptr [0x613b90] */
    eax = U32(0x00613B90u, 0);
    /* 140C0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 140C2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 140C3: je 0x140e3 */
    if (CC_E(fl)) goto L_140E3;
    /* 140C5: mov al, byte ptr [edi + 0x25f0] */
    SET_LO8(eax, U8((edi + 0x25F0u), 0));
    /* 140CB: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 140CD: je 0x140d4 */
    if (CC_E(fl)) goto L_140D4;
    /* 140CF: call 0x2c240 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002C240)();
L_140D4: ;
    /* 140D4: mov al, byte ptr [edi + 0x25f1] */
    SET_LO8(eax, U8((edi + 0x25F1u), 0));
    /* 140DA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 140DC: je 0x140e3 */
    if (CC_E(fl)) goto L_140E3;
    /* 140DE: call 0x2c740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0002C740)();
L_140E3: ;
    /* 140E3: mov eax, dword ptr [0x421020] */
    eax = U32(0x00421020u, 0);
    /* 140E8: mov ecx, eax */
    ecx = eax;
    /* 140EA: and ecx, 0x80000001 */
    ecx = lf_logic(&fl, ecx & 0x80000001u, 0xFFFFFFFFu, 0x80000000u);
    /* 140F0: jns 0x140f7 */
    if (CC_NS(fl)) goto L_140F7;
    /* 140F2: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 140F3: or ecx, 0xfffffffe */
    ecx = lf_logic(&fl, ecx | 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 140F6: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_140F7: ;
    /* 140F7: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 140F9: jle 0x14101 */
    if (CC_LE(fl)) goto L_14101;
    /* 140FB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 140FC: mov dword ptr [0x421020], eax */
    U32(0x00421020u, 0) = (uint32_t)(eax);
L_14101: ;
    /* 14101: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14103: jle 0x14147 */
    if (CC_LE(fl)) goto L_14147;
    /* 14105: call 0x43b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043B30)();
    /* 1410A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1410C: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* 14111: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 14116: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 1411B: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 14120: mov edx, dword ptr [0x421020] */
    edx = U32(0x00421020u, 0);
    /* 14126: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 14128: push 0x4a4750 */
    esp -= 4;
    P_U32(esp, 0) = 0x4A4750u;
    /* 1412D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1412E: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 14130: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 14135: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 14138: call 0x43d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
    /* 1413D: mov dword ptr [0x421020], 0 */
    U32(0x00421020u, 0) = (uint32_t)(0x0u);
L_14147: ;
    /* 14147: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
