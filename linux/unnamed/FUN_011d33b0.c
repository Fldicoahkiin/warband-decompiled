// FUN_011d33b0  Linux 0x11d33b0

bool FUN_011d33b0(long param_1,long param_2)

{
  bool bVar1;
  
  bVar1 = true;
  if ((*(byte *)(param_2 + 2) <= *(byte *)(param_1 + 2)) &&
     (bVar1 = false, *(byte *)(param_1 + 2) == *(byte *)(param_2 + 2))) {
    bVar1 = *(byte *)(param_1 + 3) < *(byte *)(param_2 + 3);
  }
  return bVar1;
}

