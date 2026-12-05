/* 0x001FBAB0 — elevado automáticamente de 576 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwaVirtualVoiceRegisterCommon [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F88E0(void);
extern void fn_002002B0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001FBAB0(uint32_t esi)
{
    XB_COV(5137);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_1FBAB0: ;
    /* 1FBAB0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FBAB1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FBAB3: push 0x36e02c */
    esp -= 4;
    P_U32(esp, 0) = 0x36E02Cu;
    /* 1FBAB8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FBAB9: call 0x1f88e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001F88E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1FBABE: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1FBAC0: mov dword ptr [esi + 0x40], 0x64 */
    U32((esi + 0x40u), 0) = (uint32_t)(0x64u);
    /* 1FBAC7: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1FBACC: mov edx, 1 */
    edx = 0x1u;
    /* 1FBAD1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBAD4: mov ecx, eax */
    ecx = eax;
    /* 1FBAD6: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FBAD8: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1FBADB: je 0x1fbaf5 */
    if (CC_E(fl)) goto L_1FBAF5;
    /* 1FBADD: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1FBADF: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1FBAE4: mov edx, 1 */
    edx = 0x1u;
    /* 1FBAE9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBAEC: mov ecx, eax */
    ecx = eax;
    /* 1FBAEE: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FBAF0: movzx eax, dx */
    eax = LO16(edx);
    /* 1FBAF3: jmp 0x1fbafa */
    goto L_1FBAFA;
L_1FBAF5: ;
    /* 1FBAF5: mov eax, 1 */
    eax = 0x1u;
L_1FBAFA: ;
    /* 1FBAFA: test eax, 0xffff0000 */
    (void)lf_logic(&fl, eax & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBAFF: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1FBB01: je 0x1fbbfd */
    if (CC_E(fl)) goto L_1FBBFD;
    /* 1FBB07: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1FBB0C: mov edx, 1 */
    edx = 0x1u;
    /* 1FBB11: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB14: mov ecx, eax */
    ecx = eax;
    /* 1FBB16: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB18: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1FBB1B: je 0x1fbb38 */
    if (CC_E(fl)) goto L_1FBB38;
    /* 1FBB1D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1FBB1F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1FBB24: mov edx, 1 */
    edx = 0x1u;
    /* 1FBB29: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB2C: mov ecx, eax */
    ecx = eax;
    /* 1FBB2E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB30: movzx eax, dx */
    eax = LO16(edx);
    /* 1FBB33: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 1FBB36: jmp 0x1fbb3f */
    goto L_1FBB3F;
L_1FBB38: ;
    /* 1FBB38: mov dword ptr [esp], 1 */
    U32((esp), 0) = (uint32_t)(0x1u);
L_1FBB3F: ;
    /* 1FBB3F: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB41: mov ch, byte ptr [esp + 3] */
    SET_HI8(ecx, P_U8((esp + 0x3u), 0));
    /* 1FBB45: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1FBB47: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB49: je 0x1fbba6 */
    if (CC_E(fl)) goto L_1FBBA6;
    /* 1FBB4B: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1FBB50: mov edx, 1 */
    edx = 0x1u;
    /* 1FBB55: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB58: mov ecx, eax */
    ecx = eax;
    /* 1FBB5A: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB5C: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1FBB5F: je 0x1fbb8c */
    if (CC_E(fl)) goto L_1FBB8C;
    /* 1FBB61: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1FBB63: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1FBB68: mov edx, 1 */
    edx = 0x1u;
    /* 1FBB6D: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB70: mov ecx, eax */
    ecx = eax;
    /* 1FBB72: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB74: movzx eax, dx */
    eax = LO16(edx);
    /* 1FBB77: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB7A: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1FBB81: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB84: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB87: jmp 0x1fbcc1 */
    goto L_1FBCC1;
L_1FBB8C: ;
    /* 1FBB8C: mov eax, 1 */
    eax = 0x1u;
    /* 1FBB91: sar eax, 0x18 */
    eax = lf_sar(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB94: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1FBB9B: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBB9E: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBBA1: jmp 0x1fbcc1 */
    goto L_1FBCC1;
L_1FBBA6: ;
    /* 1FBBA6: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1FBBAB: mov edx, 1 */
    edx = 0x1u;
    /* 1FBBB0: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBBB3: mov ecx, eax */
    ecx = eax;
    /* 1FBBB5: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FBBB7: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1FBBBA: je 0x1fbbe5 */
    if (CC_E(fl)) goto L_1FBBE5;
    /* 1FBBBC: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1FBBBE: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1FBBC3: mov edx, 1 */
    edx = 0x1u;
    /* 1FBBC8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBBCB: mov ecx, eax */
    ecx = eax;
    /* 1FBBCD: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FBBCF: movzx eax, dx */
    eax = LO16(edx);
    /* 1FBBD2: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBBD5: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1FBBDC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FBBDD: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBBE0: jmp 0x1fbcc1 */
    goto L_1FBCC1;
L_1FBBE5: ;
    /* 1FBBE5: mov eax, 1 */
    eax = 0x1u;
    /* 1FBBEA: sar eax, 0x10 */
    eax = lf_sar(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBBED: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1FBBF4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FBBF5: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBBF8: jmp 0x1fbcc1 */
    goto L_1FBCC1;
L_1FBBFD: ;
    /* 1FBBFD: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1FBC02: mov edx, 1 */
    edx = 0x1u;
    /* 1FBC07: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBC0A: mov ecx, eax */
    ecx = eax;
    /* 1FBC0C: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FBC0E: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1FBC11: je 0x1fbc2b */
    if (CC_E(fl)) goto L_1FBC2B;
    /* 1FBC13: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1FBC15: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1FBC1A: mov edx, 1 */
    edx = 0x1u;
    /* 1FBC1F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBC22: mov ecx, eax */
    ecx = eax;
    /* 1FBC24: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FBC26: movzx eax, dx */
    eax = LO16(edx);
    /* 1FBC29: jmp 0x1fbc30 */
    goto L_1FBC30;
L_1FBC2B: ;
    /* 1FBC2B: mov eax, 1 */
    eax = 0x1u;
L_1FBC30: ;
    /* 1FBC30: test ah, 0xff */
    (void)lf_logic(&fl, HI8(eax) & 0xFFu, 0xFFu, 0x80u);
    /* 1FBC33: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1FBC35: je 0x1fbc86 */
    if (CC_E(fl)) goto L_1FBC86;
    /* 1FBC37: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1FBC3C: mov edx, 1 */
    edx = 0x1u;
    /* 1FBC41: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBC44: mov ecx, eax */
    ecx = eax;
    /* 1FBC46: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FBC48: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1FBC4B: je 0x1fbc72 */
    if (CC_E(fl)) goto L_1FBC72;
    /* 1FBC4D: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1FBC4F: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1FBC54: mov edx, 1 */
    edx = 0x1u;
    /* 1FBC59: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBC5C: mov ecx, eax */
    ecx = eax;
    /* 1FBC5E: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FBC60: movzx eax, dx */
    eax = LO16(edx);
    /* 1FBC63: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBC66: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1FBC6D: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBC70: jmp 0x1fbcc1 */
    goto L_1FBCC1;
L_1FBC72: ;
    /* 1FBC72: mov eax, 1 */
    eax = 0x1u;
    /* 1FBC77: sar eax, 8 */
    eax = lf_sar(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBC7A: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1FBC81: add eax, 7 */
    eax = lf_add(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBC84: jmp 0x1fbcc1 */
    goto L_1FBCC1;
L_1FBC86: ;
    /* 1FBC86: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1FBC8B: mov edx, 1 */
    edx = 0x1u;
    /* 1FBC90: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBC93: mov ecx, eax */
    ecx = eax;
    /* 1FBC95: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FBC97: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1FBC9A: je 0x1fbcb4 */
    if (CC_E(fl)) goto L_1FBCB4;
    /* 1FBC9C: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 1FBC9E: call 0x2002b0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002002B0)(P_U32(esp, 0));
    /* 1FBCA3: mov edx, 1 */
    edx = 0x1u;
    /* 1FBCA8: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBCAB: mov ecx, eax */
    ecx = eax;
    /* 1FBCAD: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 1FBCAF: movzx eax, dx */
    eax = LO16(edx);
    /* 1FBCB2: jmp 0x1fbcb9 */
    goto L_1FBCB9;
L_1FBCB4: ;
    /* 1FBCB4: mov eax, 1 */
    eax = 0x1u;
L_1FBCB9: ;
    /* 1FBCB9: movsx eax, byte ptr [eax + 0x3c0c08] */
    eax = SX8(U8((eax + 0x3C0C08u), 0));
    /* 1FBCC0: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1FBCC1: ;
    /* 1FBCC1: mov ecx, dword ptr [esi + 0x40] */
    ecx = U32((esi + 0x40u), 0);
    /* 1FBCC4: shl eax, 0x1c */
    eax = lf_shl(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBCC7: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FBCC9: mov dword ptr [esi + 0x40], ecx */
    U32((esi + 0x40u), 0) = (uint32_t)(ecx);
    /* 1FBCCC: mov dword ptr [esi + 0x28], 0x1fb390 */
    U32((esi + 0x28u), 0) = (uint32_t)(0x1FB390u);
    /* 1FBCD3: mov dword ptr [esi + 0x34], 0x1fb400 */
    U32((esi + 0x34u), 0) = (uint32_t)(0x1FB400u);
    /* 1FBCDA: mov dword ptr [esi + 0x2c], 0x1fb430 */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x1FB430u);
    /* 1FBCE1: mov dword ptr [esi + 0x3c], 0x1fb480 */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x1FB480u);
    /* 1FBCE8: mov word ptr [esi + 0x44], 4 */
    U16((esi + 0x44u), 0) = (uint16_t)(0x4u);
    /* 1FBCEE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1FBCEF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
