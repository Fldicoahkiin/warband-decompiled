// FUN_00447d50  Windows 0x447d50

void __fastcall FUN_00447d50(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piStack_4;
  
  piStack_4 = param_1;
  if (param_1[4] != 0) {
    __wassert(L"free_items == 0",L"e:\\develop\\mbexp\\rgl\\rglPool.h",0x1b);
  }
  piVar1 = (int *)FUN_00623e32(-(uint)((int)((ulonglong)(uint)param_1[3] * 0x10 >> 0x20) != 0) |
                               (uint)((ulonglong)(uint)param_1[3] * 0x10));
  iVar4 = param_1[1];
  piStack_4 = piVar1;
  iVar2 = FUN_0040f7f0(iVar4,*(undefined4 *)(iVar4 + 4),&piStack_4);
  FUN_0043eeb0(1);
  *(int *)(iVar4 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  iVar4 = 0;
  if (0 < param_1[3] + -1) {
    piVar3 = piVar1;
    do {
      *piVar3 = (int)(piVar3 + 4);
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 4;
    } while (iVar4 < param_1[3] + -1);
  }
  piVar1[param_1[3] * 4 + -4] = 0;
  param_1[4] = (int)piVar1;
  return;
}

