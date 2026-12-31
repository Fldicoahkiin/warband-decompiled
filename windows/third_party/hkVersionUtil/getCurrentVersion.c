// hkVersionUtil::getCurrentVersion()  Windows 0x660060

int __fastcall FUN_00660060(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = *param_1;
  while (iVar1 != 0) {
    param_1 = param_1 + 1;
    iVar2 = iVar2 + 1;
    iVar1 = *param_1;
  }
  return iVar2;
}

