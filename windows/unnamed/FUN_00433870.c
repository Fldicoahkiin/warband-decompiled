// FUN_00433870  Windows 0x433870

void __thiscall FUN_00433870(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00455740(param_3);
  if (*(int *)(param_1 + 0xc0) != iVar1) {
    *(int *)(param_1 + 0xc0) = iVar1;
    (**(code **)(*DAT_008b84b4 + 0xd0))(DAT_008b84b4,*(undefined4 *)(param_1 + 0x39c),iVar1);
  }
  return;
}

