// Agent::received_hit()  macOS 0x100a82450

undefined8 FUN_100a82450(long param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  uVar2 = 0xff0;
  if (((((*(uint *)(param_1 + 0x80c) & 0xff0) < 0x50) || ((long)*(int *)(param_1 + 0x7f8) < 0)) ||
      ((*(byte *)(**(long **)(param_1 + 0x858) + 0xa5 + (long)*(int *)(param_1 + 0x7f8) * 0x148) & 4
       ) == 0)) && (uVar1 = *(uint *)(param_1 + 0x83c) & 0xff0, uVar2 = (ulong)uVar1, uVar1 < 0x50))
  {
    uVar3 = 0;
  }
  else {
    uVar3 = CONCAT71((int7)(uVar2 >> 8),1);
  }
  return uVar3;
}

