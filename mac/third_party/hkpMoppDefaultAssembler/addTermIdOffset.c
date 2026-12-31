// hkpMoppDefaultAssembler::addTermIdOffset(unsigned int)  macOS 0x100782a60

void FUN_100782a60(long param_1,undefined8 param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
  if ((uint)param_2 < 0x100) {
    lVar4 = *(long *)(param_1 + 0x20);
    *(char *)(*(long *)(lVar4 + 0x18) +
             (long)((*(int *)(lVar4 + 0xc) + -1) - *(int *)(lVar4 + 0x10))) = (char)param_2;
    uVar2 = *(int *)(lVar4 + 0x10) + 1;
    *(uint *)(lVar4 + 0x10) = uVar2;
    iVar3 = *(int *)(lVar4 + 0xc);
    if (iVar3 <= (int)uVar2) {
      FUN_10077caf0(lVar4);
      iVar3 = *(int *)(lVar4 + 0xc);
      uVar2 = *(uint *)(lVar4 + 0x10);
    }
    *(undefined1 *)(*(long *)(lVar4 + 0x18) + (long)(int)(~uVar2 + iVar3)) = 9;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x20);
    *(char *)(*(long *)(lVar4 + 0x18) +
             (long)((*(int *)(lVar4 + 0xc) + -1) - *(int *)(lVar4 + 0x10))) = (char)param_2;
    uVar2 = *(int *)(lVar4 + 0x10) + 1;
    *(uint *)(lVar4 + 0x10) = uVar2;
    iVar3 = *(int *)(lVar4 + 0xc);
    uVar1 = (undefined1)((ulong)param_2 >> 8);
    if ((uint)param_2 < 0x10000) {
      if (iVar3 <= (int)uVar2) {
        FUN_10077caf0(lVar4);
        iVar3 = *(int *)(lVar4 + 0xc);
        uVar2 = *(uint *)(lVar4 + 0x10);
      }
      *(undefined1 *)(*(long *)(lVar4 + 0x18) + (long)(int)(~uVar2 + iVar3)) = uVar1;
      uVar2 = *(int *)(lVar4 + 0x10) + 1;
      *(uint *)(lVar4 + 0x10) = uVar2;
      iVar3 = *(int *)(lVar4 + 0xc);
      if (iVar3 <= (int)uVar2) {
        FUN_10077caf0(lVar4);
        iVar3 = *(int *)(lVar4 + 0xc);
        uVar2 = *(uint *)(lVar4 + 0x10);
      }
      *(undefined1 *)(*(long *)(lVar4 + 0x18) + (long)(int)(~uVar2 + iVar3)) = 10;
    }
    else {
      if (iVar3 <= (int)uVar2) {
        FUN_10077caf0(lVar4);
        iVar3 = *(int *)(lVar4 + 0xc);
        uVar2 = *(uint *)(lVar4 + 0x10);
      }
      *(undefined1 *)(*(long *)(lVar4 + 0x18) + (long)(int)(~uVar2 + iVar3)) = uVar1;
      uVar2 = *(int *)(lVar4 + 0x10) + 1;
      *(uint *)(lVar4 + 0x10) = uVar2;
      iVar3 = *(int *)(lVar4 + 0xc);
      if (iVar3 <= (int)uVar2) {
        FUN_10077caf0(lVar4);
        iVar3 = *(int *)(lVar4 + 0xc);
        uVar2 = *(uint *)(lVar4 + 0x10);
      }
      *(char *)(*(long *)(lVar4 + 0x18) + (long)(int)(~uVar2 + iVar3)) =
           (char)((ulong)param_2 >> 0x10);
      uVar2 = *(int *)(lVar4 + 0x10) + 1;
      *(uint *)(lVar4 + 0x10) = uVar2;
      iVar3 = *(int *)(lVar4 + 0xc);
      if (iVar3 <= (int)uVar2) {
        FUN_10077caf0(lVar4);
        iVar3 = *(int *)(lVar4 + 0xc);
        uVar2 = *(uint *)(lVar4 + 0x10);
      }
      *(char *)(*(long *)(lVar4 + 0x18) + (long)(int)(~uVar2 + iVar3)) =
           (char)((ulong)param_2 >> 0x18);
      uVar2 = *(int *)(lVar4 + 0x10) + 1;
      *(uint *)(lVar4 + 0x10) = uVar2;
      iVar3 = *(int *)(lVar4 + 0xc);
      if (iVar3 <= (int)uVar2) {
        FUN_10077caf0(lVar4);
        iVar3 = *(int *)(lVar4 + 0xc);
        uVar2 = *(uint *)(lVar4 + 0x10);
      }
      *(undefined1 *)(*(long *)(lVar4 + 0x18) + (long)(int)(~uVar2 + iVar3)) = 0xb;
    }
  }
  iVar3 = *(int *)(lVar4 + 0x10) + 1;
  *(int *)(lVar4 + 0x10) = iVar3;
  if (iVar3 < *(int *)(lVar4 + 0xc)) {
    return;
  }
  FUN_10077caf0(lVar4);
  return;
}

