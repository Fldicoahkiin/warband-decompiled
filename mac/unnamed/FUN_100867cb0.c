// FUN_100867cb0  macOS 0x100867cb0

void FUN_100867cb0(long param_1,long *param_2,ulonglong *param_3)

{
  hkMemoryAllocator *phVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  ulonglong uVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  ulonglong uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  
  param_2 = (long *)*param_2;
  uVar5 = *param_3;
  lVar6 = *(long *)(param_1 + 0x10);
  uVar11 = (**(code **)(*param_2 + 0x18))(param_2);
  phVar1 = (hkMemoryAllocator *)(lVar6 + 0x60);
  iVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault((ulonglong)phVar1,uVar11);
  if ((uVar11 != 0) && (iVar7 != -1)) {
    plVar2 = (long *)(lVar6 + 0x50);
    lVar12 = *(long *)(lVar6 + 0x50);
    do {
      lVar15 = (long)iVar7 * 0x10;
      iVar8 = *(int *)(lVar12 + 8 + lVar15);
      if (*(long **)(lVar12 + lVar15) == param_2) {
        if (iVar8 == -1) {
          iVar8 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::findKey((ulonglong)phVar1);
          plVar3 = (long *)(*(long *)phVar1 + 8 + (long)iVar8 * 0x10);
          iVar8 = (int)*(undefined8 *)(*(long *)phVar1 + 8 + (long)iVar8 * 0x10);
          if (iVar8 == iVar7) {
            *plVar3 = -1;
            goto LAB_100867db3;
          }
          lVar13 = (long)iVar8 * 0x10;
          iVar4 = *(int *)(*plVar2 + 8 + lVar13);
          if (iVar4 == iVar7) {
            *(undefined4 *)(*plVar2 + 8 + lVar13) = 0xffffffff;
            goto LAB_100867db3;
          }
          *plVar3 = (long)iVar4;
          lVar12 = *plVar2;
          iVar7 = iVar8;
        }
        else {
          lVar13 = (long)iVar8 * 0x10;
          *(undefined4 *)(lVar12 + 8 + lVar15) = *(undefined4 *)(lVar12 + 8 + lVar13);
          iVar7 = iVar8;
        }
        *(undefined8 *)(lVar12 + lVar15) = *(undefined8 *)(lVar12 + lVar13);
LAB_100867db3:
        *(undefined4 *)(*(long *)(lVar6 + 0x50) + 8 + (long)iVar7 * 0x10) =
             *(undefined4 *)(lVar6 + 0x70);
        *(int *)(lVar6 + 0x70) = iVar7;
        uVar9 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::getWithDefault((ulonglong)phVar1,uVar5);
        uVar14 = *(uint *)(lVar6 + 0x70);
        if ((long)(int)uVar14 == -1) {
          uVar14 = *(uint *)(lVar6 + 0x58);
          uVar10 = uVar14;
          if (uVar14 == (*(uint *)(lVar6 + 0x5c) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f60,plVar2,0x10);
            uVar10 = *(uint *)(lVar6 + 0x58);
          }
          *(uint *)(lVar6 + 0x58) = uVar10 + 1;
          lVar12 = *(long *)(lVar6 + 0x50);
        }
        else {
          lVar12 = *(long *)(lVar6 + 0x50);
          *(undefined4 *)(lVar6 + 0x70) = *(undefined4 *)(lVar12 + 8 + (long)(int)uVar14 * 0x10);
        }
        *(long **)(lVar12 + (long)(int)uVar14 * 0x10) = param_2;
        *(undefined4 *)(lVar12 + 8 + (long)(int)uVar14 * 0x10) = uVar9;
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  (phVar1,0x103b87f60,uVar5);
        return;
      }
      iVar7 = iVar8;
    } while (iVar8 != -1);
  }
  return;
}

