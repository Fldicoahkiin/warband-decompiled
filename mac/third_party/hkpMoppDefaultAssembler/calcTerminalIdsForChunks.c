// hkpMoppDefaultAssembler::calcTerminalIdsForChunks(hkpMoppTreeNode*, int, int)  macOS 0x100781f60

uint FUN_100781f60(long param_1,long param_2,int param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  *(undefined1 *)(param_2 + 0x3c) = 0;
  iVar5 = *(int *)(param_2 + 0x44);
  uVar4 = 0;
  if (iVar5 < 0) {
    iVar5 = param_3;
    uVar4 = param_4;
  }
  if (*(long *)(*(long *)(param_1 + 0x28) + 0x28) != 0) {
    *(uint *)(param_2 + 0x28) = uVar4;
  }
  if (*(char *)(param_2 + 8) == '\0') {
    uVar3 = FUN_100781f60(param_1,*(undefined8 *)(param_2 + 0x88),iVar5,uVar4);
    uVar4 = FUN_100781f60(param_1,*(undefined8 *)(param_2 + 0x80),iVar5,uVar3);
  }
  else if (*(long *)(*(long *)(param_1 + 0x28) + 0x28) != 0) {
    (*(undefined4 **)(param_2 + 0x68))[4] = **(undefined4 **)(param_2 + 0x68);
    lVar1 = *(long *)(param_1 + 0x28);
    uVar2 = *(uint *)(lVar1 + 0x10);
    if (uVar2 == (*(uint *)(lVar1 + 0x14) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,lVar1 + 8,8);
      uVar2 = *(uint *)(lVar1 + 0x10);
    }
    *(uint *)(lVar1 + 0x10) = uVar2 + 1;
    lVar1 = *(long *)(lVar1 + 8);
    *(uint *)(lVar1 + 4 + (long)(int)uVar2 * 8) = iVar5 << 8 | uVar4;
    *(undefined4 *)(lVar1 + (long)(int)uVar2 * 8) = **(undefined4 **)(param_2 + 0x68);
    **(uint **)(param_2 + 0x68) = uVar4;
    uVar4 = uVar4 + 1;
  }
  if (*(long *)(*(long *)(param_1 + 0x28) + 0x28) != 0) {
    *(undefined4 *)(param_2 + 0x28) = 0;
    *(uint *)(param_2 + 0x2c) = uVar4;
  }
  if (-1 < *(int *)(param_2 + 0x44)) {
    uVar4 = param_4;
  }
  return uVar4;
}

