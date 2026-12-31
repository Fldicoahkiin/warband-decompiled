// 1885 prop_instance_clear_attached_missiles  macOS
  chk_Scene_prop_Instance(P0)
  if (mission.missiles_attached_mo.e == mission.missiles_attached_mo.b) END
  v2 := mission
  v3 := 0
  v5 := mission.missiles_attached_mo.e
  v6 := 0
L1: (loop)
  if (P0 != [v2.0xa0+v6*4]) goto L4
  r9 = rglEntity::remove_meta_mesh(prop[[v2.0xa0+v6*4]].entity, [v2.0xb8+v6*8])
  if (((mission.missiles_attached_mm.e-mission.missiles_attached_mm.b+v6*-8-8)>>3) == 0) goto L2
  r10 = memmove((mission.missiles_attached_mm.b+v6*8), (mission.missiles_attached_mm.b+v6*8+8), (mission.missiles_attached_mm.e-mission.missiles_attached_mm.b+v6*-8-8))
L2:
  t11 = (mission.missiles_attached_mm.b+v6*8+((mission.missiles_attached_mm.e-mission.missiles_attached_mm.b+v6*-8-8)>>3)*8)
  mission.missiles_attached_mm.e = t11
  if (((mission.missiles_attached_mo.e-mission.missiles_attached_mo.b+v6*-4-4)>>2) == 0) goto L3
  r12 = memmove((mission.missiles_attached_mo.b+v6*4), (mission.missiles_attached_mo.b+v6*4+4), (mission.missiles_attached_mo.e-mission.missiles_attached_mo.b+v6*-4-4))
L3:
  t13 = (mission.missiles_attached_mo.b+v6*4+((mission.missiles_attached_mo.e-mission.missiles_attached_mo.b+v6*-4-4)>>2)*4)
  mission.missiles_attached_mo.e = t13
L4:
  if ((({v5 | t13}-{v2 | mission}.0xa0)>>2) > ({v3 | (v3-1)}+1)) goto L1 [v2={v2 | mission}, v3=({v3 | (v3-1)}+1), v5={v5 | t13}, v6=({v3 | (v3-1)}+1)]
  END
