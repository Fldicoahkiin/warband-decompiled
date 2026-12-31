// FUN_00548150  Windows 0x548150

void __thiscall FUN_00548150(int param_1,int param_2)

{
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    FUN_00546b80(0,*(undefined4 *)(param_1 + 0x14),param_2 + 4,*(undefined4 *)(param_2 + 0x14));
    return;
  }
  FUN_00546b80(0,*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 4),
               *(undefined4 *)(param_2 + 0x14));
  return;
}

