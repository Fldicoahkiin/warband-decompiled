// rglWidget_base::undisable()  Windows 0x458c90

void __fastcall FUN_00458c90(int param_1)

{
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) & 0xfffffffd;
  return;
}

