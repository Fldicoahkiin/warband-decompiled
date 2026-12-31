// hkpMoppDefaultAssembler::addJumpChunk(int)  macOS 0x1007828a0

undefined8 FUN_1007828a0(long param_1,undefined4 param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  
  lVar1 = *(long *)(param_1 + 0x20);
  *(char *)(*(long *)(lVar1 + 0x18) + (long)((*(int *)(lVar1 + 0xc) + -1) - *(int *)(lVar1 + 0x10)))
       = (char)param_2;
  uVar2 = *(int *)(lVar1 + 0x10) + 1;
  *(uint *)(lVar1 + 0x10) = uVar2;
  iVar3 = *(int *)(lVar1 + 0xc);
  if (iVar3 <= (int)uVar2) {
    FUN_10077caf0(lVar1);
    iVar3 = *(int *)(lVar1 + 0xc);
    uVar2 = *(uint *)(lVar1 + 0x10);
  }
  *(char *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar2 + iVar3)) = (char)((uint)param_2 >> 8);
  uVar2 = *(int *)(lVar1 + 0x10) + 1;
  *(uint *)(lVar1 + 0x10) = uVar2;
  iVar3 = *(int *)(lVar1 + 0xc);
  if (iVar3 <= (int)uVar2) {
    FUN_10077caf0(lVar1);
    iVar3 = *(int *)(lVar1 + 0xc);
    uVar2 = *(uint *)(lVar1 + 0x10);
  }
  *(char *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar2 + iVar3)) = (char)((uint)param_2 >> 0x10);
  uVar2 = *(int *)(lVar1 + 0x10) + 1;
  *(uint *)(lVar1 + 0x10) = uVar2;
  iVar3 = *(int *)(lVar1 + 0xc);
  if (iVar3 <= (int)uVar2) {
    FUN_10077caf0(lVar1);
    iVar3 = *(int *)(lVar1 + 0xc);
    uVar2 = *(uint *)(lVar1 + 0x10);
  }
  *(char *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar2 + iVar3)) = (char)((uint)param_2 >> 0x18);
  uVar2 = *(int *)(lVar1 + 0x10) + 1;
  *(uint *)(lVar1 + 0x10) = uVar2;
  iVar3 = *(int *)(lVar1 + 0xc);
  if (iVar3 <= (int)uVar2) {
    FUN_10077caf0(lVar1);
    iVar3 = *(int *)(lVar1 + 0xc);
    uVar2 = *(uint *)(lVar1 + 0x10);
  }
  *(undefined1 *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar2 + iVar3)) = 0x70;
  iVar3 = *(int *)(lVar1 + 0x10) + 1;
  *(int *)(lVar1 + 0x10) = iVar3;
  if (*(int *)(lVar1 + 0xc) <= iVar3) {
    FUN_10077caf0(lVar1);
  }
  return 5;
}

