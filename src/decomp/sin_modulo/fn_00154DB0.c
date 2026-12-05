// @difftest args=s0:ptr ret=void calls=fn_000173D0:eax:u8|fn_00048970:eax:st0|fn_00153570:eax|fn_00153610:eax|fn_00153650:ebx|fn_001536D0:esi|fn_00153840:eax|fn_001538C0:eax|fn_00153BD0:ecx:u8|fn_00153C10:eax:u8|fn_00153D60:eax:u8|fn_00153D80:esi:u8|fn_001545B0:esi|fn_00154690:eax:u8|fn_001546B0:edi|fn_001546F0:esi:u8|fn_001547A0:esi:u8|fn_00155620:s0:pop|fn_00155760:s0:pop|fn_001557E0:eax,edx,ecx,s0:pop|fn_001CC4D0:ecx|fn_001CE500:esi|fn_001CE540:esi,edi|fn_001CE8C0:edi,s0:pop:u8|fn_001CEA60:eax,s0,s1,s2:pop:u8|fn_001CECE0:eax|fn_001CEDB0:esi:u8|fn_001CF130:eax:u8|fn_001CF150:eax:u8|fn_001CF170:esi,s0,s1,s2,s3:pop zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x00154DB0 — elevado automáticamente de 1454 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | **5** | **`FUN_00154A70`** | **`FUN_001554A0`** | **in race** | || and `FUN_00154A70:0x154C5F` / `:0x154EF9` (after a line). No mode change */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u)(uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u)(uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

void fn_00154DB0(uint32_t a_s0)
{
    XB_COV(656);
    XB_SIN_ENT("fn_00154DB0"); /* SINENT */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 144 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    /* 154DB0: cmp dword ptr [0x73a570], 1 */
    (void)lf_sub(&fl, U32(0x0073A570u, 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 154DB7: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 154DB8: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 154DB9: mov ebp, dword ptr [esp + 0xc] */
    ebp = U32((esp + 0xCu), 0);
    /* 154DBD: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 154DBF: mov byte ptr [esp + 0xc], 0 */
    U8((esp + 0xCu), 0) = (uint8_t)(0x0u);
    /* 154DC4: jg 0x155352 */
    if (CC_G(fl)) goto L_155352;
    /* 154DCA: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 154DCF: call 0x173d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_000173D0)(eax));
    /* 154DD4: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154DD6: jne 0x155352 */
    if (CC_NE(fl)) goto L_155352;
    /* 154DDC: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 154DE1: call 0x173d0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_000173D0)(eax));
    /* 154DE6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154DE8: jne 0x154e06 */
    if (CC_NE(fl)) goto L_154E06;
    /* 154DEA: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 154DEF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154DF1: jne 0x154e06 */
    if (CC_NE(fl)) goto L_154E06;
    /* 154DF3: mov al, byte ptr [ebp + 0x62c] */
    SET_LO8(eax, U8((ebp + 0x62Cu), 0));
    /* 154DF9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154DFB: jne 0x154e06 */
    if (CC_NE(fl)) goto L_154E06;
    /* 154DFD: mov eax, dword ptr [0x463eb4] */
    eax = U32(0x00463EB4u, 0);
    /* 154E02: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 154E04: je 0x154e25 */
    if (CC_E(fl)) goto L_154E25;
L_154E06:
    /* 154E06: mov al, byte ptr [ebp + 0x538] */
    SET_LO8(eax, U8((ebp + 0x538u), 0));
    /* 154E0C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154E0E: je 0x154e19 */
    if (CC_E(fl)) goto L_154E19;
    /* 154E10: or byte ptr [ebp + 0x564], 2 */
    U8((ebp + 0x564u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0x564u), 0) | 0x2u, 0xFFu, 0x80u));
    /* 154E17: jmp 0x154e20 */
    goto L_154E20;
L_154E19:
    /* 154E19: or dword ptr [ebp + 0xcc], 8 */
    U32((ebp + 0xCCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCCu), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
L_154E20:
    /* 154E20: mov byte ptr [esp + 0xc], 1 */
    U8((esp + 0xCu), 0) = (uint8_t)(0x1u);
L_154E25:
    /* 154E25: mov ecx, dword ptr [0x4cfee4] */
    ecx = U32(0x004CFEE4u, 0);
    /* 154E2B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 154E2D: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 154E2E: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 154E2F: je 0x154e5d */
    if (CC_E(fl)) goto L_154E5D;
    /* 154E31: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 154E34: cmp eax, 0x9cc11f7f */
    (void)lf_sub(&fl, eax, 0x9CC11F7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 154E39: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* 154E3C: jne 0x154e4a */
    if (CC_NE(fl)) goto L_154E4A;
    /* 154E3E: cmp ecx, 0xba38e82b */
    (void)lf_sub(&fl, ecx, 0xBA38E82Bu, 0xFFFFFFFFu, 0x80000000u);
    /* 154E44: je 0x154edd */
    if (CC_E(fl)) goto L_154EDD;
L_154E4A:
    /* 154E4A: cmp eax, 0x878337ff */
    (void)lf_sub(&fl, eax, 0x878337FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 154E4F: jne 0x154e5d */
    if (CC_NE(fl)) goto L_154E5D;
    /* 154E51: cmp ecx, 0xba38e7c8 */
    (void)lf_sub(&fl, ecx, 0xBA38E7C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 154E57: je 0x154edd */
    if (CC_E(fl)) goto L_154EDD;
L_154E5D:
    /* 154E5D: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 154E63: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 154E65: jle 0x154e8b */
    if (CC_LE(fl)) goto L_154E8B;
    /* 154E67: mov eax, 0x73be7a */
    eax = 0x73BE7Au;
    /* 154E6C: lea esp, [esp] */
    esp = (esp);
L_154E70:
    /* 154E70: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 154E72: je 0x154e7d */
    if (CC_E(fl)) goto L_154E7D;
    /* 154E74: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 154E77: je 0x154e7d */
    if (CC_E(fl)) goto L_154E7D;
    /* 154E79: mov bl, 1 */
    SET_LO8(ebx, 0x1u);
    /* 154E7B: jmp 0x154e7f */
    goto L_154E7F;
L_154E7D:
    /* 154E7D: xor bl, bl */
    SET_LO8(ebx, lf_logic(&fl, LO8(ebx) ^ LO8(ebx), 0xFFu, 0x80u));
L_154E7F:
    /* 154E7F: add eax, 0x27e0 */
    eax = lf_add(&fl, eax, 0x27E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 154E84: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 154E85: jne 0x154e70 */
    if (CC_NE(fl)) goto L_154E70;
    /* 154E87: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 154E89: je 0x154efc */
    if (CC_E(fl)) goto L_154EFC;
L_154E8B:
    /* 154E8B: mov edi, ebp */
    edi = ebp;
    /* 154E8D: call 0x1546b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001546B0)(edi);
    /* 154E92: mov al, byte ptr [ebp + 0x618] */
    SET_LO8(eax, U8((ebp + 0x618u), 0));
    /* 154E98: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154E9A: js 0x154ead */
    if (CC_S(fl)) goto L_154EAD;
    /* 154E9C: mov esi, ebp */
    esi = ebp;
    /* 154E9E: call 0x1536d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001536D0)(esi);
    /* 154EA3: or dword ptr [ebp + 0x618], 0x80 */
    U32((ebp + 0x618u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x618u), 0) | 0x80u, 0xFFFFFFFFu, 0x80000000u));
L_154EAD:
    /* 154EAD: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 154EAE: call 0x155620 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155620)(U32(esp, 0));
    esp += 4;
    /* 154EB3: mov eax, dword ptr [ebp + 0x618] */
    eax = U32((ebp + 0x618u), 0);
    /* 154EB9: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 154EBC: mov dword ptr [ebp + 0x5f4], 9 */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0x9u);
    /* 154EC6: mov dword ptr [ebp + 0x618], eax */
    U32((ebp + 0x618u), 0) = (uint32_t)(eax);
    /* 154ECC: mov dword ptr [ebp + 0x604], 0xffffffff */
    U32((ebp + 0x604u), 0) = (uint32_t)(0xFFFFFFFFu);
L_154ED6:
    /* 154ED6: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 154ED7: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 154ED8: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 154ED9: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 154EDA: ret 4 */
    goto Lret;
L_154EDD:
    /* 154EDD: mov al, byte ptr [ebp + 0x538] */
    SET_LO8(eax, U8((ebp + 0x538u), 0));
    /* 154EE3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154EE5: je 0x154ef0 */
    if (CC_E(fl)) goto L_154EF0;
    /* 154EE7: or byte ptr [ebp + 0x564], 2 */
    U8((ebp + 0x564u), 0) = (uint8_t)(lf_logic(&fl, U8((ebp + 0x564u), 0) | 0x2u, 0xFFu, 0x80u));
    /* 154EEE: jmp 0x154ef7 */
    goto L_154EF7;
L_154EF0:
    /* 154EF0: or dword ptr [ebp + 0xcc], 8 */
    U32((ebp + 0xCCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xCCu), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
L_154EF7:
    /* 154EF7: mov byte ptr [esp + 0x14], 1 */
    U8((esp + 0x14u), 0) = (uint8_t)(0x1u);
L_154EFC:
    /* 154EFC: mov eax, dword ptr [ebp + 0x5f4] */
    eax = U32((ebp + 0x5F4u), 0);
    /* 154F02: cmp eax, 0xc */
    (void)lf_sub(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 154F05: ja 0x154ed6 */
    if (CC_A(fl)) goto L_154ED6;
    /* 154F07: jmp dword ptr [eax*4 + 0x155360] */
    switch (eax) {
    case 0: goto L_155298;
    case 1: goto L_1552B1;
    case 2: goto L_154F0E;
    case 3: goto L_154FED;
    case 4: goto L_154FFE;
    case 5: goto L_155038;
    case 6: goto L_15510A;
    case 7: goto L_155137;
    case 8: goto L_1551D0;
    case 9: goto L_15521A;
    case 10: goto L_154ED6;
    case 11: goto L_154F43;
    case 12: goto L_15531F;
    default: goto Lret;
    }
L_154F0E:
    /* 154F0E: mov ecx, ebp */
    ecx = ebp;
    /* 154F10: call 0x153bd0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_00153BD0)(ecx));
    /* 154F15: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154F17: jne 0x154f27 */
    if (CC_NE(fl)) goto L_154F27;
    /* 154F19: mov al, byte ptr [ebp + 0x62f] */
    SET_LO8(eax, U8((ebp + 0x62Fu), 0));
    /* 154F1F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154F21: je 0x154fbb */
    if (CC_E(fl)) goto L_154FBB;
L_154F27:
    /* 154F27: mov al, byte ptr [ebp + 0x62f] */
    SET_LO8(eax, U8((ebp + 0x62Fu), 0));
    /* 154F2D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154F2F: je 0x154f43 */
    if (CC_E(fl)) goto L_154F43;
    /* 154F31: mov ecx, ebp */
    ecx = ebp;
    /* 154F33: call 0x153bd0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_00153BD0)(ecx));
    /* 154F38: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154F3A: jne 0x154f43 */
    if (CC_NE(fl)) goto L_154F43;
    /* 154F3C: mov eax, ebp */
    eax = ebp;
    /* 154F3E: call 0x153610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153610)(eax);
L_154F43:
    /* 154F43: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, U8((esp + 0x14u), 0));
    /* 154F47: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 154F49: jne 0x154ed6 */
    if (CC_NE(fl)) goto L_154ED6;
    /* 154F4B: movss xmm0, dword ptr [ebp + 0x610] */
    xm0.u[0] = U32((ebp + 0x610u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 154F53: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 154F5B: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 154F62: movss dword ptr [ebp + 0x610], xmm0 */
    U32((ebp + 0x610u), 0) = xm0.u[0];
    /* 154F6A: ja 0x154ed6 */
    if (CC_A(fl)) goto L_154ED6;
    /* 154F70: cmp dword ptr [ebp + 0x5f4], 0xb */
    (void)lf_sub(&fl, U32((ebp + 0x5F4u), 0), 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 154F77: je 0x154fbb */
    if (CC_E(fl)) goto L_154FBB;
    /* 154F79: mov eax, ebp */
    eax = ebp;
    /* 154F7B: call 0x1538c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001538C0)(eax);
    /* 154F80: cmp eax, 0x4e20 */
    (void)lf_sub(&fl, eax, 0x4E20u, 0xFFFFFFFFu, 0x80000000u);
    /* 154F85: jge 0x154faa */
    if (CC_GE(fl)) goto L_154FAA;
    /* 154F87: mov eax, 0x4a1fa0 */
    eax = 0x4A1FA0u;
    /* 154F8C: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 154F91: fmul dword ptr [0x3a82f4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A82F4u, 0))));
    /* 154F97: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 154F98: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 154F99: fadd dword ptr [0x3b1ba8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1BA8u, 0))));
    /* 154F9F: fstp dword ptr [ebp + 0x610] */
    U32((ebp + 0x610u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 154FA5: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 154FA6: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 154FA7: ret 4 */
    goto Lret;
L_154FAA:
    /* 154FAA: mov esi, ebp */
    esi = ebp;
    /* 154FAC: call 0x1536d0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001536D0)(esi);
    /* 154FB1: or dword ptr [ebp + 0x618], 0x80 */
    U32((ebp + 0x618u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x618u), 0) | 0x80u, 0xFFFFFFFFu, 0x80000000u));
L_154FBB:
    /* 154FBB: mov ecx, dword ptr [ebp + 0x618] */
    ecx = U32((ebp + 0x618u), 0);
    /* 154FC1: mov al, byte ptr [esp + 0x14] */
    SET_LO8(eax, U8((esp + 0x14u), 0));
    /* 154FC5: and ecx, 0xfffffffe */
    ecx = lf_logic(&fl, ecx & 0xFFFFFFFEu, 0xFFFFFFFFu, 0x80000000u);
    /* 154FC8: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 154FCA: mov dword ptr [ebp + 0x618], ecx */
    U32((ebp + 0x618u), 0) = (uint32_t)(ecx);
    /* 154FD0: jne 0x154fe3 */
    if (CC_NE(fl)) goto L_154FE3;
    /* 154FD2: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 154FD3: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 154FD4: mov dword ptr [ebp + 0x5f4], 9 */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0x9u);
    /* 154FDE: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 154FDF: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 154FE0: ret 4 */
    goto Lret;
L_154FE3:
    /* 154FE3: mov dword ptr [ebp + 0x5f4], 3 */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0x3u);
L_154FED:
    /* 154FED: mov esi, ebp */
    esi = ebp;
    /* 154FEF: call 0x1545b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001545B0)(esi);
    /* 154FF4: mov dword ptr [ebp + 0x5f4], 4 */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0x4u);
L_154FFE:
    /* 154FFE: mov esi, 0x40b6e8 */
    esi = 0x40B6E8u;
    /* 155003: call 0x1ce500 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001CE500)(esi);
    /* 155008: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15500A: mov dword ptr [ebp + 0x5e0], eax */
    U32((ebp + 0x5E0u), 0) = (uint32_t)(eax);
    /* 155010: je 0x154ed6 */
    if (CC_E(fl)) goto L_154ED6;
    /* 155016: lea eax, [ebp + 0x60c] */
    eax = (ebp + 0x60Cu);
    /* 15501C: lea edx, [ebp + 0x608] */
    edx = (ebp + 0x608u);
    /* 155022: lea ecx, [ebp + 0x56c] */
    ecx = (ebp + 0x56Cu);
    /* 155028: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 155029: call 0x1557e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001557E0)(eax, edx, ecx, U32(esp, 0));
    esp += 4;
    /* 15502E: mov dword ptr [ebp + 0x5f4], 5 */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0x5u);
L_155038:
    /* 155038: mov edi, dword ptr [ebp + 0x5e0] */
    edi = U32((ebp + 0x5E0u), 0);
    /* 15503E: mov eax, edi */
    eax = edi;
    /* 155040: call 0x1cf130 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001CF130)(eax));
    /* 155045: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 155047: jne 0x15505b */
    if (CC_NE(fl)) goto L_15505B;
    /* 155049: mov ecx, 0x40e4a4 */
    ecx = 0x40E4A4u;
    /* 15504E: call 0x1cc4d0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_001CC4D0)(ecx);
    /* 155053: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 155055: ja 0x154ed6 */
    if (CC_A(fl)) goto L_154ED6;
L_15505B:
    /* 15505B: lea eax, [ebp + 0x56c] */
    eax = (ebp + 0x56Cu);
    /* 155061: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 155062: call 0x1ce8c0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_001CE8C0)(edi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20), U32(esp, 24), U32(esp, 28), U32(esp, 32)));
    esp += 4;
    /* 155067: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 155069: je 0x154ed6 */
    if (CC_E(fl)) goto L_154ED6;
    /* 15506F: mov ecx, dword ptr [ebp + 0x5e0] */
    ecx = U32((ebp + 0x5E0u), 0);
    /* 155075: mov edx, dword ptr [ecx + 0x24c] */
    edx = U32((ecx + 0x24Cu), 0);
    /* 15507B: mov ecx, dword ptr [ebp + 0x60c] */
    ecx = U32((ebp + 0x60Cu), 0);
    /* 155081: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 155083: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 155086: mov dword ptr [ebp + 0x604], eax */
    U32((ebp + 0x604u), 0) = (uint32_t)(eax);
    /* 15508C: jne 0x155094 */
    if (CC_NE(fl)) goto L_155094;
    /* 15508E: mov dword ptr [ebp + 0x60c], eax */
    U32((ebp + 0x60Cu), 0) = (uint32_t)(eax);
L_155094:
    /* 155094: movsx eax, byte ptr [ebp + 0x615] */
    eax = SX8(U8((ebp + 0x615u), 0));
    /* 15509B: mov esi, dword ptr [ebp + 0x608] */
    esi = U32((ebp + 0x608u), 0);
    /* 1550A1: mov ecx, dword ptr [ebp + 0x60c] */
    ecx = U32((ebp + 0x60Cu), 0);
    /* 1550A7: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1550A9: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1550AA: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1550AB: mov edi, 0x26 */
    edi = 0x26u;
    /* 1550B0: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1550B2: mov ebx, dword ptr [ebp + 0x600] */
    ebx = U32((ebp + 0x600u), 0);
    /* 1550B8: movsx edi, dl */
    edi = SX8(LO8(edx));
    /* 1550BB: mov byte ptr [ebp + 0x615], dl */
    U8((ebp + 0x615u), 0) = (uint8_t)(LO8(edx));
    /* 1550C1: movzx eax, byte ptr [edi + ebp + 0x5ac] */
    eax = U8((edi + ebp + 0x5ACu), 0);
    /* 1550C9: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1550CA: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1550CC: lea eax, [edx + esi] */
    eax = (edx + esi);
    /* 1550CF: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1550D1: mov dword ptr [ebp + 0x600], eax */
    U32((ebp + 0x600u), 0) = (uint32_t)(eax);
    /* 1550D7: jne 0x155100 */
    if (CC_NE(fl)) goto L_155100;
    /* 1550D9: lea eax, [edi + 1] */
    eax = (edi + 0x1u);
    /* 1550DC: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1550DD: mov edi, 0x26 */
    edi = 0x26u;
    /* 1550E2: idiv edi */
    { int32_t lf_d = (int32_t)edi; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1550E4: movsx eax, dl */
    eax = SX8(LO8(edx));
    /* 1550E7: mov byte ptr [ebp + 0x615], dl */
    U8((ebp + 0x615u), 0) = (uint8_t)(LO8(edx));
    /* 1550ED: movzx eax, byte ptr [eax + ebp + 0x5ac] */
    eax = U8((eax + ebp + 0x5ACu), 0);
    /* 1550F5: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1550F6: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 1550F8: add edx, esi */
    edx = lf_add(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1550FA: mov dword ptr [ebp + 0x600], edx */
    U32((ebp + 0x600u), 0) = (uint32_t)(edx);
L_155100:
    /* 155100: mov dword ptr [ebp + 0x5f4], 6 */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0x6u);
L_15510A:
    /* 15510A: mov ecx, dword ptr [ebp + 0x600] */
    ecx = U32((ebp + 0x600u), 0);
    /* 155110: mov eax, dword ptr [ebp + 0x5e0] */
    eax = U32((ebp + 0x5E0u), 0);
    /* 155116: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 155118: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 155119: lea edx, [ebp + 0x56c] */
    edx = (ebp + 0x56Cu);
    /* 15511F: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 155120: call 0x1cea60 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u_u_u_u)fn_001CEA60)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8)));
    esp += 12;
    /* 155125: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 155127: je 0x154ed6 */
    if (CC_E(fl)) goto L_154ED6;
    /* 15512D: mov dword ptr [ebp + 0x5f4], 7 */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0x7u);
L_155137:
    /* 155137: mov eax, ebp */
    eax = ebp;
    /* 155139: call 0x154690 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_00154690)(eax));
    /* 15513E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 155140: jne 0x154ed6 */
    if (CC_NE(fl)) goto L_154ED6;
    /* 155146: mov edi, ebp */
    edi = ebp;
    /* 155148: call 0x1546b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001546B0)(edi);
    /* 15514D: mov esi, ebp */
    esi = ebp;
    /* 15514F: call 0x1547a0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001547A0)(esi));
    /* 155154: call 0x1546f0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001546F0)(esi));
    /* 155159: mov esi, dword ptr [ebp + 0x5e0] */
    esi = U32((ebp + 0x5E0u), 0);
    /* 15515F: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 155161: push 0x3e000000 */
    esp -= 4;
    U32(esp, 0) = 0x3E000000u;
    /* 155166: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 155168: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 15516D: call 0x1cf170 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001CF170)(esi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12));
    esp += 16;
    /* 155172: mov esi, dword ptr [ebp + 0x5e0] */
    esi = U32((ebp + 0x5E0u), 0);
    /* 155178: call 0x1cedb0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001CEDB0)(esi));
    /* 15517D: mov al, byte ptr [0x40b6e4] */
    SET_LO8(eax, U8(0x0040B6E4u, 0));
    /* 155182: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 155184: movss xmm0, dword ptr [ebp + 0x620] */
    xm0.u[0] = U32((ebp + 0x620u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15518C: je 0x1551a6 */
    if (CC_E(fl)) goto L_1551A6;
    /* 15518E: mov eax, dword ptr [ebp + 0x5e0] */
    eax = U32((ebp + 0x5E0u), 0);
    /* 155194: mulss xmm0, dword ptr [0x3ecd30] */
    xm0.f[0] = xm0.f[0] * F32(0x003ECD30u, 0);
    /* 15519C: movss dword ptr [eax + 0x21c], xmm0 */
    U32((eax + 0x21Cu), 0) = xm0.u[0];
    /* 1551A4: jmp 0x1551bc */
    goto L_1551BC;
L_1551A6:
    /* 1551A6: mov ecx, dword ptr [ebp + 0x5e0] */
    ecx = U32((ebp + 0x5E0u), 0);
    /* 1551AC: mulss xmm0, dword ptr [0x3ecd28] */
    xm0.f[0] = xm0.f[0] * F32(0x003ECD28u, 0);
    /* 1551B4: movss dword ptr [ecx + 0x21c], xmm0 */
    U32((ecx + 0x21Cu), 0) = xm0.u[0];
L_1551BC:
    /* 1551BC: mov edx, dword ptr [ebp + 0x5e0] */
    edx = U32((ebp + 0x5E0u), 0);
    /* 1551C2: mov byte ptr [edx + 0x2e], 0xe */
    U8((edx + 0x2Eu), 0) = (uint8_t)(0xEu);
    /* 1551C6: mov dword ptr [ebp + 0x5f4], 8 */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0x8u);
L_1551D0:
    /* 1551D0: mov ecx, dword ptr [ebp + 0x5e0] */
    ecx = U32((ebp + 0x5E0u), 0);
    /* 1551D6: mov eax, ecx */
    eax = ecx;
    /* 1551D8: call 0x1cf150 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001CF150)(eax));
    /* 1551DD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1551DF: je 0x154ed6 */
    if (CC_E(fl)) goto L_154ED6;
    /* 1551E5: mov eax, ecx */
    eax = ecx;
    /* 1551E7: call 0x1cece0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001CECE0)(eax);
    /* 1551EC: mov edi, dword ptr [ebp + 0x5e0] */
    edi = U32((ebp + 0x5E0u), 0);
    /* 1551F2: mov esi, 0x40b6e8 */
    esi = 0x40B6E8u;
    /* 1551F7: mov dword ptr [ebp + 0x604], 0xffffffff */
    U32((ebp + 0x604u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 155201: call 0x1ce540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_001CE540)(esi, edi);
    /* 155206: mov dword ptr [ebp + 0x5e0], 0 */
    U32((ebp + 0x5E0u), 0) = (uint32_t)(0x0u);
    /* 155210: mov dword ptr [ebp + 0x5f4], 9 */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0x9u);
L_15521A:
    /* 15521A: mov esi, ebp */
    esi = ebp;
    /* 15521C: call 0x1545b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001545B0)(esi);
    /* 155221: mov eax, 0x4a1fa0 */
    eax = 0x4A1FA0u;
    /* 155226: call 0x48970 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00048970)(eax));
    /* 15522B: fmul dword ptr [0x3a82f4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A82F4u, 0))));
    /* 155231: mov eax, ebp */
    eax = ebp;
    /* 155233: fadd dword ptr [0x3b1ba8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1BA8u, 0))));
    /* 155239: fstp dword ptr [ebp + 0x610] */
    U32((ebp + 0x610u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15523F: call 0x153c10 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_00153C10)(eax));
    /* 155244: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 155246: jne 0x15528e */
    if (CC_NE(fl)) goto L_15528E;
    /* 155248: mov al, byte ptr [ebp + 0x618] */
    SET_LO8(eax, U8((ebp + 0x618u), 0));
    /* 15524E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 155250: js 0x15526c */
    if (CC_S(fl)) goto L_15526C;
    /* 155252: mov eax, ebp */
    eax = ebp;
    /* 155254: call 0x153d60 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_00153D60)(eax));
    /* 155259: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 15525B: jne 0x155266 */
    if (CC_NE(fl)) goto L_155266;
    /* 15525D: call 0x153d80 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_00153D80)(esi));
    /* 155262: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 155264: jne 0x15526c */
    if (CC_NE(fl)) goto L_15526C;
L_155266:
    /* 155266: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 155267: call 0x155760 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00155760)(U32(esp, 0));
    esp += 4;
L_15526C:
    /* 15526C: mov al, byte ptr [ebp + 0xd0] */
    SET_LO8(eax, U8((ebp + 0xD0u), 0));
    /* 155272: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 155274: je 0x155287 */
    if (CC_E(fl)) goto L_155287;
    /* 155276: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 155277: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 155278: mov dword ptr [ebp + 0x5f4], 0xc */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0xCu);
    /* 155282: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 155283: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 155284: ret 4 */
    goto Lret;
L_155287:
    /* 155287: mov eax, ebp */
    eax = ebp;
    /* 155289: call 0x153570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153570)(eax);
L_15528E:
    /* 15528E: mov dword ptr [ebp + 0x5f4], 0 */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0x0u);
L_155298:
    /* 155298: mov eax, ebp */
    eax = ebp;
    /* 15529A: call 0x153c10 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_00153C10)(eax));
    /* 15529F: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1552A1: je 0x154ed6 */
    if (CC_E(fl)) goto L_154ED6;
    /* 1552A7: mov dword ptr [ebp + 0x5f4], 1 */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0x1u);
L_1552B1:
    /* 1552B1: mov eax, ebp */
    eax = ebp;
    /* 1552B3: call 0x154690 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_00154690)(eax));
    /* 1552B8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1552BA: jne 0x154ed6 */
    if (CC_NE(fl)) goto L_154ED6;
    /* 1552C0: mov edi, ebp */
    edi = ebp;
    /* 1552C2: call 0x1546b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001546B0)(edi);
    /* 1552C7: mov esi, ebp */
    esi = ebp;
    /* 1552C9: call 0x1547a0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001547A0)(esi));
    /* 1552CE: call 0x1546f0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001546F0)(esi));
    /* 1552D3: mov al, byte ptr [ebp + 0x618] */
    SET_LO8(eax, U8((ebp + 0x618u), 0));
    /* 1552D9: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1552DB: mov eax, ebp */
    eax = ebp;
    /* 1552DD: jns 0x1552f1 */
    if (CC_NS(fl)) goto L_1552F1;
    /* 1552DF: call 0x153840 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153840)(eax);
    /* 1552E4: mov eax, dword ptr [ebp + 0x618] */
    eax = U32((ebp + 0x618u), 0);
    /* 1552EA: and eax, 0xffffff7f */
    eax = lf_logic(&fl, eax & 0xFFFFFF7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1552EF: jmp 0x1552ff */
    goto L_1552FF;
L_1552F1:
    /* 1552F1: call 0x153610 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153610)(eax);
    /* 1552F6: mov eax, dword ptr [ebp + 0x618] */
    eax = U32((ebp + 0x618u), 0);
    /* 1552FC: and eax, 0xffffffbf */
    eax = lf_logic(&fl, eax & 0xFFFFFFBFu, 0xFFFFFFFFu, 0x80000000u);
L_1552FF:
    /* 1552FF: mov dword ptr [ebp + 0x618], eax */
    U32((ebp + 0x618u), 0) = (uint32_t)(eax);
    /* 155305: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 155306: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 155309: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15530A: mov dword ptr [ebp + 0x618], eax */
    U32((ebp + 0x618u), 0) = (uint32_t)(eax);
    /* 155310: mov dword ptr [ebp + 0x5f4], 2 */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0x2u);
    /* 15531A: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15531B: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15531C: ret 4 */
    goto Lret;
L_15531F:
    /* 15531F: mov eax, ebp */
    eax = ebp;
    /* 155321: call 0x154690 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_00154690)(eax));
    /* 155326: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 155328: jne 0x154ed6 */
    if (CC_NE(fl)) goto L_154ED6;
    /* 15532E: mov edi, ebp */
    edi = ebp;
    /* 155330: call 0x1546b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001546B0)(edi);
    /* 155335: mov esi, ebp */
    esi = ebp;
    /* 155337: call 0x1547a0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001547A0)(esi));
    /* 15533C: call 0x1546f0 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((lfs_uint8_t_u)fn_001546F0)(esi));
    /* 155341: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 155342: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 155343: mov dword ptr [ebp + 0x5f4], 0xb */
    U32((ebp + 0x5F4u), 0) = (uint32_t)(0xBu);
    /* 15534D: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15534E: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15534F: ret 4 */
    goto Lret;
L_155352:
    /* 155352: mov ebx, ebp */
    ebx = ebp;
    /* 155354: call 0x153650 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153650)(ebx);
    /* 155359: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15535A: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15535B: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

