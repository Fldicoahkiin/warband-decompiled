// Agent::set_special_class(int const&)  Linux 0x1096cc0

/* Agent::set_special_class(int const&) */

void __thiscall Agent::set_special_class(Agent *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  uVar2 = *(uint *)(this + 0x984);
  lVar4 = (long)(int)uVar2;
  if (basic_game._32304_4_ == 0) {
    if (7 < uVar2) {
      lVar4 = 7;
    }
  }
  else if (0xfa < uVar2) {
    lVar4 = 0xfa;
  }
  lVar4 = (lVar4 + 0x537) * 0x20;
  if (*(int *)(this + 0x988) < 0) {
    lVar4 = *(long *)(cur_mission + 0x10 + lVar4);
  }
  else {
    lVar4 = *(long *)(cur_mission + 0x10 + lVar4);
    piVar1 = (int *)(lVar4 + 0x98 + (long)*(int *)(this + 0x988) * 0x10c0);
    *piVar1 = *piVar1 + -1;
  }
  iVar3 = *param_1;
  *(int *)(this + 0x988) = iVar3;
  piVar1 = (int *)(lVar4 + 0x98 + (long)iVar3 * 0x10c0);
  *piVar1 = *piVar1 + 1;
  *(long *)(this + 0x998) = (&rgl_cur_msec)[*(int *)(this + 0x990)] + 1500000;
  return;
}

