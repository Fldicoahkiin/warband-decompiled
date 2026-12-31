// hkSimdInt<512>::computeUnsignedDivMod(hkSimdInt<512> const&, hkSimdInt<512> const&, hkSimdInt<512>&, hkSimdInt<512>&)  Linux 0x11477f0
  rsp.0x168 = e_rdx
  if (e_rsi.0x8 == 0) goto L23
  if (e_rsi.0x0 == 0) goto L1
L1:
  if (e_rsi.0x18 == 0) goto L2
  goto L3
L2:
L3:
  if (e_rsi.0x10 == 0) goto L4
L4:
  if (((bsrq(e_rsi.0x8,e_rsi.0x8)^63)+({64 | (bsrq(64,e_rsi.0x0)^63)}*((bsrq(e_rsi.0x8,e_rsi.0x8)^63)>>6))) <= 127) goto L5
  t1 = ({(bsrq(e_rsi.0x18,e_rsi.0x18)^63) | 64}+({64 | (bsrq(64,e_rsi.0x10)^63)}*{((bsrq(e_rsi.0x18,e_rsi.0x18)^63)>>6) | 1})+128)
L5:
  if (e_rsi.0x28 == 0) goto L6
  goto L7
L6:
L7:
  if (e_rsi.0x20 == 0) goto L8
L8:
  t2 = ({(bsrq(e_rsi.0x28,e_rsi.0x28)^63) | 64}+({64 | (bsrq(64,e_rsi.0x20)^63)}*{((bsrq(e_rsi.0x28,e_rsi.0x28)^63)>>6) | 1}))
  if (e_rsi.0x38 == 0) goto L9
  goto L10
L9:
L10:
  if (e_rsi.0x30 == 0) goto L11
L11:
  if (t2 <= 127) goto L12
  t3 = ({(bsrq(e_rsi.0x38,e_rsi.0x38)^63) | 64}+({64 | (bsrq(64,e_rsi.0x30)^63)}*{((bsrq(e_rsi.0x38,e_rsi.0x38)^63)>>6) | 1})+128)
L12:
  rsp.0x160 = 512
  rsp.0x160 = (rsp.0x160-(phi_rax >= 256 ? ({t2 | t3}+256) : phi_rax))
  rsp.0x220 = por(pslldq(psrad(pcmpeqd(e_xmm0,e_xmm0),31),4),i0xffffffff)
  rsp.0xd0 = por(pslldq(psrad(pcmpeqd(e_xmm0,e_xmm0),31),4),i0xffffffff)
  pshufd $0xff, %xmm0, %xmm0
  rsp.0x150 = u4
  rsp.0x98 = (phi_rax >= 256 ? ({t2 | t3}+256) : phi_rax)
  rsp.0x210 = u4
  copy16 (rsp+512) <- (rsp+336)
  copy16 (rsp+496) <- (rsp+336)
  r5 = hkSimdInt<512>::setShiftLeft((rsp+496), (rsp+496), rsp.0x160)
  rsp.0x100 = 0
  rsp.0x140 = 0
  rsp.0x130 = 0
  rsp.0x230 = stk0
  rsp.0x120 = 0
  rsp.0x164 = 256
  rsp.0x238 = stk-8
  rsp.0x164 = (rsp.0x164-rsp.0x98)
  copy48 (rsp+576) <- &stk-10
  rsp.0xa0 = psrad(i0x40,1)
  rsp.0xb0 = psrad(psrad(i0x40,1),1)
  v7 := pand(stk-30,rsp.0x220)
  v8 := psrad(psrad(psrad(i0x40,1),1),1)
  v11 := pand(stk-20,rsp.0x210)
  v13 := pand(stk0,rsp.0x1f0)
  v15 := pand(stk-10,rsp.0x200)
  v16 := i0x40
L13: (loop)
  shufps $0x4e, %xmm2, %xmm0
  shufps $0xb1, %xmm0, %xmm2
  if (andps(u18,andps(u17,pcmpeqd(0,por(por(v11,v13),por(v15,v7))))) != 0) goto L20
  if (rsp.0x160 > 256) goto L14
  goto L15
L14:
L15:
  rsp.0xf0 = pandn([phi_rdx*4+0x14489d0],rsp.0x230)
  rsp.0x110 = pandn([phi_rdx*4+0x14489d0],rsp.0x240)
  if ({rsp.0x160 | rsp.0x164} <= 128) goto L16
  goto L17
L16:
L17:
  rsp.0x0 = v8
  rsp.0x10 = v16
  t19 = pandn([{60 | 0}*4+0x14489d0],por(pand([phi_rdx*4+0x14489d0],rsp.0x240),pandn([phi_rdx*4+0x14489d0],rsp.0x260)))
  t20 = pandn([{60 | 0}*4+0x14489d0],por(pand([phi_rdx*4+0x14489d0],rsp.0x230),pandn([phi_rdx*4+0x14489d0],rsp.0x250)))
  rsp.0x2f0 = t20
  t21 = por(pand([{60 | 0}*4+0x14489d0],por(pand([phi_rdx*4+0x14489d0],rsp.0x230),pandn([phi_rdx*4+0x14489d0],rsp.0x250))),t19)
  pshufd $0x0, %xmm2, %xmm6
  rsp.0x300 = t21
  t23 = por(pand(por(pcmpgtd(u22,v16),pcmpeqd(u22,v16)),psrldq(t21,8)),pandn(por(pcmpgtd(u22,v16),pcmpeqd(u22,v16)),t21))
  rsp.0x30 = por(pcmpgtd(u22,v16),pcmpeqd(u22,v16))
  t24 = por(pand(psubd(u22,v16),por(pcmpgtd(u22,v16),pcmpeqd(u22,v16))),pandn(por(pcmpgtd(u22,v16),pcmpeqd(u22,v16)),u22))
  t25 = por(pand(psrldq(t23,4),por(pcmpeqd(rsp.0xa0,t24),pcmpgtd(t24,rsp.0xa0))),pandn(por(pcmpeqd(rsp.0xa0,t24),pcmpgtd(t24,rsp.0xa0)),t23))
  rsp.0x50 = por(pcmpeqd(rsp.0xa0,t24),pcmpgtd(t24,rsp.0xa0))
  t26 = por(pand(psubd(t24,rsp.0xa0),por(pcmpeqd(rsp.0xa0,t24),pcmpgtd(t24,rsp.0xa0))),pandn(por(pcmpeqd(rsp.0xa0,t24),pcmpgtd(t24,rsp.0xa0)),t24))
  t27 = por(pand(psrldq(t25,2),por(pcmpeqd(rsp.0xb0,t26),pcmpgtd(t26,rsp.0xb0))),pandn(por(pcmpeqd(rsp.0xb0,t26),pcmpgtd(t26,rsp.0xb0)),t25))
  rsp.0x40 = por(pcmpeqd(rsp.0xb0,t26),pcmpgtd(t26,rsp.0xb0))
  t28 = por(pand(psubd(t26,rsp.0xb0),por(pcmpeqd(rsp.0xb0,t26),pcmpgtd(t26,rsp.0xb0))),pandn(por(pcmpeqd(rsp.0xb0,t26),pcmpgtd(t26,rsp.0xb0)),t26))
  rsp.0xc0 = psrad(v8,1)
  rsp.0x70 = por(pcmpeqd(t28,v8),pcmpgtd(t28,v8))
  rsp.0x2b0 = psrad(v8,1)
  rsp.0x1d0 = por(pand(por(pcmpeqd(t28,v8),pcmpgtd(t28,v8)),psrldq(t27,1)),pandn(por(pcmpeqd(t28,v8),pcmpgtd(t28,v8)),t27))
  rsp.0x270 = por(pand(por(pcmpeqd(t28,v8),pcmpgtd(t28,v8)),psubd(t28,v8)),pandn(por(pcmpeqd(t28,v8),pcmpgtd(t28,v8)),t28))
  rsp.0x20 = por(pand(por(pcmpeqd(t28,v8),pcmpgtd(t28,v8)),psubd(t28,v8)),pandn(por(pcmpeqd(t28,v8),pcmpgtd(t28,v8)),t28))
  r29 = f_1140130((rsp+464), (rsp+624), (rsp+688), por(pcmpeqd(t28,v8),pcmpgtd(t28,v8)), por(pcmpeqd(rsp.0xb0,t26),pcmpgtd(t26,rsp.0xb0)), psrad(v8,1))
  r30 = f_11401c0((rsp+464), (rsp+624), (rsp+688))
  r31 = f_1140250((rsp+464), (rsp+624), (rsp+688))
  r32 = f_1140250((rsp+464), (rsp+624), (rsp+688))
  copy16 (rsp+224) <- (rsp+464)
  r33 = hkSimdInt<128>::setShiftLeft((rsp+432), (rsp+752), (-rbp+128))
  rsp.0xe0 = por(rsp.0xe0,rsp.0x1b0)
  copy16 (rsp+624) <- (rsp+32)
  t34 = por(pand(rsp.0x50,psrldq(por(pand(rsp.0x30,psrldq(rsp.0x2f0,8)),pandn(rsp.0x30,rsp.0x2f0)),4)),pandn(rsp.0x50,por(pand(rsp.0x30,psrldq(rsp.0x2f0,8)),pandn(rsp.0x30,rsp.0x2f0))))
  t35 = por(pand(rsp.0x70,psrldq(por(pand(rsp.0x40,psrldq(t34,2)),pandn(rsp.0x40,t34)),1)),pandn(rsp.0x70,por(pand(rsp.0x40,psrldq(t34,2)),pandn(rsp.0x40,t34))))
  rsp.0x1d0 = t35
  copy16 (rsp+688) <- (rsp+192)
  r36 = f_1140130((rsp+464), (rsp+624), (rsp+688), rsp.0xc0, por(pand(rsp.0x40,psrldq(t34,2)),pandn(rsp.0x40,t34)), pandn(rsp.0x70,por(pand(rsp.0x40,psrldq(t34,2)),pandn(rsp.0x40,t34))))
  r37 = f_11401c0((rsp+464), (rsp+624), (rsp+688))
  r38 = f_1140250((rsp+464), (rsp+624), (rsp+688))
  r39 = f_1140250((rsp+464), (rsp+624), (rsp+688))
  copy16 (rsp+752) <- (rsp+240)
  copy16 (rsp+768) <- (rsp+272)
  if (rbp <= 128) goto L18
  if (rbp <= (-{rsp.0x160 | rsp.0x164}+128)) goto X1149f3f
  copy16 (rsp+752) <- (rsp+272)
  rsp.0x300 = 0
L18:
  copy32 &rsp <- &rsp
  copy16 (rsp+32) <- (rsp+464)
  r40 = hkSimdInt<128>::setShiftLeft((rsp+432), (rsp+752), &stk0)
  pshufd $0x0, %xmm0, %xmm2
  t42 = por(pand(psrldq(rsp.0x300,8),por(pcmpeqd(u41,rsp.0x10),pcmpgtd(u41,rsp.0x10))),pandn(por(pcmpeqd(u41,rsp.0x10),pcmpgtd(u41,rsp.0x10)),rsp.0x300))
  t43 = por(pand(por(pcmpeqd(u41,rsp.0x10),pcmpgtd(u41,rsp.0x10)),psubd(u41,rsp.0x10)),pandn(por(pcmpeqd(u41,rsp.0x10),pcmpgtd(u41,rsp.0x10)),u41))
  t44 = por(pand(psrldq(t42,4),por(pcmpeqd(rsp.0xa0,t43),pcmpgtd(t43,rsp.0xa0))),pandn(por(pcmpeqd(rsp.0xa0,t43),pcmpgtd(t43,rsp.0xa0)),t42))
  t45 = por(pand(por(pcmpeqd(rsp.0xa0,t43),pcmpgtd(t43,rsp.0xa0)),psubd(t43,rsp.0xa0)),pandn(por(pcmpeqd(rsp.0xa0,t43),pcmpgtd(t43,rsp.0xa0)),t43))
  t46 = por(pand(psrldq(t44,2),por(pcmpeqd(rsp.0xb0,t45),pcmpgtd(t45,rsp.0xb0))),pandn(por(pcmpeqd(rsp.0xb0,t45),pcmpgtd(t45,rsp.0xb0)),t44))
  t47 = por(pand(por(pcmpeqd(rsp.0xb0,t45),pcmpgtd(t45,rsp.0xb0)),psubd(t45,rsp.0xb0)),pandn(por(pcmpeqd(rsp.0xb0,t45),pcmpgtd(t45,rsp.0xb0)),t45))
  t48 = por(pand(por(pcmpeqd(t47,rsp.0x0),pcmpgtd(t47,rsp.0x0)),psrldq(t46,1)),pandn(por(pcmpeqd(t47,rsp.0x0),pcmpgtd(t47,rsp.0x0)),t46))
  rsp.0x1d0 = t48
  copy16 (rsp+688) <- (rsp+192)
  t49 = por(pand(por(pcmpeqd(t47,rsp.0x0),pcmpgtd(t47,rsp.0x0)),psubd(t47,rsp.0x0)),pandn(por(pcmpeqd(t47,rsp.0x0),pcmpgtd(t47,rsp.0x0)),t47))
  rsp.0x270 = t49
  r50 = f_1140130((rsp+464), (rsp+624), (rsp+688), rsp.0xc0, rsp.0x0, t49, pandn(por(pcmpeqd(t47,rsp.0x0),pcmpgtd(t47,rsp.0x0)),t47))
  r51 = f_11401c0((rsp+464), (rsp+624), (rsp+688))
  r52 = f_1140250((rsp+464), (rsp+624), (rsp+688))
  r53 = f_1140250((rsp+464), (rsp+624), (rsp+688))
  rsp.0x2b0 = por(rsp.0x1d0,rsp.0x1b0)
  r54 = hkSimdInt<128>::setShiftLeft((rsp+704), (rsp+768), &stk0)
  rsp.0x290 = por(rsp.0x20,rsp.0x2b0)
  rsp.0x2a0 = por(rsp.0xe0,rsp.0x2c0)
  if ({rsp.0x160 | rsp.0x164} <= 128) goto L19
L19:
  copy32 &rsp <- &rsp
  rsp.0x30 = 0
  rsp.0x2f0 = pandn([{0 | 60}*4+0x14489d0],rsp.0xf0)
  pshufd $0x0, %xmm2, %xmm6
  rsp.0x300 = por(pand(rsp.0xf0,[{0 | 60}*4+0x14489d0]),pandn([{0 | 60}*4+0x14489d0],rsp.0x110))
  t56 = pandn(por(pcmpgtd(u55,rsp.0x10),pcmpeqd(u55,rsp.0x10)),por(pand(rsp.0xf0,[{0 | 60}*4+0x14489d0]),pandn([{0 | 60}*4+0x14489d0],rsp.0x110)))
  t57 = pand(por(pcmpgtd(u55,rsp.0x10),pcmpeqd(u55,rsp.0x10)),psrldq(por(pand(rsp.0xf0,[{0 | 60}*4+0x14489d0]),pandn([{0 | 60}*4+0x14489d0],rsp.0x110)),8))
  rsp.0x20 = por(pcmpgtd(u55,rsp.0x10),pcmpeqd(u55,rsp.0x10))
  t58 = por(pand(psubd(u55,rsp.0x10),por(pcmpgtd(u55,rsp.0x10),pcmpeqd(u55,rsp.0x10))),pandn(por(pcmpgtd(u55,rsp.0x10),pcmpeqd(u55,rsp.0x10)),u55))
  t59 = por(pand(psrldq(por(t57,t56),4),por(pcmpeqd(rsp.0xa0,t58),pcmpgtd(t58,rsp.0xa0))),pandn(por(pcmpeqd(rsp.0xa0,t58),pcmpgtd(t58,rsp.0xa0)),por(t57,t56)))
  rsp.0x50 = por(pcmpeqd(rsp.0xa0,t58),pcmpgtd(t58,rsp.0xa0))
  t60 = por(pand(psubd(t58,rsp.0xa0),por(pcmpeqd(rsp.0xa0,t58),pcmpgtd(t58,rsp.0xa0))),pandn(por(pcmpeqd(rsp.0xa0,t58),pcmpgtd(t58,rsp.0xa0)),t58))
  t61 = por(pand(psrldq(t59,2),por(pcmpeqd(rsp.0xb0,t60),pcmpgtd(t60,rsp.0xb0))),pandn(por(pcmpeqd(rsp.0xb0,t60),pcmpgtd(t60,rsp.0xb0)),t59))
  rsp.0x40 = por(pcmpeqd(rsp.0xb0,t60),pcmpgtd(t60,rsp.0xb0))
  t62 = por(pand(psubd(t60,rsp.0xb0),por(pcmpeqd(rsp.0xb0,t60),pcmpgtd(t60,rsp.0xb0))),pandn(por(pcmpeqd(rsp.0xb0,t60),pcmpgtd(t60,rsp.0xb0)),t60))
  copy16 (rsp+464) <- (rsp+192)
  rsp.0x70 = por(pcmpeqd(t62,rsp.0x0),pcmpgtd(t62,rsp.0x0))
  t63 = por(pand(por(pcmpeqd(t62,rsp.0x0),pcmpgtd(t62,rsp.0x0)),psrldq(t61,1)),pandn(por(pcmpeqd(t62,rsp.0x0),pcmpgtd(t62,rsp.0x0)),t61))
  rsp.0x190 = t63
  t64 = por(pand(por(pcmpeqd(t62,rsp.0x0),pcmpgtd(t62,rsp.0x0)),psubd(t62,rsp.0x0)),pandn(por(pcmpeqd(t62,rsp.0x0),pcmpgtd(t62,rsp.0x0)),t62))
  rsp.0x1b0 = t64
  rsp.0x80 = t64
  r65 = f_1140130((rsp+400), (rsp+432), (rsp+464), por(pcmpeqd(t62,rsp.0x0),pcmpgtd(t62,rsp.0x0)), por(pcmpeqd(rsp.0xb0,t60),pcmpgtd(t60,rsp.0xb0)), rsp.0xc0)
  r66 = f_11401c0((rsp+400), (rsp+432), (rsp+464))
  r67 = f_1140250((rsp+400), (rsp+432), (rsp+464))
  r68 = f_1140250((rsp+400), (rsp+432), (rsp+464))
  copy16 (rsp+96) <- (rsp+400)
  r69 = hkSimdInt<128>::setShiftLeft((rsp+368), (rsp+752), (-{{rsp.0x160 | rsp.0x164} | ({rsp.0x160 | rsp.0x164}-128)}+128))
  rsp.0x280 = por(rsp.0x60,rsp.0x170)
  copy16 (rsp+432) <- (rsp+128)
  t70 = por(pand(rsp.0x50,psrldq(por(pand(rsp.0x20,psrldq(rsp.0x2f0,8)),pandn(rsp.0x20,rsp.0x2f0)),4)),pandn(rsp.0x50,por(pand(rsp.0x20,psrldq(rsp.0x2f0,8)),pandn(rsp.0x20,rsp.0x2f0))))
  t71 = por(pand(rsp.0x70,psrldq(por(pand(rsp.0x40,psrldq(t70,2)),pandn(rsp.0x40,t70)),1)),pandn(rsp.0x70,por(pand(rsp.0x40,psrldq(t70,2)),pandn(rsp.0x40,t70))))
  rsp.0x190 = t71
  copy16 (rsp+464) <- (rsp+192)
  r72 = f_1140130((rsp+400), (rsp+432), (rsp+464), rsp.0xc0, por(pand(rsp.0x40,psrldq(t70,2)),pandn(rsp.0x40,t70)), pandn(rsp.0x70,por(pand(rsp.0x40,psrldq(t70,2)),pandn(rsp.0x40,t70))))
  r73 = f_11401c0((rsp+400), (rsp+432), (rsp+464))
  r74 = f_1140250((rsp+400), (rsp+432), (rsp+464))
  r75 = f_1140250((rsp+400), (rsp+432), (rsp+464))
  copy16 (rsp+688) <- (rsp+48)
  copy16 (rsp+752) <- (rsp+48)
  copy16 (rsp+624) <- (rsp+400)
  t76 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x120,32),32),psrlq(psllq(rsp.0x2a0,32),32)),32),paddq(psrlq(rsp.0x120,32),psrlq(rsp.0x2a0,32)))
  t77 = paddq(psrlq(paddq(psrlq(t76,32),psrldq(paddq(psrlq(psllq(rsp.0x120,32),32),psrlq(psllq(rsp.0x2a0,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x120,32),psrlq(rsp.0x2a0,32)),8))
  t78 = punpckldq(paddq(psrlq(t76,32),psrldq(paddq(psrlq(psllq(rsp.0x120,32),32),psrlq(psllq(rsp.0x2a0,32),32)),8)),t77)
  rsp.0x2e0 = t78
  t79 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x130,32),32),psrlq(psllq(rsp.0x290,32),32)),32),paddq(psrlq(rsp.0x130,32),psrlq(rsp.0x290,32)))
  t80 = paddq(psrlq(paddq(psrlq(t79,32),psrldq(paddq(psrlq(psllq(rsp.0x130,32),32),psrlq(psllq(rsp.0x290,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x130,32),psrlq(rsp.0x290,32)),8))
  t81 = punpckldq(paddq(psrlq(t79,32),psrldq(paddq(psrlq(psllq(rsp.0x130,32),32),psrlq(psllq(rsp.0x290,32),32)),8)),t80)
  t82 = paddq(psrlq(paddq(psrlq(psllq(t81,32),32),psrlq(psllq(psrldq(t78,12),32),32)),32),paddq(psrlq(t81,32),psrlq(psrldq(t78,12),32)))
  t83 = paddq(psrlq(paddq(psrlq(t82,32),psrldq(paddq(psrlq(psllq(t81,32),32),psrlq(psllq(psrldq(t78,12),32),32)),8)),32),psrldq(paddq(psrlq(t81,32),psrlq(psrldq(t78,12),32)),8))
  t84 = punpckldq(paddq(psrlq(t82,32),psrldq(paddq(psrlq(psllq(t81,32),32),psrlq(psllq(psrldq(t78,12),32),32)),8)),t83)
  rsp.0x2d0 = t84
  t85 = paddq(psrlq(paddq(psrlq(psllq(psrldq(t84,12),32),32),psrlq(psllq(psrldq(t81,12),32),32)),32),paddq(psrlq(psrldq(t84,12),32),psrlq(psrldq(t81,12),32)))
  t86 = psrlq(paddq(psrlq(t85,32),psrldq(paddq(psrlq(psllq(psrldq(t84,12),32),32),psrlq(psllq(psrldq(t81,12),32),32)),8)),32)
  t87 = punpckldq(paddq(psrlq(t85,32),psrldq(paddq(psrlq(psllq(psrldq(t84,12),32),32),psrlq(psllq(psrldq(t81,12),32),32)),8)),paddq(t86,psrldq(paddq(psrlq(psrldq(t84,12),32),psrlq(psrldq(t81,12),32)),8)))
  rsp.0x2c0 = t87
  t88 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x140,32),32),psrlq(psllq(rsp.0x280,32),32)),32),paddq(psrlq(rsp.0x140,32),psrlq(rsp.0x280,32)))
  t89 = paddq(psrlq(paddq(psrlq(t88,32),psrldq(paddq(psrlq(psllq(rsp.0x140,32),32),psrlq(psllq(rsp.0x280,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x140,32),psrlq(rsp.0x280,32)),8))
  t90 = punpckldq(paddq(psrlq(t88,32),psrldq(paddq(psrlq(psllq(rsp.0x140,32),32),psrlq(psllq(rsp.0x280,32),32)),8)),t89)
  rsp.0x320 = t90
  t91 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x100,32),32),psrlq(psllq(rsp.0x190,32),32)),32),paddq(psrlq(rsp.0x100,32),psrlq(rsp.0x190,32)))
  t92 = paddq(psrlq(paddq(psrlq(t91,32),psrldq(paddq(psrlq(psllq(rsp.0x100,32),32),psrlq(psllq(rsp.0x190,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x100,32),psrlq(rsp.0x190,32)),8))
  t93 = punpckldq(paddq(psrlq(t91,32),psrldq(paddq(psrlq(psllq(rsp.0x100,32),32),psrlq(psllq(rsp.0x190,32),32)),8)),t92)
  t94 = paddq(psrlq(paddq(psrlq(psllq(t93,32),32),psrlq(psllq(psrldq(t90,12),32),32)),32),paddq(psrlq(t93,32),psrlq(psrldq(t90,12),32)))
  t95 = paddq(psrlq(paddq(psrlq(t94,32),psrldq(paddq(psrlq(psllq(t93,32),32),psrlq(psllq(psrldq(t90,12),32),32)),8)),32),psrldq(paddq(psrlq(t93,32),psrlq(psrldq(t90,12),32)),8))
  t96 = punpckldq(paddq(psrlq(t94,32),psrldq(paddq(psrlq(psllq(t93,32),32),psrlq(psllq(psrldq(t90,12),32),32)),8)),t95)
  rsp.0x310 = t96
  t97 = paddq(psrlq(paddq(psrlq(psllq(psrldq(t96,12),32),32),psrlq(psllq(psrldq(t93,12),32),32)),32),paddq(psrlq(psrldq(t96,12),32),psrlq(psrldq(t93,12),32)))
  t98 = psrlq(paddq(psrlq(t97,32),psrldq(paddq(psrlq(psllq(psrldq(t96,12),32),32),psrlq(psllq(psrldq(t93,12),32),32)),8)),32)
  t99 = punpckldq(paddq(psrlq(t97,32),psrldq(paddq(psrlq(psllq(psrldq(t96,12),32),32),psrlq(psllq(psrldq(t93,12),32),32)),8)),paddq(t98,psrldq(paddq(psrlq(psrldq(t96,12),32),psrlq(psrldq(t93,12),32)),8)))
  rsp.0x300 = t99
  t100 = punpckldq(paddq(psrlq(psllq(t90,32),32),psrlq(psllq(t87,32),32)),paddq(psrlq(paddq(psrlq(psllq(t90,32),32),psrlq(psllq(t87,32),32)),32),paddq(psrlq(t90,32),psrlq(t87,32))))
  t101 = psrlq(paddq(psrlq(paddq(psrlq(psllq(t90,32),32),psrlq(psllq(t87,32),32)),32),paddq(psrlq(t90,32),psrlq(t87,32))),32)
  t102 = paddq(psrlq(paddq(t101,psrldq(paddq(psrlq(psllq(t90,32),32),psrlq(psllq(t87,32),32)),8)),32),psrldq(paddq(psrlq(t90,32),psrlq(t87,32)),8))
  rsp.0x170 = psrldq(punpckldq(paddq(t101,psrldq(paddq(psrlq(psllq(t90,32),32),psrlq(psllq(t87,32),32)),8)),t102),12)
  rsp.0x180 = punpckldq(paddq(t101,psrldq(paddq(psrlq(psllq(t90,32),32),psrlq(psllq(t87,32),32)),8)),t102)
  r103 = hkSimdInt<256>::setUnsignedAdd((rsp+400), (rsp+784), (rsp+688))
  r104 = hkSimdInt<256>::setUnsignedAdd((rsp+432), (rsp+416), (rsp+368))
  r105 = hkSimdInt<256>::setUnsignedAdd((rsp+464), (rsp+432), (rsp+400))
  copy16 (rsp+320) <- (rsp+384)
  copy16 (rsp+256) <- (rsp+448)
  copy16 (rsp+304) <- (rsp+720)
  copy16 (rsp+288) <- (rsp+736)
  r106 = hkSimdInt<512>::setUnsignedMul((rsp+624), e_rsi, (rsp+624))
  t107 = pcmpgtd(pxor(pandn(rsp.0x2a0,pcmpeqd(r106,r106)),-0.0),pxor(paddq(pandn(rsp.0x2a0,pcmpeqd(r106,r106)),psrld(psrldq(-0.0,12),31)),-0.0))
  t108 = pcmpgtd(pxor(paddq(pandn(rsp.0x2a0,pcmpeqd(r106,r106)),psrld(psrldq(-0.0,12),31)),-0.0),pxor(pandn(rsp.0x2a0,pcmpeqd(r106,r106)),-0.0))
  pshufd $0xb1, %xmm13, %xmm12
  pshufd $0xf5, %xmm7, %xmm7
  t111 = paddq(pslldq(psrlq(pandn(u110,por(t107,u109)),63),8),paddq(pandn(rsp.0x2a0,pcmpeqd(r106,r106)),psrld(psrldq(-0.0,12),31)))
  t112 = pcmpgtd(pxor(pandn(rsp.0x290,pcmpeqd(r106,r106)),-0.0),pxor(paddq(pandn(rsp.0x290,pcmpeqd(r106,r106)),psrld(psrldq(-0.0,12),31)),-0.0))
  t113 = pcmpgtd(pxor(paddq(pandn(rsp.0x290,pcmpeqd(r106,r106)),psrld(psrldq(-0.0,12),31)),-0.0),pxor(pandn(rsp.0x290,pcmpeqd(r106,r106)),-0.0))
  pshufd $0xb1, %xmm14, %xmm7
  pshufd $0xf5, %xmm11, %xmm11
  t116 = paddq(pslldq(psrlq(pandn(u115,por(t112,u114)),63),8),paddq(pandn(rsp.0x290,pcmpeqd(r106,r106)),psrld(psrldq(-0.0,12),31)))
  shufps $0x4e, %xmm11, %xmm10
  shufps $0xb1, %xmm10, %xmm11
  t119 = pandn(andps(u118,andps(u117,pcmpeqd(rsp.0xd0,pandn(rsp.0x2a0,pcmpeqd(r106,r106))))),pandn(rsp.0x290,pcmpeqd(r106,r106)))
  t120 = pcmpgtd(pxor(pandn(rsp.0x280,pcmpeqd(r106,r106)),-0.0),pxor(paddq(pandn(rsp.0x280,pcmpeqd(r106,r106)),psrld(psrldq(-0.0,12),31)),-0.0))
  t121 = pcmpgtd(pxor(paddq(pandn(rsp.0x280,pcmpeqd(r106,r106)),psrld(psrldq(-0.0,12),31)),-0.0),pxor(pandn(rsp.0x280,pcmpeqd(r106,r106)),-0.0))
  pshufd $0xb1, %xmm15, %xmm10
  pshufd $0xf5, %xmm13, %xmm13
  t124 = paddq(pslldq(psrlq(pandn(u123,por(t120,u122)),63),8),paddq(pandn(rsp.0x280,pcmpeqd(r106,r106)),psrld(psrldq(-0.0,12),31)))
  t125 = pcmpgtd(pxor(-0.0,pandn(rsp.0x270,pcmpeqd(r106,r106))),pxor(paddq(psrld(psrldq(-0.0,12),31),pandn(rsp.0x270,pcmpeqd(r106,r106))),-0.0))
  t126 = pcmpgtd(pxor(paddq(psrld(psrldq(-0.0,12),31),pandn(rsp.0x270,pcmpeqd(r106,r106))),-0.0),pxor(-0.0,pandn(rsp.0x270,pcmpeqd(r106,r106))))
  pshufd $0xb1, %xmm13, %xmm0
  pshufd $0xf5, %xmm14, %xmm0
  t129 = paddq(paddq(psrld(psrldq(-0.0,12),31),pandn(rsp.0x270,pcmpeqd(r106,r106))),pslldq(psrlq(pandn(u128,por(t125,u127)),63),8))
  shufps $0x4e, %xmm13, %xmm0
  shufps $0xb1, %xmm0, %xmm13
  t132 = pandn(andps(u131,andps(u130,pcmpeqd(rsp.0xd0,pandn(rsp.0x280,pcmpeqd(r106,r106))))),pandn(rsp.0x270,pcmpeqd(r106,r106)))
  shufps $0x4e, %xmm9, %xmm13
  shufps $0xb1, %xmm13, %xmm0
  t135 = andps(andps(u134,andps(u133,pcmpeqd(pandn(rsp.0x290,pcmpeqd(r106,r106)),rsp.0x150))),andps(u118,andps(u117,pcmpeqd(rsp.0xd0,pandn(rsp.0x2a0,pcmpeqd(r106,r106))))))
  t136 = por(pand(por(pand(t129,andps(u131,andps(u130,pcmpeqd(rsp.0xd0,pandn(rsp.0x280,pcmpeqd(r106,r106)))))),t132),t135),pandn(t135,pandn(rsp.0x270,pcmpeqd(r106,r106))))
  t137 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x260,32),32),psrlq(psllq(t111,32),32)),32),paddq(psrlq(rsp.0x260,32),psrlq(t111,32)))
  t138 = paddq(psrlq(paddq(psrlq(t137,32),psrldq(paddq(psrlq(psllq(rsp.0x260,32),32),psrlq(psllq(t111,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x260,32),psrlq(t111,32)),8))
  t139 = paddq(psrlq(rsp.0x250,32),psrlq(por(pand(t116,andps(u118,andps(u117,pcmpeqd(rsp.0xd0,pandn(rsp.0x2a0,pcmpeqd(r106,r106)))))),t119),32))
  rsp.0x260 = punpckldq(paddq(psrlq(t137,32),psrldq(paddq(psrlq(psllq(rsp.0x260,32),32),psrlq(psllq(t111,32),32)),8)),t138)
  t140 = psrlq(psllq(por(pand(t116,andps(u118,andps(u117,pcmpeqd(rsp.0xd0,pandn(rsp.0x2a0,pcmpeqd(r106,r106)))))),t119),32),32)
  t141 = pand(punpckldq(paddq(psrlq(t137,32),psrldq(paddq(psrlq(psllq(rsp.0x260,32),32),psrlq(psllq(t111,32),32)),8)),t138),rsp.0x220)
  t142 = psrldq(punpckldq(paddq(psrlq(t137,32),psrldq(paddq(psrlq(psllq(rsp.0x260,32),32),psrlq(psllq(t111,32),32)),8)),t138),12)
  t143 = paddq(psrlq(paddq(psrlq(paddq(psrlq(psllq(rsp.0x250,32),32),t140),32),t139),32),psrldq(paddq(psrlq(psllq(rsp.0x250,32),32),t140),8))
  t144 = punpckldq(paddq(psrlq(psllq(rsp.0x250,32),32),t140),paddq(psrlq(paddq(psrlq(psllq(rsp.0x250,32),32),t140),32),t139))
  t145 = psrlq(paddq(psrlq(psllq(punpckldq(t143,paddq(psrlq(t143,32),psrldq(t139,8))),32),32),psrlq(psllq(t142,32),32)),32)
  t146 = psrldq(paddq(psrlq(psllq(punpckldq(t143,paddq(psrlq(t143,32),psrldq(t139,8))),32),32),psrlq(psllq(t142,32),32)),8)
  t147 = punpckldq(paddq(psrlq(psllq(punpckldq(t143,paddq(psrlq(t143,32),psrldq(t139,8))),32),32),psrlq(psllq(t142,32),32)),paddq(t145,paddq(psrlq(punpckldq(t143,paddq(psrlq(t143,32),psrldq(t139,8))),32),psrlq(t142,32))))
  t148 = paddq(psrlq(paddq(t145,paddq(psrlq(punpckldq(t143,paddq(psrlq(t143,32),psrldq(t139,8))),32),psrlq(t142,32))),32),t146)
  t149 = paddq(psrlq(t148,32),psrldq(paddq(psrlq(punpckldq(t143,paddq(psrlq(t143,32),psrldq(t139,8))),32),psrlq(t142,32)),8))
  rsp.0x250 = punpckldq(t148,t149)
  t150 = paddq(psrlq(psllq(psrldq(punpckldq(t148,t149),12),32),32),psrlq(psllq(psrldq(punpckldq(t143,paddq(psrlq(t143,32),psrldq(t139,8))),12),32),32))
  t151 = paddq(psrlq(psrldq(punpckldq(t148,t149),12),32),psrlq(psrldq(punpckldq(t143,paddq(psrlq(t143,32),psrldq(t139,8))),12),32))
  t152 = punpckldq(paddq(psrlq(paddq(psrlq(t150,32),t151),32),psrldq(t150,8)),paddq(psrlq(paddq(psrlq(paddq(psrlq(t150,32),t151),32),psrldq(t150,8)),32),psrldq(t151,8)))
  t153 = paddq(psrlq(psllq(rsp.0x240,32),32),psrlq(psllq(por(pand(t124,t135),pandn(t135,pandn(rsp.0x280,pcmpeqd(r106,r106)))),32),32))
  t154 = paddq(psrlq(t153,32),paddq(psrlq(rsp.0x240,32),psrlq(por(pand(t124,t135),pandn(t135,pandn(rsp.0x280,pcmpeqd(r106,r106)))),32)))
  t155 = psrldq(paddq(psrlq(rsp.0x240,32),psrlq(por(pand(t124,t135),pandn(t135,pandn(rsp.0x280,pcmpeqd(r106,r106)))),32)),8)
  t156 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x230,32),32),psrlq(psllq(t136,32),32)),32),paddq(psrlq(rsp.0x230,32),psrlq(t136,32)))
  t157 = psrldq(punpckldq(paddq(psrlq(t154,32),psrldq(t153,8)),paddq(psrlq(paddq(psrlq(t154,32),psrldq(t153,8)),32),t155)),12)
  t158 = paddq(psrlq(paddq(psrlq(t156,32),psrldq(paddq(psrlq(psllq(rsp.0x230,32),32),psrlq(psllq(t136,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x230,32),psrlq(t136,32)),8))
  t159 = psllq(punpckldq(paddq(psrlq(t156,32),psrldq(paddq(psrlq(psllq(rsp.0x230,32),32),psrlq(psllq(t136,32),32)),8)),t158),32)
  t160 = psrlq(punpckldq(paddq(psrlq(t156,32),psrldq(paddq(psrlq(psllq(rsp.0x230,32),32),psrlq(psllq(t136,32),32)),8)),t158),32)
  t161 = punpckldq(paddq(psrlq(t159,32),psrlq(psllq(t157,32),32)),paddq(psrlq(paddq(psrlq(t159,32),psrlq(psllq(t157,32),32)),32),paddq(t160,psrlq(t157,32))))
  t162 = paddq(psrlq(paddq(psrlq(paddq(psrlq(t159,32),psrlq(psllq(t157,32),32)),32),paddq(t160,psrlq(t157,32))),32),psrldq(paddq(psrlq(t159,32),psrlq(psllq(t157,32),32)),8))
  t163 = psllq(punpckldq(paddq(psrlq(t154,32),psrldq(t153,8)),paddq(psrlq(paddq(psrlq(t154,32),psrldq(t153,8)),32),t155)),32)
  t164 = psrlq(punpckldq(paddq(psrlq(t154,32),psrldq(t153,8)),paddq(psrlq(paddq(psrlq(t154,32),psrldq(t153,8)),32),t155)),32)
  t165 = punpckldq(paddq(psrlq(t163,32),psrlq(psllq(t152,32),32)),paddq(psrlq(paddq(psrlq(t163,32),psrlq(psllq(t152,32),32)),32),paddq(t164,psrlq(t152,32))))
  t166 = paddq(psrlq(paddq(psrlq(paddq(psrlq(t163,32),psrlq(psllq(t152,32),32)),32),paddq(t164,psrlq(t152,32))),32),psrldq(paddq(psrlq(t163,32),psrlq(psllq(t152,32),32)),8))
  rsp.0x240 = punpckldq(t166,paddq(psrlq(t166,32),psrldq(paddq(t164,psrlq(t152,32)),8)))
  t167 = paddq(psrlq(psrlq(psllq(punpckldq(t162,paddq(psrlq(t162,32),psrldq(paddq(t160,psrlq(t157,32)),8))),32),32),32),psrlq(punpckldq(t162,paddq(psrlq(t162,32),psrldq(paddq(t160,psrlq(t157,32)),8))),32))
  t168 = paddq(psrlq(t167,32),psrldq(psrlq(psllq(punpckldq(t162,paddq(psrlq(t162,32),psrldq(paddq(t160,psrlq(t157,32)),8))),32),32),8))
  t169 = paddq(psrlq(t168,32),psrldq(psrlq(punpckldq(t162,paddq(psrlq(t162,32),psrldq(paddq(t160,psrlq(t157,32)),8))),32),8))
  t170 = paddq(psrlq(psllq(punpckldq(t168,t169),32),32),psrlq(psllq(psrldq(punpckldq(t166,paddq(psrlq(t166,32),psrldq(paddq(t164,psrlq(t152,32)),8))),12),32),32))
  t171 = paddq(psrlq(punpckldq(t168,t169),32),psrlq(psrldq(punpckldq(t166,paddq(psrlq(t166,32),psrldq(paddq(t164,psrlq(t152,32)),8))),12),32))
  t172 = punpckldq(paddq(psrlq(paddq(psrlq(t170,32),t171),32),psrldq(t170,8)),paddq(psrlq(paddq(psrlq(paddq(psrlq(t170,32),t171),32),psrldq(t170,8)),32),psrldq(t171,8)))
  rsp.0x230 = t172
  goto L13 [v7=t141, v8=rsp.0x0, v11=pand(punpckldq(t148,t149),rsp.0x210), v13=pand(t172,rsp.0x1f0), v15=pand(punpckldq(t166,paddq(psrlq(t166,32),psrldq(paddq(t164,psrlq(t152,32)),8))),rsp.0x200), v16=rsp.0x10]
L20:
  t173 = pcmpeqd(andps(u17,pcmpeqd(0,por(por(v11,v13),por(v15,v7)))),andps(u17,pcmpeqd(0,por(por(v11,v13),por(v15,v7)))))
  rsp.0x2f0 = pandn(e_rsi.0x0,t173)
  rsp.0x300 = pandn(e_rsi.0x10,t173)
  rsp.0x310 = pandn(e_rsi.0x20,t173)
  rsp.0x320 = pandn(e_rsi.0x30,t173)
  r174 = hkSimdInt<512>::increment((rsp+752))
  copy64 &e_rcx <- (rsp+560)
  r175 = hkSimdInt<512>::setAdd((rsp+560), (rsp+560), (rsp+752))
  v176 := rsp.0x130
  v177 := -0.0
  v178 := rsp.0x140
  v179 := psrld(psrldq(-0.0,12),31)
  v180 := rsp.0x230
  v182 := rsp.0x120
  v183 := rsp.0x100
L21: (loop)
  pshufd $0xff, %xmm4, %xmm4
  if (u184 == 0) goto L22
  rsp.0x120 = v182
  rsp.0x130 = v176
  rsp.0x168.0x0 = v183
  rsp.0x168.0x10 = v178
  rsp.0x168.0x20 = v176
  copy16 (rsp.0x168+48) <- (rsp+288)
  return rsp.0x168
L22:
  rsp.0x0 = v177
  pshufd $0xb1, %xmm8, %xmm10
  pshufd $0xf5, %xmm4, %xmm4
  t187 = paddq(paddq(v182,v179),pslldq(psrlq(pandn(u186,por(pcmpgtd(pxor(v182,v177),pxor(paddq(v182,v179),v177)),u185)),63),8))
  e_rcx.0x0 = rsp.0x230
  rsp.0xa0 = t187
  e_rcx.0x8 = rsp.0x238
  pshufd $0xb1, %xmm10, %xmm4
  pshufd $0xf5, %xmm5, %xmm5
  e_rcx.0x10 = rsp.0x240
  t190 = paddq(pslldq(psrlq(pandn(u189,por(pcmpgtd(pxor(v176,v177),pxor(paddq(v176,v179),v177)),u188)),63),8),paddq(v176,v179))
  e_rcx.0x18 = rsp.0x248
  shufps $0x4e, %xmm5, %xmm0
  shufps $0xb1, %xmm0, %xmm8
  t193 = por(pand(t190,andps(u192,andps(u191,pcmpeqd(rsp.0xd0,v182)))),pandn(andps(u192,andps(u191,pcmpeqd(rsp.0xd0,v182))),v176))
  e_rcx.0x20 = rsp.0x250
  pshufd $0xb1, %xmm10, %xmm11
  e_rcx.0x28 = rsp.0x258
  pshufd $0xf5, %xmm0, %xmm0
  e_rcx.0x30 = rsp.0x260
  t196 = paddq(pslldq(psrlq(pandn(u195,por(pcmpgtd(pxor(v178,v177),pxor(paddq(v178,v179),v177)),u194)),63),8),paddq(v178,v179))
  pshufd $0xb1, %xmm12, %xmm5
  pshufd $0xf5, %xmm0, %xmm0
  e_rcx.0x38 = rsp.0x268
  t199 = paddq(pslldq(psrlq(pandn(u198,por(pcmpgtd(pxor(v183,v177),pxor(paddq(v183,v179),v177)),u197)),63),8),paddq(v183,v179))
  shufps $0x4e, %xmm10, %xmm0
  shufps $0xb1, %xmm0, %xmm10
  t202 = por(pand(t199,andps(u201,andps(u200,pcmpeqd(rsp.0xd0,v178)))),pandn(andps(u201,andps(u200,pcmpeqd(rsp.0xd0,v178))),v183))
  shufps $0x4e, %xmm0, %xmm9
  shufps $0xb1, %xmm9, %xmm0
  t205 = pandn(andps(andps(u204,andps(u203,pcmpeqd(rsp.0x150,v176))),andps(u192,andps(u191,pcmpeqd(rsp.0xd0,v182)))),v183)
  t206 = pandn(andps(andps(u204,andps(u203,pcmpeqd(rsp.0x150,v176))),andps(u192,andps(u191,pcmpeqd(rsp.0xd0,v182)))),v178)
  t207 = pand(t202,andps(andps(u204,andps(u203,pcmpeqd(rsp.0x150,v176))),andps(u192,andps(u191,pcmpeqd(rsp.0xd0,v182)))))
  t208 = pand(t196,andps(andps(u204,andps(u203,pcmpeqd(rsp.0x150,v176))),andps(u192,andps(u191,pcmpeqd(rsp.0xd0,v182)))))
  rsp.0x40 = por(t207,t205)
  t209 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x260,32),32),psrlq(psllq(rsp.0x320,32),32)),32),paddq(psrlq(rsp.0x260,32),psrlq(rsp.0x320,32)))
  t210 = paddq(psrlq(paddq(psrlq(t209,32),psrldq(paddq(psrlq(psllq(rsp.0x260,32),32),psrlq(psllq(rsp.0x320,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x260,32),psrlq(rsp.0x320,32)),8))
  t211 = punpckldq(paddq(psrlq(t209,32),psrldq(paddq(psrlq(psllq(rsp.0x260,32),32),psrlq(psllq(rsp.0x320,32),32)),8)),t210)
  t212 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x250,32),32),psrlq(psllq(rsp.0x310,32),32)),32),paddq(psrlq(rsp.0x250,32),psrlq(rsp.0x310,32)))
  t213 = paddq(psrlq(paddq(psrlq(t212,32),psrldq(paddq(psrlq(psllq(rsp.0x250,32),32),psrlq(psllq(rsp.0x310,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x250,32),psrlq(rsp.0x310,32)),8))
  t214 = punpckldq(paddq(psrlq(t212,32),psrldq(paddq(psrlq(psllq(rsp.0x250,32),32),psrlq(psllq(rsp.0x310,32),32)),8)),t213)
  t215 = paddq(psrlq(paddq(psrlq(psllq(t214,32),32),psrlq(psllq(psrldq(t211,12),32),32)),32),paddq(psrlq(t214,32),psrlq(psrldq(t211,12),32)))
  t216 = paddq(psrlq(paddq(psrlq(t215,32),psrldq(paddq(psrlq(psllq(t214,32),32),psrlq(psllq(psrldq(t211,12),32),32)),8)),32),psrldq(paddq(psrlq(t214,32),psrlq(psrldq(t211,12),32)),8))
  t217 = punpckldq(paddq(psrlq(t215,32),psrldq(paddq(psrlq(psllq(t214,32),32),psrlq(psllq(psrldq(t211,12),32),32)),8)),t216)
  t218 = paddq(psrlq(paddq(psrlq(psllq(psrldq(t217,12),32),32),psrlq(psllq(psrldq(t214,12),32),32)),32),paddq(psrlq(psrldq(t217,12),32),psrlq(psrldq(t214,12),32)))
  t219 = psrlq(paddq(psrlq(t218,32),psrldq(paddq(psrlq(psllq(psrldq(t217,12),32),32),psrlq(psllq(psrldq(t214,12),32),32)),8)),32)
  t220 = punpckldq(paddq(psrlq(t218,32),psrldq(paddq(psrlq(psllq(psrldq(t217,12),32),32),psrlq(psllq(psrldq(t214,12),32),32)),8)),paddq(t219,psrldq(paddq(psrlq(psrldq(t217,12),32),psrlq(psrldq(t214,12),32)),8)))
  t221 = paddq(psrlq(paddq(psrlq(psllq(rsp.0x240,32),32),psrlq(psllq(rsp.0x300,32),32)),32),paddq(psrlq(rsp.0x240,32),psrlq(rsp.0x300,32)))
  t222 = paddq(psrlq(paddq(psrlq(t221,32),psrldq(paddq(psrlq(psllq(rsp.0x240,32),32),psrlq(psllq(rsp.0x300,32),32)),8)),32),psrldq(paddq(psrlq(rsp.0x240,32),psrlq(rsp.0x300,32)),8))
  t223 = punpckldq(paddq(psrlq(t221,32),psrldq(paddq(psrlq(psllq(rsp.0x240,32),32),psrlq(psllq(rsp.0x300,32),32)),8)),t222)
  t224 = paddq(psrlq(paddq(psrlq(psllq(v180,32),32),psrlq(psllq(rsp.0x2f0,32),32)),32),paddq(psrlq(v180,32),psrlq(rsp.0x2f0,32)))
  t225 = paddq(psrlq(paddq(psrlq(t224,32),psrldq(paddq(psrlq(psllq(v180,32),32),psrlq(psllq(rsp.0x2f0,32),32)),8)),32),psrldq(paddq(psrlq(v180,32),psrlq(rsp.0x2f0,32)),8))
  t226 = psrlq(punpckldq(paddq(psrlq(t224,32),psrldq(paddq(psrlq(psllq(v180,32),32),psrlq(psllq(rsp.0x2f0,32),32)),8)),t225),32)
  t227 = psllq(punpckldq(paddq(psrlq(t224,32),psrldq(paddq(psrlq(psllq(v180,32),32),psrlq(psllq(rsp.0x2f0,32),32)),8)),t225),32)
  t228 = paddq(psrlq(paddq(psrlq(t227,32),psrlq(psllq(psrldq(t223,12),32),32)),32),paddq(t226,psrlq(psrldq(t223,12),32)))
  t229 = paddq(psrlq(paddq(psrlq(t228,32),psrldq(paddq(psrlq(t227,32),psrlq(psllq(psrldq(t223,12),32),32)),8)),32),psrldq(paddq(t226,psrlq(psrldq(t223,12),32)),8))
  t230 = punpckldq(paddq(psrlq(psllq(t223,32),32),psrlq(psllq(t220,32),32)),paddq(psrlq(paddq(psrlq(psllq(t223,32),32),psrlq(psllq(t220,32),32)),32),paddq(psrlq(t223,32),psrlq(t220,32))))
  t231 = psrlq(paddq(psrlq(paddq(psrlq(psllq(t223,32),32),psrlq(psllq(t220,32),32)),32),paddq(psrlq(t223,32),psrlq(t220,32))),32)
  t232 = psllq(punpckldq(paddq(psrlq(t228,32),psrldq(paddq(psrlq(t227,32),psrlq(psllq(psrldq(t223,12),32),32)),8)),t229),32)
  t233 = paddq(psrlq(paddq(t231,psrldq(paddq(psrlq(psllq(t223,32),32),psrlq(psllq(t220,32),32)),8)),32),psrldq(paddq(psrlq(t223,32),psrlq(t220,32)),8))
  t234 = psrlq(punpckldq(paddq(psrlq(t228,32),psrldq(paddq(psrlq(t227,32),psrlq(psllq(psrldq(t223,12),32),32)),8)),t229),32)
  rsp.0x1b0 = psrldq(punpckldq(paddq(t231,psrldq(paddq(psrlq(psllq(t223,32),32),psrlq(psllq(t220,32),32)),8)),t233),12)
  rsp.0x1c0 = punpckldq(paddq(t231,psrldq(paddq(psrlq(psllq(t223,32),32),psrlq(psllq(t220,32),32)),8)),t233)
  t235 = punpckldq(paddq(psrlq(paddq(psrlq(psrlq(t232,32),32),t234),32),psrldq(psrlq(t232,32),8)),paddq(psrlq(paddq(psrlq(paddq(psrlq(psrlq(t232,32),32),t234),32),psrldq(psrlq(t232,32),8)),32),psrldq(t234,8)))
  rsp.0x1d0 = psrldq(t235,12)
  rsp.0x1e0 = t235
  rsp.0x70 = por(t208,t206)
  rsp.0x80 = t193
  rsp.0x50 = v179
  rsp.0x20 = t211
  rsp.0x60 = t217
  r236 = hkSimdInt<256>::setUnsignedAdd((rsp+624), (rsp+480), (rsp+432))
  r237 = hkSimdInt<256>::setUnsignedAdd((rsp+688), (rsp+624), (rsp+464))
  copy16 (rsp+592) <- (rsp+96)
  copy16 (rsp+576) <- (rsp+448)
  copy16 (rsp+560) <- (rsp+640)
  copy16 (rsp+608) <- (rsp+32)
  goto L21 [v176=rsp.0x80, v177=rsp.0x0, v178=rsp.0x70, v179=rsp.0x50, v180=rsp.0x280, v182=rsp.0xa0, v183=rsp.0x40]
L23:
