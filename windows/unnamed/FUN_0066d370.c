// FUN_0066d370  Windows 0x66d370

void __thiscall FUN_0066d370(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x50 + (param_2 >> 5) * 4);
  uVar2 = 1 << ((byte)param_2 & 0x1f) | uVar1;
  if (uVar1 != uVar2) {
    *(uint *)(param_1 + 0x50 + (param_2 >> 5) * 4) = uVar2;
    *(short *)(param_1 + 0x26) = *(short *)(param_1 + 0x26) + -1;
  }
  return;
}

