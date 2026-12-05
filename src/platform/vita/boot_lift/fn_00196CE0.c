/* 0x00196CE0 — elevado automáticamente de 660 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — (grinding), FUN_00197180 (position BP), FUN_00196940/BE0/E10 (air/oncoming/ || * **Air/oncoming/drift** (FUN_00196940/FUN_00196BE0/FUN_00196E10) share one */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern volatile int xk_diagp;      /* interruptor de diagnósticos (ux0:data/burnout3/diag.on) */
extern float xb_xm0_ret;
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_00011510(void);
extern void fn_000173D0(void);
extern void fn_00017FD0(void);
extern void fn_0017A870(void);
extern void fn_001930C0(void);
typedef float (*lfs_float_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);

uint32_t fn_00196CE0(uint32_t edi, float xmm1)
{
    XB_COV(3695);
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
    xm1.f[0] = xmm1;
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_196CE0: ;
    /* 196CE0: mov eax, dword ptr [edi + 0xc8] */
    eax = U32((edi + 0xC8u), 0);
    /* 196CE6: mov al, byte ptr [eax + 0x10c0] */
    SET_LO8(eax, U8((eax + 0x10C0u), 0));
    /* 196CEC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 196CEE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 196CEF: mov byte ptr [edi + 0x368], al */
    U8((edi + 0x368u), 0) = (uint8_t)(LO8(eax));
    /* 196CF5: je 0x196d5d */
    if (CC_E(fl)) goto L_196D5D;
    /* 196CF7: movss xmm0, dword ptr [edi + 0x358] */
    xm0.u[0] = U32((edi + 0x358u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196CFF: lea eax, [edi + 0x358] */
    eax = (edi + 0x358u);
    /* 196D05: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 196D09: call 0x1930c0 */
    xb_pila_sp = esp - 16;
    (void)((lfs_uint32_t_u_f)fn_001930C0)(eax, xm0.f[0]);      /* EAXT: fn_001930C0 no escribe EAX en x86 (17-nov) */
    /* 196D0E: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196D12: comiss xmm0, dword ptr [0x3f7770] */
    lf_comiss(&fl, xm0.f[0], F32(0x003F7770u, 0));
    /* 196D19: jbe 0x196f72 */
    if (CC_BE(fl)) goto L_196F72;
    /* 196D1F: mov cl, byte ptr [edi + 0x3c8] */
    SET_LO8(ecx, U8((edi + 0x3C8u), 0));
    /* 196D25: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 196D27: lea esi, [edi + 0xcc] */
    esi = (edi + 0xCCu);
    /* 196D2D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 196D2E: je 0x196d3e */
    if (CC_E(fl)) goto L_196D3E;
    /* 196D30: movss xmm0, dword ptr [0x3f7774] */
    xm0.u[0] = U32(0x003F7774u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196D38: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 196D3C: jmp 0x196d4a */
    goto L_196D4A;
L_196D3E: ;
    /* 196D3E: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196D42: mulss xmm0, dword ptr [0x3f7774] */
    xm0.f[0] = xm0.f[0] * F32(0x003F7774u, 0);
L_196D4A: ;
    /* 196D4A: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 196D4F: call 0x17a870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_0017A870)(esi, P_F32(esp, 0));
    esp += 4;
    /* 196D54: mov byte ptr [edi + 0x3c8], 1 */
    U8((edi + 0x3C8u), 0) = (uint8_t)(0x1u);
    /* 196D5B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 196D5C: ret  */
    goto Lret;
L_196D5D: ;
    /* 196D5D: mov al, byte ptr [edi + 0x3c8] */
    SET_LO8(eax, U8((edi + 0x3C8u), 0));
    /* 196D63: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 196D65: je 0x196f2b */
    if (CC_E(fl)) goto L_196F2B;
    /* 196D6B: mov al, byte ptr [edi + 0x369] */
    SET_LO8(eax, U8((edi + 0x369u), 0));
    /* 196D71: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 196D73: jl 0x196e78 */
    if (CC_L(fl)) goto L_196E78;
    /* 196D79: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 196D7F: movsx ecx, al */
    ecx = SX8(LO8(eax));
    /* 196D82: mov esi, dword ptr [ecx*4 + 0x3f7860] */
    esi = U32((ecx * 4 + 0x3F7860u), 0);
    /* 196D89: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 196D8F: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 196D91: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    if (xk_diagp) {   /* DIAG (16-nov): método 0x40 de la pantalla activa; en la cámara del accidente acabó en fn_000482A0 (copia de memoria) y machacó 0x35DA40 */
        extern void boot_log(const char *, ...); static unsigned nd_; uint32_t vt_ = U32(ecx, 0), m_ = U32(vt_ + 0x40u, 0);
        if ((m_ < 0x11000u || m_ >= 0x2CC000u || m_ == 0x482A0u || nd_ < 3) && nd_++ < 30) boot_log("DIAG196CE0 pantalla=%X [4D5730]=%X vtable=%X metodo40=%X HSM=%X", ecx, U32(0x4D5730u, 0), vt_, m_, U32(0x567534u, 0));
    }
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 196D94: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 196D96: je 0x196dae */
    if (CC_E(fl)) goto L_196DAE;
    /* 196D98: mov edx, dword ptr [edi + 0x4c] */
    edx = U32((edi + 0x4Cu), 0);
    /* 196D9B: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 196D9F: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 196DA3: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 196DA5: mov dword ptr [edi + 0x4c], edx */
    U32((edi + 0x4Cu), 0) = (uint32_t)(edx);
    /* 196DA8: add dword ptr [edi + 0xb8], eax */
    U32((edi + 0xB8u), 0) = (uint32_t)(lf_add(&fl, U32((edi + 0xB8u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
L_196DAE: ;
    /* 196DAE: movsx ecx, byte ptr [edi + 0x369] */
    ecx = SX8(U8((edi + 0x369u), 0));
    /* 196DB5: mov esi, dword ptr [ecx*4 + 0x3f7860] */
    esi = U32((ecx * 4 + 0x3F7860u), 0);
    /* 196DBC: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 196DC1: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 196DC6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 196DC8: jne 0x196e78 */
    if (CC_NE(fl)) goto L_196E78;
    /* 196DCE: cmp dword ptr [edi + 0x254], 0x72 */
    (void)lf_sub(&fl, U32((edi + 0x254u), 0), 0x72u, 0xFFFFFFFFu, 0x80000000u);
    /* 196DD5: jle 0x196e05 */
    if (CC_LE(fl)) goto L_196E05;
    /* 196DD7: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 196DDD: mov ecx, dword ptr [edx + 0x1b8] */
    ecx = U32((edx + 0x1B8u), 0);
    /* 196DE3: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 196DE5: call dword ptr [eax + 0x40] */
    xb_pila_sp = esp - 16;
    if (xk_diagp) {   /* DIAG (16-nov): método 0x40 de la pantalla activa; en la cámara del accidente acabó en fn_000482A0 (copia de memoria) y machacó 0x35DA40 */
        extern void boot_log(const char *, ...); static unsigned nd_; uint32_t vt_ = U32(ecx, 0), m_ = U32(vt_ + 0x40u, 0);
        if ((m_ < 0x11000u || m_ >= 0x2CC000u || m_ == 0x482A0u || nd_ < 3) && nd_++ < 30) boot_log("DIAG196CE0 pantalla=%X [4D5730]=%X vtable=%X metodo40=%X HSM=%X", ecx, U32(0x4D5730u, 0), vt_, m_, U32(0x567534u, 0));
    }
    eax = XFNV(lfn1, U32((eax + 0x40u), 0))(ecx);
    /* 196DE8: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 196DEA: je 0x196e78 */
    if (CC_E(fl)) goto L_196E78;
    /* 196DF0: mov ecx, dword ptr [edi + 0x258] */
    ecx = U32((edi + 0x258u), 0);
    /* 196DF6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 196DF7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 196DF8: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 196DFD: mov dword ptr [edi + 0x258], eax */
    U32((edi + 0x258u), 0) = (uint32_t)(eax);
    /* 196E03: jmp 0x196e75 */
    goto L_196E75;
L_196E05: ;
    /* 196E05: mov edx, dword ptr [edi + 0x26c] */
    edx = U32((edi + 0x26Cu), 0);
    /* 196E0B: mov byte ptr [edi + 0x135], 0 */
    U8((edi + 0x135u), 0) = (uint8_t)(0x0u);
    /* 196E12: mov al, byte ptr [edx + 0x18fa] */
    SET_LO8(eax, U8((edx + 0x18FAu), 0));
    /* 196E18: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 196E1A: jne 0x196e78 */
    if (CC_NE(fl)) goto L_196E78;
    /* 196E1C: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 196E21: mov ecx, dword ptr [eax + 0x1b8] */
    ecx = U32((eax + 0x1B8u), 0);
    /* 196E27: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 196E29: call dword ptr [edx + 0x40] */
    xb_pila_sp = esp - 16;
    if (xk_diagp) {   /* DIAG (16-nov): método 0x40 de la pantalla activa; en la cámara del accidente acabó en fn_000482A0 (copia de memoria) y machacó 0x35DA40 */
        extern void boot_log(const char *, ...); static unsigned nd_; uint32_t vt_ = U32(ecx, 0), m_ = U32(vt_ + 0x40u, 0);
        if ((m_ < 0x11000u || m_ >= 0x2CC000u || m_ == 0x482A0u || nd_ < 3) && nd_++ < 30) boot_log("DIAG196CE0 pantalla=%X [4D5730]=%X vtable=%X metodo40=%X HSM=%X", ecx, U32(0x4D5730u, 0), vt_, m_, U32(0x567534u, 0));
    }
    eax = XFNV(lfn1, U32((edx + 0x40u), 0))(ecx);
    /* 196E2C: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 196E2E: jne 0x196e32 */
    if (CC_NE(fl)) goto L_196E32;
    /* 196E30: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_196E32: ;
    /* 196E32: mov eax, dword ptr [edi + 0x258] */
    eax = U32((edi + 0x258u), 0);
    /* 196E38: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 196E39: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 196E3A: mov dword ptr [edi + 0x254], 0x72 */
    U32((edi + 0x254u), 0) = (uint32_t)(0x72u);
    /* 196E44: call 0x11510 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011510)(P_U32(esp, 0), P_U32(esp, 4));
    /* 196E49: mov ecx, dword ptr [edi + 0x26c] */
    ecx = U32((edi + 0x26Cu), 0);
    /* 196E4F: mov dword ptr [edi + 0x258], eax */
    U32((edi + 0x258u), 0) = (uint32_t)(eax);
    /* 196E55: mov edx, dword ptr [ecx + 0x10dc] */
    edx = U32((ecx + 0x10DCu), 0);
    /* 196E5B: mov dword ptr [edi + 0x25c], edx */
    U32((edi + 0x25Cu), 0) = (uint32_t)(edx);
    /* 196E61: mov byte ptr [edi + 0x134], 1 */
    U8((edi + 0x134u), 0) = (uint8_t)(0x1u);
    /* 196E68: movsx eax, byte ptr [edi + 0x369] */
    eax = SX8(U8((edi + 0x369u), 0));
    /* 196E6F: mov dword ptr [edi + 0x260], eax */
    U32((edi + 0x260u), 0) = (uint32_t)(eax);
L_196E75: ;
    /* 196E75: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_196E78: ;
    /* 196E78: movss xmm0, dword ptr [edi + 0x50] */
    xm0.u[0] = U32((edi + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196E7D: addss xmm0, dword ptr [edi + 0x358] */
    xm0.f[0] = xm0.f[0] + F32((edi + 0x358u), 0);
    /* 196E85: mov eax, dword ptr [edi + 0x354] */
    eax = U32((edi + 0x354u), 0);
    /* 196E8B: movss dword ptr [edi + 0x50], xmm0 */
    U32((edi + 0x50u), 0) = xm0.u[0];
    /* 196E90: movss xmm0, dword ptr [edi + 0x358] */
    xm0.u[0] = U32((edi + 0x358u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196E98: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 196E99: comiss xmm0, dword ptr [edi + 0x54] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x54u), 0));
    /* 196E9D: mov dword ptr [edi + 0x354], eax */
    U32((edi + 0x354u), 0) = (uint32_t)(eax);
    /* 196EA3: jbe 0x196eae */
    if (CC_BE(fl)) goto L_196EAE;
    /* 196EA5: mov ecx, dword ptr [edi + 0x358] */
    ecx = U32((edi + 0x358u), 0);
    /* 196EAB: mov dword ptr [edi + 0x54], ecx */
    U32((edi + 0x54u), 0) = (uint32_t)(ecx);
L_196EAE: ;
    /* 196EAE: mov ecx, dword ptr [edi + 0xc8] */
    ecx = U32((edi + 0xC8u), 0);
    /* 196EB4: mov eax, dword ptr [ecx + 0x1920] */
    eax = U32((ecx + 0x1920u), 0);
    /* 196EBA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 196EBC: jne 0x196f2b */
    if (CC_NE(fl)) goto L_196F2B;
    /* 196EBE: mov al, byte ptr [edi + 0x369] */
    SET_LO8(eax, U8((edi + 0x369u), 0));
    /* 196EC4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 196EC6: jl 0x196f2b */
    if (CC_L(fl)) goto L_196F2B;
    /* 196EC8: mov edx, dword ptr [ecx + 0x2440] */
    edx = U32((ecx + 0x2440u), 0);
    /* 196ECE: movss xmm0, dword ptr [edx + 0xbc] */
    xm0.u[0] = U32((edx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196ED6: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 196EDE: comiss xmm0, dword ptr [0x3a7d10] */
    lf_comiss(&fl, xm0.f[0], F32(0x003A7D10u, 0));
    /* 196EE5: jbe 0x196f2b */
    if (CC_BE(fl)) goto L_196F2B;
    /* 196EE7: mov edx, dword ptr [0x4a206c] */
    edx = U32(0x004A206Cu, 0);
    /* 196EED: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 196EEE: mov edx, dword ptr [0x4a2068] */
    edx = U32(0x004A2068u, 0);
    /* 196EF4: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 196EF6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 196EF7: movsx ecx, byte ptr [ecx + 0x27d0] */
    ecx = SX8(U8((ecx + 0x27D0u), 0));
    /* 196EFE: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 196F01: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 196F05: mulss xmm0, dword ptr [0x3c8818] */
    xm0.f[0] = xm0.f[0] * F32(0x003C8818u, 0);
    /* 196F0D: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 196F12: movss xmm0, dword ptr [0x3c8814] */
    xm0.u[0] = U32(0x003C8814u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 196F1A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 196F1B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 196F1C: mov edx, 0xffff */
    edx = 0xFFFFu;
    /* 196F21: mov eax, 0x4ae5cc */
    eax = 0x4AE5CCu;
    /* 196F26: call 0x17fd0 */
    xb_pila_sp = esp - 16;
    { (void)((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float))fn_00017FD0)(eax, edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), xm0.f[0]); xm0.f[0] = xb_xm0_ret; }
    esp += 20;
L_196F2B: ;
    /* 196F2B: mov eax, dword ptr [edi + 0x358] */
    eax = U32((edi + 0x358u), 0);
    /* 196F31: mov cl, byte ptr [edi + 0x369] */
    SET_LO8(ecx, U8((edi + 0x369u), 0));
    /* 196F37: mov edx, dword ptr [edi + 0x370] */
    edx = U32((edi + 0x370u), 0);
    /* 196F3D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 196F40: mov dword ptr [edi + 0x360], eax */
    U32((edi + 0x360u), 0) = (uint32_t)(eax);
    /* 196F46: mov byte ptr [edi + 0x36a], cl */
    U8((edi + 0x36Au), 0) = (uint8_t)(LO8(ecx));
    /* 196F4C: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 196F4F: mov dword ptr [edi + 0x35c], eax */
    U32((edi + 0x35Cu), 0) = (uint32_t)(eax);
    /* 196F55: movss dword ptr [edi + 0x358], xmm0 */
    U32((edi + 0x358u), 0) = xm0.u[0];
    /* 196F5D: mov byte ptr [edi + 0x368], 0 */
    U8((edi + 0x368u), 0) = (uint8_t)(0x0u);
    /* 196F64: mov byte ptr [edi + 0x369], 0xff */
    U8((edi + 0x369u), 0) = (uint8_t)(0xFFu);
    /* 196F6B: mov byte ptr [edi + 0x3c8], 0 */
    U8((edi + 0x3C8u), 0) = (uint8_t)(0x0u);
L_196F72: ;
    /* 196F72: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 196F73: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
