// FUN_00540ff0  Windows 0x540ff0

void __fastcall FUN_00540ff0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x150) != 0)) {
    *(undefined4 *)(*(int *)(iVar1 + 0x150) + 0xfc) = 0xffffffff;
  }
  return;
}

