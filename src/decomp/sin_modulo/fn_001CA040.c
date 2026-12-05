// @difftest args=s0:ptr,s1:ptr,s2:u32,s3:u32 ret=u32 calls=fn_001C9A20:ecx,ebx,esi,edi,s0:pop|fn_001CA250:esi,edi|fn_00245001:s0,s1 campos=a0+0x30:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x001CA040 — elevado automáticamente de 348 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — - `FUN_001c9c80(fmt, path, prio, 0x2000)` opens/loads a wave dictionary. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/protos.h"
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint8_t (*lfs_uint8_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001CA040(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1086);
    XB_SIN_ENT("fn_001CA040"); /* SINENT */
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
    esp = lf_base + 128 - 20;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
    U32(esp, 8) = a_s1;
    U32(esp, 12) = a_s2;
    U32(esp, 16) = a_s3;
    { extern void boot_log(const char *, ...); static int n; if (a_s1 == 0x3AE6CC && (++n % 50000) == 1) { uint32_t nd = U32(a_s0, 0x34); while (nd) { boot_log("F1CA040 #%d nodo=%X estado(+3ac)=%X +3a4=%X", n, nd, U32(nd, 0x3AC), U32(nd, 0x3A4)); nd = U32(nd, 0); } } }
    /* 1CA040: push ebx */
    esp -= 4;
    U32(esp, 0) = ebx;
    /* 1CA041: push ebp */
    esp -= 4;
    U32(esp, 0) = ebp;
    /* 1CA042: mov ebp, dword ptr [esp + 0xc] */
    ebp = U32((esp + 0xCu), 0);
    /* 1CA046: push esi */
    esp -= 4;
    U32(esp, 0) = esi;
    /* 1CA047: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1CA048: mov edi, dword ptr [esp + 0x18] */
    edi = U32((esp + 0x18u), 0);
    /* 1CA04C: mov eax, edi */
    eax = edi;
    /* 1CA04E: lea edx, [eax + 1] */
    edx = (eax + 0x1u);
L_1CA051:
    /* 1CA051: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 1CA053: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CA054: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1CA056: jne 0x1ca051 */
    if (CC_NE(fl)) goto L_1CA051;
    /* 1CA058: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA05A: mov ecx, edi */
    ecx = edi;
    /* 1CA05C: je 0x1ca06c */
    if (CC_E(fl)) goto L_1CA06C;
    /* 1CA05E: mov edi, edi */
    edi = edi;
L_1CA060:
    /* 1CA060: cmp byte ptr [ecx], 0x2f */
    (void)lf_sub(&fl, U8((ecx), 0), 0x2Fu, 0xFFu, 0x80u);
    /* 1CA063: jne 0x1ca068 */
    if (CC_NE(fl)) goto L_1CA068;
    /* 1CA065: mov byte ptr [ecx], 0x5c */
    U8((ecx), 0) = (uint8_t)(0x5Cu);
L_1CA068:
    /* 1CA068: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CA069: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CA06A: jne 0x1ca060 */
    if (CC_NE(fl)) goto L_1CA060;
L_1CA06C:
    /* 1CA06C: mov ebx, dword ptr [ebp + 0x34] */
    ebx = U32((ebp + 0x34u), 0);
    /* 1CA06F: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA071: je 0x1ca090 */
    if (CC_E(fl)) goto L_1CA090;
L_1CA073:
    /* 1CA073: lea esi, [ebx + 8] */
    esi = (ebx + 0x8u);
    /* 1CA076: lea eax, [esi + 0x370] */
    eax = (esi + 0x370u);
    /* 1CA07C: push edi */
    esp -= 4;
    U32(esp, 0) = edi;
    /* 1CA07D: push eax */
    esp -= 4;
    U32(esp, 0) = eax;
    /* 1CA07E: call 0x245001 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00245001)(U32(esp, 0), U32(esp, 4));
    /* 1CA083: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA086: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA088: je 0x1ca0e9 */
    if (CC_E(fl)) goto L_1CA0E9;
    /* 1CA08A: mov ebx, dword ptr [ebx] */
    ebx = U32((ebx), 0);
    /* 1CA08C: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA08E: jne 0x1ca073 */
    if (CC_NE(fl)) goto L_1CA073;
L_1CA090:
    /* 1CA090: mov eax, dword ptr [ebp + 0x34] */
    eax = U32((ebp + 0x34u), 0);
    /* 1CA093: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA095: je 0x1ca0b7 */
    if (CC_E(fl)) goto L_1CA0B7;
    /* 1CA097: mov ecx, 0x100 */
    ecx = 0x100u;
    /* 1CA09C: lea esp, [esp] */
    esp = (esp);
L_1CA0A0:
    /* 1CA0A0: mov edx, dword ptr [eax + 0x3ac] */
    edx = U32((eax + 0x3ACu), 0);
    /* 1CA0A6: test ecx, edx */
    (void)lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA0A8: lea esi, [eax + 8] */
    esi = (eax + 0x8u);
    /* 1CA0AB: je 0x1ca155 */
    if (CC_E(fl)) goto L_1CA155;
    /* 1CA0B1: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 1CA0B3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA0B5: jne 0x1ca0a0 */
    if (CC_NE(fl)) goto L_1CA0A0;
L_1CA0B7:
    /* 1CA0B7: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 1CA0BA: mov ebx, dword ptr [eax + 0x10] */
    ebx = U32((eax + 0x10u), 0);
    /* 1CA0BD: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA0BF: je 0x1ca193 */
    if (CC_E(fl)) goto L_1CA193;
    /* 1CA0C5: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 1CA0C7: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 1CA0CA: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 1CA0CC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA0CE: je 0x1ca0d7 */
    if (CC_E(fl)) goto L_1CA0D7;
    /* 1CA0D0: mov dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x0u);
L_1CA0D7:
    /* 1CA0D7: mov eax, dword ptr [ebp + 0x34] */
    eax = U32((ebp + 0x34u), 0);
    /* 1CA0DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA0DC: jne 0x1ca16c */
    if (CC_NE(fl)) goto L_1CA16C;
    /* 1CA0E2: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 1CA0E4: jmp 0x1ca171 */
    goto L_1CA171;
L_1CA0E9:
    /* 1CA0E9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA0EB: je 0x1ca090 */
    if (CC_E(fl)) goto L_1CA090;
    /* 1CA0ED: mov al, byte ptr [esi + 0x3ab] */
    SET_LO8(eax, U8((esi + 0x3ABu), 0));
    /* 1CA0F3: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CA0F5: je 0x1ca10e */
    if (CC_E(fl)) goto L_1CA10E;
    /* 1CA0F7: mov al, byte ptr [esi + 0x3a8] */
    SET_LO8(eax, U8((esi + 0x3A8u), 0));
    /* 1CA0FD: inc al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_inc(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 1CA0FF: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CA100: mov byte ptr [esi + 0x3a8], al */
    U8((esi + 0x3A8u), 0) = (uint8_t)(LO8(eax));
    /* 1CA106: mov eax, esi */
    eax = esi;
    /* 1CA108: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CA109: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CA10A: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CA10B: ret 0x10 */
    goto Lret;
L_1CA10E:
    /* 1CA10E: cmp dword ptr [esi + 0x3a4], 0x100 */
    (void)lf_sub(&fl, U32((esi + 0x3A4u), 0), 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA118: jne 0x1ca123 */
    if (CC_NE(fl)) goto L_1CA123;
    /* 1CA11A: mov byte ptr [esi + 0x3ab], 1 */
    U8((esi + 0x3ABu), 0) = (uint8_t)(0x1u);
    /* 1CA121: jmp 0x1ca138 */
    goto L_1CA138;
L_1CA123:
    /* 1CA123: mov ecx, dword ptr [esp + 0x20] */
    ecx = U32((esp + 0x20u), 0);
    /* 1CA127: mov ebx, dword ptr [ebp] */
    ebx = U32((ebp), 0);
    /* 1CA12A: push ecx */
    esp -= 4;
    U32(esp, 0) = ecx;
    /* 1CA12B: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA12D: call 0x1c9a20 */
    xb_pila_sp = esp - 16;
    SET_LO8(eax, ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_001C9A20)(ecx, ebx, esi, edi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20)));
    esp += 4;
    /* 1CA132: mov byte ptr [esi + 0x3ab], al */
    U8((esi + 0x3ABu), 0) = (uint8_t)(LO8(eax));
L_1CA138:
    /* 1CA138: mov al, byte ptr [esi + 0x3ab] */
    SET_LO8(eax, U8((esi + 0x3ABu), 0));
    /* 1CA13E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1CA140: je 0x1ca193 */
    if (CC_E(fl)) goto L_1CA193;
    /* 1CA142: mov dl, byte ptr [esp + 0x1c] */
    SET_LO8(edx, U8((esp + 0x1Cu), 0));
    /* 1CA146: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CA147: mov byte ptr [esi + 0x3aa], dl */
    U8((esi + 0x3AAu), 0) = (uint8_t)(LO8(edx));
    /* 1CA14D: mov eax, esi */
    eax = esi;
    /* 1CA14F: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CA150: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CA151: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CA152: ret 0x10 */
    goto Lret;
L_1CA155:
    /* 1CA155: mov ebx, dword ptr [ebp] */
    ebx = U32((ebp), 0);
    /* 1CA158: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 1CA15A: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA15C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA15E: call 0x1c9a20 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_001C9A20)(ecx, ebx, esi, edi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp += 4;
    /* 1CA163: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CA164: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CA165: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CA166: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA168: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CA169: ret 0x10 */
    goto Lret;
L_1CA16C:
    /* 1CA16C: mov dword ptr [ebx], eax */
    U32((ebx), 0) = (uint32_t)(eax);
    /* 1CA16E: mov dword ptr [eax + 4], ebx */
    U32((eax + 0x4u), 0) = (uint32_t)(ebx);
L_1CA171:
    /* 1CA171: mov edi, dword ptr [esp + 0x20] */
    edi = U32((esp + 0x20u), 0);
    /* 1CA175: mov esi, ebp */
    esi = ebp;
    /* 1CA177: mov dword ptr [ebp + 0x34], ebx */
    U32((ebp + 0x34u), 0) = (uint32_t)(ebx);
    /* 1CA17A: call 0x1ca250 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CA250)(esi, edi);
    /* 1CA17F: mov edx, edi */
    edx = edi;
    /* 1CA181: mov edi, dword ptr [esp + 0x18] */
    edi = U32((esp + 0x18u), 0);
    /* 1CA185: lea esi, [ebx + 8] */
    esi = (ebx + 0x8u);
    /* 1CA188: mov ebx, dword ptr [ebp] */
    ebx = U32((ebp), 0);
    /* 1CA18B: push edx */
    esp -= 4;
    U32(esp, 0) = edx;
    /* 1CA18C: mov ecx, eax */
    ecx = eax;
    /* 1CA18E: call 0x1c9a20 */
    xb_pila_sp = esp - 16;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_001C9A20)(ecx, ebx, esi, edi, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp += 4;
L_1CA193:
    /* 1CA193: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CA194: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CA195: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1CA196: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA198: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1CA199: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
