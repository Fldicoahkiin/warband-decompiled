// rglTexture::is_ondemand_texture_calc()  Windows 0x454900

void __fastcall FUN_00454900(int param_1)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(param_1 + 0xac);
  cVar2 = FUN_004162d0();
  if (((cVar2 == '\0') || ((uVar1 & 0xf000000) != 0)) || ((*(uint *)(param_1 + 0xac) & 0x83) != 0))
  {
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xefffffff;
    return;
  }
  *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x10000000;
  return;
}

