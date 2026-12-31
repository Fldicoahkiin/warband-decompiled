// Agent::clear_agent_special_classes_with_leader()  Linux 0x1096de0

/* Agent::clear_agent_special_classes_with_leader() */

void __thiscall Agent::clear_agent_special_classes_with_leader(Agent *this)

{
  int iVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  Agent *this_00;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  
  lVar3 = cur_mission;
  uVar5 = *(uint *)(this + 0x984);
  if (basic_game._32304_4_ == 0) {
    uVar9 = (ulong)uVar5;
    if (7 < uVar5) {
      uVar9 = 7;
    }
  }
  else {
    uVar9 = (ulong)uVar5;
    if (0xfa < uVar5) {
      uVar9 = 0xfa;
    }
  }
  uVar5 = *(uint *)(cur_mission + 8);
  if (0 < (int)uVar5) {
    uVar7 = 0;
    iVar1 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
    while (iVar1 == 0) {
      uVar7 = uVar7 + 1;
      if (uVar7 == uVar5) {
        return;
      }
      iVar1 = *(int *)((ulong)(uVar7 & 0xf) * 0x94c0 + (*(long **)(cur_mission + 0x28))[uVar7 >> 4]
                      + 8);
    }
    lVar8 = ((long)(int)uVar9 + 0x537) * 0x20;
    lVar6 = cur_mission;
    while ((int)uVar7 < (int)uVar5) {
      this_00 = (Agent *)((ulong)(uVar7 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(lVar6 + 0x28) + (ulong)(uVar7 >> 4) * 8));
      uVar4 = *(uint *)(this_00 + 0x984);
      if (basic_game._32304_4_ == 0) {
        if (7 < uVar4) {
          uVar4 = 7;
        }
      }
      else if (0xfa < uVar4) {
        uVar4 = 0xfa;
      }
      if (((uint)uVar9 == uVar4) && (-1 < *(int *)(this_00 + 0x988))) {
        lVar2 = *(long *)(lVar3 + 0x10 + lVar8);
        uVar4 = *(uint *)(lVar2 + (long)*(int *)(this_00 + 0x988) * 0x10c0);
        if (((((int)uVar4 < 0) ||
             ((*(int *)(lVar6 + 0xc) <= (int)uVar4 ||
              (*(int *)((ulong)(uVar4 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(lVar6 + 0x28) + (ulong)(uVar4 >> 4) * 8) + 8) == 0))))
            && (-1 < *(int *)(this_00 + 0x2d0))) &&
           (*(int *)(this + 0xc) ==
            *(int *)(lVar2 + (long)*(int *)((long)*(int *)(this_00 + 0x2d0) * 0x1070 +
                                            *(long *)(cur_game + 0x141a8) + 0x2ec) * 0x10c0))) {
          clear_special_class(this_00);
          uVar5 = *(uint *)(cur_mission + 8);
          lVar6 = cur_mission;
        }
      }
      uVar7 = uVar7 + 1;
      if ((int)uVar7 < (int)uVar5) {
        while (*(int *)((ulong)(uVar7 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(lVar6 + 0x28) + (ulong)(uVar7 >> 4) * 8) + 8) == 0) {
          uVar7 = uVar7 + 1;
          if (uVar7 == uVar5) {
            return;
          }
        }
      }
    }
  }
  return;
}

