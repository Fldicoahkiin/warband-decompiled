// rglButton_base::disable()  Windows 0x459ff0

void __fastcall FUN_00459ff0(int param_1)

{
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 2;
  *(undefined1 *)(param_1 + 0x1f2) = 0;
  return;
}

