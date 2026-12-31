// Mission::is_friend(int const&, int const&) const  Linux 0xfe6b40

/* Mission::is_friend(int const&, int const&) const */

undefined8 __thiscall Mission::is_friend(Mission *this,int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  
  uVar1 = *param_1;
  if (((int)uVar1 < 0) || (uVar2 = *param_2, (int)uVar2 < 0)) {
    return 0;
  }
  uVar3 = Agent::is_friend((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(this + 0x28) + (ulong)(uVar1 >> 4) * 8)),
                           (Agent *)((ulong)(uVar2 & 0xf) * 0x94c0 +
                                    *(long *)(*(long *)(this + 0x28) + (ulong)(uVar2 >> 4) * 8)));
  return uVar3;
}

