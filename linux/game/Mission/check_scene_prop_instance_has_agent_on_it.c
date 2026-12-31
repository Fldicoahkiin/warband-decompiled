// Mission::check_scene_prop_instance_has_agent_on_it(int const&, int const&)  Linux 0xfe34f0

/* Mission::check_scene_prop_instance_has_agent_on_it(int const&, int const&) */

undefined4 __thiscall
Mission::check_scene_prop_instance_has_agent_on_it(Mission *this,int *param_1,int *param_2)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  
  lVar3 = (ulong)(*param_2 & 0xf) * 0x94c0 +
          *(long *)(*(long *)(this + 0x28) + (ulong)((uint)*param_2 >> 4) * 8);
  if ((*(int *)(lVar3 + 0x34) == 1) &&
     (iVar1 = *(int *)(*(long *)(lVar3 + 0x370) + 0x10), -1 < iVar1)) {
    lVar3 = *cur_mission;
    plVar2 = *(long **)(lVar3 + 0xe0);
    if (plVar2 < *(long **)(lVar3 + 0xe8)) {
      do {
        lVar4 = *plVar2;
        if (iVar1 == *(int *)(lVar4 + 0x10)) goto LAB_00fe35a0;
        plVar2 = plVar2 + 1;
      } while (plVar2 < *(long **)(lVar3 + 0xe8));
      plVar2 = *(long **)(lVar3 + 0xf8);
      plVar5 = *(long **)(lVar3 + 0x100);
      if (plVar5 <= plVar2) {
        return 0;
      }
    }
    else {
      plVar2 = *(long **)(lVar3 + 0xf8);
      plVar5 = *(long **)(lVar3 + 0x100);
      if (plVar5 <= plVar2) {
        return 0;
      }
    }
    lVar4 = 0;
    do {
      if (iVar1 == *(int *)(*plVar2 + 0x10)) {
        lVar4 = *plVar2;
      }
      plVar2 = plVar2 + 1;
    } while (plVar2 < plVar5);
    if (lVar4 != 0) {
LAB_00fe35a0:
      if (*(int *)(lVar4 + 0x18) == 0xc) {
        return CONCAT31((int3)((uint)*param_1 >> 8),*(int *)(lVar4 + 0x14) == *param_1);
      }
    }
  }
  return 0;
}

