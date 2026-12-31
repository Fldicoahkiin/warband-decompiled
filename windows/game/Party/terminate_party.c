// Party::terminate_party()  Windows 0x55a2b0

void __fastcall FUN_0055a2b0(int param_1)

{
  if ((0 < *(int *)(param_1 + 0x210)) || ((*(uint *)(param_1 + 0x238) & 0x400) == 0)) {
    if (*(int *)(param_1 + 0x5378) != 0) {
      FUN_00446040(*(undefined4 *)(*(int *)(param_1 + 0x5378) + 8));
      *(undefined4 *)(param_1 + 0x5378) = 0;
    }
    *(uint *)(param_1 + 0x238) = *(uint *)(param_1 + 0x238) | 0x100;
    *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_1 + 0x23c);
  }
  return;
}

