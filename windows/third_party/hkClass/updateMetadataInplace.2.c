// hkClass::updateMetadataInplace(hkClass**, int)  Windows 0x756660

void FUN_00756660(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_c [12];
  
  FUN_00655ad0();
  iVar2 = 0;
  for (iVar1 = *param_1; iVar1 != 0; iVar1 = param_1[iVar1]) {
    FUN_00756600(iVar1,local_c,param_2);
    iVar1 = iVar2 + 1;
    iVar2 = iVar2 + 1;
  }
  FUN_00655b10();
  return;
}

