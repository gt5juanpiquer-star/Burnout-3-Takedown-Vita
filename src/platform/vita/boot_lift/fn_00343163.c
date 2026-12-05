/* 0x00343163 — elevado automáticamente de 476 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00342E6F(void);
extern void fn_00342F5D(void);
extern void fn_00342FAA(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00343163(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8277);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(416), esp;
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
    esp = lf_base + 416 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_343163: ;
    /* 343163: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343164: mov ebp, esp */
    ebp = esp;
    /* 343166: sub esp, 0x110 */
    esp = lf_sub(&fl, esp, 0x110u, 0xFFFFFFFFu, 0x80000000u);
    /* 34316C: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34316F: test byte ptr [eax + 0xb], 1 */
    (void)lf_logic(&fl, U8((eax + 0xBu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 343173: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343174: mov esi, ecx */
    esi = ecx;
    /* 343176: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 343179: jne 0x34333a */
    if (CC_NE(fl)) goto L_34333A;
    /* 34317F: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 343181: cmp dword ptr [eax + 0x10], -1 */
    (void)lf_sub(&fl, U32((eax + 0x10u), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 343185: je 0x34333a */
    if (CC_E(fl)) goto L_34333A;
    /* 34318B: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 34318E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34318F: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 343192: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 343195: cmp edx, 0xc */
    (void)lf_sub(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 343198: jb 0x343339 */
    if (CC_B(fl)) goto L_343339;
    /* 34319E: mov ax, word ptr [edi + 2] */
    SET_LO16(eax, U16((edi + 0x2u), 0));
    /* 3431A2: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 3431A4: test ch, ch */
    (void)lf_logic(&fl, HI8(ecx) & HI8(ecx), 0xFFu, 0x80u);
    /* 3431A6: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 3431A8: jns 0x343339 */
    if (CC_NS(fl)) goto L_343339;
    /* 3431AE: test ch, 0x78 */
    (void)lf_logic(&fl, HI8(ecx) & 0x78u, 0xFFu, 0x80u);
    /* 3431B1: jne 0x343339 */
    if (CC_NE(fl)) goto L_343339;
    /* 3431B7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3431B8: mov ax, 1 */
    SET_LO16(eax, 0x1u);
    /* 3431BC: mov bh, al */
    SET_HI8(ebx, LO8(eax));
    /* 3431BE: mov bl, ah */
    SET_LO8(ebx, HI8(eax));
    /* 3431C0: cmp word ptr [edi + 4], bx */
    (void)lf_sub(&fl, U16((edi + 0x4u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 3431C4: jne 0x343338 */
    if (CC_NE(fl)) goto L_343338;
    /* 3431CA: mov ebx, dword ptr [esi + 0xa90] */
    ebx = U32((esi + 0xA90u), 0);
    /* 3431D0: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3431D2: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 3431D5: je 0x343338 */
    if (CC_E(fl)) goto L_343338;
    /* 3431DB: mov ax, word ptr [edi] */
    SET_LO16(eax, U16((edi), 0));
L_3431DE: ;
    /* 3431DE: cmp word ptr [ebx + 0x1a], ax */
    (void)lf_sub(&fl, U16((ebx + 0x1Au), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 3431E2: je 0x3431ed */
    if (CC_E(fl)) goto L_3431ED;
    /* 3431E4: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 3431E6: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3431E8: mov dword ptr [ebp - 8], ebx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ebx);
    /* 3431EB: jne 0x3431de */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3431DE; }
L_3431ED: ;
    /* 3431ED: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 3431EF: je 0x343338 */
    if (CC_E(fl)) goto L_343338;
    /* 3431F5: cmp byte ptr [ebx + 0x19], 0 */
    (void)lf_sub(&fl, U8((ebx + 0x19u), 0), 0x0u, 0xFFu, 0x80u);
    /* 3431F9: je 0x343338 */
    if (CC_E(fl)) goto L_343338;
    /* 3431FF: mov eax, ecx */
    eax = ecx;
    /* 343201: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 343204: cmp ax, 3 */
    (void)lf_sub(&fl, LO16(eax), 0x3u, 0xFFFFu, 0x8000u);
    /* 343208: jne 0x343217 */
    if (CC_NE(fl)) goto L_343217;
    /* 34320A: push 0x2af9 */
    esp -= 4;
    P_U32(esp, 0) = 0x2AF9u;
    /* 34320F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343210: mov ecx, esi */
    ecx = esi;
    /* 343212: jmp 0x343333 */
    goto L_343333;
L_343217: ;
    /* 343217: test ax, ax */
    (void)lf_logic(&fl, LO16(eax) & LO16(eax), 0xFFFFu, 0x8000u);
    /* 34321A: jne 0x343338 */
    if (CC_NE(fl)) goto L_343338;
    /* 343220: lea ecx, [edi + edx] */
    ecx = (edi + edx);
    /* 343223: lea eax, [edi + 0xc] */
    eax = (edi + 0xCu);
    /* 343226: mov edx, eax */
    edx = eax;
    /* 343228: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34322A: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 34322D: mov byte ptr [ebp - 0x110], 0 */
    U8((ebp + 0xFFFFFEF0u), 0) = (uint8_t)(0x0u);
    /* 343234: je 0x343338 */
    if (CC_E(fl)) goto L_343338;
    /* 34323A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34323B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34323C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34323D: lea ecx, [ebp - 0x110] */
    ecx = (ebp + 0xFFFFFEF0u);
    /* 343243: call 0x342e6f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00342E6F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 343248: mov esi, eax */
    esi = eax;
    /* 34324A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 34324C: je 0x343338 */
    if (CC_E(fl)) goto L_343338;
    /* 343252: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 343255: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 343257: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34325A: jb 0x343338 */
    if (CC_B(fl)) goto L_343338;
    /* 343260: push dword ptr [ebx + 0x14] */
    { uint32_t lf_v = U32((ebx + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343263: lea ecx, [ebp - 0x110] */
    ecx = (ebp + 0xFFFFFEF0u);
    /* 343269: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34326C: call 0x342f5d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00342F5D)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 343271: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 343273: je 0x343338 */
    if (CC_E(fl)) goto L_343338;
    /* 343279: mov ax, word ptr [edi + 6] */
    SET_LO16(eax, U16((edi + 0x6u), 0));
    /* 34327D: and dword ptr [ebp + 0x10], 0 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 343281: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 343283: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 343285: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 343288: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 34328B: jbe 0x343338 */
    if (CC_BE(fl)) goto L_343338;
    /* 343291: add ebx, 0x28 */
    ebx = lf_add(&fl, ebx, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 343294: mov dword ptr [ebp - 4], ebx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ebx);
L_343297: ;
    /* 343297: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343298: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34329B: lea ecx, [ebp - 0x110] */
    ecx = (ebp + 0xFFFFFEF0u);
    /* 3432A1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3432A2: call 0x342e6f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00342E6F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3432A7: mov esi, eax */
    esi = eax;
    /* 3432A9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3432AB: je 0x343338 */
    if (CC_E(fl)) goto L_343338;
    /* 3432B1: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3432B4: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3432B6: cmp eax, 0xa */
    (void)lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 3432B9: jb 0x343338 */
    if (CC_B(fl)) goto L_343338;
    /* 3432BB: mov ax, word ptr [esi] */
    SET_LO16(eax, U16((esi), 0));
    /* 3432BE: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3432BF: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3432C0: mov dx, word ptr [esi] */
    SET_LO16(edx, U16((esi), 0));
    /* 3432C3: add esi, 6 */
    esi = lf_add(&fl, esi, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 3432C6: mov cx, word ptr [esi] */
    SET_LO16(ecx, U16((esi), 0));
    /* 3432C9: mov bh, cl */
    SET_HI8(ebx, LO8(ecx));
    /* 3432CB: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3432CC: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3432CD: mov bl, ch */
    SET_LO8(ebx, HI8(ecx));
    /* 3432CF: movzx ecx, bx */
    ecx = LO16(ebx);
    /* 3432D2: mov dword ptr [ebp - 0xc], ebx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ebx);
    /* 3432D5: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 3432D8: sub ebx, esi */
    ebx = lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3432DA: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3432DC: jl 0x343338 */
    if (CC_L(fl)) goto L_343338;
    /* 3432DE: mov bh, al */
    SET_HI8(ebx, LO8(eax));
    /* 3432E0: mov bl, ah */
    SET_LO8(ebx, HI8(eax));
    /* 3432E2: cmp bx, 1 */
    (void)lf_sub(&fl, LO16(ebx), 0x1u, 0xFFFFu, 0x8000u);
    /* 3432E6: jne 0x34330c */
    if (CC_NE(fl)) goto L_34330C;
    /* 3432E8: mov ah, dl */
    SET_HI8(eax, LO8(edx));
    /* 3432EA: mov al, dh */
    SET_LO8(eax, HI8(edx));
    /* 3432EC: cmp ax, bx */
    (void)lf_sub(&fl, LO16(eax), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 3432EF: jne 0x34330c */
    if (CC_NE(fl)) goto L_34330C;
    /* 3432F1: cmp word ptr [ebp - 0xc], 4 */
    (void)lf_sub(&fl, U16((ebp + 0xFFFFFFF4u), 0), 0x4u, 0xFFFFu, 0x8000u);
    /* 3432F6: jne 0x34330c */
    if (CC_NE(fl)) goto L_34330C;
    /* 3432F8: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3432FB: inc dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3432FE: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 343300: add dword ptr [ebp - 4], 4 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 343304: cmp dword ptr [ebp + 0x10], 8 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 343308: mov dword ptr [edx], eax */
    U32((edx), 0) = (uint32_t)(eax);
    /* 34330A: je 0x343320 */
    if (CC_E(fl)) goto L_343320;
L_34330C: ;
    /* 34330C: add dword ptr [ebp + 0xc], 0xffff */
    U32((ebp + 0xCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xCu), 0), 0xFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 343313: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 343315: cmp word ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U16((ebp + 0xCu), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 34331A: ja 0x343297 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_343297; }
L_343320: ;
    /* 343320: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 343323: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 343325: je 0x343338 */
    if (CC_E(fl)) goto L_343338;
    /* 343327: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34332A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34332C: mov dword ptr [eax + 0x24], ecx */
    U32((eax + 0x24u), 0) = (uint32_t)(ecx);
    /* 34332F: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 343332: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_343333: ;
    /* 343333: call 0x342faa */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_00342FAA)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_343338: ;
    /* 343338: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_343339: ;
    /* 343339: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_34333A: ;
    /* 34333A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34333B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34333C: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
