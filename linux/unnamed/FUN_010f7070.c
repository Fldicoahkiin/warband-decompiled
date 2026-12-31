// FUN_010f7070  Linux 0x10f7070

uint FUN_010f7070(long param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  do {
    uVar2 = *(uint *)(param_1 + 8);
    LOCK();
    uVar1 = *(uint *)(param_1 + 8);
    bVar3 = uVar2 == uVar1;
    if (bVar3) {
      *(uint *)(param_1 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
      uVar1 = uVar2;
    }
    UNLOCK();
  } while (!bVar3);
  return uVar1;
}

