// @difftest args=eax:ptr,edx:ptr,s0:u32 ret=u32 finitos=1 x87=1 campos=a0+0x0:fr-8_8,a0+0x4:fr-8_8,a0+0x8:fr-8_8,a0+0xC:fr-8_8,a0+0x10:fr-8_8,a0+0x14:fr-8_8,a0+0x18:fr-8_8,a0+0x1C:fr-8_8,a0+0x20:fr-8_8,a0+0x24:fr-8_8,a0+0x28:fr-8_8,a0+0x2C:fr-8_8,a0+0x30:fr-8_8,a0+0x34:fr-8_8,a0+0x38:fr-8_8,a0+0x3C:fr-8_8 cases=3000
/* 0x00352D10 — inversa de una matriz 4x4 de D3D por cofactores. EAX = origen, EDX = destino, s0 = modo. Si el determinante
 * es igual a [0x3B1AA0] (0) devuelve −1 sin escribir. Con s0 != 0 escribe la inversa (cofactores · 1/det: 1/|det| por la
 * raíz inversa rápida de fn_00352B10 sobre det² y el signo de det); con s0 = 0, los cofactores con el signo de det. Devuelve 0.
 * stdcall (ret 4). El original va en la x87 a 24 bits con exponente ampliado: si todas las entradas son 0 o de magnitud
 * 2^±15 y |det| está en 2^±60, float da lo mismo (sin desbordes ni denormales) y se usa float; si no, la x87 exacta (x87.h).
 * 28-nov: caliente en carrera (fn_00359140, transformaciones de D3D). Traducida con tools/decomp/x87c.py. */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

static inline float F(uint32_t u) { union { uint32_t u; float f; } v; v.u = u; return v.f; }
static inline uint32_t U(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }
#define M(r, o) U32((r), (o))
#define G(a) U32((a), 0)

#define T float
#define LD(u) F(u)
#define MUL(a, b) ((a) * (b))
#define SUB(a, b) ((a) - (b))
#define ADD(a, b) ((a) + (b))
#define ST(x) U(x)
static int cuerpo_f(uint32_t eax, uint32_t S[24])
{
    uint32_t ecx;
    ecx = M(eax,0x10);
    T t1 = LD(M(eax,0x0));
    T t2 = LD(M(eax,0x4));
    S[10] = ecx;
    ecx = M(eax,0x14);
    S[2] = ecx;
    T t3 = LD(S[2]);
    ecx = M(eax,0x20);
    T t4 = MUL(t3, t1);
    S[9] = ecx;
    T t5 = LD(S[10]);
    ecx = M(eax,0x24);
    T t6 = MUL(t5, t2);
    S[3] = ecx;
    ecx = M(eax,0x30);
    S[0] = ecx;
    T t7 = SUB(t4, t6);
    ecx = M(eax,0x34);
    S[1] = ecx;
    ecx = M(eax,0x8);
    S[11] = ST(t7);
    S[8] = ecx;
    T t8 = LD(S[3]);
    ecx = M(eax,0xC);
    T t9 = MUL(t8, t1);
    S[7] = ecx;
    T t10 = LD(S[9]);
    ecx = M(eax,0x18);
    T t11 = MUL(t10, t2);
    S[4] = ecx;
    ecx = M(eax,0x1C);
    T t12 = SUB(t9, t11);
    S[12] = ST(t12);
    T t13 = LD(S[1]);
    T t14 = MUL(t1, t13);
    T t15 = LD(S[0]);
    T t16 = MUL(t15, t2);
    T t17 = SUB(t14, t16);
    T t18 = LD(S[3]);
    T t19 = MUL(t18, LD(S[10]));
    T t20 = LD(S[9]);
    T t21 = MUL(t20, LD(S[2]));
    T t22 = SUB(t19, t21);
    T t23 = LD(S[1]);
    T t24 = MUL(t23, LD(S[10]));
    T t25 = LD(S[0]);
    T t26 = MUL(t25, LD(S[2]));
    S[2] = ecx;
    ecx = M(eax,0x28);
    S[5] = ecx;
    T t27 = SUB(t24, t26);
    ecx = M(eax,0x2C);
    T t28 = LD(S[1]);
    T t29 = MUL(t28, LD(S[9]));
    T t30 = LD(S[0]);
    T t31 = MUL(t30, LD(S[3]));
    S[3] = ecx;
    ecx = M(eax,0x38);
    S[6] = ecx;
    T t32 = SUB(t29, t31);
    ecx = M(eax,0x3C);
    T t33 = LD(S[8]);
    S[1] = ecx;
    T t34 = MUL(t33, t22);
    T t35 = LD(S[4]);
    T t36 = MUL(t35, LD(S[12]));
    T t37 = SUB(t34, t36);
    T t38 = LD(S[5]);
    T t39 = MUL(t38, LD(S[11]));
    T t40 = ADD(t37, t39);
    S[21] = ST(t40);
    T t41 = LD(S[4]);
    T t42 = MUL(t41, t17);
    T t43 = LD(S[6]);
    T t44 = MUL(t43, LD(S[11]));
    T t45 = SUB(t42, t44);
    T t46 = LD(S[8]);
    T t47 = MUL(t46, t27);
    T t48 = SUB(t45, t47);
    S[19] = ST(t48);
    T t49 = LD(S[8]);
    T t50 = MUL(t49, t32);
    T t51 = LD(S[5]);
    T t52 = MUL(t51, t17);
    T t53 = SUB(t50, t52);
    T t54 = LD(S[6]);
    T t55 = MUL(t54, LD(S[12]));
    T t56 = ADD(t53, t55);
    S[17] = ST(t56);
    T t57 = LD(S[5]);
    T t58 = MUL(t57, t27);
    T t59 = LD(S[6]);
    T t60 = MUL(t59, t22);
    T t61 = SUB(t58, t60);
    T t62 = LD(S[4]);
    T t63 = MUL(t62, t32);
    T t64 = SUB(t61, t63);
    S[15] = ST(t64);
    T t65 = LD(S[12]);
    T t66 = MUL(t65, LD(S[2]));
    T t67 = LD(S[11]);
    T t68 = MUL(t67, LD(S[3]));
    T t69 = SUB(t66, t68);
    T t70 = MUL(t22, LD(S[7]));
    T t71 = SUB(t69, t70);
    S[20] = ST(t71);
    T t72 = MUL(t27, LD(S[7]));
    T t73 = MUL(t17, LD(S[2]));
    T t74 = SUB(t72, t73);
    T t75 = LD(S[11]);
    T t76 = MUL(t75, LD(S[1]));
    T t77 = ADD(t74, t76);
    S[18] = ST(t77);
    T t78 = MUL(t17, LD(S[3]));
    T t79 = LD(S[12]);
    T t80 = MUL(t79, LD(S[1]));
    T t81 = SUB(t78, t80);
    T t82 = MUL(t32, LD(S[7]));
    T t83 = SUB(t81, t82);
    S[16] = ST(t83);
    T t84 = MUL(t32, LD(S[2]));
    T t85 = MUL(t27, LD(S[3]));
    T t86 = SUB(t84, t85);
    T t87 = MUL(t22, LD(S[1]));
    T t88 = ADD(t86, t87);
    S[14] = ST(t88);
    T t89 = LD(S[8]);
    T t90 = MUL(t89, LD(S[2]));
    T t91 = LD(S[4]);
    T t92 = MUL(t91, LD(S[7]));
    T t93 = SUB(t90, t92);
    T t94 = LD(S[8]);
    T t95 = MUL(t94, LD(S[3]));
    T t96 = LD(S[5]);
    T t97 = MUL(t96, LD(S[7]));
    T t98 = SUB(t95, t97);
    T t99 = LD(S[8]);
    T t100 = MUL(t99, LD(S[1]));
    T t101 = LD(S[6]);
    T t102 = MUL(t101, LD(S[7]));
    T t103 = SUB(t100, t102);
    T t104 = LD(S[4]);
    T t105 = MUL(t104, LD(S[3]));
    T t106 = LD(S[5]);
    T t107 = MUL(t106, LD(S[2]));
    T t108 = SUB(t105, t107);
    S[11] = ST(t108);
    T t109 = LD(S[4]);
    T t110 = MUL(t109, LD(S[1]));
    T t111 = LD(S[6]);
    T t112 = MUL(t111, LD(S[2]));
    T t113 = SUB(t110, t112);
    S[12] = ST(t113);
    T t114 = LD(S[5]);
    T t115 = MUL(t114, LD(S[1]));
    ecx = M(eax,0x0);
    T t116 = LD(S[6]);
    S[13] = ecx;
    T t117 = MUL(t116, LD(S[3]));
    ecx = M(eax,0x10);
    S[10] = ecx;
    ecx = M(eax,0x20);
    T t118 = SUB(t115, t117);
    S[9] = ecx;
    ecx = M(eax,0x30);
    S[0] = ecx;
    S[7] = ST(t118);
    T t119 = LD(M(eax,0x4));
    T t120 = LD(M(eax,0x14));
    T t121 = LD(M(eax,0x24));
    eax = M(eax,0x34);
    S[1] = eax;
    T t122 = MUL(t98, t120);
    T t123 = MUL(t93, t121);
    T t124 = SUB(t122, t123);
    T t125 = LD(S[11]);
    T t126 = MUL(t125, t119);
    T t127 = SUB(t124, t126);
    S[6] = ST(t127);
    T t128 = LD(S[12]);
    T t129 = MUL(t128, t119);
    T t130 = MUL(t103, t120);
    T t131 = SUB(t129, t130);
    T t132 = MUL(t93, LD(S[1]));
    T t133 = ADD(t131, t132);
    S[5] = ST(t133);
    T t134 = MUL(t103, t121);
    T t135 = MUL(t98, LD(S[1]));
    T t136 = SUB(t134, t135);
    T t137 = LD(S[7]);
    T t138 = MUL(t137, t119);
    T t139 = SUB(t136, t138);
    S[4] = ST(t139);
    T t140 = LD(S[7]);
    T t141 = MUL(t140, t120);
    T t142 = LD(S[12]);
    T t143 = MUL(t142, t121);
    T t144 = SUB(t141, t143);
    T t145 = LD(S[11]);
    T t146 = MUL(t145, LD(S[1]));
    T t147 = ADD(t144, t146);
    S[8] = ST(t147);
    T t148 = LD(S[11]);
    T t149 = MUL(t148, LD(S[13]));
    T t150 = MUL(t98, LD(S[10]));
    T t151 = SUB(t149, t150);
    T t152 = MUL(t93, LD(S[9]));
    T t153 = ADD(t151, t152);
    S[1] = ST(t153);
    T t154 = LD(S[10]);
    T t155 = MUL(t154, t103);
    T t156 = MUL(t93, LD(S[0]));
    T t157 = SUB(t155, t156);
    T t158 = LD(S[12]);
    T t159 = MUL(t158, LD(S[13]));
    T t160 = SUB(t157, t159);
    S[3] = ST(t160);
    T t161 = LD(S[7]);
    T t162 = MUL(t161, LD(S[13]));
    T t163 = MUL(t103, LD(S[9]));
    T t164 = SUB(t162, t163);
    T t165 = MUL(t98, LD(S[0]));
    T t166 = ADD(t164, t165);
    S[2] = ST(t166);
    T t167 = LD(S[12]);
    T t168 = MUL(t167, LD(S[9]));
    T t169 = LD(S[11]);
    T t170 = MUL(t169, LD(S[0]));
    T t171 = SUB(t168, t170);
    T t172 = LD(S[7]);
    T t173 = MUL(t172, LD(S[10]));
    T t174 = SUB(t171, t173);
    S[7] = ST(t174);
    T t175 = LD(S[6]);
    T t176 = MUL(t175, LD(S[0]));
    T t177 = LD(S[5]);
    T t178 = MUL(t177, LD(S[9]));
    T t179 = ADD(t176, t178);
    T t180 = LD(S[4]);
    T t181 = MUL(t180, LD(S[10]));
    T t182 = ADD(t179, t181);
    T t183 = LD(S[8]);
    T t184 = MUL(t183, LD(S[13]));
    T t185 = ADD(t182, t184);
    S[0] = ST(t185);

    return F(S[0]) == F(G(0x003B1AA0u));
}
static float rsq_f(float x)
{
    uint32_t y0 = (uint32_t)((int32_t)(0xBE800000u - U(x)) >> 1), y1;
    T t1 = MUL(LD(G(0x003F8010u)), LD(U(x)));
    T y = LD(y0);
    T yy = MUL(y, y);
    T a = MUL(yy, t1);
    T b = SUB(LD(G(0x003F8014u)), a);
    y1 = ST(MUL(b, y)) & 0x7FFFFFFFu;
    {
        T r = MUL(LD(y1), LD(y1));
        r = MUL(r, LD(U(x)));
        r = SUB(LD(G(0x003B1A58u)), r);
        r = MUL(r, LD(y1));
        r = MUL(r, LD(G(0x003B1A44u)));
        return F(ST(r));
    }
}
static void escala_f(uint32_t edx, const uint32_t S[24], const uint8_t (*ord)[2])
{
    T det = LD(S[0]);
    float r = rsq_f(F(ST(MUL(det, det))));
    uint32_t k = U(r) | (S[0] & 0x80000000u);
    int i;
    for (i = 0; i < 16; i++) U32(edx, ord[i][0]) = ST(MUL(LD(k), LD(S[ord[i][1]])));
}
#undef T
#undef LD
#undef MUL
#undef SUB
#undef ADD
#undef ST

#define T x87_t
#define LD(u) x87_ld(F(u))
#define MUL(a, b) x87_mul((a), (b))
#define SUB(a, b) x87_sub((a), (b))
#define ADD(a, b) x87_add((a), (b))
#define ST(x) U(x87_f32d(x))
static int cuerpo_x(uint32_t eax, uint32_t S[24])
{
    uint32_t ecx;
    ecx = M(eax,0x10);
    T t1 = LD(M(eax,0x0));
    T t2 = LD(M(eax,0x4));
    S[10] = ecx;
    ecx = M(eax,0x14);
    S[2] = ecx;
    T t3 = LD(S[2]);
    ecx = M(eax,0x20);
    T t4 = MUL(t3, t1);
    S[9] = ecx;
    T t5 = LD(S[10]);
    ecx = M(eax,0x24);
    T t6 = MUL(t5, t2);
    S[3] = ecx;
    ecx = M(eax,0x30);
    S[0] = ecx;
    T t7 = SUB(t4, t6);
    ecx = M(eax,0x34);
    S[1] = ecx;
    ecx = M(eax,0x8);
    S[11] = ST(t7);
    S[8] = ecx;
    T t8 = LD(S[3]);
    ecx = M(eax,0xC);
    T t9 = MUL(t8, t1);
    S[7] = ecx;
    T t10 = LD(S[9]);
    ecx = M(eax,0x18);
    T t11 = MUL(t10, t2);
    S[4] = ecx;
    ecx = M(eax,0x1C);
    T t12 = SUB(t9, t11);
    S[12] = ST(t12);
    T t13 = LD(S[1]);
    T t14 = MUL(t1, t13);
    T t15 = LD(S[0]);
    T t16 = MUL(t15, t2);
    T t17 = SUB(t14, t16);
    T t18 = LD(S[3]);
    T t19 = MUL(t18, LD(S[10]));
    T t20 = LD(S[9]);
    T t21 = MUL(t20, LD(S[2]));
    T t22 = SUB(t19, t21);
    T t23 = LD(S[1]);
    T t24 = MUL(t23, LD(S[10]));
    T t25 = LD(S[0]);
    T t26 = MUL(t25, LD(S[2]));
    S[2] = ecx;
    ecx = M(eax,0x28);
    S[5] = ecx;
    T t27 = SUB(t24, t26);
    ecx = M(eax,0x2C);
    T t28 = LD(S[1]);
    T t29 = MUL(t28, LD(S[9]));
    T t30 = LD(S[0]);
    T t31 = MUL(t30, LD(S[3]));
    S[3] = ecx;
    ecx = M(eax,0x38);
    S[6] = ecx;
    T t32 = SUB(t29, t31);
    ecx = M(eax,0x3C);
    T t33 = LD(S[8]);
    S[1] = ecx;
    T t34 = MUL(t33, t22);
    T t35 = LD(S[4]);
    T t36 = MUL(t35, LD(S[12]));
    T t37 = SUB(t34, t36);
    T t38 = LD(S[5]);
    T t39 = MUL(t38, LD(S[11]));
    T t40 = ADD(t37, t39);
    S[21] = ST(t40);
    T t41 = LD(S[4]);
    T t42 = MUL(t41, t17);
    T t43 = LD(S[6]);
    T t44 = MUL(t43, LD(S[11]));
    T t45 = SUB(t42, t44);
    T t46 = LD(S[8]);
    T t47 = MUL(t46, t27);
    T t48 = SUB(t45, t47);
    S[19] = ST(t48);
    T t49 = LD(S[8]);
    T t50 = MUL(t49, t32);
    T t51 = LD(S[5]);
    T t52 = MUL(t51, t17);
    T t53 = SUB(t50, t52);
    T t54 = LD(S[6]);
    T t55 = MUL(t54, LD(S[12]));
    T t56 = ADD(t53, t55);
    S[17] = ST(t56);
    T t57 = LD(S[5]);
    T t58 = MUL(t57, t27);
    T t59 = LD(S[6]);
    T t60 = MUL(t59, t22);
    T t61 = SUB(t58, t60);
    T t62 = LD(S[4]);
    T t63 = MUL(t62, t32);
    T t64 = SUB(t61, t63);
    S[15] = ST(t64);
    T t65 = LD(S[12]);
    T t66 = MUL(t65, LD(S[2]));
    T t67 = LD(S[11]);
    T t68 = MUL(t67, LD(S[3]));
    T t69 = SUB(t66, t68);
    T t70 = MUL(t22, LD(S[7]));
    T t71 = SUB(t69, t70);
    S[20] = ST(t71);
    T t72 = MUL(t27, LD(S[7]));
    T t73 = MUL(t17, LD(S[2]));
    T t74 = SUB(t72, t73);
    T t75 = LD(S[11]);
    T t76 = MUL(t75, LD(S[1]));
    T t77 = ADD(t74, t76);
    S[18] = ST(t77);
    T t78 = MUL(t17, LD(S[3]));
    T t79 = LD(S[12]);
    T t80 = MUL(t79, LD(S[1]));
    T t81 = SUB(t78, t80);
    T t82 = MUL(t32, LD(S[7]));
    T t83 = SUB(t81, t82);
    S[16] = ST(t83);
    T t84 = MUL(t32, LD(S[2]));
    T t85 = MUL(t27, LD(S[3]));
    T t86 = SUB(t84, t85);
    T t87 = MUL(t22, LD(S[1]));
    T t88 = ADD(t86, t87);
    S[14] = ST(t88);
    T t89 = LD(S[8]);
    T t90 = MUL(t89, LD(S[2]));
    T t91 = LD(S[4]);
    T t92 = MUL(t91, LD(S[7]));
    T t93 = SUB(t90, t92);
    T t94 = LD(S[8]);
    T t95 = MUL(t94, LD(S[3]));
    T t96 = LD(S[5]);
    T t97 = MUL(t96, LD(S[7]));
    T t98 = SUB(t95, t97);
    T t99 = LD(S[8]);
    T t100 = MUL(t99, LD(S[1]));
    T t101 = LD(S[6]);
    T t102 = MUL(t101, LD(S[7]));
    T t103 = SUB(t100, t102);
    T t104 = LD(S[4]);
    T t105 = MUL(t104, LD(S[3]));
    T t106 = LD(S[5]);
    T t107 = MUL(t106, LD(S[2]));
    T t108 = SUB(t105, t107);
    S[11] = ST(t108);
    T t109 = LD(S[4]);
    T t110 = MUL(t109, LD(S[1]));
    T t111 = LD(S[6]);
    T t112 = MUL(t111, LD(S[2]));
    T t113 = SUB(t110, t112);
    S[12] = ST(t113);
    T t114 = LD(S[5]);
    T t115 = MUL(t114, LD(S[1]));
    ecx = M(eax,0x0);
    T t116 = LD(S[6]);
    S[13] = ecx;
    T t117 = MUL(t116, LD(S[3]));
    ecx = M(eax,0x10);
    S[10] = ecx;
    ecx = M(eax,0x20);
    T t118 = SUB(t115, t117);
    S[9] = ecx;
    ecx = M(eax,0x30);
    S[0] = ecx;
    S[7] = ST(t118);
    T t119 = LD(M(eax,0x4));
    T t120 = LD(M(eax,0x14));
    T t121 = LD(M(eax,0x24));
    eax = M(eax,0x34);
    S[1] = eax;
    T t122 = MUL(t98, t120);
    T t123 = MUL(t93, t121);
    T t124 = SUB(t122, t123);
    T t125 = LD(S[11]);
    T t126 = MUL(t125, t119);
    T t127 = SUB(t124, t126);
    S[6] = ST(t127);
    T t128 = LD(S[12]);
    T t129 = MUL(t128, t119);
    T t130 = MUL(t103, t120);
    T t131 = SUB(t129, t130);
    T t132 = MUL(t93, LD(S[1]));
    T t133 = ADD(t131, t132);
    S[5] = ST(t133);
    T t134 = MUL(t103, t121);
    T t135 = MUL(t98, LD(S[1]));
    T t136 = SUB(t134, t135);
    T t137 = LD(S[7]);
    T t138 = MUL(t137, t119);
    T t139 = SUB(t136, t138);
    S[4] = ST(t139);
    T t140 = LD(S[7]);
    T t141 = MUL(t140, t120);
    T t142 = LD(S[12]);
    T t143 = MUL(t142, t121);
    T t144 = SUB(t141, t143);
    T t145 = LD(S[11]);
    T t146 = MUL(t145, LD(S[1]));
    T t147 = ADD(t144, t146);
    S[8] = ST(t147);
    T t148 = LD(S[11]);
    T t149 = MUL(t148, LD(S[13]));
    T t150 = MUL(t98, LD(S[10]));
    T t151 = SUB(t149, t150);
    T t152 = MUL(t93, LD(S[9]));
    T t153 = ADD(t151, t152);
    S[1] = ST(t153);
    T t154 = LD(S[10]);
    T t155 = MUL(t154, t103);
    T t156 = MUL(t93, LD(S[0]));
    T t157 = SUB(t155, t156);
    T t158 = LD(S[12]);
    T t159 = MUL(t158, LD(S[13]));
    T t160 = SUB(t157, t159);
    S[3] = ST(t160);
    T t161 = LD(S[7]);
    T t162 = MUL(t161, LD(S[13]));
    T t163 = MUL(t103, LD(S[9]));
    T t164 = SUB(t162, t163);
    T t165 = MUL(t98, LD(S[0]));
    T t166 = ADD(t164, t165);
    S[2] = ST(t166);
    T t167 = LD(S[12]);
    T t168 = MUL(t167, LD(S[9]));
    T t169 = LD(S[11]);
    T t170 = MUL(t169, LD(S[0]));
    T t171 = SUB(t168, t170);
    T t172 = LD(S[7]);
    T t173 = MUL(t172, LD(S[10]));
    T t174 = SUB(t171, t173);
    S[7] = ST(t174);
    T t175 = LD(S[6]);
    T t176 = MUL(t175, LD(S[0]));
    T t177 = LD(S[5]);
    T t178 = MUL(t177, LD(S[9]));
    T t179 = ADD(t176, t178);
    T t180 = LD(S[4]);
    T t181 = MUL(t180, LD(S[10]));
    T t182 = ADD(t179, t181);
    T t183 = LD(S[8]);
    T t184 = MUL(t183, LD(S[13]));
    T t185 = ADD(t182, t184);
    S[0] = ST(t185);

    return F(S[0]) == F(G(0x003B1AA0u));
}
static float rsq_x(float x)
{
    uint32_t y0 = (uint32_t)((int32_t)(0xBE800000u - U(x)) >> 1), y1;
    T t1 = MUL(LD(G(0x003F8010u)), LD(U(x)));
    T y = LD(y0);
    T yy = MUL(y, y);
    T a = MUL(yy, t1);
    T b = SUB(LD(G(0x003F8014u)), a);
    y1 = ST(MUL(b, y)) & 0x7FFFFFFFu;
    {
        T r = MUL(LD(y1), LD(y1));
        r = MUL(r, LD(U(x)));
        r = SUB(LD(G(0x003B1A58u)), r);
        r = MUL(r, LD(y1));
        r = MUL(r, LD(G(0x003B1A44u)));
        return F(ST(r));
    }
}
static void escala_x(uint32_t edx, const uint32_t S[24], const uint8_t (*ord)[2])
{
    T det = LD(S[0]);
    float r = rsq_x(F(ST(MUL(det, det))));
    uint32_t k = U(r) | (S[0] & 0x80000000u);
    int i;
    for (i = 0; i < 16; i++) U32(edx, ord[i][0]) = ST(MUL(LD(k), LD(S[ord[i][1]])));
}
#undef T
#undef LD
#undef MUL
#undef SUB
#undef ADD
#undef ST

static const uint8_t ord_[16][2] = { {0x00,8},{0x10,7},{0x04,4},{0x20,14},{0x08,5},{0x30,15},{0x0C,6},{0x14,2},
                                     {0x24,16},{0x18,3},{0x34,17},{0x1C,1},{0x28,18},{0x38,19},{0x2C,20},{0x3C,21} };

uint32_t fn_00352D10(uint32_t eax, uint32_t edx, uint32_t a_s0)
{
    XB_COV(8536);
    uint32_t S[24];
    int i, rapido = 1;
    for (i = 0; i < 16; i++) { uint32_t e = (U32(eax, i * 4) >> 23) & 0xFFu; if ((U32(eax, i * 4) & 0x7FFFFFFFu) && (e < 127 - 15 || e > 127 + 15)) { rapido = 0; break; } }
    if (rapido) {
        uint32_t e;
        if (cuerpo_f(eax, S)) return 0xFFFFFFFFu;
        e = (S[0] >> 23) & 0xFFu;
        if (e < 127 - 60 || e > 127 + 60) rapido = 0;
    }
    if (!rapido && cuerpo_x(eax, S)) return 0xFFFFFFFFu;
    if (a_s0) { if (rapido) escala_f(edx, S, ord_); else escala_x(edx, S, ord_); }
    else { uint32_t sg = S[0] & 0x80000000u; for (i = 0; i < 16; i++) U32(edx, ord_[i][0]) = S[ord_[i][1]] ^ sg; }
    return 0;
}
