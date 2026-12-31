// hkSimdInt<256>::computeUnsignedDivMod(hkSimdInt<256> const&, hkSimdInt<256> const&, hkSimdInt<256>&, hkSimdInt<256>&)  Linux 0x11453f0
  if (e_rsi.0x8 == 0) goto X1146320
  if (e_rsi.0x0 == 0) goto L1
L1:
  if (e_rsi.0x18 == 0) goto L10
  if (e_rsi.0x10 == 0) goto L2
L2:
  if (((bsrq(e_rsi.0x8,e_rsi.0x8)^63)+({64 | (bsrq(64,e_rsi.0x0)^63)}*((bsrq(e_rsi.0x8,e_rsi.0x8)^63)>>6))) <= 127) goto L3
L3:
  rsp.0xc8 = phi_rax
  rsp.0x150 = por(pslldq(psrad(pcmpeqd(e_xmm0,e_xmm0),31),4),i0xffffffff)
  rsp.0xf0 = por(pslldq(psrad(pcmpeqd(e_xmm0,e_xmm0),31),4),i0xffffffff)
  pshufd $0xff, %xmm0, %xmm0
  rsp.0x140 = u1
  r2 = hkSimdInt<256>::setShiftLeft((rsp+320), (rsp+320), (-phi_rax+256))
  rsp.0xd0 = 0
  rsp.0xe0 = 0
  copy32 (rsp+352) <- &stk0
  v3 := i0x40
  v5 := psrad(psrad(psrad(i0x40,1),1),1)
  v6 := psrad(psrad(i0x40,1),1)
  v9 := psrad(i0x40,1)
  v10 := pand(stk-10,rsp.0x150)
  v13 := pand(stk0,rsp.0x140)
L4: (loop)
  shufps $0x4e, %xmm2, %xmm0
  shufps $0xb1, %xmm0, %xmm1
  if (andps(u15,andps(u14,pcmpeqd(0,por(v13,v10)))) != 0) goto L7
  if ((-phi_rax+256) > 128) goto L5
  goto L6
L5:
L6:
  rsp.0x0 = v5
  rsp.0x10 = v6
  t16 = pandn([{0 | ((-phi_rax+256) <= (-rsp.0xc8+128) ? andps(u15,andps(u14,pcmpeqd(0,por(v13,v10)))) : 60)}*4+0x14489d0],rsp.0x160)
  t17 = pand([{0 | ((-phi_rax+256) <= (-rsp.0xc8+128) ? andps(u15,andps(u14,pcmpeqd(0,por(v13,v10)))) : 60)}*4+0x14489d0],rsp.0x160)
  rsp.0x1a0 = t16
  rsp.0x20 = v9
  t18 = pandn([{0 | ((-phi_rax+256) <= (-rsp.0xc8+128) ? andps(u15,andps(u14,pcmpeqd(0,por(v13,v10)))) : 60)}*4+0x14489d0],rsp.0x170)
  pshufd $0x0, %xmm1, %xmm2
  rsp.0x1b0 = por(t17,t18)
  rsp.0x30 = v3
  t20 = pcmpeqd(por(pand(psubd(u19,v3),por(pcmpgtd(u19,v3),pcmpeqd(u19,v3))),pandn(por(pcmpgtd(u19,v3),pcmpeqd(u19,v3)),u19)),v9)
  t21 = pcmpgtd(por(pand(psubd(u19,v3),por(pcmpgtd(u19,v3),pcmpeqd(u19,v3))),pandn(por(pcmpgtd(u19,v3),pcmpeqd(u19,v3)),u19)),v9)
  t22 = por(pand(psrldq(por(t17,t18),8),por(pcmpgtd(u19,v3),pcmpeqd(u19,v3))),pandn(por(pcmpgtd(u19,v3),pcmpeqd(u19,v3)),por(t17,t18)))
  rsp.0xa0 = por(pcmpgtd(u19,v3),pcmpeqd(u19,v3))
  t23 = psubd(por(pand(psubd(u19,v3),por(pcmpgtd(u19,v3),pcmpeqd(u19,v3))),pandn(por(pcmpgtd(u19,v3),pcmpeqd(u19,v3)),u19)),v9)
  t24 = pandn(por(t21,t20),por(pand(psubd(u19,v3),por(pcmpgtd(u19,v3),pcmpeqd(u19,v3))),pandn(por(pcmpgtd(u19,v3),pcmpeqd(u19,v3)),u19)))
  rsp.0x90 = por(t21,t20)
  t25 = pand(psrldq(por(pand(psrldq(t22,4),por(t21,t20)),pandn(por(t21,t20),t22)),2),por(pcmpgtd(por(pand(t23,por(t21,t20)),t24),v6),pcmpeqd(por(pand(t23,por(t21,t20)),t24),v6)))
  t26 = pandn(por(pcmpgtd(por(pand(t23,por(t21,t20)),t24),v6),pcmpeqd(por(pand(t23,por(t21,t20)),t24),v6)),por(pand(psrldq(t22,4),por(t21,t20)),pandn(por(t21,t20),t22)))
  t27 = pand(psubd(por(pand(t23,por(t21,t20)),t24),v6),por(pcmpgtd(por(pand(t23,por(t21,t20)),t24),v6),pcmpeqd(por(pand(t23,por(t21,t20)),t24),v6)))
  t28 = pandn(por(pcmpgtd(por(pand(t23,por(t21,t20)),t24),v6),pcmpeqd(por(pand(t23,por(t21,t20)),t24),v6)),por(pand(t23,por(t21,t20)),t24))
  rsp.0x40 = por(pcmpgtd(por(pand(t23,por(t21,t20)),t24),v6),pcmpeqd(por(pand(t23,por(t21,t20)),t24),v6))
  rsp.0x80 = por(pcmpgtd(por(t27,t28),v5),pcmpeqd(por(t27,t28),v5))
  t29 = por(pand(psrldq(por(t25,t26),1),por(pcmpgtd(por(t27,t28),v5),pcmpeqd(por(t27,t28),v5))),pandn(por(pcmpgtd(por(t27,t28),v5),pcmpeqd(por(t27,t28),v5)),por(t25,t26)))
  t30 = por(pand(psubd(por(t27,t28),v5),por(pcmpgtd(por(t27,t28),v5),pcmpeqd(por(t27,t28),v5))),pandn(por(pcmpgtd(por(t27,t28),v5),pcmpeqd(por(t27,t28),v5)),por(t27,t28)))
  rsp.0x70 = por(pcmpgtd(t30,psrad(v5,1)),pcmpeqd(t30,psrad(v5,1)))
  shufps $0x4e, %xmm14, %xmm13
  t32 = por(pand(por(psrlq(psrldq(t29,0),4),u31),por(pcmpgtd(t30,psrad(v5,1)),pcmpeqd(t30,psrad(v5,1)))),pandn(por(pcmpgtd(t30,psrad(v5,1)),pcmpeqd(t30,psrad(v5,1))),t29))
  rsp.0x120 = t32
  rsp.0x180 = psrad(psrad(v5,1),1)
  rsp.0x50 = psrad(psrad(v5,1),1)
  t33 = por(pand(por(pcmpgtd(t30,psrad(v5,1)),pcmpeqd(t30,psrad(v5,1))),psubd(t30,psrad(v5,1))),pandn(por(pcmpgtd(t30,psrad(v5,1)),pcmpeqd(t30,psrad(v5,1))),t30))
  rsp.0x130 = t33
  rsp.0x60 = t33
  r34 = f_11401c0((rsp+288), (rsp+304), (rsp+384), pandn(por(pcmpgtd(t30,psrad(v5,1)),pcmpeqd(t30,psrad(v5,1))),t30), por(pcmpgtd(t30,psrad(v5,1)),pcmpeqd(t30,psrad(v5,1))), por(pcmpgtd(por(t27,t28),v5),pcmpeqd(por(t27,t28),v5)), por(pcmpgtd(por(pand(t23,por(t21,t20)),t24),v6),pcmpeqd(por(pand(t23,por(t21,t20)),t24),v6)))
  r35 = f_1140250((rsp+288), (rsp+304), (rsp+384))
  r36 = f_1140250((rsp+288), (rsp+304), (rsp+384))
  copy16 (rsp+176) <- (rsp+288)
  r37 = hkSimdInt<128>::setShiftLeft((rsp+256), (rsp+416), (-rbp+128))
  rsp.0x190 = por(rsp.0xb0,rsp.0x100)
  copy16 (rsp+304) <- (rsp+80)
  t38 = por(pand(rsp.0x90,psrldq(por(pand(rsp.0xa0,psrldq(rsp.0x1a0,8)),pandn(rsp.0xa0,rsp.0x1a0)),4)),pandn(rsp.0x90,por(pand(rsp.0xa0,psrldq(rsp.0x1a0,8)),pandn(rsp.0xa0,rsp.0x1a0))))
  copy16 (rsp+288) <- (rsp+96)
  t39 = por(pand(rsp.0x80,psrldq(por(pand(rsp.0x40,psrldq(t38,2)),pandn(rsp.0x40,t38)),1)),pandn(rsp.0x80,por(pand(rsp.0x40,psrldq(t38,2)),pandn(rsp.0x40,t38))))
  shufps $0x4e, %xmm4, %xmm3
  rsp.0x110 = por(pand(por(psrlq(psrldq(t39,0),4),u40),rsp.0x70),pandn(rsp.0x70,t39))
  r41 = f_11401c0((rsp+272), (rsp+288), (rsp+304), por(pand(por(psrlq(psrldq(t39,0),4),u40),rsp.0x70),pandn(rsp.0x70,t39)), rsp.0x70, t39, u40)
  shufps $0x4e, %xmm10, %xmm9
  rsp.0x130 = psrad(rsp.0x130,0)
  t43 = por(pand(por(psrlq(psrldq(rsp.0x110,0),1),u42),por(pcmpgtd(rsp.0x120,rsp.0x130),pcmpeqd(rsp.0x120,rsp.0x130))),pandn(por(pcmpgtd(rsp.0x120,rsp.0x130),pcmpeqd(rsp.0x120,rsp.0x130)),rsp.0x110))
  rsp.0x110 = t43
  t44 = por(pand(por(pcmpgtd(rsp.0x120,rsp.0x130),pcmpeqd(rsp.0x120,rsp.0x130)),psubd(rsp.0x120,rsp.0x130)),pandn(por(pcmpgtd(rsp.0x120,rsp.0x130),pcmpeqd(rsp.0x120,rsp.0x130)),rsp.0x120))
  rsp.0x120 = t44
  r45 = f_1140250((rsp+272), (rsp+288), (rsp+304), pandn(por(pcmpgtd(rsp.0x120,rsp.0x130),pcmpeqd(rsp.0x120,rsp.0x130)),rsp.0x120), psrad(rsp.0x130,0), t44, rsp.0x120)
  copy16 (rsp+384) <- (rsp+272)
  t46 = paddq(psrlq(paddq(psrlq(psllq(rsp.0xe0,32),32),psrlq(psllq(rsp.0x190,32),32)),32),paddq(psrlq(rsp.0xe0,32),psrlq(rsp.0x190,32)))
  t47 = paddq(psrlq(paddq(psrlq(t46,32),psrldq(paddq(psrlq(psllq(rsp.0xe0,32),32),psrlq(psllq(rsp.0x190,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0xe0,32),psrlq(rsp.0x190,32)),8))
  t48 = punpckldq(paddq(psrlq(t46,32),psrldq(paddq(psrlq(psllq(rsp.0xe0,32),32),psrlq(psllq(rsp.0x190,32),32)),8)),t47)
  rsp.0xe0 = t48
  t49 = paddq(psrlq(paddq(psrlq(psllq(rsp.0xd0,32),32),psrlq(psllq(rsp.0x110,32),32)),32),paddq(psrlq(rsp.0xd0,32),psrlq(rsp.0x110,32)))
  t50 = paddq(psrlq(paddq(psrlq(t49,32),psrldq(paddq(psrlq(psllq(rsp.0xd0,32),32),psrlq(psllq(rsp.0x110,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0xd0,32),psrlq(rsp.0x110,32)),8))
  t51 = punpckldq(paddq(psrlq(t49,32),psrldq(paddq(psrlq(psllq(rsp.0xd0,32),32),psrlq(psllq(rsp.0x110,32),32)),8)),t50)
  t52 = paddq(psrlq(paddq(psrlq(psllq(t51,32),32),psrlq(psllq(psrldq(t48,12),32),32)),32),paddq(psrlq(t51,32),psrlq(psrldq(t48,12),32)))
  t53 = paddq(psrlq(paddq(psrlq(t52,32),psrldq(paddq(psrlq(psllq(t51,32),32),psrlq(psllq(psrldq(t48,12),32),32)),8)),32),psrldq(paddq(psrlq(t51,32),psrlq(psrldq(t48,12),32)),8))
  t54 = punpckldq(paddq(psrlq(t52,32),psrldq(paddq(psrlq(psllq(t51,32),32),psrlq(psllq(psrldq(t48,12),32),32)),8)),t53)
  rsp.0xd0 = t54
  r55 = hkSimdInt<256>::setUnsignedMul((rsp+384), e_rsi, (rsp+384))
  t56 = pcmpgtd(pxor(pandn(rsp.0x190,pcmpeqd(e_xmm2,e_xmm2)),-0.0),pxor(paddq(pandn(rsp.0x190,pcmpeqd(e_xmm2,e_xmm2)),psrld(psrldq(-0.0,12),31)),-0.0))
  t57 = pcmpgtd(pxor(paddq(pandn(rsp.0x190,pcmpeqd(e_xmm2,e_xmm2)),psrld(psrldq(-0.0,12),31)),-0.0),pxor(pandn(rsp.0x190,pcmpeqd(e_xmm2,e_xmm2)),-0.0))
  pshufd $0xb1, %xmm11, %xmm10
  pshufd $0xf5, %xmm4, %xmm4
  t60 = paddq(pslldq(psrlq(pandn(u59,por(t56,u58)),63),8),paddq(pandn(rsp.0x190,pcmpeqd(e_xmm2,e_xmm2)),psrld(psrldq(-0.0,12),31)))
  t61 = pcmpgtd(pxor(-0.0,pandn(rsp.0x180,pcmpeqd(e_xmm2,e_xmm2))),pxor(paddq(pandn(rsp.0x180,pcmpeqd(e_xmm2,e_xmm2)),psrld(psrldq(-0.0,12),31)),-0.0))
  t62 = pcmpgtd(pxor(paddq(pandn(rsp.0x180,pcmpeqd(e_xmm2,e_xmm2)),psrld(psrldq(-0.0,12),31)),-0.0),pxor(-0.0,pandn(rsp.0x180,pcmpeqd(e_xmm2,e_xmm2))))
  pshufd $0xb1, %xmm9, %xmm2
  pshufd $0xf5, %xmm3, %xmm2
  t65 = paddq(pslldq(psrlq(pandn(u64,por(t61,u63)),63),8),paddq(pandn(rsp.0x180,pcmpeqd(e_xmm2,e_xmm2)),psrld(psrldq(-0.0,12),31)))
  shufps $0x4e, %xmm2, %xmm1
  shufps $0xb1, %xmm1, %xmm2
  t68 = pandn(andps(u67,andps(u66,pcmpeqd(rsp.0xf0,pandn(rsp.0x190,pcmpeqd(e_xmm2,e_xmm2))))),pandn(rsp.0x180,pcmpeqd(e_xmm2,e_xmm2)))
  t69 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x170,32),32),psrlq(psllq(t60,32),32)),32),paddq(psrlq(rsp.0x170,32),psrlq(t60,32)))
  t70 = psrlq(psllq(por(pand(t65,andps(u67,andps(u66,pcmpeqd(rsp.0xf0,pandn(rsp.0x190,pcmpeqd(e_xmm2,e_xmm2)))))),t68),32),32)
  t71 = paddq(psrlq(paddq(psrlq(t69,32),psrldq(paddq(psrlq(psllq(rsp.0x170,32),32),psrlq(psllq(t60,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x170,32),psrlq(t60,32)),8))
  rsp.0x170 = punpckldq(paddq(psrlq(t69,32),psrldq(paddq(psrlq(psllq(rsp.0x170,32),32),psrlq(psllq(t60,32),32)),8)),t71)
  t72 = paddq(psrlq(rsp.0x160,32),psrlq(por(pand(t65,andps(u67,andps(u66,pcmpeqd(rsp.0xf0,pandn(rsp.0x190,pcmpeqd(e_xmm2,e_xmm2)))))),t68),32))
  t73 = pand(punpckldq(paddq(psrlq(t69,32),psrldq(paddq(psrlq(psllq(rsp.0x170,32),32),psrlq(psllq(t60,32),32)),8)),t71),rsp.0x150)
  t74 = psrldq(punpckldq(paddq(psrlq(t69,32),psrldq(paddq(psrlq(psllq(rsp.0x170,32),32),psrlq(psllq(t60,32),32)),8)),t71),12)
  t75 = punpckldq(paddq(psrlq(psllq(rsp.0x160,32),32),t70),paddq(psrlq(paddq(psrlq(psllq(rsp.0x160,32),32),t70),32),t72))
  t76 = paddq(psrlq(paddq(psrlq(paddq(psrlq(psllq(rsp.0x160,32),32),t70),32),t72),32),psrldq(paddq(psrlq(psllq(rsp.0x160,32),32),t70),8))
  t77 = paddq(psrlq(paddq(psrlq(psllq(punpckldq(t76,paddq(psrlq(t76,32),psrldq(t72,8))),32),32),psrlq(psllq(t74,32),32)),32),paddq(psrlq(punpckldq(t76,paddq(psrlq(t76,32),psrldq(t72,8))),32),psrlq(t74,32)))
  t78 = punpckldq(paddq(psrlq(psllq(punpckldq(t76,paddq(psrlq(t76,32),psrldq(t72,8))),32),32),psrlq(psllq(t74,32),32)),t77)
  t79 = paddq(psrlq(t77,32),psrldq(paddq(psrlq(psllq(punpckldq(t76,paddq(psrlq(t76,32),psrldq(t72,8))),32),32),psrlq(psllq(t74,32),32)),8))
  t80 = paddq(psrlq(t79,32),psrldq(paddq(psrlq(punpckldq(t76,paddq(psrlq(t76,32),psrldq(t72,8))),32),psrlq(t74,32)),8))
  rsp.0x160 = punpckldq(t79,t80)
  goto L4 [v3=rsp.0x30, v5=rsp.0x0, v6=rsp.0x10, v9=rsp.0x20, v10=t73, v13=pand(punpckldq(t79,t80),rsp.0x140)]
L7:
  rsp.0x1a0 = pandn(e_rsi.0x0,pcmpeqd(pcmpeqd(0,por(v13,v10)),pcmpeqd(0,por(v13,v10))))
  copy16 (rsp+176) <- (rsp+208)
  copy16 (rsp+64) <- (rsp+224)
  rsp.0x1b0 = pandn(e_rsi.0x10,pcmpeqd(pcmpeqd(0,por(v13,v10)),pcmpeqd(0,por(v13,v10))))
  r81 = hkSimdInt<256>::increment((rsp+416))
  copy32 &e_rcx <- (rsp+352)
  r82 = hkSimdInt<256>::setAdd((rsp+352), (rsp+352), (rsp+416))
  v83 := rsp.0x40
  v84 := rsp.0x160
  v86 := rsp.0xb0
L8: (loop)
  pshufd $0xff, %xmm1, %xmm1
  if (u87 == 0) goto L9
  e_rdx.0x0 = v86
  e_rdx.0x10 = v83
  return u87
L9:
  pshufd $0xb1, %xmm1, %xmm2
  pshufd $0xf5, %xmm14, %xmm14
  e_rcx.0x0 = rsp.0x160
  pshufd $0xb1, %xmm5, %xmm13
  e_rcx.0x8 = rsp.0x168
  pshufd $0xf5, %xmm1, %xmm1
  t92 = pslldq(psrlq(pandn(u91,por(pcmpgtd(pxor(v86,-0.0),pxor(paddq(v86,psrld(psrldq(-0.0,12),31)),-0.0)),u90)),63),8)
  t93 = pslldq(psrlq(pandn(u89,por(pcmpgtd(pxor(v83,-0.0),pxor(paddq(v83,psrld(psrldq(-0.0,12),31)),-0.0)),u88)),63),8)
  shufps $0x4e, %xmm3, %xmm1
  shufps $0xb1, %xmm1, %xmm2
  e_rcx.0x10 = rsp.0x170
  t96 = por(pand(paddq(paddq(v86,psrld(psrldq(-0.0,12),31)),t92),andps(u95,andps(u94,pcmpeqd(v83,rsp.0xf0)))),pandn(andps(u95,andps(u94,pcmpeqd(v83,rsp.0xf0))),v86))
  e_rcx.0x18 = rsp.0x178
  t97 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x170,32),32),psrlq(psllq(rsp.0x1b0,32),32)),32),paddq(psrlq(rsp.0x170,32),psrlq(rsp.0x1b0,32)))
  t98 = paddq(psrlq(paddq(psrlq(t97,32),psrldq(paddq(psrlq(psllq(rsp.0x170,32),32),psrlq(psllq(rsp.0x1b0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x170,32),psrlq(rsp.0x1b0,32)),8))
  t99 = punpckldq(paddq(psrlq(t97,32),psrldq(paddq(psrlq(psllq(rsp.0x170,32),32),psrlq(psllq(rsp.0x1b0,32),32)),8)),t98)
  t100 = paddq(psrlq(paddq(psrlq(psllq(v84,32),32),psrlq(psllq(rsp.0x1a0,32),32)),32),paddq(psrlq(v84,32),psrlq(rsp.0x1a0,32)))
  rsp.0x170 = t99
  t101 = paddq(psrlq(paddq(psrlq(t100,32),psrldq(paddq(psrlq(psllq(v84,32),32),psrlq(psllq(rsp.0x1a0,32),32)),8)),32),psrldq(paddq(psrlq(v84,32),psrlq(rsp.0x1a0,32)),8))
  t102 = psllq(punpckldq(paddq(psrlq(t100,32),psrldq(paddq(psrlq(psllq(v84,32),32),psrlq(psllq(rsp.0x1a0,32),32)),8)),t101),32)
  t103 = psrlq(punpckldq(paddq(psrlq(t100,32),psrldq(paddq(psrlq(psllq(v84,32),32),psrlq(psllq(rsp.0x1a0,32),32)),8)),t101),32)
  t104 = punpckldq(paddq(psrlq(t102,32),psrlq(psllq(psrldq(t99,12),32),32)),paddq(psrlq(paddq(psrlq(t102,32),psrlq(psllq(psrldq(t99,12),32),32)),32),paddq(t103,psrlq(psrldq(t99,12),32))))
  t105 = psrlq(paddq(psrlq(paddq(psrlq(t102,32),psrlq(psllq(psrldq(t99,12),32),32)),32),paddq(t103,psrlq(psrldq(t99,12),32))),32)
  t106 = paddq(psrlq(paddq(t105,psrldq(paddq(psrlq(t102,32),psrlq(psllq(psrldq(t99,12),32),32)),8)),32),psrldq(paddq(t103,psrlq(psrldq(t99,12),32)),8))
  rsp.0x160 = punpckldq(paddq(t105,psrldq(paddq(psrlq(t102,32),psrlq(psllq(psrldq(t99,12),32),32)),8)),t106)
  goto L8 [v83=paddq(paddq(v83,psrld(psrldq(-0.0,12),31)),t93), v84=punpckldq(paddq(t105,psrldq(paddq(psrlq(t102,32),psrlq(psllq(psrldq(t99,12),32),32)),8)),t106), v86=t96]
L10:
