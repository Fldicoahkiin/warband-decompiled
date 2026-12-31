// FUN_005adc60  Windows 0x5adc60

void __thiscall FUN_005adc60(int param_1,int *param_2)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  undefined4 *puVar3;
  undefined1 local_fcc [4];
  int iStack_fc8;
  
  (**(code **)(*param_2 + 0x4c))(local_fcc);
  iVar1 = unaff_EBP;
  if (*(int *)(param_1 + 0x140f4) < unaff_EBP) {
    FUN_00455da0("Load error: Invalid number of troops: %d",(char)unaff_EBP);
    iVar1 = iStack_fc8;
  }
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (iVar2 < *(int *)(param_1 + 0x140f4)) {
        FUN_005acad0(param_2);
      }
      else {
        FUN_0059b3c0();
        FUN_005acad0(param_2);
        FUN_0046c0b0();
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBP);
  }
  puVar3 = &DAT_02da3598;
  do {
    (**(code **)(*param_2 + 0x4c))(puVar3);
    puVar3 = puVar3 + 0x71;
  } while ((int)puVar3 < 0x2da7fc0);
  return;
}

