// FUN_006558a0  Windows 0x6558a0

uint __thiscall FUN_006558a0(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (param_2 >> 4) * -0x61c8864f;
  while( true ) {
    uVar3 = uVar3 & param_1[2];
    uVar1 = *(uint *)(uVar3 * 0x10 + *param_1);
    uVar2 = *(uint *)(uVar3 * 0x10 + 4 + *param_1);
    if ((uVar1 & uVar2) == 0xffffffff) {
      return param_1[2] + 1;
    }
    if ((uVar1 == param_2) && (uVar2 == param_3)) break;
    uVar3 = uVar3 + 1;
  }
  return uVar3;
}

