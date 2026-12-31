// FUN_10072f000  macOS 0x10072f000

bool FUN_10072f000(long param_1,long param_2)

{
  bool bVar1;
  
  bVar1 = true;
  if (*(byte *)(param_2 + 2) <= *(byte *)(param_1 + 2)) {
    if (*(byte *)(param_1 + 2) != *(byte *)(param_2 + 2)) {
      return false;
    }
    bVar1 = *(byte *)(param_1 + 3) < *(byte *)(param_2 + 3);
  }
  return bVar1;
}

