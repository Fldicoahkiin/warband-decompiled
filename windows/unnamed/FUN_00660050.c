// FUN_00660050  Windows 0x660050

int __fastcall FUN_00660050(int *param_1)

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

