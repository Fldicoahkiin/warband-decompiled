// FUN_1007b0a00  macOS 0x1007b0a00

bool FUN_1007b0a00(long param_1,long param_2)

{
  bool bVar1;
  
  if (param_2 == 0) {
    return false;
  }
  bVar1 = true;
  if (param_1 != 0) {
    bVar1 = *(uint *)(**(long **)(param_1 + 0x60) + 0x134) <
            *(uint *)(**(long **)(param_2 + 0x60) + 0x134);
  }
  return bVar1;
}

