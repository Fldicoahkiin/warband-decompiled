// FUN_0053f740  Windows 0x53f740

void __thiscall FUN_0053f740(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_8;
  
  if (0 < param_2 + -1) {
    puVar6 = param_1;
    iVar7 = 0;
    do {
      iVar1 = iVar7 + 1;
      if (iVar1 < param_2) {
        local_8 = iVar7 * 8;
        iVar5 = iVar1;
        do {
          iVar4 = FUN_0053f5a0(param_1 + iVar5 * 2,local_8 + (int)param_1);
          if (0 < iVar4) {
            local_8 = iVar5 * 8;
            iVar7 = iVar5;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < param_2);
      }
      uVar2 = *puVar6;
      uVar3 = puVar6[1];
      *puVar6 = param_1[iVar7 * 2];
      puVar6[1] = param_1[iVar7 * 2 + 1];
      param_1[iVar7 * 2 + 1] = uVar3;
      param_1[iVar7 * 2] = uVar2;
      puVar6 = puVar6 + 2;
      iVar7 = iVar1;
    } while (iVar1 < param_2 + -1);
  }
  return;
}

