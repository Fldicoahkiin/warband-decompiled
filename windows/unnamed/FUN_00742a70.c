// FUN_00742a70  Windows 0x742a70

void __thiscall FUN_00742a70(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)(*(int *)(param_1 + 8) + param_2 * 0xc);
  iVar4 = 0;
  if (0 < piVar1[1]) {
    do {
      piVar2 = (int *)(*(int *)(param_1 + 0x14) + (*piVar1 + iVar4) * 8);
      iVar3 = *(int *)(*(int *)(*piVar2 + 0x18) + 0x40 + (param_3 + piVar2[1] * 0x14) * 4);
      if (iVar3 != 0) {
        if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
          FUN_00645410(param_4,4);
        }
        *(int *)(*param_4 + param_4[1] * 4) = iVar3;
        param_4[1] = param_4[1] + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < piVar1[1]);
  }
  return;
}

