// hkBsdSocket::isOk() const  Windows 0x657cc0

void __fastcall FUN_00657cc0(int param_1)

{
  if (*(int *)(param_1 + 0x20) != -1) {
    Ordinal_3(*(int *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  }
  return;
}

