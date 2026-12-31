// Mission::set_use_only_ranged_weapons(int const&, int const&)  Linux 0xfdff40

/* Mission::set_use_only_ranged_weapons(int const&, int const&) */

void __thiscall Mission::set_use_only_ranged_weapons(Mission *this,int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  Agent *this_00;
  uint uVar4;
  bool bVar5;
  
  bVar5 = basic_game._32304_4_ != 1;
  *(undefined4 *)
   ((long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10) + 0xc) = 1;
  if ((bVar5) && (uVar4 = *(uint *)(this + 8), 0 < (int)uVar4)) {
    uVar3 = 0;
    iVar2 = *(int *)(**(long **)(this + 0x28) + 8);
    while (iVar2 == 0) {
      uVar3 = uVar3 + 1;
      if (uVar3 == uVar4) {
        return;
      }
      iVar2 = *(int *)((ulong)(uVar3 & 0xf) * 0x94c0 + (*(long **)(this + 0x28))[uVar3 >> 4] + 8);
    }
    while ((int)uVar3 < (int)uVar4) {
      this_00 = (Agent *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(this + 0x28) + (ulong)(uVar3 >> 4) * 8));
      if (*(int *)(this_00 + 0x34) == 1) {
        uVar1 = *(uint *)(this_00 + 0x984);
        if (basic_game._32304_4_ == 0) {
          if (7 < uVar1) {
            uVar1 = 7;
          }
        }
        else if (0xfa < uVar1) {
          uVar1 = 0xfa;
        }
        if (*param_1 == uVar1) {
          iVar2 = Agent::get_class(this_00);
          if (((iVar2 == *param_2) && (*(int *)(this_00 + 0xc) != *(int *)(cur_mission + 0xd0))) &&
             (*(int *)(this_00 + 0x2a8) == 1)) {
            *(undefined4 *)(this_00 + 0x924c) = 0;
            this_00[0x9068] = (Agent)0x1;
            *(undefined4 *)(this_00 + 0xac0) = 0;
          }
          uVar4 = *(uint *)(this + 8);
        }
      }
      uVar3 = uVar3 + 1;
      if ((int)uVar3 < (int)uVar4) {
        while (*(int *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(this + 0x28) + (ulong)(uVar3 >> 4) * 8) + 8) == 0) {
          uVar3 = uVar3 + 1;
          if (uVar3 == uVar4) {
            return;
          }
        }
      }
    }
  }
  return;
}

