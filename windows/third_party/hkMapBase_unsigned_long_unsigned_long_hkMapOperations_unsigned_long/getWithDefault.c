// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::getWithDefault(unsigned long, unsigned long) const  Windows 0x655660

undefined4 __thiscall FUN_00655660(int *param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *param_1;
  uVar3 = (param_2 >> 4) * -0x61c8864f & param_1[2];
  uVar2 = *(uint *)(iVar1 + uVar3 * 8);
  while( true ) {
    if (uVar2 == 0xffffffff) {
      return param_3;
    }
    if (uVar2 == param_2) break;
    uVar3 = uVar3 + 1 & param_1[2];
    uVar2 = *(uint *)(iVar1 + uVar3 * 8);
  }
  return *(undefined4 *)(iVar1 + 4 + uVar3 * 8);
}

