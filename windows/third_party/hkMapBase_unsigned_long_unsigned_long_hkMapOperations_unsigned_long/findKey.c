// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::findKey(unsigned long) const  Windows 0x655620

uint __thiscall FUN_00655620(int *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = param_1[2];
  uVar3 = (param_2 >> 4) * -0x61c8864f & uVar1;
  uVar2 = *(uint *)(*param_1 + uVar3 * 8);
  while( true ) {
    if (uVar2 == 0xffffffff) {
      return uVar1 + 1;
    }
    if (uVar2 == param_2) break;
    uVar3 = uVar3 + 1 & uVar1;
    uVar2 = *(uint *)(*param_1 + uVar3 * 8);
  }
  return uVar3;
}

