// FUN_0066eda0  Windows 0x66eda0

void __thiscall FUN_0066eda0(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  
  puVar1 = (uint *)(param_1 + 0x34 + param_2 * 4);
  *puVar1 = *puVar1 & ~(1 << ((byte)param_3 & 0x1f));
  puVar1 = (uint *)(param_1 + 0x34 + param_3 * 4);
  *puVar1 = *puVar1 & ~(1 << ((byte)param_2 & 0x1f));
  return;
}

