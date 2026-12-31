// FUN_006c1410  Windows 0x6c1410

void __thiscall FUN_006c1410(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int local_80 [4];
  undefined4 local_70;
  int local_20;
  
  if (*param_2 != 0) {
    iVar2 = FUN_006b1220(param_2);
    if (iVar2 == 0) {
      if (*(uint *)(param_1 + 0x154) == (*(uint *)(param_1 + 0x158) & 0x3fffffff)) {
        FUN_00645410((int *)(param_1 + 0x150),8);
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x150) + *(int *)(param_1 + 0x154) * 8);
      *(int *)(param_1 + 0x154) = *(int *)(param_1 + 0x154) + 1;
      iVar2 = *(int *)(param_1 + 0x10);
      piVar5 = *(int **)(*(int *)(param_1 + 8) + 0x74);
      piVar6 = local_80;
      for (iVar4 = 0x1c; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar6 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar6 = piVar6 + 1;
      }
      local_20 = local_80[0] + 0x1c60;
      local_70 = 0;
      uVar3 = (**(code **)(local_80[0] + 0x9a0 +
                          (uint)*(byte *)(*(int *)(iVar2 + 0xc) * 0x20 + local_80[0] + 0x1a0 +
                                         *(int *)(*param_2 + 0xc)) * 0x14))
                        (param_1 + 0x10,param_2,local_80,0);
      *puVar1 = uVar3;
      puVar1[1] = param_2;
      *(undefined1 *)(param_1 + 0x15c) = 1;
    }
  }
  return;
}

