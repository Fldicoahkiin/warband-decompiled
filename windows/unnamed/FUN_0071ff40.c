// FUN_0071ff40  Windows 0x71ff40

ushort * FUN_0071ff40(ushort *param_1,ushort *param_2,ushort param_3)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  
  uVar2 = (int)param_2 - (int)param_1;
  if (0x40 < (int)(uVar2 & 0xfffffffc)) {
    do {
      puVar3 = param_1 + ((int)uVar2 >> 3) * 2;
      if (param_1[((int)uVar2 >> 3) * 2] < param_3) {
        param_1 = puVar3;
        puVar3 = param_2;
      }
      uVar2 = (int)puVar3 - (int)param_1;
      param_2 = puVar3;
    } while (0x40 < (int)(uVar2 & 0xfffffffc));
  }
  uVar1 = *param_1;
  while (uVar1 < param_3) {
    param_1 = param_1 + 2;
    uVar1 = *param_1;
  }
  return param_1;
}

