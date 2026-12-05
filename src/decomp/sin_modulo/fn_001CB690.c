// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:u32,ecx:u32,esi:ptr ret=void calls=fn_001CB5D0:ecx:u8|fn_0020C060:s0,s1|fn_0020C080:s0:st0|fn_0020C090:s0,s1|fn_0020C0D0:s0|fn_0020C0E0:s0,s1|fn_0020C160:s0 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x001CB690 — elevado automáticamente de 430 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

void fn_001CB690(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t ecx, uint32_t esi)
{
    XB_COV(1099);
    XB_SIN_ENT("fn_001CB690"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 240 - 24;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    U32(esp, 20) = a_s4;
    /* 1CB690: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1CB691: movzx eax, byte ptr [esi + 0x2e] */
    eax = U8((esi + 0x2Eu), 0);
    /* 1CB695: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CB696: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1CB697: je 0x1cb764 */
    if (CC_E(fl)) goto L_1CB764;
    /* 1CB69D: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB6A0: jne 0x1cb83b */
    if (CC_NE(fl)) goto L_1CB83B;
    /* 1CB6A6: test byte ptr [esi + 0x31], 8 */
    (void)lf_logic(&fl, U8((esi + 0x31u), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1CB6AA: jne 0x1cb6b3 */
    if (CC_NE(fl)) goto L_1CB6B3;
    /* 1CB6AC: mov byte ptr [esi + 0x2e], 0 */
    U8((esi + 0x2Eu), 0) = (uint8_t)(0x0u);
    /* 1CB6B0: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CB6B1: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1CB6B2: ret  */
    goto Lret;
L_1CB6B3:
    /* 1CB6B3: mov al, byte ptr [esi + 0x2f] */
    SET_LO8(eax, U8((esi + 0x2Fu), 0));
    /* 1CB6B6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CB6B8: jne 0x1cb6f4 */
    if (CC_NE(fl)) goto L_1CB6F4;
    /* 1CB6BA: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1CB6BD: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 1CB6BF: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CB6C0: call 0x20c090 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C090)(U32(esp, 0), U32(esp, 4));
    /* 1CB6C5: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1CB6C8: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1CB6CB: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1CB6CC: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1CB6CD: call 0x20c0e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C0E0)(U32(esp, 0), U32(esp, 4));
    /* 1CB6D2: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1CB6D5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB6D8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB6DA: je 0x1cb6f4 */
    if (CC_E(fl)) goto L_1CB6F4;
    /* 1CB6DC: push 1 */
    esp -= 4;
    U32(esp, 0) = 0x1u;
    /* 1CB6DE: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CB6DF: call 0x20c090 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C090)(U32(esp, 0), U32(esp, 4));
    /* 1CB6E4: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1CB6E7: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 1CB6EA: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CB6EB: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1CB6EC: call 0x20c0e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C0E0)(U32(esp, 0), U32(esp, 4));
    /* 1CB6F1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1CB6F4:
    /* 1CB6F4: cmp byte ptr [esi + 0x2f], 5 */
    (void)lf_sub(&fl, U8((esi + 0x2Fu), 0), 0x5u, 0xFFu, 0x80u);
    /* 1CB6F8: jae 0x1cb759 */
    if (CC_AE(fl)) goto L_1CB759;
    /* 1CB6FA: mov ecx, esi */
    ecx = esi;
    /* 1CB6FC: call 0x1cb5d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001CB5D0)(ecx));
    /* 1CB701: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CB703: je 0x1cb759 */
    if (CC_E(fl)) goto L_1CB759;
    /* 1CB705: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1CB708: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1CB709: call 0x20c080 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_0020C080)(U32(esp, 0)));
    /* 1CB70E: movzx eax, byte ptr [esi + 0x2f] */
    eax = U8((esi + 0x2Fu), 0);
    /* 1CB712: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 1CB715: mov dword ptr [esp + 8], eax */
    U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 1CB719: fild dword ptr [esp + 8] */
    fp[1] = x87_ild((int32_t)U32((esp + 0x8u), 0));
    /* 1CB71D: fmul dword ptr [0x3a6d74] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003A6D74u, 0))));
    /* 1CB723: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 1CB725: fstp dword ptr [esp + 8] */
    U32((esp + 0x8u), 0) = lf_f2u(x87_f32(fp[1]));
    /* 1CB729: mov edi, dword ptr [esp + 8] */
    edi = U32((esp + 0x8u), 0);
    /* 1CB72D: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1CB72E: fstp st(0) */
    /* 1CB730: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1CB731: call 0x20c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C060)(U32(esp, 0), U32(esp, 4));
    /* 1CB736: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1CB739: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB73C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB73E: je 0x1cb7c9 */
    if (CC_E(fl)) goto L_1CB7C9;
    /* 1CB744: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1CB745: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CB746: call 0x20c060 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u)fn_0020C060)(U32(esp, 0), U32(esp, 4)));
    /* 1CB74B: mov al, byte ptr [esi + 0x2f] */
    SET_LO8(eax, U8((esi + 0x2Fu), 0));
    /* 1CB74E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB751: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1CB753: mov byte ptr [esi + 0x2f], al */
    U8((esi + 0x2Fu), 0) = (uint8_t)(LO8(eax));
    /* 1CB756: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CB757: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1CB758: ret  */
    goto Lret;
L_1CB759:
    /* 1CB759: mov byte ptr [esi + 0x2e], 0 */
    U8((esi + 0x2Eu), 0) = (uint8_t)(0x0u);
    /* 1CB75D: mov byte ptr [esi + 0x2f], 0 */
    U8((esi + 0x2Fu), 0) = (uint8_t)(0x0u);
    /* 1CB761: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CB762: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1CB763: ret  */
    goto Lret;
L_1CB764:
    /* 1CB764: cmp byte ptr [esi + 0x2f], 5 */
    (void)lf_sub(&fl, U8((esi + 0x2Fu), 0), 0x5u, 0xFFu, 0x80u);
    /* 1CB768: jae 0x1cb7ff */
    if (CC_AE(fl)) goto L_1CB7FF;
    /* 1CB76E: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1CB771: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1CB772: call 0x20c0d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C0D0)(U32(esp, 0));
    /* 1CB777: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB77A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB77C: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 1CB77F: je 0x1cb7cf */
    if (CC_E(fl)) goto L_1CB7CF;
    /* 1CB781: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CB782: call 0x20c080 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_0020C080)(U32(esp, 0)));
    /* 1CB787: movzx ecx, byte ptr [esi + 0x2f] */
    ecx = U8((esi + 0x2Fu), 0);
    /* 1CB78B: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1CB78E: mov dword ptr [esp + 8], ecx */
    U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 1CB792: fild dword ptr [esp + 8] */
    fp[1] = x87_ild((int32_t)U32((esp + 0x8u), 0));
    /* 1CB796: fmul dword ptr [0x3a6d74] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003A6D74u, 0))));
    /* 1CB79C: fsubr dword ptr [0x3b1a4c] */
    fp[1] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[1]);
    /* 1CB7A2: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 1CB7A4: fstp dword ptr [esp + 8] */
    U32((esp + 0x8u), 0) = lf_f2u(x87_f32(fp[1]));
    /* 1CB7A8: mov edi, dword ptr [esp + 8] */
    edi = U32((esp + 0x8u), 0);
    /* 1CB7AC: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1CB7AD: fstp st(0) */
    /* 1CB7AF: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1CB7B0: call 0x20c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C060)(U32(esp, 0), U32(esp, 4));
    /* 1CB7B5: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1CB7B8: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB7BB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB7BD: je 0x1cb7c9 */
    if (CC_E(fl)) goto L_1CB7C9;
    /* 1CB7BF: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1CB7C0: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CB7C1: call 0x20c060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C060)(U32(esp, 0), U32(esp, 4));
    /* 1CB7C6: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CB7C9:
    /* 1CB7C9: inc byte ptr [esi + 0x2f] */
    { uint32_t lf_c = fl.cf;
      U8((esi + 0x2Fu), 0) = (uint8_t)(lf_inc(&fl, U8((esi + 0x2Fu), 0), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1CB7CC: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CB7CD: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1CB7CE: ret  */
    goto Lret;
L_1CB7CF:
    /* 1CB7CF: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1CB7D1: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CB7D2: mov byte ptr [esi + 0x2f], 0 */
    U8((esi + 0x2Fu), 0) = (uint8_t)(0x0u);
    /* 1CB7D6: call 0x20c090 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C090)(U32(esp, 0), U32(esp, 4));
    /* 1CB7DB: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1CB7DE: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB7E1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB7E3: je 0x1cb7f0 */
    if (CC_E(fl)) goto L_1CB7F0;
    /* 1CB7E5: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1CB7E7: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CB7E8: call 0x20c090 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u)fn_0020C090)(U32(esp, 0), U32(esp, 4)));
    /* 1CB7ED: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CB7F0:
    /* 1CB7F0: mov al, byte ptr [esi + 0x31] */
    SET_LO8(eax, U8((esi + 0x31u), 0));
    /* 1CB7F3: and al, 0xf7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xF7u, 0xFFu, 0x80u));
    /* 1CB7F5: mov byte ptr [esi + 0x2e], 2 */
    U8((esi + 0x2Eu), 0) = (uint8_t)(0x2u);
    /* 1CB7F9: mov byte ptr [esi + 0x31], al */
    U8((esi + 0x31u), 0) = (uint8_t)(LO8(eax));
    /* 1CB7FC: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CB7FD: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1CB7FE: ret  */
    goto Lret;
L_1CB7FF:
    /* 1CB7FF: mov al, byte ptr [esi + 0x31] */
    SET_LO8(eax, U8((esi + 0x31u), 0));
    /* 1CB802: mov ecx, dword ptr [esi + 0x14] */
    ecx = U32((esi + 0x14u), 0);
    /* 1CB805: or al, 8 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x8u, 0xFFu, 0x80u));
    /* 1CB807: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1CB808: mov byte ptr [esi + 0x31], al */
    U8((esi + 0x31u), 0) = (uint8_t)(LO8(eax));
    /* 1CB80B: call 0x20c160 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0020C160)(U32(esp, 0));
    /* 1CB810: mov edx, dword ptr [esi + 0x14] */
    edx = U32((esi + 0x14u), 0);
    /* 1CB813: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1CB815: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1CB816: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 1CB819: call 0x20c090 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C090)(U32(esp, 0), U32(esp, 4));
    /* 1CB81E: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1CB821: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB824: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CB826: je 0x1cb833 */
    if (CC_E(fl)) goto L_1CB833;
    /* 1CB828: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1CB82A: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CB82B: call 0x20c090 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0020C090)(U32(esp, 0), U32(esp, 4));
    /* 1CB830: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1CB833:
    /* 1CB833: mov byte ptr [esi + 0x2e], 2 */
    U8((esi + 0x2Eu), 0) = (uint8_t)(0x2u);
    /* 1CB837: mov byte ptr [esi + 0x2f], 0 */
    U8((esi + 0x2Fu), 0) = (uint8_t)(0x0u);
L_1CB83B:
    /* 1CB83B: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CB83C: pop ecx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1CB83D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
