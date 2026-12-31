// 1885 prop_instance_clear_attached_missiles  Linux
  chk_Scene_prop_Instance(P0)
  if (((mission.missiles_attached_mo.e-mission.missiles_attached_mo.b)>>2) == 0) END
  v4 := 0
  v5 := 0
  v6 := mission
  v7 := mission.missiles_attached_mo.b
L1: (loop)
  if (P0 != [v7+v4*4]) goto L3
  r9 = rglEntity::remove_meta_mesh(prop[[v7+v4*4]].entity, [v6.0xb8+v4*8])
  if (mission.missiles_attached_mm.e == (v4*8+mission.missiles_attached_mm.b+8)) goto L2
  if (((mission.missiles_attached_mm.e+v4*-8-mission.missiles_attached_mm.b-8)>>3) == 0) goto L2
  r10 = memmove((v4*8+mission.missiles_attached_mm.b), (v4*8+mission.missiles_attached_mm.b+8), (mission.missiles_attached_mm.e+v4*-8-mission.missiles_attached_mm.b-8), (v4*8+mission.missiles_attached_mm.b))
L2:
  mission.missiles_attached_mm.e = (mission.missiles_attached_mm.e-8)
  r11 = std::vector<int, std::allocator<int>>::_M_erase(&mission.missiles_attached_mo.b, (v4*4+mission.missiles_attached_mo.b))
L3:
  if (({v5 | (v5-1)}+1) >= (({v6 | mission}.0xa8-{v6 | mission}.0xa0)>>2)) END
  goto L1 [v4=({v5 | (v5-1)}+1), v5=({v5 | (v5-1)}+1), v6={v6 | mission}, v7={v6 | mission}.0xa0]
