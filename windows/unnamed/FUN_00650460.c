// FUN_00650460  Windows 0x650460

int FUN_00650460(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00650280(param_1);
  if (param_2 < iVar1) {
    iVar1 = param_2;
  }
  TlsGetValue(DAT_02dad240);
  iVar2 = FUN_00645cf0(iVar1 + 1,0x17);
  FUN_00650260(iVar2,param_1,iVar1);
  *(undefined1 *)(iVar2 + iVar1) = 0;
  return iVar2;
}

