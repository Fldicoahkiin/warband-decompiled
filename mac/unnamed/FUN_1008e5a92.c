// FUN_1008e5a92  macOS 0x1008e5a92

void FUN_1008e5a92(long param_1,long *param_2,long *param_3)

{
  uint uVar1;
  long lVar2;
  undefined1 local_18 [16];
  
  lVar2 = *(long *)(param_1 + 8);
  uVar1 = *(uint *)(param_2 + 1);
  *(ulong *)(param_1 + 8) =
       (lVar2 - (ulong)uVar1) + (ulong)*(uint *)(param_3 + 1) + (*param_3 - *param_2) * 8;
  if (uVar1 == ((uint)lVar2 & 0x3f)) {
    FUN_1008e5b3b(local_18);
  }
  else {
    FUN_1008e5c9b(local_18);
  }
  return;
}

