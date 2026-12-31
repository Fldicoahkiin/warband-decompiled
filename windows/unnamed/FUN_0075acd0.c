// FUN_0075acd0  Windows 0x75acd0

void __thiscall FUN_0075acd0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_4;
  
  FUN_0075ac90();
  iVar3 = 0;
  local_4 = 0;
  if (0 < (int)param_1[1]) {
    do {
      iVar1 = *(int *)*param_1;
      iVar2 = *(int *)(iVar1 + iVar3 * 4);
      if (iVar2 < 0) {
        if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
          FUN_00645410(param_2,4);
        }
        *(int *)(*param_2 + param_2[1] * 4) = -iVar2;
        param_2[1] = param_2[1] + 1;
        *(int *)(*(int *)*param_1 + iVar3 * 4) = local_4;
        local_4 = local_4 + 1;
      }
      else {
        *(undefined4 *)(iVar1 + iVar3 * 4) = *(undefined4 *)(iVar1 + iVar2 * 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[1]);
  }
  return;
}

