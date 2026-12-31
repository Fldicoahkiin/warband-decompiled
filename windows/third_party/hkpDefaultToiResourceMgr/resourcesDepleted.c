// hkpDefaultToiResourceMgr::resourcesDepleted()  Windows 0x7348c0

void FUN_007348c0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_3 + 0x18);
  piVar2 = TlsGetValue(DAT_02dad240);
  piVar2[8] = iVar1;
  if (iVar1 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar1);
  }
  return;
}

