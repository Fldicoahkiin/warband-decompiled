// FUN_10083ede0  macOS 0x10083ede0

void FUN_10083ede0(long param_1,int param_2)

{
  if (param_2 == 1) {
    *(undefined1 *)(param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0xd2) = 1;
  }
  else if (param_2 == 0) {
    *(undefined1 *)(param_1 + 0xb2) = 1;
    *(undefined1 *)(param_1 + 0xd2) = 0;
    return;
  }
  return;
}

