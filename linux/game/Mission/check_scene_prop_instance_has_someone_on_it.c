// Mission::check_scene_prop_instance_has_someone_on_it(int const&)  Linux 0xfe33a0

/* Mission::check_scene_prop_instance_has_someone_on_it(int const&) */

undefined8 __thiscall
Mission::check_scene_prop_instance_has_someone_on_it(Mission *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  uint uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  uVar2 = *(uint *)(this + 8);
  if ((int)uVar2 < 1) {
    return 0;
  }
  plVar4 = *(long **)(this + 0x28);
  uVar5 = 0;
  lVar6 = *plVar4;
  iVar3 = *(int *)(lVar6 + 8);
  while (iVar3 == 0) {
    uVar5 = uVar5 + 1;
    if (uVar5 == uVar2) {
      return 0;
    }
    lVar6 = plVar4[uVar5 >> 4];
    iVar3 = *(int *)(lVar6 + 8 + (ulong)(uVar5 & 0xf) * 0x94c0);
  }
  do {
    lVar6 = lVar6 + (ulong)(uVar5 & 0xf) * 0x94c0;
    if ((*(int *)(lVar6 + 0x34) == 1) &&
       (iVar3 = *(int *)(*(long *)(lVar6 + 0x370) + 0x10), -1 < iVar3)) {
      lVar6 = *cur_mission;
      plVar7 = *(long **)(lVar6 + 0xe0);
      if (plVar7 < *(long **)(lVar6 + 0xe8)) {
        lVar8 = *plVar7;
        iVar1 = *(int *)(lVar8 + 0x10);
        while (iVar3 != iVar1) {
          plVar7 = plVar7 + 1;
          if (*(long **)(lVar6 + 0xe8) <= plVar7) goto LAB_00fe3440;
          lVar8 = *plVar7;
          iVar1 = *(int *)(lVar8 + 0x10);
        }
LAB_00fe34cf:
        if ((*(int *)(lVar8 + 0x18) == 0xc) && (*(int *)(lVar8 + 0x14) == *param_1)) {
          return 1;
        }
      }
      else {
LAB_00fe3440:
        plVar7 = *(long **)(lVar6 + 0xf8);
        lVar8 = 0;
        if (plVar7 < *(long **)(lVar6 + 0x100)) {
          do {
            if (iVar3 == *(int *)(*plVar7 + 0x10)) {
              lVar8 = *plVar7;
            }
            plVar7 = plVar7 + 1;
          } while (plVar7 < *(long **)(lVar6 + 0x100));
          if (lVar8 != 0) goto LAB_00fe34cf;
        }
      }
    }
    uVar5 = uVar5 + 1;
    if ((int)uVar2 <= (int)uVar5) {
      return 0;
    }
    while (lVar6 = plVar4[uVar5 >> 4], *(int *)(lVar6 + 8 + (ulong)(uVar5 & 0xf) * 0x94c0) == 0) {
      uVar5 = uVar5 + 1;
      if (uVar5 == uVar2) {
        return 0;
      }
    }
  } while( true );
}

