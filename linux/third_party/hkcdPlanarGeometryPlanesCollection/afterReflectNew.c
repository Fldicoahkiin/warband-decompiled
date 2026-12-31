// hkcdPlanarGeometryPlanesCollection::afterReflectNew()  Linux 0x1137950
  rsp.0xa8 = %fs:0x28
  r1 = (*[%fs:0x0+g_19daf48].0x58.0x0.0x10)([%fs:0x0+g_19daf48].0x58, 48)
  r1.0x28 = 0
  r2 = f_9dca70((rsp+160))
  if (r2 != 0) goto L6
  r3 = f_9dd270((rsp+160), 1)
  if (r3 == 0) goto L1
  r4 = f_9dc910(1, "%s:%d:%s
", "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl", 17, "hkCriticalSection")
  r5 = f_9dcc60("pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE)")
  int3 
L1:
  r6 = f_9dc490(&stk0, (rsp+160))
  if (r6 == 0) goto L2
  r7 = f_9dc910(1, "%s:%d:%s
", "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl", 18, "hkCriticalSection")
  r8 = f_9dcc60("pthread_mutex_init(&m_mutex, &attr)")
  int3 
L2:
  r9 = f_9dcc50((rsp+160))
  if (r9 == 0) goto L3
  r10 = f_9dc910(1, "%s:%d:%s
", "../../Common/Base/Thread/CriticalSection/Posix/hkPosixCriticalSection.inl", 19, "hkCriticalSection")
  r11 = f_9dcc60("pthread_mutexattr_destroy(&attr)")
  int3 
L3:
  e_rdi.0x38 = rbp
  if ((e_rdi.0x28-1) < 0) goto L5
  rsp.0x50 = psrld(psrldq(-0.0,12),31)
  rsp.0x20 = psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1)
  rsp.0x30 = psrad(psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1),1)
  rsp.0x40 = psrad(psrad(psrad(psrad(psrad(psrad(psrad(i0x40,1),1),1),1),1),1),0)
  v14 := (e_rdi.0x28-1)
  v15 := (e_rdi.0x28*64-64)
L4: (loop)
  pshufd $0xf5, %xmm10, %xmm10
  pshufd $0xf5, %xmm2, %xmm10
  shufpd $0x1, %xmm2, %xmm2
  pshufd $0xff, %xmm2, %xmm2
  rsp.0x0 = psubq(0,por(psrlq([e_rdi.0x20+v15],14),psllq(psrad(u16,31),50)))
  shufps $0x4e, %xmm0, %xmm10
  shufps $0xdd, %xmm10, %xmm13
  t22 = por(por(psrlq(psrldq(por(psllq(pslldq(u18,6),5),psrlq(pslldq(u18,6),59)),6),5),u20),por(psllq(pslldq(psrad(u19,31),9),3),psrlq(pslldq(psrad(u19,31),9),61)))
  pshufd $0xf5, %xmm10, %xmm10
  t24 = por(pandn(punpckldq(u21,u21),por(psrlq([e_rdi.0x20+v15],14),psllq(psrad(u16,31),50))),pand(rsp.0x0,punpckldq(u21,u21)))
  rsp.0x0 = t24
  rsp.0x60 = t24
  t25 = por(pand(psubq(0,por(psrlq([e_rdi.0x20+v15+16],14),psllq(psrad(u17,31),50))),punpckhdq(u21,u21)),pandn(punpckhdq(u21,u21),por(psrlq([e_rdi.0x20+v15+16],14),psllq(psrad(u17,31),50))))
  rsp.0x70 = t25
  pshufd $0xf5, %xmm11, %xmm11
  pshufd $0xb1, %xmm13, %xmm14
  pshufd $0xf5, %xmm1, %xmm1
  t29 = pandn(u28,por(pcmpgtd(pxor(pandn(t22,i0xffffffff),-0.0),pxor(-0.0,paddq(rsp.0x50,pandn(t22,i0xffffffff)))),u27))
  pshufd $0xff, %xmm3, %xmm3
  pinsrw $0x2, %ecx, %xmm12
  pinsrw $0x3, %ecx, %xmm12
  pinsrw $0x4, %ecx, %xmm12
  pinsrw $0x5, %ecx, %xmm12
  pshufd $0x0, %xmm12, %xmm13
  pshufd $0x55, %xmm12, %xmm14
  rsp.0x10 = u36
  pshufd $0xaa, %xmm12, %xmm12
  t38 = pand(por(pand(u35,pcmpgtd(u36,u35)),pandn(pcmpgtd(u36,u35),rsp.0x10)),pcmpgtd(u37,por(pand(u35,pcmpgtd(u36,u35)),pandn(pcmpgtd(u36,u35),rsp.0x10))))
  t39 = bsrq((rsp.0x70 != 0 ? ((bsrq((rsp.0x68 != 0 ? ((bsrq(e_rdi,rsp.0x68)^63)>>16) : 0),rsp.0x70)^63)>>16) : 0),psrldq(por(pand(paddq(pslldq(psrlq(t29,63),8),paddq(rsp.0x50,pandn(t22,i0xffffffff))),u30),pandn(u30,t22)),8))
  t40 = (psrldq(por(pand(paddq(pslldq(psrlq(t29,63),8),paddq(rsp.0x50,pandn(t22,i0xffffffff))),u30),pandn(u30,t22)),8) != 0 ? (t39^63) : 64)
  t41 = (psrldq(por(pand(paddq(pslldq(psrlq(t29,63),8),paddq(rsp.0x50,pandn(t22,i0xffffffff))),u30),pandn(u30,t22)),8) == 0 ? 1 : ((t39^63)>>6))
  t42 = ((t40+((rbp == 0 ? 64 : (bsrq(rsp.0x70,rbp)^63))*t41)-54) <= (por(t38,pandn(pcmpgtd(u37,por(pand(u35,pcmpgtd(u36,u35)),pandn(pcmpgtd(u36,u35),rsp.0x10))),u37))-15) ? (t40+((rbp == 0 ? 64 : (bsrq(rsp.0x70,rbp)^63))*t41)-54) : (por(t38,pandn(pcmpgtd(u37,por(pand(u35,pcmpgtd(u36,u35)),pandn(pcmpgtd(u36,u35),rsp.0x10))),u37))-15))
  pshufd $0x0, %xmm12, %xmm12
  rsp.0x0 = psllq(rsp.0x0,t42)
  rsp.0x10 = psllq(t25,t42)
  t44 = pandn(por(pcmpeqd(u43,i0x40),pcmpgtd(u43,i0x40)),por(pand(paddq(pslldq(psrlq(t29,63),8),paddq(rsp.0x50,pandn(t22,i0xffffffff))),u30),pandn(u30,t22)))
  t45 = pand(pslldq(por(pand(paddq(pslldq(psrlq(t29,63),8),paddq(rsp.0x50,pandn(t22,i0xffffffff))),u30),pandn(u30,t22)),8),por(pcmpeqd(u43,i0x40),pcmpgtd(u43,i0x40)))
  t46 = por(pand(psubd(u43,i0x40),por(pcmpeqd(u43,i0x40),pcmpgtd(u43,i0x40))),pandn(por(pcmpeqd(u43,i0x40),pcmpgtd(u43,i0x40)),u43))
  t47 = por(pand(por(pcmpeqd(t46,psrad(i0x40,1)),pcmpgtd(t46,psrad(i0x40,1))),psubd(t46,psrad(i0x40,1))),pandn(por(pcmpeqd(t46,psrad(i0x40,1)),pcmpgtd(t46,psrad(i0x40,1))),t46))
  t48 = por(pand(pslldq(por(t45,t44),4),por(pcmpeqd(t46,psrad(i0x40,1)),pcmpgtd(t46,psrad(i0x40,1)))),pandn(por(pcmpeqd(t46,psrad(i0x40,1)),pcmpgtd(t46,psrad(i0x40,1))),por(t45,t44)))
  t49 = pand(por(pcmpeqd(t47,psrad(psrad(i0x40,1),1)),pcmpgtd(t47,psrad(psrad(i0x40,1),1))),psubd(t47,psrad(psrad(i0x40,1),1)))
  t50 = por(pand(pslldq(t48,2),por(pcmpeqd(t47,psrad(psrad(i0x40,1),1)),pcmpgtd(t47,psrad(psrad(i0x40,1),1)))),pandn(por(pcmpeqd(t47,psrad(psrad(i0x40,1),1)),pcmpgtd(t47,psrad(psrad(i0x40,1),1))),t48))
  t51 = pcmpgtd(por(t49,pandn(por(pcmpeqd(t47,psrad(psrad(i0x40,1),1)),pcmpgtd(t47,psrad(psrad(i0x40,1),1))),t47)),psrad(psrad(psrad(i0x40,1),1),1))
  t52 = pcmpeqd(por(t49,pandn(por(pcmpeqd(t47,psrad(psrad(i0x40,1),1)),pcmpgtd(t47,psrad(psrad(i0x40,1),1))),t47)),psrad(psrad(psrad(i0x40,1),1),1))
  t53 = psubd(por(t49,pandn(por(pcmpeqd(t47,psrad(psrad(i0x40,1),1)),pcmpgtd(t47,psrad(psrad(i0x40,1),1))),t47)),psrad(psrad(psrad(i0x40,1),1),1))
  t54 = pandn(por(t52,t51),por(t49,pandn(por(pcmpeqd(t47,psrad(psrad(i0x40,1),1)),pcmpgtd(t47,psrad(psrad(i0x40,1),1))),t47)))
  t55 = por(pcmpgtd(por(pand(por(t52,t51),t53),t54),psrad(psrad(psrad(psrad(i0x40,1),1),1),1)),pcmpeqd(por(pand(por(t52,t51),t53),t54),psrad(psrad(psrad(psrad(i0x40,1),1),1),1)))
  t56 = por(psllq(pslldq(por(pand(pslldq(t50,1),por(t52,t51)),pandn(por(t52,t51),t50)),0),4),psrlq(pslldq(por(pand(pslldq(t50,1),por(t52,t51)),pandn(por(t52,t51),t50)),0),60))
  t57 = por(pand(t55,psubd(por(pand(por(t52,t51),t53),t54),psrad(psrad(psrad(psrad(i0x40,1),1),1),1))),pandn(t55,por(pand(por(t52,t51),t53),t54)))
  t58 = psrlq(pslldq(por(pand(t56,t55),pandn(t55,por(pand(pslldq(t50,1),por(t52,t51)),pandn(por(t52,t51),t50)))),0),62)
  t59 = pandn(por(pcmpgtd(t57,rsp.0x20),pcmpeqd(rsp.0x20,t57)),por(pand(t56,t55),pandn(t55,por(pand(pslldq(t50,1),por(t52,t51)),pandn(por(t52,t51),t50)))))
  t60 = por(psllq(pslldq(por(pand(t56,t55),pandn(t55,por(pand(pslldq(t50,1),por(t52,t51)),pandn(por(t52,t51),t50)))),0),2),t58)
  t61 = por(pand(por(pcmpgtd(t57,rsp.0x20),pcmpeqd(rsp.0x20,t57)),psubd(t57,rsp.0x20)),pandn(por(pcmpgtd(t57,rsp.0x20),pcmpeqd(rsp.0x20,t57)),t57))
  t62 = pandn(por(pcmpgtd(t61,rsp.0x30),pcmpeqd(rsp.0x30,t61)),por(pand(t60,por(pcmpgtd(t57,rsp.0x20),pcmpeqd(rsp.0x20,t57))),t59))
  t63 = por(psllq(pslldq(por(pand(t60,por(pcmpgtd(t57,rsp.0x20),pcmpeqd(rsp.0x20,t57))),t59),0),1),psrlq(pslldq(por(pand(t60,por(pcmpgtd(t57,rsp.0x20),pcmpeqd(rsp.0x20,t57))),t59),0),63))
  t64 = por(pand(psubd(t61,rsp.0x30),por(pcmpgtd(t61,rsp.0x30),pcmpeqd(rsp.0x30,t61))),pandn(por(pcmpgtd(t61,rsp.0x30),pcmpeqd(rsp.0x30,t61)),t61))
  t65 = pandn(por(pcmpgtd(t64,rsp.0x40),pcmpeqd(rsp.0x40,t64)),por(pand(t63,por(pcmpgtd(t61,rsp.0x30),pcmpeqd(rsp.0x30,t61))),t62))
  t66 = por(psllq(pslldq(por(pand(t63,por(pcmpgtd(t61,rsp.0x30),pcmpeqd(rsp.0x30,t61))),t62),0),1),psrlq(pslldq(por(pand(t63,por(pcmpgtd(t61,rsp.0x30),pcmpeqd(rsp.0x30,t61))),t62),0),63))
  rsp.0x0 = psrlq(psllq(rsp.0x0,4),0)
  rsp.0x80 = psrlq(psllq(rsp.0x0,4),0)
  t67 = por(psllq(pslldq(por(pand(t66,por(pcmpgtd(t64,rsp.0x40),pcmpeqd(rsp.0x40,t64))),t65),0),4),psrlq(pslldq(por(pand(t66,por(pcmpgtd(t64,rsp.0x40),pcmpeqd(rsp.0x40,t64))),t65),0),60))
  shufps $0x4e, %xmm0, %xmm2
  rsp.0x10 = punpcklqdq(psrlq(psllq(rsp.0x10,4),0),punpcklqdq(por(psrlq(psrldq(t67,3),1),u68),0))
  rsp.0x90 = punpcklqdq(psrlq(psllq(rsp.0x10,4),0),punpcklqdq(por(psrlq(psrldq(t67,3),1),u68),0))
  [e_rdi.0x20+v15+32] = xorpd(mulpd(unpcklpd(float(rsp.0x0),float(rsp.0x88)),0.0),psllq(psrlq(u26,63),63))
  [e_rdi.0x20+v15+48] = xorpd(mulpd(unpcklpd(float(rsp.0x10),float(rsp.0x98)),0.0),psllq(psrlq(u23,63),63))
  if ((v14-1) != -1) goto L4 [v14=(v14-1), v15=(v15-64)]
L5:
  if ((rsp.0xa8^%fs:0x28) != 0) goto X11382e8
  return (rsp.0xa8^%fs:0x28)
L6:
