// 425 multiplayer_find_spawn_point  Windows
  chk_Team(P1)
  r2 = f_40f7b0(&mission.0x4)
  if (r2 >= mission.0x4) goto L5
  v3 := r2
  v5 := 0
L1: (loop)
  if (agent[v3].type != 0) goto L2
  if (agent[v3].status != 1) goto L2
L2:
  r6 = rglStable_vector<Agent>::next(&mission.0x4, &{r2})
  if (stkfc < mission.0x4) goto L1 [v3=stkfc, v5={v5 | (v5+1)}]
  if ({v5 | (v5+1)} < 8) goto L5
  if ({v5 | (v5+1)} >= 16) goto L3
  goto L6
L3:
  if ({v5 | (v5+1)} >= 32) goto L4
  goto L6
L4:
  goto L6
L5:
L6:
  v8 := P2
  v11 := -1
  v13 := 0
  v14 := -1000000.0
L7: (loop)
  v17 := v8
  v20 := v11
  v21 := 0
  v22 := v13
  v23 := v14
L8: (loop)
  if (v21 == v20) goto L123
  r24 = f_452460(&{{3 | 4 | (({v5 | (v5+1)} >= 64)+5) | 2}})
  if (r24 != 0) goto L123
  if (mission.0x3f0 >= 0) goto L9
  if (mission.0x3f4 < 0) goto L16
L9:
  v27 := v17
  v31 := (mission+0x410)
  v32 := 0
  v33 := v20
  v34 := v21
  v35 := -1.0
  v36 := v22
  v37 := 250000.0
  v38 := [v21*304+mission+0xac0]
  v40 := [v21*304+mission+0xac8]
  v42 := v23
L10: (loop)
  if (v31.0x0 < 0) goto L16
  r43 = rglVec3::subtract(&{prop[v31.0x0].position.pos.x}, &stka10, &{v38})
  r44 = rglVec3::length_squared(r43)
  if ([mission+P1*4+1008] != prop[v31.0x0].sub_kind_no) goto L13
  if (v35 < 0.0) goto L11
  if (r44 < v35) goto L12
  goto L14
L11:
L12:
  goto L15
L13:
  if (v37 <= r44) goto L14
  goto L15
L14:
L15:
  if ((v32+1) < 10) goto L10 [v31=(v31+4), v32=(v32+1), v35={r44 | v35}, v37={v37 | r44}]
L16:
  r45 = f_623ff0()
  if (abs({-1.0 | v35 | {r44 | v35}}) >= 40.0) goto L17
  goto L18
L17:
L18:
  if ({40.0 | sqrt(abs({-1.0 | v35 | {r44 | v35}}))} <= 170.0) goto L19
  goto L21
L19:
  if (sqrt(abs({-1.0 | v35 | {r44 | v35}})) >= 40.0) goto L20
  goto L21
L20:
  r46 = f_41ea50({-1.0 | v35 | {r44 | v35}})
L21:
  if (16900.0 >= {250000.0 | v37 | {v37 | r44}}) goto L22
  goto L23
L22:
L23:
  t47 = ((1.0-((({170.0 | 40.0 | sqrt(r46)}-40.0)/130.0)*0.2))-((1.0-({16900.0 | {250000.0 | v37 | {v37 | r44}}}/16900.0))*0.6))
  r48 = f_40f7b0(&mission.0x4)
  if (r48 >= mission.0x4) goto L30
  v49 := r48
  v50 := {v17 | v27}
  v54 := r48
  v55 := 0
  v56 := 250000.0
  v57 := 1.0
  v58 := 250000.0
  v59 := {v20 | v33}
  v60 := {v21 | v34}
  v61 := 250000.0
  v62 := {v22 | v36}
  v63 := 250000.0
  v64 := t47
  v65 := {[v21*304+mission+0xac8] | v40}
  v67 := {v23 | v42}
L24: (loop)
  if (agent[v49].type != 0) goto L29
  if (agent[v49].status != 1) goto L29
  r68 = rglVec3::subtract(&{agent[v49].position.x}, &stka30, &stk10c)
  r69 = rglVec3::length_squared(r68)
  if (((v50&1)|0) != 0) goto L26
  if (P1 != agent[v49].team_no) goto L26
  if (r69 >= 0.64) goto L25
  goto L29
L25:
  if (v61 <= r69) goto L28
  goto L29
L26:
  if (r69 >= 4.0) goto L27
  goto L29
L27:
  if (v63 <= r69) goto L28
  goto L29
L28:
L29:
  r70 = rglStable_vector<Agent>::next(&mission.0x4, &{v54})
  if (stkb8 < mission.0x4) goto L24 [v49=stkb8, v55={v55 | 1}, v56={v56 | v63}, v57={v57 | 0.12 | 0.0}, v58={v58 | v61}, v61={v61 | r69}, v63={v63 | r69}]
L30:
  if (9.0 <= {250000.0 | {v63 | r69}}) goto L31
  goto L34
L31:
  if (16.0 <= {250000.0 | {v63 | r69}}) goto L32
  goto L34
L32:
  if (36.0 <= {250000.0 | {v63 | r69}}) goto L33
  goto L34
L33:
  if (64.0 <= {250000.0 | {v63 | r69}}) goto L35
L34:
L35:
  if ({0 | {v55 | 1}} != 0) goto L63
  if ((({{v17 | v27} | v50}&0x1000)|0) != 0) goto L49
  if (900.0 >= {250000.0 | {v63 | r69}}) goto L36
  goto L37
L36:
L37:
  t71 = (({1.0 | {0.2 | 0.4 | 0.6 | 0.8}}*{1.0 | {v57 | 0.12 | 0.0}})-(((900.0-{900.0 | {250000.0 | {v63 | r69}}})/900.0)*({1.0 | {0.2 | 0.4 | 0.6 | 0.8}}*0.200000003)))
  if ({250000.0 | {v56 | v63}} <= 900.0) goto L38
L38:
  if (900.0 <= {250000.0 | {v61 | r69}}) goto L39
  goto L40
L39:
L40:
  if (1.0 >= (({900.0 | {250000.0 | {v61 | r69}}}-900.0)/1600.0)) goto L41
  goto L44
L41:
  if (900.0 <= {250000.0 | {v61 | r69}}) goto L42
  goto L43
L42:
L43:
L44:
  t72 = ((t71-(((900.0-{{250000.0 | {v56 | v63}} | 900.0})/900.0)*({1.0 | {0.2 | 0.4 | 0.6 | 0.8}}*0.1199999973)))-(({1.0 | {0.2 | 0.4 | 0.6 | 0.8}}*0.200000003)*{1.0 | (({900.0 | {250000.0 | {v61 | r69}}}-900.0)/1600.0)}))
  if ({250000.0 | {v58 | v61}} >= 900.0) goto L45
  goto L46
L45:
L46:
  if ((({900.0 | {250000.0 | {v58 | v61}}}-900.0)/1600.0) <= 1.0) goto L47
  goto L64
L47:
  if ({250000.0 | {v58 | v61}} >= 900.0) goto L48
L48:
  goto L64
L49:
  if ({250000.0 | {v58 | v61}} >= 900.0) goto L50
  goto L51
L50:
L51:
  t73 = (({1.0 | {0.2 | 0.4 | 0.6 | 0.8}}*{1.0 | {v57 | 0.12 | 0.0}})-(((900.0-{900.0 | {250000.0 | {v63 | r69}}})/900.0)*({1.0 | {0.2 | 0.4 | 0.6 | 0.8}}*0.1000000015)))
  if ({250000.0 | {v56 | v63}} <= 900.0) goto L52
L52:
  if (900.0 <= {250000.0 | {v61 | r69}}) goto L53
  goto L54
L53:
L54:
  if (1.0 >= (({900.0 | {250000.0 | {v61 | r69}}}-900.0)/1600.0)) goto L55
  goto L58
L55:
  if (900.0 <= {250000.0 | {v61 | r69}}) goto L56
  goto L57
L56:
L57:
L58:
  t74 = ((t73-(((900.0-{{250000.0 | {v56 | v63}} | 900.0})/900.0)*({1.0 | {0.2 | 0.4 | 0.6 | 0.8}}*0.05999999866)))-(({1.0 | {0.2 | 0.4 | 0.6 | 0.8}}*0.1000000015)*{1.0 | (({900.0 | {250000.0 | {v61 | r69}}}-900.0)/1600.0)}))
  if ({250000.0 | {v58 | v61}} >= 900.0) goto L59
  goto L60
L59:
L60:
  if ((({900.0 | {250000.0 | {v58 | v61}}}-900.0)/1600.0) <= 1.0) goto L61
  goto L64
L61:
  if ({250000.0 | {v58 | v61}} >= 900.0) goto L62
L62:
  goto L64
L63:
L64:
  if ((({{v17 | v27} | v50}&0x800)|0) == 0) goto L75
  if (900.0 <= {250000.0 | {v63 | r69}}) goto L65
  goto L66
L65:
L66:
  if (22500.0 >= ({900.0 | {250000.0 | {v63 | r69}}}-900.0)) goto L67
  goto L70
L67:
  if (900.0 <= {250000.0 | {v63 | r69}}) goto L68
  goto L69
L68:
L69:
L70:
  if ({250000.0 | {v56 | v63}} >= 900.0) goto L71
  goto L72
L71:
L72:
  if (({900.0 | {250000.0 | {v56 | v63}}}-900.0) <= 22500.0) goto L73
  t75 = ((1.0-(({22500.0 | ({900.0 | {250000.0 | {v63 | r69}}}-900.0)}*0.4199999869)/22500.0))-((22500.0*0.2800000012)/22500.0))
  goto L76
L73:
  if ({250000.0 | {v56 | v63}} >= 900.0) goto L74
L74:
  t76 = ((1.0-(({22500.0 | ({900.0 | {250000.0 | {v63 | r69}}}-900.0)}*0.4199999869)/22500.0))-((({{250000.0 | {v56 | v63}} | 900.0}-900.0)*0.2800000012)/22500.0))
  goto L76
L75:
L76:
  r77 = f_5417e0(mission, &stk10c)
  if (((P2&2)|0) == 0) goto L79
  if (0.1000000015 >= ({{[v21*304+mission+0xac8] | v40} | v65}-r77)) goto L78
  if (0.9990000129 >= ((({{[v21*304+mission+0xac8] | v40} | v65}-r77)-0.1000000015)*0.5)) goto L77
  goto L84
L77:
  goto L84
L78:
  goto L80
L79:
  if (P1 != 0) goto L82
  if (((P2&512)|P1) == 0) goto L81
  if (({{[v21*304+mission+0xac8] | v40} | v65}-r77) >= 3.0) goto L80
  goto L84
L80:
L81:
  goto L84
L82:
  if (P1 != 1) goto L84
  if (((P2&0x400)|0) == 0) goto L84
  if (({{[v21*304+mission+0xac8] | v40} | v65}-r77) >= 3.0) goto L83
  goto L84
L83:
L84:
  if (P1 != 0) goto L89
  if (((P2&8)|0) == 0) goto L101
  r78 = rglVec3::subtract(&stk10c, &stk7b0, &mission.0x30c0)
  r79 = rglVec3::length_squared(r78)
  if (7225.0 >= r79) goto L85
  goto L86
L85:
L86:
  if ({7225.0 | r79} >= 4252.0) goto L87
  goto L100
L87:
  if (7225.0 >= r79) goto L88
  goto L100
L88:
  goto L100
L89:
  if (P1 != 1) goto L101
  if (((P2&32)|0) == 0) goto L94
  r80 = rglVec3::subtract(&stk10c, &stkaa0, &mission.0x5920)
  r81 = rglVec3::length_squared(r80)
  if (7225.0 >= r81) goto L90
  goto L91
L90:
L91:
  if ({7225.0 | r81} >= 4225.0) goto L92
  goto L100
L92:
  if (7225.0 >= r81) goto L93
  goto L100
L93:
  goto L100
L94:
  if (((P2&16)|0) == 0) goto L101
  r82 = rglVec3::subtract(&stk10c, &stkac0, &mission.0xac0)
  r83 = rglVec3::length_squared(r82)
  if (7225.0 >= r83) goto L95
  goto L96
L95:
L96:
  if ({7225.0 | r83} >= 4225.0) goto L97
  goto L99
L97:
  if (7225.0 >= r83) goto L98
  goto L99
L98:
L99:
L100:
  t84 = (1.0-({(7225.0-4252.0) | (7225.0-7225.0) | (7225.0-r79) | (7225.0-4225.0) | (7225.0-r81) | (7225.0-{4225.0 | 7225.0 | r83})}/3000.0))
L101:
  if (P1 != 0) goto L107
  if (((P2&64)|P1) == 0) goto L114
  r85 = rglVec3::subtract(&stk10c, &stkae0, &mission.0xac0)
  r86 = rglVec3::length_squared(r85)
  if (2500.0 <= r86) goto L102
  goto L103
L102:
L103:
  if ({2500.0 | r86} <= 6400.0) goto L104
  goto L106
L104:
  if (2500.0 <= r86) goto L105
  goto L106
L105:
L106:
  goto L120
L107:
  if (P1 != 1) goto L113
  if (((P2&256)|0) == 0) goto L121
  r87 = rglVec3::subtract(&stk10c, &stkb00, &mission.0x30c0)
  r88 = rglVec3::length_squared(r87)
  if (2500.0 <= r88) goto L108
  goto L109
L108:
L109:
  if ({2500.0 | r88} <= 6400.0) goto L110
  goto L112
L110:
  if (2500.0 <= r88) goto L111
  goto L112
L111:
L112:
  goto L120
L113:
  if (P1 != 0) goto L121
L114:
  if (((P2&128)|0) == 0) goto L121
  r89 = rglVec3::subtract(&stk10c, &stkb40, &mission.0x5920)
  r90 = rglVec3::length_squared(r89)
  if (2500.0 <= r90) goto L115
  goto L116
L115:
L116:
  if ({2500.0 | r90} <= 5625.0) goto L117
  goto L119
L117:
  if (2500.0 <= r90) goto L118
  goto L119
L118:
L119:
L120:
  t91 = (1.0-{((({6400.0 | 2500.0 | r86}-2500.0)*0.8000000119)/3900.0) | ((({6400.0 | 2500.0 | r88}-2500.0)*0.8000000119)/3900.0) | ((({5625.0 | 2500.0 | r90}-2500.0)*0.9499999881)/3125.0)})
L121:
  r92 = f_4043b0()
  if ({{v23 | v42} | v67} >= ((1.0-(r92*0.1000000015))*((((({t75 | t76 | 1.0}*phi_s-cc)*{1.0 | t84})*{1.0 | t91})*phi_s-c0)*{t47 | v64}))) goto L122
  goto L123
L122:
L123:
  if (({v21 | {{v21 | v34} | v60}}+1) < 64) goto L8 [v17={v17 | P2}, v20={v20 | {{v21 | v34} | v60} | {{v20 | v33} | v59}}, v21=({v21 | {{v21 | v34} | v60}}+1), v22={v22 | {{v22 | v36} | v62}}, v23=phi_s-14c]
  if (phi_s-14c >= 0.200000003) {OUT {v20 | {{v21 | v34} | v60} | {{v20 | v33} | v59}}; END}
  if (({v22 | {{v22 | v36} | v62}}+1) < 2) goto L7 [v8={v17 | P2}, v11={v20 | {{v21 | v34} | v60} | {{v20 | v33} | v59}}, v13=({v22 | {{v22 | v36} | v62}}+1), v14=phi_s-14c]
  OUT {v20 | {{v21 | v34} | v60} | {{v20 | v33} | v59}}
  END
