// FUN_0068aa20  Windows 0x68aa20

undefined4 * __thiscall
FUN_0068aa20(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  piVar1 = param_1 + 3;
  param_1[2] = param_5;
  *param_1 = hkpHeightFieldAgent::vftable;
  *piVar1 = 0;
  param_1[4] = 0;
  param_1[5] = 0x80000000;
  if (param_5 != 0) {
    iVar2 = (**(code **)(*(int *)*param_2 + 0x2c))();
    iVar4 = param_1[4];
    if (iVar4 < iVar2) {
      if ((int)(param_1[5] & 0x3fffffff) < iVar2) {
        iVar3 = (param_1[5] & 0x3fffffff) * 2;
        if (iVar3 <= iVar2) {
          iVar3 = iVar2;
        }
        FUN_00645390(piVar1,iVar3,2);
      }
      for (; iVar4 < iVar2; iVar4 = iVar4 + 1) {
        *(undefined2 *)(*piVar1 + iVar4 * 2) = 0xffff;
      }
    }
    param_1[4] = iVar2;
  }
  return param_1;
}

