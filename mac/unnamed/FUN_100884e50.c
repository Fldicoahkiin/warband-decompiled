// FUN_100884e50  macOS 0x100884e50

uint FUN_100884e50(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = 0xffffffff;
  uVar4 = 0;
  while( true ) {
    uVar2 = uVar4;
    if (*(int *)(param_1 + 0x18) <= (int)uVar4) {
      return 0xffffffff;
    }
    uVar3 = uVar3 + 1;
    if (0xff < uVar4) break;
    uVar5 = uVar4 >> 5;
    uVar1 = uVar4 & 0x1f;
    uVar4 = uVar4 + 1;
    if ((*(uint *)(param_1 + 0x48 + (ulong)uVar5 * 4) >> uVar1 & 1) != 0) {
      return uVar2;
    }
  }
  return uVar3;
}

