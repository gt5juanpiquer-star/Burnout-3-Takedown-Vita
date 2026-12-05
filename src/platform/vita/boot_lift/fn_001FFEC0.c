/* 0x001FFEC0 — elevado automáticamente de 545 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001FAF40(void);
extern void fn_001FB220(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001FFEC0(uint32_t a_s0)
{
    XB_COV(5267);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1FFEC0: ;
    /* 1FFEC0: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFEC3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFEC4: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1FFEC8: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 1FFECE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFECF: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFED1: test al, 0x12 */
    (void)lf_logic(&fl, LO8(eax) & 0x12u, 0xFFu, 0x80u);
    /* 1FFED3: mov dword ptr [esp + 8], edi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(edi);
    /* 1FFED7: jne 0x2000d9 */
    if (CC_NE(fl)) goto L_2000D9;
    /* 1FFEDD: mov edx, dword ptr [esi + 0x38] */
    edx = U32((esi + 0x38u), 0);
    /* 1FFEE0: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFEE2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFEE3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFEE4: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1FFEE8: je 0x1fff18 */
    if (CC_E(fl)) goto L_1FFF18;
    /* 1FFEEA: test byte ptr [edx], 8 */
    (void)lf_logic(&fl, U8((edx), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1FFEED: mov ecx, dword ptr [esi + 0x5c] */
    ecx = U32((esi + 0x5Cu), 0);
    /* 1FFEF0: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 1FFEF4: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 1FFEF8: je 0x1fff09 */
    if (CC_E(fl)) goto L_1FFF09;
    /* 1FFEFA: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFEFD: mov dword ptr [esi + 0x8c], eax */
    U32((esi + 0x8Cu), 0) = (uint32_t)(eax);
    /* 1FFF03: mov dword ptr [esi + 0x90], ecx */
    U32((esi + 0x90u), 0) = (uint32_t)(ecx);
L_1FFF09: ;
    /* 1FFF09: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 1FFF0F: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1FFF11: je 0x1fff82 */
    if (CC_E(fl)) goto L_1FFF82;
    /* 1FFF13: and eax, 0xfffffffb */
    eax = lf_logic(&fl, eax & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFF16: jmp 0x1fff7c */
    goto L_1FFF7C;
L_1FFF18: ;
    /* 1FFF18: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1FFF1A: lea ecx, [esi + 0x78] */
    ecx = (esi + 0x78u);
    /* 1FFF1D: mov dword ptr [esp + 0x1c], 1 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x1u);
    /* 1FFF25: mov dword ptr [esp + 0x18], ecx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ecx);
    /* 1FFF29: je 0x1fff38 */
    if (CC_E(fl)) goto L_1FFF38;
    /* 1FFF2B: test al, 0x40 */
    (void)lf_logic(&fl, LO8(eax) & 0x40u, 0xFFu, 0x80u);
    /* 1FFF2D: jne 0x1fff38 */
    if (CC_NE(fl)) goto L_1FFF38;
    /* 1FFF2F: mov eax, dword ptr [esi + 0x5c] */
    eax = U32((esi + 0x5Cu), 0);
    /* 1FFF32: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 1FFF36: jmp 0x1fff3f */
    goto L_1FFF3F;
L_1FFF38: ;
    /* 1FFF38: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 1FFF3B: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
L_1FFF3F: ;
    /* 1FFF3F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFF41: jne 0x1fff46 */
    if (CC_NE(fl)) goto L_1FFF46;
    /* 1FFF43: mov eax, dword ptr [esi + 0x3c] */
    eax = U32((esi + 0x3Cu), 0);
L_1FFF46: ;
    /* 1FFF46: mov ebx, dword ptr [esi + 0x40] */
    ebx = U32((esi + 0x40u), 0);
    /* 1FFF49: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FFF4A: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 1FFF4D: lea edx, [ebx + edx*8] */
    edx = (ebx + edx * 8);
    /* 1FFF50: mov dword ptr [ecx + 0xc], edx */
    U32((ecx + 0xCu), 0) = (uint32_t)(edx);
    /* 1FFF53: mov dword ptr [esi + 0x94], eax */
    U32((esi + 0x94u), 0) = (uint32_t)(eax);
    /* 1FFF59: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* 1FFF5F: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 1FFF61: je 0x1fff6e */
    if (CC_E(fl)) goto L_1FFF6E;
    /* 1FFF63: mov ecx, dword ptr [esi + 0x44] */
    ecx = U32((esi + 0x44u), 0);
    /* 1FFF66: cmp ecx, dword ptr [esi + 0x9c] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FFF6C: jne 0x1fff71 */
    if (CC_NE(fl)) goto L_1FFF71;
L_1FFF6E: ;
    /* 1FFF6E: mov dword ptr [esi + 0x44], edi */
    U32((esi + 0x44u), 0) = (uint32_t)(edi);
L_1FFF71: ;
    /* 1FFF71: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1FFF75: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 1FFF79: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1FFF7C: ;
    /* 1FFF7C: mov dword ptr [esi + 0x8c], eax */
    U32((esi + 0x8Cu), 0) = (uint32_t)(eax);
L_1FFF82: ;
    /* 1FFF82: mov ebp, dword ptr [esi + 0xa0] */
    ebp = U32((esi + 0xA0u), 0);
    /* 1FFF88: mov ebx, dword ptr [esi + 0xa8] */
    ebx = U32((esi + 0xA8u), 0);
    /* 1FFF8E: imul ebp, ecx */
    { int64_t lf_t = (int64_t)(int32_t)ebp * (int64_t)(int32_t)ecx; uint32_t lf_r = (uint32_t)lf_t; ebp = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1FFF91: cmp ebx, dword ptr [esi + 0x9c] */
    (void)lf_sub(&fl, ebx, U32((esi + 0x9Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1FFF97: jae 0x20001d */
    if (CC_AE(fl)) goto L_20001D;
    /* 1FFF9D: mov eax, ebx */
    eax = ebx;
    /* 1FFF9F: imul eax, eax, 0x218 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x218u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1FFFA5: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 1FFFA9: jmp 0x1fffb0 */
    goto L_1FFFB0;
L_1FFFAB: ;
    /* 1FFFAB: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1FFFAF: nop  */
L_1FFFB0: ;
    /* 1FFFB0: mov edi, dword ptr [esi + 0x98] */
    edi = U32((esi + 0x98u), 0);
    /* 1FFFB6: add edi, eax */
    edi = lf_add(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFFB8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFFB9: call 0x1faf40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001FAF40)(P_U32(esp, 0));
    /* 1FFFBE: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFFC1: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFFC3: jne 0x20000f */
    if (CC_NE(fl)) goto L_20000F;
    /* 1FFFC5: mov eax, dword ptr [esi + 0xa0] */
    eax = U32((esi + 0xA0u), 0);
    /* 1FFFCB: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 1FFFCF: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 1FFFD2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFFD3: imul eax, ebx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ebx; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1FFFD6: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFFD8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFFD9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFFDA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FFFDB: call 0x1fb220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001FB220)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FFFE0: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 1FFFE3: mov ecx, dword ptr [esi + 0x9c] */
    ecx = U32((esi + 0x9Cu), 0);
    /* 1FFFE9: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFFEC: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1FFFEE: jae 0x200017 */
    if (CC_AE(fl)) goto L_200017;
    /* 1FFFF0: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 1FFFF4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FFFF5: mov dword ptr [esi + 0x44], eax */
    U32((esi + 0x44u), 0) = (uint32_t)(eax);
    /* 1FFFF8: mov eax, dword ptr [esi + 0x9c] */
    eax = U32((esi + 0x9Cu), 0);
    /* 1FFFFE: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1FFFFF: add ecx, 0x218 */
    ecx = lf_add(&fl, ecx, 0x218u, 0xFFFFFFFFu, 0x80000000u);
    /* 200005: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200007: mov dword ptr [esp + 0x14], ecx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ecx);
    /* 20000B: jb 0x1fffab */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1FFFAB; }
    /* 20000D: jmp 0x200017 */
    goto L_200017;
L_20000F: ;
    /* 20000F: mov dword ptr [esp + 0x10], 0 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x0u);
L_200017: ;
    /* 200017: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 20001B: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_20001D: ;
    /* 20001D: mov eax, dword ptr [esi + 0x9c] */
    eax = U32((esi + 0x9Cu), 0);
    /* 200023: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200025: jne 0x200029 */
    if (CC_NE(fl)) goto L_200029;
    /* 200027: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_200029: ;
    /* 200029: cmp dword ptr [esi + 0x44], eax */
    (void)lf_sub(&fl, U32((esi + 0x44u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20002C: jne 0x2000c7 */
    if (CC_NE(fl)) goto L_2000C7;
    /* 200032: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 200035: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 200039: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 20003C: mov ebp, dword ptr [edi] */
    ebp = U32((edi), 0);
    /* 20003E: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 200041: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 200044: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200046: mov dword ptr [edx], ebp */
    U32((edx), 0) = (uint32_t)(ebp);
    /* 200048: mov ebp, dword ptr [edi + 4] */
    ebp = U32((edi + 0x4u), 0);
    /* 20004B: mov dword ptr [edx + 4], ebp */
    U32((edx + 0x4u), 0) = (uint32_t)(ebp);
    /* 20004E: mov ebp, dword ptr [edi + 8] */
    ebp = U32((edi + 0x8u), 0);
    /* 200051: mov dword ptr [edx + 8], ebp */
    U32((edx + 0x8u), 0) = (uint32_t)(ebp);
    /* 200054: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* 200057: mov dword ptr [edx + 0xc], edi */
    U32((edx + 0xCu), 0) = (uint32_t)(edi);
    /* 20005A: mov edx, dword ptr [esi + 0x3c] */
    edx = U32((esi + 0x3Cu), 0);
    /* 20005D: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 20005E: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 200060: jne 0x200064 */
    if (CC_NE(fl)) goto L_200064;
    /* 200062: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_200064: ;
    /* 200064: mov dword ptr [esi + 0x58], ecx */
    U32((esi + 0x58u), 0) = (uint32_t)(ecx);
    /* 200067: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 20006B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 20006D: jne 0x2000a0 */
    if (CC_NE(fl)) goto L_2000A0;
    /* 20006F: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 200072: mov ecx, 1 */
    ecx = 0x1u;
    /* 200077: mov dword ptr [eax + edx + 0x14], ecx */
    U32((eax + edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 20007B: mov eax, dword ptr [esi + 0x4c] */
    eax = U32((esi + 0x4Cu), 0);
    /* 20007E: mov edx, dword ptr [esi + 0x60] */
    edx = U32((esi + 0x60u), 0);
    /* 200081: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 200083: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 200084: mov dword ptr [esi + 0xa8], ebx */
    U32((esi + 0xA8u), 0) = (uint32_t)(ebx);
    /* 20008A: mov dword ptr [esi + 0x60], edx */
    U32((esi + 0x60u), 0) = (uint32_t)(edx);
    /* 20008D: mov edx, dword ptr [esi + 0x58] */
    edx = U32((esi + 0x58u), 0);
    /* 200090: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 200091: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 200092: mov dword ptr [esi + 0x5c], edx */
    U32((esi + 0x5Cu), 0) = (uint32_t)(edx);
    /* 200095: mov dword ptr [esp + 4], ecx */
    P_U32((esp + 0x4u), 0) = (uint32_t)(ecx);
    /* 200099: mov eax, ecx */
    eax = ecx;
    /* 20009B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20009C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 20009F: ret  */
    goto Lret;
L_2000A0: ;
    /* 2000A0: mov ecx, dword ptr [esi + 0x8c] */
    ecx = U32((esi + 0x8Cu), 0);
    /* 2000A6: test cl, 1 */
    (void)lf_logic(&fl, LO8(ecx) & 0x1u, 0xFFu, 0x80u);
    /* 2000A9: je 0x2000c7 */
    if (CC_E(fl)) goto L_2000C7;
    /* 2000AB: test cl, 0x40 */
    (void)lf_logic(&fl, LO8(ecx) & 0x40u, 0xFFu, 0x80u);
    /* 2000AE: jne 0x2000c7 */
    if (CC_NE(fl)) goto L_2000C7;
    /* 2000B0: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 2000B3: mov ecx, 1 */
    ecx = 0x1u;
    /* 2000B8: mov dword ptr [eax + edx + 0x14], ecx */
    U32((eax + edx + 0x14u), 0) = (uint32_t)(ecx);
    /* 2000BC: or dword ptr [esi + 0x8c], 0x40 */
    U32((esi + 0x8Cu), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8Cu), 0) | 0x40u, 0xFFFFFFFFu, 0x80000000u));
    /* 2000C3: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
L_2000C7: ;
    /* 2000C7: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2000CB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2000CC: mov dword ptr [esi + 0xa8], ebx */
    U32((esi + 0xA8u), 0) = (uint32_t)(ebx);
    /* 2000D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2000D3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2000D4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2000D5: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2000D8: ret  */
    goto Lret;
L_2000D9: ;
    /* 2000D9: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2000DA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2000DC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2000DD: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2000E0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
