// FUN_10087d2e0  macOS 0x10087d2e0

void FUN_10087d2e0(long param_1)

{
  long lVar1;
  long lVar2;
  
  *(undefined4 *)(param_1 + 0x208) = 0xffff0001;
  lVar1 = param_1 + 0x210;
  *(undefined ***)(param_1 + 0x200) = &PTR_FUN_100dcb6f0;
  *(undefined ***)(param_1 + 0x210) = &PTR_FUN_100dcb738;
  lVar2 = 0;
  do {
    *(long *)(param_1 + lVar2) = lVar1;
    *(long *)(param_1 + 8 + lVar2) = lVar1;
    *(long *)(param_1 + 0x10 + lVar2) = lVar1;
    *(long *)(param_1 + 0x18 + lVar2) = lVar1;
    *(long *)(param_1 + 0x20 + lVar2) = lVar1;
    *(long *)(param_1 + 0x28 + lVar2) = lVar1;
    *(long *)(param_1 + 0x30 + lVar2) = lVar1;
    *(long *)(param_1 + 0x38 + lVar2) = lVar1;
    lVar2 = lVar2 + 0x40;
  } while (lVar2 != 0x200);
  return;
}

