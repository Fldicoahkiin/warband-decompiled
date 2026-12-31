// hkpMoppDefaultAssembler::addDataOffset(int, int)  macOS 0x1007823f0

undefined8 FUN_1007823f0(long param_1,undefined4 param_2,ulong param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  
  lVar1 = *(long *)(param_1 + 0x20);
  *(char *)(*(long *)(lVar1 + 0x18) + (long)((*(int *)(lVar1 + 0xc) + -1) - *(int *)(lVar1 + 0x10)))
       = (char)param_3;
  iVar2 = *(int *)(lVar1 + 0x10) + 1;
  *(int *)(lVar1 + 0x10) = iVar2;
  if (*(int *)(lVar1 + 0xc) <= iVar2) {
    param_3 = param_3 & 0xffffffff;
    FUN_10077caf0();
  }
  lVar1 = *(long *)(param_1 + 0x20);
  *(char *)(*(long *)(lVar1 + 0x18) + (long)((*(int *)(lVar1 + 0xc) + -1) - *(int *)(lVar1 + 0x10)))
       = (char)(param_3 >> 8);
  iVar2 = *(int *)(lVar1 + 0x10) + 1;
  *(int *)(lVar1 + 0x10) = iVar2;
  if (*(int *)(lVar1 + 0xc) <= iVar2) {
    FUN_10077caf0();
  }
  lVar1 = *(long *)(param_1 + 0x20);
  *(char *)(*(long *)(lVar1 + 0x18) + (long)((*(int *)(lVar1 + 0xc) + -1) - *(int *)(lVar1 + 0x10)))
       = (char)param_2;
  uVar3 = *(int *)(lVar1 + 0x10) + 1;
  *(uint *)(lVar1 + 0x10) = uVar3;
  iVar2 = *(int *)(lVar1 + 0xc);
  if (iVar2 <= (int)uVar3) {
    FUN_10077caf0(lVar1);
    iVar2 = *(int *)(lVar1 + 0xc);
    uVar3 = *(uint *)(lVar1 + 0x10);
  }
  *(char *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar3 + iVar2)) = (char)((uint)param_2 >> 8);
  uVar3 = *(int *)(lVar1 + 0x10) + 1;
  *(uint *)(lVar1 + 0x10) = uVar3;
  iVar2 = *(int *)(lVar1 + 0xc);
  if (iVar2 <= (int)uVar3) {
    FUN_10077caf0(lVar1);
    iVar2 = *(int *)(lVar1 + 0xc);
    uVar3 = *(uint *)(lVar1 + 0x10);
  }
  *(undefined1 *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar3 + iVar2)) = 0xd;
  iVar2 = *(int *)(lVar1 + 0x10) + 1;
  *(int *)(lVar1 + 0x10) = iVar2;
  if (*(int *)(lVar1 + 0xc) <= iVar2) {
    FUN_10077caf0(lVar1);
  }
  return 5;
}

