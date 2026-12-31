// FUN_0071f9e0  Windows 0x71f9e0

void __fastcall FUN_0071f9e0(int param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(param_2 + (param_1 >> 5) * 4);
  *puVar1 = *puVar1 & ~(1 << ((byte)param_1 & 0x1f));
  return;
}

