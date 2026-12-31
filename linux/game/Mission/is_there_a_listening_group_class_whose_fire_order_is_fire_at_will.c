// Mission::is_there_a_listening_group_class_whose_fire_order_is_fire_at_will()  Linux 0xfe00f0

/* Mission::is_there_a_listening_group_class_whose_fire_order_is_fire_at_will() */

undefined8 __thiscall
Mission::is_there_a_listening_group_class_whose_fire_order_is_fire_at_will(Mission *this)

{
  uint uVar1;
  int *piVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  
  uVar1 = *(uint *)(cur_mission + 0xd0);
  if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(cur_mission + 0xc))) {
    if (*(int *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                 *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8) + 8) == 0) {
      return 0;
    }
    uVar1 = *(uint *)((ulong)(*(uint *)(this + 0xd0) & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(cur_mission + 0x28) +
                               (ulong)(*(uint *)(this + 0xd0) >> 4) * 8) + 0x984);
    lVar3 = (long)(int)uVar1;
    if (basic_game._32304_4_ == 0) {
      if (7 < uVar1) {
        lVar3 = 7;
      }
    }
    else if (0xfa < uVar1) {
      lVar3 = 0xfa;
    }
    lVar3 = (lVar3 + 0x537) * 0x20;
    lVar9 = (*(long *)(cur_mission + 0x18 + lVar3) - *(long *)(cur_mission + 0x10 + lVar3) >> 6) *
            -0xf4898d5f85bb395;
    if (lVar9 == 0) {
      return 0;
    }
    lVar8 = 0;
    piVar2 = *(int **)(this + lVar3 + 0x10);
    piVar7 = piVar2;
    do {
      if ((*piVar7 != -1) &&
         (lVar5 = (*(long *)(this + lVar3 + 0x18) - (long)piVar2 >> 6) * -0xf4898d5f85bb395,
         lVar5 != 0)) {
        lVar6 = 0;
        piVar4 = piVar2;
        do {
          if ((*piVar7 == *piVar4) && (piVar4[4] == 1)) {
            return 1;
          }
          lVar6 = lVar6 + 1;
          piVar4 = piVar4 + 0x430;
        } while (lVar5 != lVar6);
      }
      lVar8 = lVar8 + 1;
      piVar7 = piVar7 + 0x430;
    } while (lVar8 != lVar9);
  }
  return 0;
}

