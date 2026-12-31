// FUN_004338b0  Windows 0x4338b0

void __fastcall FUN_004338b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_00454b40();
  if (*(int *)(param_1 + 0xc0) != iVar1) {
    *(int *)(param_1 + 0xc0) = iVar1;
    (**(code **)(*DAT_008b84b4 + 0xd0))(DAT_008b84b4,*(undefined4 *)(param_1 + 0x39c),iVar1);
  }
  return;
}

