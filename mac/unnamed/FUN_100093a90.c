// FUN_100093a90  macOS 0x100093a90

void FUN_100093a90(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  
  lVar1 = *(long *)(param_1 + 0x10);
  uVar3 = *(uint *)(lVar1 + 0x70);
  if (uVar3 == (*(uint *)(lVar1 + 0x74) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,lVar1 + 0x68,0x10);
    uVar3 = *(uint *)(lVar1 + 0x70);
  }
  lVar2 = *(long *)(lVar1 + 0x68);
  lVar4 = (long)(int)uVar3 * 0x10;
  *(undefined8 *)(lVar2 + lVar4) = param_2;
  *(undefined4 *)(lVar2 + 8 + lVar4) = param_3;
  *(undefined4 *)(lVar2 + 0xc + lVar4) = param_4;
  *(int *)(lVar1 + 0x70) = *(int *)(lVar1 + 0x70) + 1;
  *(undefined8 *)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_3;
  return;
}

