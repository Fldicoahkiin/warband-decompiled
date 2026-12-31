// hkDataObjectUtil::toResourceWithRegistry(hkDataObject const&, hkClassNameRegistry const*, unsigned int)  macOS 0x100847df0

void FUN_100847df0(long param_1,long param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  uint uVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  
  iVar10 = *(int *)(param_1 + 0x44);
  uVar11 = 0;
  if (-1 < iVar10) {
    plVar7 = *(long **)(param_1 + 0x38);
    uVar9 = 0;
    do {
      uVar11 = uVar9;
      if (*plVar7 != -1) break;
      uVar11 = uVar9 + 1;
      iVar12 = (int)uVar9;
      plVar7 = plVar7 + 5;
      uVar9 = uVar11;
    } while (iVar12 < iVar10);
  }
  if ((int)uVar11 <= iVar10) {
    do {
      iVar10 = (int)uVar11;
      uVar9 = *(ulong *)(*(long *)(param_1 + 0x38) + 0x10 + (long)iVar10 * 0x28);
      uVar1 = *(undefined8 *)(*(long *)(param_1 + 0x38) + 0x18 + (long)iVar10 * 0x28);
      uVar4 = FUN_10080e230();
      uVar3 = *(uint *)(param_2 + 0x2c);
      if ((int)uVar3 < *(int *)(param_2 + 0x28) * 2) {
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
        resizeTable((hkMemoryAllocator *)(param_2 + 0x20),0x3b87f60);
        uVar3 = *(uint *)(param_2 + 0x2c);
      }
      uVar6 = (int)(uVar9 >> 4) * -0x61c8864f;
      lVar5 = *(long *)(param_2 + 0x20);
      while( true ) {
        uVar6 = uVar6 & uVar3;
        uVar2 = *(ulong *)(lVar5 + (ulong)uVar6 * 0x10);
        if (uVar2 == 0xffffffffffffffff) break;
        iVar12 = 0;
        if (uVar2 == uVar9) goto LAB_100847ed5;
        uVar6 = uVar6 + 1;
      }
      iVar12 = 1;
LAB_100847ed5:
      *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + iVar12;
      lVar8 = (ulong)uVar6 * 0x10;
      *(ulong *)(lVar5 + lVar8) = uVar9;
      *(undefined8 *)(*(long *)(param_2 + 0x20) + 8 + lVar8) = uVar4;
      lVar5 = FUN_10080ec70(uVar1,"hk.PostFinish");
      if (lVar5 != 0) {
        uVar3 = *(uint *)(param_2 + 0xa0);
        if (uVar3 == (*(uint *)(param_2 + 0xa4) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_2 + 0x98,0x10);
          uVar3 = *(uint *)(param_2 + 0xa0);
        }
        lVar5 = *(long *)(param_2 + 0x98);
        *(ulong *)(lVar5 + (long)(int)uVar3 * 0x10) = uVar9;
        *(undefined8 *)(lVar5 + 8 + (long)(int)uVar3 * 0x10) = uVar1;
        *(int *)(param_2 + 0xa0) = *(int *)(param_2 + 0xa0) + 1;
      }
      lVar5 = (long)iVar10 * 0x28;
      uVar9 = uVar11 & 0xffffffff;
      uVar11 = (long)iVar10;
      do {
        uVar11 = uVar11 + 1;
        lVar5 = lVar5 + 0x28;
        if (*(int *)(param_1 + 0x44) <= (int)uVar9) break;
        uVar9 = (ulong)((int)uVar9 + 1);
      } while (*(long *)(*(long *)(param_1 + 0x38) + lVar5) == -1);
    } while ((int)uVar11 <= *(int *)(param_1 + 0x44));
  }
  return;
}

