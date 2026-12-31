// 425 multiplayer_find_spawn_point  macOS
  chk_Team(P1)
  if (mission.agents.raw[0] <= 0) goto L2
  v2 := 0
L1: (loop)
  if (agent[v2].valid != 0) goto L3
  if ((v2+1) < mission.agents.raw[0]) goto L1 [v2=(v2+1)]
  goto L3
L2:
L3:
  if ({v2 | (v2+1) | 0} >= mission.agents.raw[0]) goto L7
  v3 := 0
  v4 := {v2 | (v2+1) | 0}
L4: (loop)
  if (agent[v4].type != 0) goto L5
  v5 := {v3 | (v3+(agent[v4].status == 1))}
  v7 := v4
L5: (loop)
  if ((v7+1) >= mission.agents.raw[0]) goto L6
  if (agent[(v7+1)].valid == 0) goto L5 [v7=(v7+1)]
L6:
  if ((v7+1) < mission.agents.raw[0]) goto L4 [v3=v5, v4=(v7+1)]
  if (v5 < 8) goto L7
  if (v5 < 16) goto L7
  if (v5 < 32) goto L7
L7:
  v9 := {2 | 3 | 4 | (-(v5 < 64)+6)}
  v10 := -1
  v12 := 0
  v15 := -1000000.0
  v16 := 250000.0
  v17 := 1.0
L8: (loop)
  v19 := v9
  v20 := v10
  v22 := 0
  v26 := v15
  v27 := v16
  v28 := v17
  v30 := v12
L9: (loop)
  if (v22 == v20) goto L46
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  if (((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % v19) != 0) goto L46
  if (mission.spawn_effector_kinds[0] >= 0) goto L10
  if (mission.spawn_effector_kinds[1] < 0) goto L14
L10:
  v31 := v19
  v32 := v20
  v34 := v22
  v35 := mission
  v36 := -1
  v37 := P1
  v38 := v27
  v39 := -1.0
  v40 := v27
  v41 := v28
  v42 := [mission+v22*312+0xb00]
  v43 := stk1025c
  v44 := [mission+v22*312+0xb08]
  v46 := v30
  v47 := v26
  v48 := [mission+v22*312+0xb00]
  v49 := [mission+v22*312+0xb08]
L11: (loop)
  if ([v35+v36*4+0x450] < 0) goto L14
  t50 = (((prop[[v35+v36*4+0x450]].position.pos.y-v43)*(prop[[v35+v36*4+0x450]].position.pos.y-v43))+((prop[[v35+v36*4+0x450]].position.pos.x-v42)*(prop[[v35+v36*4+0x450]].position.pos.x-v42)))
  if ([v35+v37*4+0x42c] != prop[[v35+v36*4+0x450]].sub_kind_no) goto L12
  t51 = andnps(v39,min((((prop[[v35+v36*4+0x450]].position.pos.z-v44)*(prop[[v35+v36*4+0x450]].position.pos.z-v44))+t50),v39))
  t52 = orps(andps(v39,(((prop[[v35+v36*4+0x450]].position.pos.z-v44)*(prop[[v35+v36*4+0x450]].position.pos.z-v44))+t50)),t51)
  goto L13
L12:
  if (v38 <= (((prop[[v35+v36*4+0x450]].position.pos.z-v44)*(prop[[v35+v36*4+0x450]].position.pos.z-v44))+t50)) goto L13
L13:
  if (unsigned((v36+1)) < 9) goto L11 [v36=(v36+1), v38=phi_xmm0, v39={t52 | v39}]
L14:
  if ({mission | v35}.0x8 <= 0) goto L16
  v53 := {v19 | v31}
  v54 := {v20 | v32}
  v56 := {v22 | v34}
  v57 := {mission | v35}
  v59 := {mission | v35}.0x8
  v60 := 0
  v63 := {v27 | v40}
  v64 := {v28 | v41}
  v65 := ({v28 | v41}-(min({v27 | v38 | phi_xmm0},16900.0)/16900.0))
  v67 := {v30 | v46}
  v68 := {v26 | v47}
  v69 := {[mission+v22*312+0xb00] | v48}
  v70 := {[mission+v22*312+0xb08] | v49}
L15: (loop)
  if (agent[v60].valid != 0) goto L17
  if ((v60+1) < v59) goto L15 [v60=(v60+1)]
  goto L17
L16:
L17:
  if ({v60 | (v60+1) | 0} >= {v59 | {mission | v35}.0x8}) goto L25
  v71 := {v53 | {v19 | v31}}
  v72 := {v54 | {v20 | v32}}
  v73 := P2
  v74 := {v56 | {v22 | v34}}
  v75 := P1
  v76 := 0
  v77 := {v57 | {mission | v35}}
  v80 := {v59 | {mission | v35}.0x8}
  v81 := {v60 | (v60+1) | 0}
  v82 := {v63 | {v27 | v40}}
  v83 := 4.0
  v84 := {v69 | {[mission+v22*312+0xb00] | v48}}
  v85 := stk1025c
  v87 := {v64 | {v28 | v41}}
  v89 := {v63 | {v27 | v40}}
  v91 := {v70 | {[mission+v22*312+0xb08] | v49}}
  v93 := {v63 | {v27 | v40}}
  v94 := phi_xmm1
  v95 := {v65 | ({v28 | v41}-(min({v27 | v38 | phi_xmm0},16900.0)/16900.0))}
  v96 := {v67 | {v30 | v46}}
  v97 := {v68 | {v26 | v47}}
  v98 := {v69 | {[mission+v22*312+0xb00] | v48}}
  v99 := {v70 | {[mission+v22*312+0xb08] | v49}}
L18: (loop)
  if (agent[v81].type != 0) goto L22
  if (agent[v81].status != 1) goto L22
  t100 = (((agent[v81].position.y-v85)*(agent[v81].position.y-v85))+((agent[v81].position.x-v84)*(agent[v81].position.x-v84)))
  if ((v73 & 1) != 0) goto L20
  if (v75 != agent[v81].team_no) goto L20
  if (0.64 <= (((agent[v81].position.z-v91)*(agent[v81].position.z-v91))+t100)) goto L19
  goto L22
L19:
  if (v93 <= (((agent[v81].position.z-v91)*(agent[v81].position.z-v91))+t100)) goto L22
  goto L22
L20:
  if (v83 <= (((agent[v81].position.z-v91)*(agent[v81].position.z-v91))+t100)) goto L21
  goto L22
L21:
  if (v82 <= (((agent[v81].position.z-v91)*(agent[v81].position.z-v91))+t100)) goto L22
  v101 := v71
  v102 := v72
  v103 := v73
  v104 := v74
  v105 := v75
  v106 := {v76 | 1}
  v107 := v77
  v111 := v80
  v112 := v81
  v113 := {v82 | (((agent[v81].position.z-v91)*(agent[v81].position.z-v91))+t100)}
  v114 := v83
  v115 := v84
  v116 := v85
  v118 := v87
  v120 := {v89 | v82}
  v122 := v91
  v124 := {v93 | (((agent[v81].position.z-v91)*(agent[v81].position.z-v91))+t100)}
  v125 := v94
  v126 := v95
  v127 := v96
  v128 := v97
  v129 := v98
  v130 := v99
L22: (loop)
  if ((v112+1) >= v111) goto L23
  if (agent[(v112+1)].valid == 0) goto L22 [v112=(v112+1)]
L23:
  if ((v112+1) < v111) goto L18 [v71=v101, v72=v102, v73=v103, v74=v104, v75=v105, v76=v106, v77=v107, v80=v111, v81=(v112+1), v82=v113, v83=v114, v84=v115, v85=v116, v87=v118, v89=v120, v91=v122, v93=v124, v94=v125, v95=v126, v96=v127, v97=v128, v98=v129, v99=v130]
  if (9.0 > v113) goto L24
  if (16.0 > v113) goto L24
  if (36.0 > v113) goto L24
  if (64.0 <= v113) goto L24
L24:
  if ((v106 & 1) == 0) goto L26
  goto L29
L25:
L26:
  if (({v103 | P2} & 0x1000) != 0) goto L27
  t131 = (((900.0-min({v113 | {v63 | {v27 | v40}}},900.0))/900.0)*({{0.2 | 0.4 | 0.6 | v118 | 0.8} | {v64 | {v28 | v41}}}*0.2))
  goto L28
L27:
  t132 = (((900.0-min({v113 | {v63 | {v27 | v40}}},900.0))/900.0)*({{0.2 | 0.4 | 0.6 | v118 | 0.8} | {v64 | {v28 | v41}}}*0.1))
L28:
  t133 = ((phi_xmm4-(((900.0-min({v120 | {v63 | {v27 | v40}}},900.0))/900.0)*phi_xmm3))-(min(((max({v124 | {v63 | {v27 | v40}}},900.0)+-900.0)/1600.0),{v118 | {v64 | {v28 | v41}}})*phi_xmm2))
L29:
  if (({v103 | {v103 | P2}} & 0x800) == 0) goto L30
  t134 = (((min((max({v113 | {v113 | {v63 | {v27 | v40}}}},900.0)+-900.0),22500.0)*-0.42)/22500.0)+{v118 | {v118 | {v64 | {v28 | v41}}}})
L30:
  t135 = ({v125 | {v125 | phi_xmm1}}+({v126 | {v126 | {v65 | ({v28 | v41}-(min({v27 | v38 | phi_xmm0},16900.0)/16900.0))}}}*-0.6))
  r136 = f_100ae47a2({v107 | {v107 | {v57 | {mission | v35}}}}.0x0, &{{v129 | {v129 | {v69 | {[mission+v22*312+0xb00] | v48}}}}})
  if ((P2 & 2) != 0) goto L33
  if ((P2 & 512) == 0) goto L31
  if (P1 != 0) goto L31
  if (3.0 > ({v130 | {v130 | {v70 | {[mission+v22*312+0xb08] | v49}}}}-r136)) goto L32
  goto L34
L31:
  if (P1 != 1) goto L34
  if (3.0 <= ({v130 | {v130 | {v70 | {[mission+v22*312+0xb08] | v49}}}}-r136)) goto L34
  if ((P2&0x400) == 0) goto L34
L32:
  goto L34
L33:
  if (({v130 | {v130 | {v70 | {[mission+v22*312+0xb08] | v49}}}}-r136) <= 0.1) goto L34
L34:
  if (P1 == 1) goto L37
  if (P1 != 0) goto L45
  if ((P2 & 8) == 0) goto L35
  t137 = subps(unpcklps(stk10260,{v130 | {v130 | {v70 | {[mission+v22*312+0xb08] | v49}}}}),unpcklps(mission.entry_points[32].u1.o.x,mission.entry_points[32].u1.o.z))
  t138 = (mulps(t137,t137)+(((stk1025c-mission.entry_points[32].u1.o.y)*(stk1025c-mission.entry_points[32].u1.o.y))+mulps(t137,t137)))
L35:
  if ((P2 & 64) != 0) goto L36
  if (P2 >= 0) goto L41
  t139 = subps(unpcklps(stk10260,{v130 | {v130 | {v70 | {[mission+v22*312+0xb08] | v49}}}}),unpcklps(mission.0x5b70,mission.0x5b78))
  t140 = min(max((mulps(t139,t139)+(((stk1025c-mission.0x5b74)*(stk1025c-mission.0x5b74))+mulps(t139,t139))),2500.0),5625.0)
  goto L44
L36:
  goto L43
L37:
  if ((P2 & 32) != 0) goto L38
  if ((P2 & 16) == 0) goto L40
  goto L39
L38:
L39:
  t141 = subps(unpcklps(stk10260,{v130 | {v130 | {v70 | {[mission+v22*312+0xb08] | v49}}}}),unpcklps({mission.entry_points[0].u1.o.x | mission.0x5b70},{mission.entry_points[0].u1.o.z | mission.0x5b78}))
  t142 = ({(stk1025c-mission.entry_points[0].u1.o.y) | (stk1025c-mission.0x5b74)}*{(stk1025c-mission.entry_points[0].u1.o.y) | (stk1025c-mission.0x5b74)})
L40:
  if ((P2 & 256) != 0) goto L42
L41:
  goto L45
L42:
L43:
  t143 = unpcklps({mission.entry_points[0].u1.o.x | mission.entry_points[32].u1.o.x},{mission.entry_points[0].u1.o.z | mission.entry_points[32].u1.o.z})
  t144 = ({(stk1025c-mission.entry_points[0].u1.o.y) | (stk1025c-mission.entry_points[32].u1.o.y)}*{(stk1025c-mission.entry_points[0].u1.o.y) | (stk1025c-mission.entry_points[32].u1.o.y)})
  t145 = mulps(subps(unpcklps(stk10260,{v130 | {v130 | {v70 | {[mission+v22*312+0xb08] | v49}}}}),t143),subps(unpcklps(stk10260,{v130 | {v130 | {v70 | {[mission+v22*312+0xb08] | v49}}}}),t143))
L44:
L45:
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  t146 = ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)+(((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)*0x8496a6ad)>>45)*-0x3dc9)
  t147 = ((phi_xmm4*phi_xmm1)*{1.0 | {{1.0 | (((7225.0-max(min(t138,7225.0),4252.0))/-3000.0)+1.0)} | phi_xmm3} | phi_xmm3})
  t148 = ((((phi_xmm0*(t147*{1.0 | (phi_xmm4+1.0)}))*t135)*(((float(t146)/-15817.0)*0.1)+1.0)) > {v128 | {v128 | {v68 | {v26 | v47}}}} ? {v104 | {v104 | {v56 | {v22 | v34}}}} : {v102 | {v102 | {v54 | {v20 | v32}}}})
  t149 = max((((phi_xmm0*(t147*{1.0 | (phi_xmm4+1.0)}))*t135)*(((float(t146)/-15817.0)*0.1)+1.0)),{v128 | {v128 | {v68 | {v26 | v47}}}})
L46:
  if (({v22 | {v104 | {v104 | {v56 | {v22 | v34}}}}}+1) != 64) goto L9 [v19={v19 | {v101 | {v101 | {v53 | {v19 | v31}}}}}, v20={v20 | t148}, v22=({v22 | {v104 | {v104 | {v56 | {v22 | v34}}}}}+1), v26={v26 | t149}, v27={v27 | 250000.0}, v28={v28 | 1.0}, v30={v30 | {v127 | {v127 | {v67 | {v30 | v46}}}}}]
  if ({v30 | {v127 | {v127 | {v67 | {v30 | v46}}}}} != 0) {OUT {v20 | t148}; END}
  if (0.2 > {v26 | t149}) goto L8 [v9={v19 | {v101 | {v101 | {v53 | {v19 | v31}}}}}, v10={v20 | t148}, v12=({v30 | {v127 | {v127 | {v67 | {v30 | v46}}}}}+1), v15={v26 | t149}, v16={v27 | 250000.0}, v17={v28 | 1.0}]
  OUT {v20 | t148}
  END
