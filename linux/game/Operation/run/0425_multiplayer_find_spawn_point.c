// 425 multiplayer_find_spawn_point  Linux
  chk_Team(P1)
  if (mission.agents.raw[0] <= 0) goto L6
  if (mission.agents.raw[32].0x0.0x8 != 0) goto L2
  v3 := 0
L1: (loop)
  if ((v3+1) == mission.agents.raw[0]) goto L6
  if (agent[(v3+1)].valid == 0) goto L1 [v3=(v3+1)]
  if ((v3+1) >= mission.agents.raw[0]) goto L6
  goto L3
L2:
L3:
  v5 := {(v3+1) | 0}
  v6 := 0
  v10 := mission
L4: (loop)
  if (agent[v5].type != 0) goto L5
L5:
  r11 = rglStable_vector<Agent>::next((v10+8), &{{(v3+1) | 0}})
  if (mission.agents.raw[0] > stk10840) goto L4 [v5=stk10840, v6={v6 | (v6+(agent[v5].status == 1))}, v10=mission]
  if ({v6 | (v6+(agent[v5].status == 1))} <= 7) goto L7
  if ({v6 | (v6+(agent[v5].status == 1))} <= 15) goto L7
  if ({v6 | (v6+(agent[v5].status == 1))} <= 31) goto L7
  goto L7
L6:
L7:
  v13 := {2 | 3 | 4 | (({v6 | (v6+(agent[v5].status == 1))} > 63)+5)}
  v17 := 0
  v18 := -1000000.0
  v19 := -1
L8: (loop)
  v20 := 0
  v21 := v13
  v25 := v17
  v26 := v18
  v27 := v19
L9: (loop)
  if (v20 == v27) goto L56
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  if (((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % v21) != 0) goto L56
  if (mission.spawn_effector_kinds[0] >= 0) goto L10
  if (mission.spawn_effector_kinds[1] >= 0) goto L10
  goto L17
L10:
  v28 := v20
  v29 := v21
  v30 := P1
  v31 := (mission+0x474)
  v33 := mission
  v35 := (mission+0x44c)
  v37 := -1.0
  v38 := [mission+v20*312+0xb00]
  v39 := stk1043c
  v41 := 0
  v42 := v25
  v43 := v26
  v44 := v27
  v45 := 250000.0
  v47 := [mission+v20*312+0xb00]
  v48 := [mission+v20*312+0xb08]
L11: (loop)
  if (v35.0x0 < 0) goto L15
  t49 = (((prop[v35.0x0].position.pos.x-v38)*(prop[v35.0x0].position.pos.x-v38))+((prop[v35.0x0].position.pos.y-v39)*(prop[v35.0x0].position.pos.y-v39)))
  if ([v33+v30*4+0x42c] != prop[v35.0x0].sub_kind_no) goto L13
  if (v41 > v37) goto L12
  goto L14
L12:
  goto L14
L13:
L14:
  if (v31 != (v35+4)) goto L11 [v35=(v35+4), v37=phi_xmm3]
L15:
  if (sqrt(abs({v37 | phi_xmm3})) !unord sqrt(abs({v37 | phi_xmm3}))) goto L16
  r50 = sqrtf(abs({v37 | phi_xmm3}), abs({v37 | phi_xmm3}))
L16:
L17:
  t51 = (170.0 <= {(rbp-0x10854) | ({sqrt(abs({v37 | phi_xmm3})) | r50} > 40.0 ? (rbp-0x10850) : (rbp-0x10854))}.0x0 ? (rbp-0x10840) : {(rbp-0x10854) | ({sqrt(abs({v37 | phi_xmm3})) | r50} > 40.0 ? (rbp-0x10850) : (rbp-0x10854))})
  t52 = (1.0-(orps(andps({250000.0 | phi_s108b8},{250000.0 | phi_s108b8}),andnps({250000.0 | phi_s108b8},16900.0))/16900.0))
  if ({250000.0 | phi_s108b8} <= 16900.0) goto L27
  if ({mission | {v33 | mission}}.0x28.0x0.0x8 != 0) goto L19
  v54 := {v20 | v28}
  v55 := {v21 | v29}
  v56 := {mission | {v33 | mission}}
  v59 := 0
  v60 := {mission | {v33 | mission}}.0x8
  v67 := {v25 | v42}
  v68 := ((1.0-(((t51.0x0-40.0)/130.0)*0.2))-(t52*0.6))
  v69 := {v26 | v43}
  v70 := {v27 | v44}
  v71 := {250000.0 | v45}
  v72 := 1.0
  v77 := {[mission+v20*312+0xb00] | v47}
  v78 := {[mission+v20*312+0xb08] | v48}
L18: (loop)
  if ((v59+1) == v60) goto L27
  if (agent[(v59+1)].valid == 0) goto L18 [v59=(v59+1)]
  if ((v59+1) >= v60) goto L27
  goto L20
L19:
L20:
  v80 := {v54 | {v20 | v28}}
  v81 := {v55 | {v21 | v29}}
  v82 := {v56 | {mission | {v33 | mission}}}
  v84 := 0
  v86 := {(v59+1) | 0}
  v96 := {v67 | {v25 | v42}}
  v97 := {v68 | ((1.0-(((t51.0x0-40.0)/130.0)*0.2))-(t52*0.6))}
  v98 := {v69 | {v26 | v43}}
  v99 := {v70 | {v27 | v44}}
  v100 := {v72 | 1.0}
  v101 := {v71 | {250000.0 | v45}}
  v102 := {v71 | {250000.0 | v45}}
  v103 := {v71 | {250000.0 | v45}}
  v104 := {v72 | 1.0}
  v105 := {v71 | {250000.0 | v45}}
  v108 := {(v59+1) | 0}
  v109 := {v77 | {[mission+v20*312+0xb00] | v47}}
  v110 := {v78 | {[mission+v20*312+0xb08] | v48}}
L21: (loop)
  if (agent[v86].type != 0) goto L25
  if (agent[v86].status != 1) goto L25
  t111 = (((agent[v86].position.x-v109)*(agent[v86].position.x-v109))+((agent[v86].position.y-stk1043c)*(agent[v86].position.y-stk1043c)))
  if ((P2 & 1) != 0) goto L23
  if (P1 != agent[v86].team_no) goto L23
  if (0.64 > (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)) goto L22
  if (v102 <= (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)) goto L25
  goto L25
L22:
  goto L25
L23:
  if (4.0 > (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)) goto L24
  if (v103 <= (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)) goto L25
  goto L25
L24:
L25:
  r112 = rglStable_vector<Agent>::next((v82+8), &{v108})
  if (mission.agents.raw[0] > stk10840) goto L21 [v82=mission, v84={v84 | 1}, v86=stk10840, v100={v100 | 0.12 | 0}, v101={v101 | v102}, v102={v102 | (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)}, v103={v103 | (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)}, v105={v105 | v103}]
  if (9.0 > {v103 | (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)}) goto L26
  if (16.0 > {v103 | (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)}) goto L26
  if (36.0 > {v103 | (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)}) goto L26
  t113 = orps(andps(0.8,{v103 | (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)}),andnps({v103 | (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)},v104))
L26:
  if ({v84 | 1} == 0) goto L28
  goto L36
L27:
L28:
  if ((P2 & 0x1000) != 0) goto L32
  t114 = (((900.0-orps(andnps(phi_s108d0,900.0),andps(phi_s108d0,phi_s108d0)))/900.0)*(0.2*{{0.2 | 0.4 | 0.6 | t113} | {1.0 | v72}}))
  t115 = orps(andnps({{v105 | v103} | {{250000.0 | v45} | v71}},900.0),andps({{v105 | v103} | {{250000.0 | v45} | v71}},{{v105 | v103} | {{250000.0 | v45} | v71}}))
  t116 = (({({v100 | 0.12 | 0}*{0.2 | 0.4 | 0.6 | t113}) | {1.0 | v72}}-t114)-(((900.0-t115)/900.0)*(0.12*{{0.2 | 0.4 | 0.6 | t113} | {1.0 | v72}})))
  if (phi_s108d4 <= 900.0) goto L29
  t117 = orps(andnps(((phi_s108d4-900.0)/1600.0),{v104 | {1.0 | v72}}),andps(((phi_s108d4-900.0)/1600.0),((phi_s108d4-900.0)/1600.0)))
L29:
  if ({{v101 | v102} | {{250000.0 | v45} | v71}} <= 900.0) goto L30
  t118 = andps((({{v101 | v102} | {{250000.0 | v45} | v71}}-900.0)/1600.0),(({{v101 | v102} | {{250000.0 | v45} | v71}}-900.0)/1600.0))
  goto L31
L30:
L31:
  t119 = ((t116-({0 | t117}*(0.2*{{0.2 | 0.4 | 0.6 | t113} | {1.0 | v72}})))-(phi_xmm0*(0.12*{{0.2 | 0.4 | 0.6 | t113} | {1.0 | v72}})))
  goto L36
L32:
  t120 = (((900.0-orps(andnps(phi_s108d0,900.0),andps(phi_s108d0,phi_s108d0)))/900.0)*(0.1*{{0.2 | 0.4 | 0.6 | t113} | {1.0 | v72}}))
  t121 = orps(andnps({{v105 | v103} | {{250000.0 | v45} | v71}},900.0),andps({{v105 | v103} | {{250000.0 | v45} | v71}},{{v105 | v103} | {{250000.0 | v45} | v71}}))
  t122 = (({({v100 | 0.12 | 0}*{0.2 | 0.4 | 0.6 | t113}) | {1.0 | v72}}-t120)-(((900.0-t121)/900.0)*(0.06*{{0.2 | 0.4 | 0.6 | t113} | {1.0 | v72}})))
  if (phi_s108d4 <= 900.0) goto L33
  t123 = orps(andnps(((phi_s108d4-900.0)/1600.0),{v104 | {1.0 | v72}}),andps(((phi_s108d4-900.0)/1600.0),((phi_s108d4-900.0)/1600.0)))
L33:
  if ({{v101 | v102} | {{250000.0 | v45} | v71}} <= 900.0) goto L34
  t124 = andps((({{v101 | v102} | {{250000.0 | v45} | v71}}-900.0)/1600.0),(({{v101 | v102} | {{250000.0 | v45} | v71}}-900.0)/1600.0))
  goto L35
L34:
L35:
  t125 = ((t122-({0 | t123}*(0.1*{{0.2 | 0.4 | 0.6 | t113} | {1.0 | v72}})))-(phi_xmm0*(0.06*{{0.2 | 0.4 | 0.6 | t113} | {1.0 | v72}})))
L36:
  if ((P2 & 0x800) == 0) goto L39
  if ({{v103 | (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)} | phi_s108d0} <= 900.0) goto L37
  t126 = andps(({{v103 | (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)} | phi_s108d0}-900.0),({{v103 | (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)} | phi_s108d0}-900.0))
  t127 = andnps(({{v103 | (((agent[v86].position.z-v110)*(agent[v86].position.z-v110))+t111)} | phi_s108d0}-900.0),22500.0)
L37:
  if ({{v105 | v103} | {{v105 | v103} | {{250000.0 | v45} | v71}}} <= 900.0) goto L38
L38:
  t128 = (({v104 | {v104 | {1.0 | v72}}}-(({0 | orps(t127,t126)}*0.42)/22500.0))-(({0 | min(({{v105 | v103} | {{v105 | v103} | {{250000.0 | v45} | v71}}}-900.0),22500.0)}*0.28)/22500.0))
L39:
  r129 = f_10290f0({mission | {mission | {{mission | {v33 | mission}} | v56}}}.0x0, &{{v109 | {v109 | {{[mission+v20*312+0xb00] | v47} | v77}}}})
  if ((P2 & 2) == 0) goto L42
  if (({v110 | {v110 | {{[mission+v20*312+0xb08] | v48} | v78}}}-r129) <= 0.1) goto L40
  t130 = ({v104 | {v104 | {1.0 | v72}}}-min(((({v110 | {v110 | {{[mission+v20*312+0xb08] | v48} | v78}}}-r129)-0.1)*0.5),0.999))
  goto L41
L40:
L41:
  if (P1 == 0) goto L51
  if (P1 == 1) goto L44
  goto L48
L42:
  if (P1 == 0) goto L49
  if (P1 != 1) goto L48
  if ((P2 & 0x400) == 0) goto L44
  if (3.0 <= ({v110 | {v110 | {{[mission+v20*312+0xb08] | v48} | v78}}}-r129)) goto L43
  goto L44
L43:
L44:
  if ((P2 & 32) == 0) goto L45
  goto L46
L45:
  if ((P2 & 16) == 0) goto L47
L46:
  t131 = ({(stk1043c-mission.0x5b74) | (stk1043c-mission.entry_points[0].u1.o.y)}*{(stk1043c-mission.0x5b74) | (stk1043c-mission.entry_points[0].u1.o.y)})
  t132 = ({(stk10440-mission.0x5b70) | (stk10440-mission.entry_points[0].u1.o.x)}*{(stk10440-mission.0x5b70) | (stk10440-mission.entry_points[0].u1.o.x)})
  t133 = ((7225.0 > ((t132+t131)+(phi_xmm0*phi_xmm0)) ? (rbp-0x10854) : (rbp-0x10850)).0x0 <= 4225.0 ? (rbp-0x10840) : (7225.0 > ((t132+t131)+(phi_xmm0*phi_xmm0)) ? (rbp-0x10854) : (rbp-0x10850)))
L47:
  if ((P2 & 256) == 0) goto L54
  t134 = (({v110 | {v110 | {{[mission+v20*312+0xb08] | v48} | v78}}}-mission.entry_points[32].u1.o.z)*({v110 | {v110 | {{[mission+v20*312+0xb08] | v48} | v78}}}-mission.entry_points[32].u1.o.z))
  t135 = (((stk10440-mission.entry_points[32].u1.o.x)*(stk10440-mission.entry_points[32].u1.o.x))+((stk1043c-mission.entry_points[32].u1.o.y)*(stk1043c-mission.entry_points[32].u1.o.y)))
  t136 = (6400.0 <= ((t134+t135) > 2500.0 ? (rbp-0x10854) : (rbp-0x10850)).0x0 ? (rbp-0x10840) : ((t134+t135) > 2500.0 ? (rbp-0x10854) : (rbp-0x10850)))
  goto L55
L48:
  goto L55
L49:
  if ((P2 & 512) == 0) goto L51
  if (3.0 <= ({v110 | {v110 | {{[mission+v20*312+0xb08] | v48} | v78}}}-r129)) goto L50
  goto L51
L50:
L51:
  if ((P2 & 8) == 0) goto L52
  t137 = (({v110 | {v110 | {{[mission+v20*312+0xb08] | v48} | v78}}}-mission.entry_points[32].u1.o.z)*({v110 | {v110 | {{[mission+v20*312+0xb08] | v48} | v78}}}-mission.entry_points[32].u1.o.z))
  t138 = (((stk10440-mission.entry_points[32].u1.o.x)*(stk10440-mission.entry_points[32].u1.o.x))+((stk1043c-mission.entry_points[32].u1.o.y)*(stk1043c-mission.entry_points[32].u1.o.y)))
  t139 = ((7225.0 > (t138+t137) ? (rbp-0x10854) : (rbp-0x10850)).0x0 <= 4252.0 ? (rbp-0x10840) : (7225.0 > (t138+t137) ? (rbp-0x10854) : (rbp-0x10850)))
L52:
  if ((P2 & 64) == 0) goto L53
  t140 = (({v110 | {v110 | {{[mission+v20*312+0xb08] | v48} | v78}}}-mission.entry_points[0].u1.o.z)*({v110 | {v110 | {{[mission+v20*312+0xb08] | v48} | v78}}}-mission.entry_points[0].u1.o.z))
  t141 = (((stk10440-mission.entry_points[0].u1.o.x)*(stk10440-mission.entry_points[0].u1.o.x))+((stk1043c-mission.entry_points[0].u1.o.y)*(stk1043c-mission.entry_points[0].u1.o.y)))
  t142 = (6400.0 <= ((t140+t141) > 2500.0 ? (rbp-0x10854) : (rbp-0x10850)).0x0 ? (rbp-0x10840) : ((t140+t141) > 2500.0 ? (rbp-0x10854) : (rbp-0x10850)))
  goto L55
L53:
  if ((P2 & 128) == 0) goto L54
  t143 = (({v110 | {v110 | {{[mission+v20*312+0xb08] | v48} | v78}}}-mission.0x5b78)*({v110 | {v110 | {{[mission+v20*312+0xb08] | v48} | v78}}}-mission.0x5b78))
  t144 = (t143+(((stk10440-mission.0x5b70)*(stk10440-mission.0x5b70))+((stk1043c-mission.0x5b74)*(stk1043c-mission.0x5b74))))
  t145 = (5625.0 <= (t144 > 2500.0 ? (rbp-0x10854) : (rbp-0x10850)).0x0 ? (rbp-0x10840) : (t144 > 2500.0 ? (rbp-0x10854) : (rbp-0x10850)))
  goto L55
L54:
L55:
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  t146 = ((hi((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)*0x8496a6ad)+(((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff))>>13)
  t147 = ({v104 | {v104 | {1.0 | v72}}}-((float(((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)+t146*-0x3dc9))/15817.0)*0.1))
  t148 = (phi_xmm3*({({v100 | 0.12 | 0}*{0.2 | 0.4 | 0.6 | t113}) | t119 | t125}*{{v104 | {v104 | {1.0 | v72}}} | t128}))
  t149 = (((phi_xmm0*t148)*{phi_xmm1 | {{t130 | {v104 | {v104 | {1.0 | v72}}}} | {v104 | {v104 | {1.0 | v72}}}}})*{v97 | {v97 | {((1.0-(((t51.0x0-40.0)/130.0)*0.2))-(t52*0.6)) | v68}}})
  if ((t149*t147) <= {v98 | {v98 | {{v26 | v43} | v69}}}) goto L56
L56:
  if (({v20 | {v80 | {v80 | {{v20 | v28} | v54}}}}+1) != 64) goto L9 [v20=({v20 | {v80 | {v80 | {{v20 | v28} | v54}}}}+1), v21={v21 | {v81 | {v81 | {{v21 | v29} | v55}}}}, v25={v25 | {v96 | {v96 | {{v25 | v42} | v67}}}}, v26={v26 | {v98 | {v98 | {{v26 | v43} | v69}}} | (t149*t147)}, v27={v27 | {v99 | {v99 | {{v27 | v44} | v70}}} | {v80 | {v80 | {{v20 | v28} | v54}}}}]
  if ((0.2 > {v26 | {v98 | {v98 | {{v26 | v43} | v69}}} | (t149*t147)}) > (({v25 | {v96 | {v96 | {{v25 | v42} | v67}}}}+1) == 2)) goto L8 [v13={v21 | {v81 | {v81 | {{v21 | v29} | v55}}}}, v17=({v25 | {v96 | {v96 | {{v25 | v42} | v67}}}}+1), v18={v26 | {v98 | {v98 | {{v26 | v43} | v69}}} | (t149*t147)}, v19={v27 | {v99 | {v99 | {{v27 | v44} | v70}}} | {v80 | {v80 | {{v20 | v28} | v54}}}}]
  OUT {v27 | {v99 | {v99 | {{v27 | v44} | v70}}} | {v80 | {v80 | {{v20 | v28} | v54}}}}
  END
