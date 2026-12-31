// hkpMoppDefaultAssembler::addCut(hkpMoppTreeNode const*, hkpMoppAssemblerNodeInfo const&)  macOS 0x100782c00

void FUN_100782c00(long param_1,long param_2,long param_3)

{
  byte bVar1;
  undefined4 uVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  
  lVar9 = 0;
  do {
    cVar4 = *(char *)(param_2 + 0x3f + lVar9);
    if (cVar4 == '\x01') {
      iVar6 = *(int *)(param_3 + 0xc + lVar9 * 8);
      iVar8 = *(int *)(param_3 + 0x28 + lVar9 * 4);
      bVar1 = *(byte *)(param_3 + 0x24);
      lVar3 = *(long *)(param_1 + 0x20);
      *(char *)(*(long *)(lVar3 + 0x18) +
               (long)((*(int *)(lVar3 + 0xc) + -1) - *(int *)(lVar3 + 0x10))) =
           (char)(*(int *)(param_3 + 0x10 + lVar9 * 8) - iVar8 >> (bVar1 & 0x1f)) + '\x01';
      iVar5 = *(int *)(lVar3 + 0x10) + 1;
      *(int *)(lVar3 + 0x10) = iVar5;
      if (*(int *)(lVar3 + 0xc) <= iVar5) {
        FUN_10077caf0();
      }
      lVar3 = *(long *)(param_1 + 0x20);
      *(char *)(*(long *)(lVar3 + 0x18) +
               (long)((*(int *)(lVar3 + 0xc) + -1) - *(int *)(lVar3 + 0x10))) =
           (char)(iVar6 - iVar8 >> (bVar1 & 0x1f));
      iVar6 = *(int *)(lVar3 + 0x10) + 1;
      *(int *)(lVar3 + 0x10) = iVar6;
      if (*(int *)(lVar3 + 0xc) <= iVar6) {
        FUN_10077caf0();
      }
      lVar3 = *(long *)(param_1 + 0x20);
      *(char *)(*(long *)(lVar3 + 0x18) +
               (long)((*(int *)(lVar3 + 0xc) + -1) - *(int *)(lVar3 + 0x10))) = (char)lVar9 + '&';
      iVar6 = *(int *)(lVar3 + 0x10) + 1;
      *(int *)(lVar3 + 0x10) = iVar6;
      if (*(int *)(lVar3 + 0xc) <= iVar6) {
        FUN_10077caf0();
      }
      cVar4 = *(char *)(param_2 + 0x3f + lVar9);
    }
    if (cVar4 == '\x02') {
      uVar2 = *(undefined4 *)(param_3 + 0xc + lVar9 * 8);
      iVar8 = *(int *)(param_3 + 0x10 + lVar9 * 8) + 1;
      lVar3 = *(long *)(param_1 + 0x20);
      *(char *)(*(long *)(lVar3 + 0x18) +
               (long)((*(int *)(lVar3 + 0xc) + -1) - *(int *)(lVar3 + 0x10))) = (char)iVar8;
      uVar7 = *(int *)(lVar3 + 0x10) + 1;
      *(uint *)(lVar3 + 0x10) = uVar7;
      iVar6 = *(int *)(lVar3 + 0xc);
      if (iVar6 <= (int)uVar7) {
        FUN_10077caf0(lVar3);
        iVar6 = *(int *)(lVar3 + 0xc);
        uVar7 = *(uint *)(lVar3 + 0x10);
      }
      *(char *)(*(long *)(lVar3 + 0x18) + (long)(int)(~uVar7 + iVar6)) = (char)((uint)iVar8 >> 8);
      uVar7 = *(int *)(lVar3 + 0x10) + 1;
      *(uint *)(lVar3 + 0x10) = uVar7;
      iVar6 = *(int *)(lVar3 + 0xc);
      if (iVar6 <= (int)uVar7) {
        FUN_10077caf0(lVar3);
        iVar6 = *(int *)(lVar3 + 0xc);
        uVar7 = *(uint *)(lVar3 + 0x10);
      }
      *(char *)(*(long *)(lVar3 + 0x18) + (long)(int)(~uVar7 + iVar6)) = (char)((uint)iVar8 >> 0x10)
      ;
      iVar6 = *(int *)(lVar3 + 0x10) + 1;
      *(int *)(lVar3 + 0x10) = iVar6;
      if (*(int *)(lVar3 + 0xc) <= iVar6) {
        FUN_10077caf0(lVar3);
      }
      lVar3 = *(long *)(param_1 + 0x20);
      *(char *)(*(long *)(lVar3 + 0x18) +
               (long)((*(int *)(lVar3 + 0xc) + -1) - *(int *)(lVar3 + 0x10))) = (char)uVar2;
      uVar7 = *(int *)(lVar3 + 0x10) + 1;
      *(uint *)(lVar3 + 0x10) = uVar7;
      iVar6 = *(int *)(lVar3 + 0xc);
      if (iVar6 <= (int)uVar7) {
        FUN_10077caf0(lVar3);
        iVar6 = *(int *)(lVar3 + 0xc);
        uVar7 = *(uint *)(lVar3 + 0x10);
      }
      *(char *)(*(long *)(lVar3 + 0x18) + (long)(int)(~uVar7 + iVar6)) = (char)((uint)uVar2 >> 8);
      uVar7 = *(int *)(lVar3 + 0x10) + 1;
      *(uint *)(lVar3 + 0x10) = uVar7;
      iVar6 = *(int *)(lVar3 + 0xc);
      if (iVar6 <= (int)uVar7) {
        FUN_10077caf0(lVar3);
        iVar6 = *(int *)(lVar3 + 0xc);
        uVar7 = *(uint *)(lVar3 + 0x10);
      }
      *(char *)(*(long *)(lVar3 + 0x18) + (long)(int)(~uVar7 + iVar6)) = (char)((uint)uVar2 >> 0x10)
      ;
      iVar6 = *(int *)(lVar3 + 0x10) + 1;
      *(int *)(lVar3 + 0x10) = iVar6;
      if (*(int *)(lVar3 + 0xc) <= iVar6) {
        FUN_10077caf0(lVar3);
      }
      lVar3 = *(long *)(param_1 + 0x20);
      *(char *)(*(long *)(lVar3 + 0x18) +
               (long)((*(int *)(lVar3 + 0xc) + -1) - *(int *)(lVar3 + 0x10))) = (char)lVar9 + ')';
      iVar6 = *(int *)(lVar3 + 0x10) + 1;
      *(int *)(lVar3 + 0x10) = iVar6;
      if (*(int *)(lVar3 + 0xc) <= iVar6) {
        FUN_10077caf0();
      }
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 != 3);
  return;
}

