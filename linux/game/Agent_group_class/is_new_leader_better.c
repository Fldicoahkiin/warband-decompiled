// Agent_group_class::is_new_leader_better(int const&) const  Linux 0x109f040

/* Agent_group_class::is_new_leader_better(int const&) const */

ulong __thiscall Agent_group_class::is_new_leader_better(Agent_group_class *this,int *param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  
  uVar1 = *(uint *)this;
  if ((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(cur_mission + 0xc))) {
    lVar4 = (ulong)(uVar1 & 0xf) * 0x94c0 +
            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8);
    if (*(int *)(lVar4 + 8) == 0) {
      return 1;
    }
    if (*(int *)(lVar4 + 0x34) == 1) {
      lVar2 = (ulong)(*param_1 & 0xf) * 0x94c0 +
              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)*param_1 >> 4) * 8);
      if (basic_game._32304_4_ != 0) {
        iVar3 = 0;
        iVar6 = 1000;
        if (*(int *)(lVar2 + 0x2a8) == 1) {
          iVar6 = iVar3;
        }
        if (*(int *)(lVar4 + 0x2a8) != 1) {
          iVar3 = 1000;
        }
        if (-1 < *(int *)(lVar2 + 0x3c)) {
          iVar6 = (int)*(short *)(&DAT_0312748a + (long)*(int *)(lVar2 + 0x3c) * 0x103c8);
        }
        lVar2 = (long)*(int *)(lVar4 + 0x3c);
        if (-1 < *(int *)(lVar4 + 0x3c)) {
          lVar2 = lVar2 * 0x103c8;
          iVar3 = (int)*(short *)(&DAT_0312748a + lVar2);
        }
        return CONCAT71((int7)((ulong)lVar2 >> 8),iVar3 + 5 < iVar6);
      }
      iVar6 = 0;
      if (-1 < *(int *)(lVar2 + 0x2d0)) {
        lVar5 = (long)*(int *)(lVar2 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
        iVar6 = *(int *)(lVar5 + 0x2e8);
        if ((*(byte *)(lVar5 + 0x268) & 0x10) != 0) {
          iVar6 = iVar6 + 0x32;
        }
      }
      if (*(int *)(lVar2 + 0x2a8) != 1) {
        iVar6 = iVar6 + 1000;
      }
      iVar3 = 0;
      if (-1 < *(int *)(lVar4 + 0x2d0)) {
        lVar2 = (long)*(int *)(lVar4 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
        iVar3 = *(int *)(lVar2 + 0x2e8);
        if ((*(byte *)(lVar2 + 0x268) & 0x10) != 0) {
          iVar3 = iVar3 + 0x32;
        }
      }
      if (*(int *)(lVar4 + 0x2a8) != 1) {
        iVar3 = iVar3 + 1000;
      }
      return (ulong)CONCAT31((int3)((uint)(iVar3 + 10) >> 8),iVar3 + 10 < iVar6);
    }
  }
  return 1;
}

