// FUN_005adc60  Windows 0x5adc60

void __thiscall FUN_005adc60(int param_1,int *param_2)

{
  int unaff_EBP;
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_fcc [4044];
  
  (**(code **)(*param_2 + 0x4c))(local_fcc);
  if (*(int *)(param_1 + 0x140f4) < unaff_EBP) {
    FUN_00455da0("Load error: Invalid number of troops: %d",unaff_EBP);
  }
  iVar1 = 0;
  if (0 < unaff_EBP) {
    do {
      if (iVar1 < *(int *)(param_1 + 0x140f4)) {
        FUN_005acad0(param_2);
      }
      else {
        FUN_0059b3c0();
        FUN_005acad0(param_2);
        FUN_0046c0b0();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < unaff_EBP);
  }
  puVar2 = &DAT_02da3598;
  do {
    (**(code **)(*param_2 + 0x4c))(puVar2);
    puVar2 = puVar2 + 0x71;
  } while ((int)puVar2 < 0x2da7fc0);
  return;
}

