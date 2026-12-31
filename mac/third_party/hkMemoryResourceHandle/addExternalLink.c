// hkMemoryResourceHandle::addExternalLink(char const*, char const*)  macOS 0x10084f830

void FUN_10084f830(long param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  
  uVar3 = *(uint *)(param_1 + 0x28);
  if (uVar3 == (*(uint *)(param_1 + 0x2c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x20,0x10);
    uVar3 = *(uint *)(param_1 + 0x28);
  }
  lVar2 = *(long *)(param_1 + 0x20);
  FUN_100816ac0(lVar2 + (long)(int)uVar3 * 0x10);
  FUN_100816ac0(lVar2 + 8 + (long)(int)uVar3 * 0x10);
  iVar1 = *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x28) = iVar1 + 1;
  lVar2 = *(long *)(param_1 + 0x20);
  lVar4 = (long)iVar1 * 0x10;
  FUN_100816c60(lVar2 + lVar4,param_2);
  FUN_100816c60(lVar2 + 8 + lVar4,param_3);
  return;
}

