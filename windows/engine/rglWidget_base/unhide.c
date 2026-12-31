// rglWidget_base::unhide()  Windows 0x458c70

void __fastcall FUN_00458c70(int param_1)

{
  *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) & 0xfffffffe;
  return;
}

