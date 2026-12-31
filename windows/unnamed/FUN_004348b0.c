// FUN_004348b0  Windows 0x4348b0

void __thiscall FUN_004348b0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x180268) != param_2) {
    *(int *)(param_1 + 0x180268) = param_2;
    (**(code **)(*DAT_00a6ed00 + 0x1a0))
              (DAT_00a6ed00,*(undefined4 *)(param_2 * 0xd4 + 0x180144 + param_1));
  }
  return;
}

