// hkLifoAllocator::insertNonLifoFree(void*, int)  macOS 0x100813a30

void FUN_100813a30(long param_1,ulong param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  uint *puVar9;
  uint uVar10;
  undefined8 uVar11;
  int iVar12;
  
  plVar2 = *(long **)(param_1 + 8);
  uVar6 = (ulong)(int)plVar2[3];
  lVar8 = uVar6 * 8;
  do {
    lVar8 = lVar8 + -8;
    uVar5 = 0xffffffff;
    if ((int)uVar6 < 1) break;
    uVar5 = (int)uVar6 - 1;
    uVar6 = (ulong)uVar5;
  } while ((ulong)(long)*(int *)(param_1 + 0x10) <= param_2 - *(long *)(plVar2[2] + lVar8));
  uVar6 = (long)param_3 + param_2;
  iVar1 = (int)plVar2[1];
  if ((long)iVar1 < 1) {
    iVar12 = 0;
  }
  else {
    puVar9 = (uint *)(*plVar2 + -8 + (long)iVar1 * 0x18);
    iVar12 = iVar1;
    do {
      iVar7 = iVar12 + -1;
      if (*puVar9 == uVar5) {
        if (*(ulong *)(puVar9 + -2) == param_2) {
          *(ulong *)(puVar9 + -2) = uVar6;
          goto LAB_100813b62;
        }
        if (uVar6 == *(ulong *)(puVar9 + -4)) {
          *(ulong *)(puVar9 + -4) = param_2;
          goto LAB_100813b62;
        }
        if (*(ulong *)(puVar9 + -4) < param_2) goto LAB_100813af2;
      }
      else if ((int)*puVar9 < (int)uVar5) goto LAB_100813af2;
      puVar9 = puVar9 + -6;
      iVar12 = iVar7;
    } while (0 < iVar7);
    iVar12 = 0;
  }
LAB_100813af2:
  iVar7 = iVar1 + 1;
  uVar10 = *(uint *)((long)plVar2 + 0xc) & 0x3fffffff;
  if ((int)uVar10 <= iVar1) {
    iVar3 = uVar10 * 2;
    if (iVar3 < iVar7) {
      iVar3 = iVar7;
    }
    FUN_1007fb270(*(undefined8 *)(param_1 + 0x48),plVar2,iVar3,0x18);
  }
  lVar4 = (long)iVar12 * 0x18;
  FUN_10080f170(*plVar2 + 0x18 + lVar4,*plVar2 + lVar4,(iVar1 - iVar12) * 0x18);
  *(int *)(plVar2 + 1) = iVar7;
  lVar8 = *plVar2;
  *(ulong *)(lVar8 + lVar4) = param_2;
  *(ulong *)(lVar8 + 8 + lVar4) = uVar6;
  *(uint *)(lVar8 + 0x10 + lVar4) = uVar5;
LAB_100813b62:
  iVar1 = (int)(*(long **)(param_1 + 8))[1];
  uVar11 = 0;
  if (iVar1 != 0) {
    uVar11 = *(undefined8 *)(**(long **)(param_1 + 8) + 8 + (long)(iVar1 + -1) * 0x18);
  }
  *(undefined8 *)(param_1 + 0x28) = uVar11;
  return;
}

