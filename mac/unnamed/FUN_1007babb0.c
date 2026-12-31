// FUN_1007babb0  macOS 0x1007babb0

void FUN_1007babb0(undefined8 param_1,long param_2,byte param_3)

{
  *(byte *)(*(long *)(param_2 + 0x60) + 0x22) =
       *(byte *)(*(long *)(param_2 + 0x60) + 0x22) | param_3;
  return;
}

