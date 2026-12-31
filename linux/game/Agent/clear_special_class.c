// Agent::clear_special_class()  Linux 0x1096d70

/* Agent::clear_special_class() */

void __thiscall Agent::clear_special_class(Agent *this)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  
  if (-1 < *(int *)(this + 0x988)) {
    uVar2 = *(uint *)(this + 0x984);
    lVar3 = (long)(int)uVar2;
    if (basic_game._32304_4_ == 0) {
      if (7 < uVar2) {
        lVar3 = 7;
      }
    }
    else if (0xfa < uVar2) {
      lVar3 = 0xfa;
    }
    piVar1 = (int *)((long)*(int *)(this + 0x988) * 0x10c0 +
                     *(long *)(cur_mission + 0x10 + (lVar3 + 0x537) * 0x20) + 0x98);
    *piVar1 = *piVar1 + -1;
  }
  *(undefined4 *)(this + 0x988) = 0xffffffff;
  return;
}

