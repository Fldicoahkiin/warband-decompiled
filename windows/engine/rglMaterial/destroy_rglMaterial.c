// rglMaterial::~rglMaterial()  Windows 0x43b140

int __thiscall FUN_0043b140(int param_1,byte param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((param_2 & 2) == 0) {
    FUN_0043a8e0();
    if ((param_2 & 1) != 0) {
      FUN_00624159(param_1);
    }
    return param_1;
  }
  iVar1 = *(int *)(param_1 + -4);
  puVar2 = (undefined4 *)(iVar1 * 0x174 + param_1);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = puVar2 + -0x5d;
    *puVar2 = rglMaterial::vftable;
    if (DAT_008613dd != '\0') {
      FUN_0046b630(1);
      FUN_0046b610(1);
      FUN_0046b610(1);
      if (DAT_008613dd != '\0') {
        FUN_0046b630(1);
      }
    }
    FUN_00452ed0();
    *puVar2 = rglResource::vftable;
    FUN_00452ed0();
  }
  if ((param_2 & 1) != 0) {
    FUN_00625b52(param_1 + -4);
  }
  return param_1 + -4;
}

