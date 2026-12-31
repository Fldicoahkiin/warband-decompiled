// hkcdPlanarGeometryPredicates::coplanar(hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const&, hkcdPlanarGeometryPrimitives::Plane const*, int)  Linux 0x1141130
  shufpd $0x1, %xmm0, %xmm12
  shufpd $0x2, %xmm0, %xmm2
  shufpd $0x1, %xmm1, %xmm5
  shufpd $0x2, %xmm1, %xmm4
  shufpd $0x1, %xmm2, %xmm11
  shufpd $0x2, %xmm2, %xmm12
  if (e_r8 <= 0) goto L3
  shufpd $0x1, %xmm6, %xmm15
  shufpd $0x2, %xmm6, %xmm14
  v15 := (e_rcx+32)
L1: (loop)
  shufpd $0x1, %xmm4, %xmm1
  shufpd $0x2, %xmm4, %xmm0
  shufpd $0x1, %xmm0, %xmm3
  shufpd $0x2, %xmm0, %xmm1
  t20 = mulpd(u18,subpd(mulpd(e_rdi.0x20,unpckhpd(e_rsi.0x30,e_rsi.0x30)),mulpd(e_rsi.0x20,unpckhpd(e_rdi.0x30,e_rdi.0x30))))
  t21 = mulpd(u19,subpd(mulpd(unpckhpd(e_rsi.0x30,e_rsi.0x30),e_rdi.0x30),mulpd(unpckhpd(e_rdi.0x30,e_rdi.0x30),e_rsi.0x30)))
  t22 = subpd(mulpd(unpckhpd([v15-rbp+e_rcx+16],[v15-rbp+e_rcx+16]),e_rdx.0x20),mulpd([v15-rbp+e_rcx],unpckhpd(e_rdx.0x30,e_rdx.0x30)))
  t23 = subpd(mulpd(unpckhpd([v15-rbp+e_rcx+16],[v15-rbp+e_rcx+16]),e_rdx.0x30),mulpd([v15-rbp+e_rcx+16],unpckhpd(e_rdx.0x30,e_rdx.0x30)))
  t24 = addpd(unpcklpd(mulpd(t23,u6),mulpd(t23,u6)),addpd(unpcklpd(mulpd(t22,u5),mulpd(t22,u5)),unpckhpd(mulpd(t22,u5),mulpd(t22,u5))))
  if (1.000000012e-07d == 0) goto L2
  return 0
L2:
  if ((v15+64) != (e_rcx+e_r8*64+32)) goto L1 [v15=(v15+64)]
L3:
  pshufd $0xf5, %xmm3, %xmm3
  pshufd $0xf5, %xmm2, %xmm2
  rsp.0xc0 = por(psrlq(e_rdi.0x0,14),psllq(psrad(u25,31),50))
  rsp.0xd0 = por(psrlq(e_rdi.0x10,14),psllq(psrad(u26,31),50))
  r27 = hkcdPlanarGeometryPrimitives::Plane::getExactOffset(e_rdi, (rsp+128))
  pshufd $0xf5, %xmm3, %xmm3
  pshufd $0xf5, %xmm2, %xmm2
  rsp.0xe0 = por(psrlq(e_rsi.0x0,14),psllq(psrad(u28,31),50))
  rsp.0xf0 = por(psrlq(e_rsi.0x10,14),psllq(psrad(u29,31),50))
  r30 = hkcdPlanarGeometryPrimitives::Plane::getExactOffset(e_rsi, (rsp+144))
  r31 = hkInt128Vector4::setCross((rsp+448), (rsp+192), (rsp+224))
  r32 = void hkInt128Vector4::setMul<3>((rsp+512), (rsp+144), (rsp+192))
  r33 = void hkInt128Vector4::setMul<3>((rsp+704), (rsp+128), (rsp+224))
  r34 = void hkInt128Vector4::setSub<3>((rsp+512), (rsp+512), (rsp+704))
  if (e_r8 <= 0) goto X11422f8
  rsp.0x68 = (rsp+544)
  rsp.0x78 = (rbp+e_r8*64)
  rsp.0x50 = pslldq(psrad(pcmpeqd(e_xmm1,e_xmm1),31),4)
  rsp.0x70 = (rsp+608)
  v35 := 0
  v39 := psrld(psrldq(-0.0,12),31)
  v41 := rbp
  v42 := (rsp+704)
  v43 := -0.0
  v44 := pcmpeqd(e_xmm3,e_xmm3)
  v45 := (rsp+512)
L4: (loop)
  pshufd $0xf5, %xmm5, %xmm5
  pshufd $0xf5, %xmm1, %xmm1
  rsp.0x100 = por(psrlq(e_rdx.0x0,14),psllq(psrad(u46,31),50))
  shufpd $0x1, %xmm5, %xmm5
  rsp.0x110 = por(psrlq(e_rdx.0x10,14),psllq(psrad(u47,31),50))
  pshufd $0xff, %xmm5, %xmm5
  shufps $0x4e, %xmm2, %xmm8
  t51 = por(por(psrlq(psrldq(por(psllq(pslldq(u48,6),5),psrlq(pslldq(u48,6),59)),6),5),u50),por(psllq(pslldq(psrad(u49,31),9),3),psrlq(pslldq(psrad(u49,31),9),61)))
  rsp.0xa0 = t51
  rsp.0x10 = v35
  pshufd $0xf5, %xmm8, %xmm8
  pshufd $0xf5, %xmm9, %xmm8
  shufpd $0x1, %xmm9, %xmm9
  rsp.0x0 = v44
  rsp.0x30 = v43
  rsp.0x20 = v39
  rsp.0x130 = por(psrlq(v41.0x10,14),psllq(psrad(u53,31),50))
  rsp.0x120 = por(psrlq(v41.0x0,14),psllq(psrad(u52,31),50))
  pshufd $0xff, %xmm9, %xmm9
  shufps $0x4e, %xmm2, %xmm10
  t57 = por(por(psrlq(psrldq(por(psllq(pslldq(u54,6),5),psrlq(pslldq(u54,6),59)),6),5),u56),por(psllq(pslldq(psrad(u55,31),9),3),psrlq(pslldq(psrad(u55,31),9),61)))
  rsp.0xb0 = t57
  shufpd $0x1, %xmm6, %xmm8
  rsp.0x140 = u58
  rsp.0x150 = por(psrlq(e_rdx.0x0,14),psllq(psrad(u46,31),50))
  rsp.0x160 = unpcklpd(por(psrlq(e_rdx.0x10,14),psllq(psrad(u47,31),50)),por(psrlq(e_rdx.0x0,14),psllq(psrad(u46,31),50)))
  shufpd $0x1, %xmm1, %xmm6
  rsp.0x180 = u59
  rsp.0x170 = unpckhpd(por(psrlq(e_rdx.0x0,14),psllq(psrad(u46,31),50)),por(psrlq(e_rdx.0x10,14),psllq(psrad(u47,31),50)))
  rsp.0x190 = por(psrlq(v41.0x0,14),psllq(psrad(u52,31),50))
  rsp.0x1a0 = unpcklpd(por(psrlq(v41.0x10,14),psllq(psrad(u53,31),50)),por(psrlq(v41.0x0,14),psllq(psrad(u52,31),50)))
  rsp.0x1b0 = unpckhpd(por(psrlq(v41.0x0,14),psllq(psrad(u52,31),50)),por(psrlq(v41.0x10,14),psllq(psrad(u53,31),50)))
  r60 = void hkInt128Vector4::setMul<3>((rsp+640), (rsp+320), (rsp+416))
  r61 = void hkInt128Vector4::setMul<3>(v42, (rsp+352), (rsp+384))
  r62 = void hkInt128Vector4::setSub<3>(&stk0, (rsp+640), v42)
  r63 = hkSimdInt<128>::setMul((rsp+640), (rsp+176), rsp.0x100)
  rsp.0x48 = (rsp+656)
  r64 = hkSimdInt<128>::setMul((rsp+656), (rsp+176), rsp.0x108)
  r65 = hkSimdInt<128>::setMul((rsp+672), (rsp+176), rsp.0x110)
  r66 = hkSimdInt<128>::setMul(v42, (rsp+160), rsp.0x120)
  r67 = hkSimdInt<128>::setMul((v42+16), (rsp+160), rsp.0x128)
  r68 = hkSimdInt<128>::setMul((v42+32), (rsp+160), rsp.0x130)
  pshufd $0xb1, %xmm7, %xmm5
  t70 = por(pcmpgtd(pxor(pandn(rsp.0x2c0,rsp.0x0),rsp.0x30),pxor(paddq(pandn(rsp.0x2c0,rsp.0x0),rsp.0x20),rsp.0x30)),u69)
  pshufd $0xf5, %xmm1, %xmm5
  t72 = pxor(paddq(paddq(pslldq(psrlq(pandn(u71,t70),63),8),paddq(pandn(rsp.0x2c0,rsp.0x0),rsp.0x20)),rsp.0x280),rsp.0x30)
  pshufd $0xb1, %xmm6, %xmm7
  pshufd $0xf5, %xmm5, %xmm5
  t75 = paddq(paddq(paddq(pslldq(psrlq(pandn(u71,t70),63),8),paddq(pandn(rsp.0x2c0,rsp.0x0),rsp.0x20)),rsp.0x280),pslldq(psrlq(pandn(u74,por(pcmpgtd(pxor(rsp.0x280,rsp.0x30),t72),u73)),63),8))
  rsp.0x280 = t75
  pshufd $0xb1, %xmm7, %xmm5
  t77 = por(pcmpgtd(pxor(pandn(rsp.0x2d0,rsp.0x0),rsp.0x30),pxor(paddq(pandn(rsp.0x2d0,rsp.0x0),rsp.0x20),rsp.0x30)),u76)
  pshufd $0xf5, %xmm1, %xmm5
  t79 = pxor(paddq(paddq(pslldq(psrlq(pandn(u78,t77),63),8),paddq(pandn(rsp.0x2d0,rsp.0x0),rsp.0x20)),rsp.0x290),rsp.0x30)
  pshufd $0xb1, %xmm6, %xmm7
  pshufd $0xf5, %xmm5, %xmm5
  t82 = paddq(paddq(paddq(pslldq(psrlq(pandn(u78,t77),63),8),paddq(pandn(rsp.0x2d0,rsp.0x0),rsp.0x20)),rsp.0x290),pslldq(psrlq(pandn(u81,por(pcmpgtd(pxor(rsp.0x290,rsp.0x30),t79),u80)),63),8))
  rsp.0x290 = t82
  pshufd $0xb1, %xmm7, %xmm5
  t84 = por(pcmpgtd(pxor(pandn(rsp.0x2e0,rsp.0x0),rsp.0x30),pxor(paddq(pandn(rsp.0x2e0,rsp.0x0),rsp.0x20),rsp.0x30)),u83)
  pshufd $0xf5, %xmm1, %xmm5
  t86 = pxor(paddq(paddq(pslldq(psrlq(pandn(u85,t84),63),8),paddq(pandn(rsp.0x2e0,rsp.0x0),rsp.0x20)),rsp.0x2a0),rsp.0x30)
  pshufd $0xb1, %xmm6, %xmm7
  pshufd $0xf5, %xmm5, %xmm5
  t89 = paddq(paddq(paddq(pslldq(psrlq(pandn(u85,t84),63),8),paddq(pandn(rsp.0x2e0,rsp.0x0),rsp.0x20)),rsp.0x2a0),pslldq(psrlq(pandn(u88,por(pcmpgtd(pxor(rsp.0x2a0,rsp.0x30),t86),u87)),63),8))
  rsp.0x2a0 = t89
  r90 = hkSimdInt<256>::setMul((rsp+384), (rsp+448), (rsp+640))
  r91 = hkSimdInt<256>::setMul(v42, (rsp+464), rsp.0x48)
  t92 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x190,32),32),psrlq(psllq(rsp.0x2d0,32),32)),32),paddq(psrlq(rsp.0x190,32),psrlq(rsp.0x2d0,32)))
  t93 = paddq(psrlq(paddq(psrlq(t92,32),psrldq(paddq(psrlq(psllq(rsp.0x190,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x190,32),psrlq(rsp.0x2d0,32)),8))
  t94 = punpckldq(paddq(psrlq(t92,32),psrldq(paddq(psrlq(psllq(rsp.0x190,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),t93)
  rsp.0x190 = t94
  t95 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x180,32),32),psrlq(psllq(rsp.0x2c0,32),32)),32),paddq(psrlq(rsp.0x180,32),psrlq(rsp.0x2c0,32)))
  t96 = paddq(psrlq(paddq(psrlq(t95,32),psrldq(paddq(psrlq(psllq(rsp.0x180,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x180,32),psrlq(rsp.0x2c0,32)),8))
  t97 = punpckldq(paddq(psrlq(t95,32),psrldq(paddq(psrlq(psllq(rsp.0x180,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),t96)
  t98 = paddq(psrlq(paddq(psrlq(psllq(t97,32),32),psrlq(psllq(psrldq(t94,12),32),32)),32),paddq(psrlq(t97,32),psrlq(psrldq(t94,12),32)))
  t99 = paddq(psrlq(paddq(psrlq(t98,32),psrldq(paddq(psrlq(psllq(t97,32),32),psrlq(psllq(psrldq(t94,12),32),32)),8)),32),psrldq(paddq(psrlq(t97,32),psrlq(psrldq(t94,12),32)),8))
  t100 = punpckldq(paddq(psrlq(t98,32),psrldq(paddq(psrlq(psllq(t97,32),32),psrlq(psllq(psrldq(t94,12),32),32)),8)),t99)
  rsp.0x180 = t100
  r101 = hkSimdInt<256>::setMul(v42, (rsp+480), (rsp+672))
  t102 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x190,32),32),psrlq(psllq(rsp.0x2d0,32),32)),32),paddq(psrlq(rsp.0x190,32),psrlq(rsp.0x2d0,32)))
  t103 = paddq(psrlq(paddq(psrlq(t102,32),psrldq(paddq(psrlq(psllq(rsp.0x190,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x190,32),psrlq(rsp.0x2d0,32)),8))
  t104 = punpckldq(paddq(psrlq(t102,32),psrldq(paddq(psrlq(psllq(rsp.0x190,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),t103)
  rsp.0x190 = t104
  t105 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x180,32),32),psrlq(psllq(rsp.0x2c0,32),32)),32),paddq(psrlq(rsp.0x180,32),psrlq(rsp.0x2c0,32)))
  t106 = paddq(psrlq(paddq(psrlq(t105,32),psrldq(paddq(psrlq(psllq(rsp.0x180,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x180,32),psrlq(rsp.0x2c0,32)),8))
  t107 = punpckldq(paddq(psrlq(t105,32),psrldq(paddq(psrlq(psllq(rsp.0x180,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),t106)
  t108 = paddq(psrlq(paddq(psrlq(psllq(t107,32),32),psrlq(psllq(psrldq(t104,12),32),32)),32),paddq(psrlq(t107,32),psrlq(psrldq(t104,12),32)))
  t109 = paddq(psrlq(paddq(psrlq(t108,32),psrldq(paddq(psrlq(psllq(t107,32),32),psrlq(psllq(psrldq(t104,12),32),32)),8)),32),psrldq(paddq(psrlq(t107,32),psrlq(psrldq(t104,12),32)),8))
  t110 = punpckldq(paddq(psrlq(t108,32),psrldq(paddq(psrlq(psllq(t107,32),32),psrlq(psllq(psrldq(t104,12),32),32)),8)),t109)
  rsp.0x180 = t110
  r111 = hkSimdInt<256>::setMul((rsp+416), &stk0, v45)
  r112 = hkSimdInt<256>::setMul(v42, &stk-10, (v45+16))
  t113 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x1b0,32),32),psrlq(psllq(rsp.0x2d0,32),32)),32),paddq(psrlq(rsp.0x1b0,32),psrlq(rsp.0x2d0,32)))
  t114 = paddq(psrlq(paddq(psrlq(t113,32),psrldq(paddq(psrlq(psllq(rsp.0x1b0,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x1b0,32),psrlq(rsp.0x2d0,32)),8))
  t115 = punpckldq(paddq(psrlq(t113,32),psrldq(paddq(psrlq(psllq(rsp.0x1b0,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),t114)
  rsp.0x1b0 = t115
  t116 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x1a0,32),32),psrlq(psllq(rsp.0x2c0,32),32)),32),paddq(psrlq(rsp.0x1a0,32),psrlq(rsp.0x2c0,32)))
  t117 = paddq(psrlq(paddq(psrlq(t116,32),psrldq(paddq(psrlq(psllq(rsp.0x1a0,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x1a0,32),psrlq(rsp.0x2c0,32)),8))
  t118 = punpckldq(paddq(psrlq(t116,32),psrldq(paddq(psrlq(psllq(rsp.0x1a0,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),t117)
  t119 = paddq(psrlq(paddq(psrlq(psllq(t118,32),32),psrlq(psllq(psrldq(t115,12),32),32)),32),paddq(psrlq(t118,32),psrlq(psrldq(t115,12),32)))
  t120 = paddq(psrlq(paddq(psrlq(t119,32),psrldq(paddq(psrlq(psllq(t118,32),32),psrlq(psllq(psrldq(t115,12),32),32)),8)),32),psrldq(paddq(psrlq(t118,32),psrlq(psrldq(t115,12),32)),8))
  t121 = punpckldq(paddq(psrlq(t119,32),psrldq(paddq(psrlq(psllq(t118,32),32),psrlq(psllq(psrldq(t115,12),32),32)),8)),t120)
  rsp.0x1a0 = t121
  r122 = hkSimdInt<256>::setMul((rsp+704), rsp.0x70, rsp.0x68)
  t123 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x1b0,32),32),psrlq(psllq(rsp.0x2d0,32),32)),32),paddq(psrlq(rsp.0x1b0,32),psrlq(rsp.0x2d0,32)))
  t124 = paddq(psrlq(paddq(psrlq(t123,32),psrldq(paddq(psrlq(psllq(rsp.0x1b0,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x1b0,32),psrlq(rsp.0x2d0,32)),8))
  t125 = punpckldq(paddq(psrlq(t123,32),psrldq(paddq(psrlq(psllq(rsp.0x1b0,32),32),psrlq(psllq(rsp.0x2d0,32),32)),8)),t124)
  t126 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x1a0,32),32),psrlq(psllq(rsp.0x2c0,32),32)),32),paddq(psrlq(rsp.0x1a0,32),psrlq(rsp.0x2c0,32)))
  t127 = paddq(psrlq(paddq(psrlq(t126,32),psrldq(paddq(psrlq(psllq(rsp.0x1a0,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x1a0,32),psrlq(rsp.0x2c0,32)),8))
  t128 = punpckldq(paddq(psrlq(t126,32),psrldq(paddq(psrlq(psllq(rsp.0x1a0,32),32),psrlq(psllq(rsp.0x2c0,32),32)),8)),t127)
  t129 = paddq(psrlq(paddq(psrlq(psllq(t128,32),32),psrlq(psllq(psrldq(t125,12),32),32)),32),paddq(psrlq(t128,32),psrlq(psrldq(t125,12),32)))
  t130 = paddq(psrlq(paddq(psrlq(t129,32),psrldq(paddq(psrlq(psllq(t128,32),32),psrlq(psllq(psrldq(t125,12),32),32)),8)),32),psrldq(paddq(psrlq(t128,32),psrlq(psrldq(t125,12),32)),8))
  t131 = punpckldq(paddq(psrlq(t129,32),psrldq(paddq(psrlq(psllq(t128,32),32),psrlq(psllq(psrldq(t125,12),32),32)),8)),t130)
  pshufd $0xb1, %xmm1, %xmm6
  pshufd $0xf5, %xmm5, %xmm5
  t134 = pandn(u133,por(pcmpgtd(pxor(pandn(t125,rsp.0x0),rsp.0x30),pxor(paddq(pandn(t125,rsp.0x0),rsp.0x20),rsp.0x30)),u132))
  pshufd $0xb1, %xmm11, %xmm5
  pshufd $0xf5, %xmm6, %xmm6
  t137 = pandn(u136,por(pcmpgtd(pxor(pandn(t131,rsp.0x0),rsp.0x30),pxor(paddq(pandn(t131,rsp.0x0),rsp.0x20),rsp.0x30)),u135))
  shufps $0x4e, %xmm7, %xmm6
  shufps $0xb1, %xmm6, %xmm7
  t140 = pand(paddq(pslldq(psrlq(t137,63),8),paddq(pandn(t131,rsp.0x0),rsp.0x20)),andps(u139,andps(u138,pcmpeqd(pandn(t125,rsp.0x0),por(i0xffffffff,rsp.0x50)))))
  t141 = por(t140,pandn(andps(u139,andps(u138,pcmpeqd(pandn(t125,rsp.0x0),por(i0xffffffff,rsp.0x50)))),pandn(t131,rsp.0x0)))
  shufps $0x4e, %xmm5, %xmm1
  shufps $0xb1, %xmm1, %xmm6
  shufps $0x4e, %xmm1, %xmm5
  shufps $0xb1, %xmm5, %xmm1
  t146 = andps(andps(u145,andps(u144,pcmpeqd(paddq(paddq(pandn(t125,rsp.0x0),rsp.0x20),pslldq(psrlq(t134,63),8)),rsp.0x190))),andps(u143,andps(u142,pcmpeqd(t141,rsp.0x180))))
  if (t146 != 0) goto L5
  return t146
L5:
  if ((v41+64) == rsp.0x78) goto X11422f8
  goto L4 [v35=rsp.0x10, v39=rsp.0x20, v41=(v41+64), v42=(rsp+704), v43=rsp.0x30, v44=rsp.0x0, v45=(rsp+512)]
