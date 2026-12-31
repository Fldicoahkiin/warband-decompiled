// FUN_00402b30  Windows 0x402b30

undefined4 __fastcall FUN_00402b30(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  
  if (DAT_008613dd != '\0') {
    WaitForSingleObject(DAT_008b8258,0xffffffff);
    if (DAT_008613dd != '\0') {
      FUN_0046b610(1);
    }
  }
  if ((char)param_1[0x12] == '\0') {
    piVar3 = (int *)param_1[0x23];
  }
  else {
    piVar3 = (int *)param_1[0x15];
  }
  iVar4 = *piVar3;
  if ((char)param_1[0x12] == '\0') {
    iVar2 = param_1[0x23];
  }
  else {
    iVar2 = param_1[0x15];
  }
  iVar2 = *(int *)(iVar2 + 4);
  (**(code **)(*param_1 + 0x48))(1);
  bVar6 = (char)param_1[0x2d] == '\0';
  *(bool *)(param_1 + 0x2d) = bVar6;
  *(bool *)(param_1 + 0x12) = bVar6;
  pcVar1 = *(code **)(*param_1 + 8);
  *(undefined1 *)(param_1 + 0x2e) = 1;
  (*pcVar1)();
  if ((char)param_1[0x12] == '\0') {
    piVar3 = (int *)param_1[0x23];
  }
  else {
    piVar3 = (int *)param_1[0x15];
  }
  if (*piVar3 == iVar4) {
    if ((char)param_1[0x12] == '\0') {
      iVar4 = param_1[0x23];
    }
    else {
      iVar4 = param_1[0x15];
    }
    if (*(int *)(iVar4 + 4) == iVar2) {
      FUN_00401f40();
      iVar4 = FUN_00402790();
      if (iVar4 < 0) {
        if (iVar4 != -0x7789fe84) {
          iVar4 = -0x7dfffff4;
        }
        *(undefined1 *)(param_1 + 0x2e) = 0;
        if ((char)param_1[0x2d] == '\0') {
          pcVar1 = *(code **)(*param_1 + 8);
          *(undefined1 *)(param_1 + 0x2d) = 1;
          *(undefined1 *)(param_1 + 0x12) = 1;
          (*pcVar1)();
          SetWindowPos((HWND)param_1[0x30],(HWND)0xfffffffe,param_1[0x34],param_1[0x35],
                       param_1[0x36] - param_1[0x34],param_1[0x37] - param_1[0x35],0x40);
        }
        if (DAT_008613dd != '\0') {
          FUN_0046b630(1);
        }
        uVar5 = FUN_00401550(iVar4,1);
        return uVar5;
      }
      goto LAB_00402c94;
    }
  }
  FUN_00402150();
  FUN_00402230();
LAB_00402c94:
  *(undefined1 *)(param_1 + 0x2e) = 0;
  if ((char)param_1[0x2d] != '\0') {
    SetWindowPos((HWND)param_1[0x30],(HWND)0xfffffffe,param_1[0x34],param_1[0x35],
                 param_1[0x36] - param_1[0x34],param_1[0x37] - param_1[0x35],0x40);
  }
  (**(code **)(*param_1 + 0x48))(0);
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
  }
  return 0;
}

