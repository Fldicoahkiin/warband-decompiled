// Mission::set_use_only_blunt_weapons(int const&, int const&, int const&)  Linux 0xfdfb70

/* Mission::set_use_only_blunt_weapons(int const&, int const&, int const&) */

void __thiscall
Mission::set_use_only_blunt_weapons(Mission *this,int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  Agent *this_00;
  uint uVar6;
  
  iVar3 = *param_3;
  lVar4 = (long)*param_2 * 0x10c0 + *(long *)(this + ((long)*param_1 + 0x537) * 0x20 + 0x10);
  iVar1 = *(int *)(lVar4 + 0xc);
  *(uint *)(lVar4 + 0xc) = ~-(uint)(*param_3 == 0) + 3;
  if ((((iVar1 == 2) == (bool)('\x01' - (iVar3 == 0))) || (basic_game._32304_4_ == 1)) ||
     (uVar6 = *(uint *)(this + 8), (int)uVar6 < 1)) {
    return;
  }
  uVar5 = 0;
  iVar3 = *(int *)(**(long **)(this + 0x28) + 8);
  while (iVar3 == 0) {
    uVar5 = uVar5 + 1;
    if (uVar5 == uVar6) {
      return;
    }
    iVar3 = *(int *)((ulong)(uVar5 & 0xf) * 0x94c0 + (*(long **)(this + 0x28))[uVar5 >> 4] + 8);
  }
  do {
    do {
      if ((int)uVar6 <= (int)uVar5) {
        return;
      }
      this_00 = (Agent *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                         *(long *)(*(long *)(this + 0x28) + (ulong)(uVar5 >> 4) * 8));
      if (*(int *)(this_00 + 0x34) == 1) {
        uVar2 = *(uint *)(this_00 + 0x984);
        if (basic_game._32304_4_ == 0) {
          if (7 < uVar2) {
            uVar2 = 7;
          }
        }
        else if (0xfa < uVar2) {
          uVar2 = 0xfa;
        }
        if (*param_1 == uVar2) {
          iVar3 = Agent::get_class(this_00);
          if (((iVar3 == *param_2) && (*(int *)(this_00 + 0xc) != *(int *)(cur_mission + 0xd0))) &&
             (*(int *)(this_00 + 0x2a8) == 1)) {
            *(undefined4 *)(this_00 + 0x924c) = 0;
            this_00[0x9068] = (Agent)0x1;
            *(undefined4 *)(this_00 + 0xac0) = 0;
            uVar6 = *(uint *)(this + 8);
          }
          else {
            uVar6 = *(uint *)(this + 8);
          }
        }
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar6 <= (int)uVar5);
    while (*(int *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                    *(long *)(*(long *)(this + 0x28) + (ulong)(uVar5 >> 4) * 8) + 8) == 0) {
      uVar5 = uVar5 + 1;
      if (uVar5 == uVar6) {
        return;
      }
    }
  } while( true );
}

