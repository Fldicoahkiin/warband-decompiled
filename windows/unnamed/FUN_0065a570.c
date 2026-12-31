// FUN_0065a570  Windows 0x65a570

void FUN_0065a570(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_EDI;
  
  if ((*unaff_EDI != 0) && (iVar1 = FUN_00655620(*unaff_EDI), *(int *)(param_3 + 8) < iVar1)) {
    iVar1 = *param_2;
    uVar2 = FUN_00648ca0();
    iVar1 = (**(code **)(iVar1 + 0x10))(uVar2);
    if (iVar1 != 0) {
      FUN_006555a0(iVar1,*unaff_EDI);
      (**(code **)(*param_1 + 0x18))(*unaff_EDI,iVar1,&DAT_02dad0b8);
      (**(code **)(*param_1 + 0x20))(iVar1);
      return;
    }
    (**(code **)(*param_1 + 0x18))(*unaff_EDI,0,0);
  }
  return;
}

