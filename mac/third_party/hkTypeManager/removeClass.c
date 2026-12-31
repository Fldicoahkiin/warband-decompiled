// hkTypeManager::removeClass(hkTypeManager::Type*)  macOS 0x100851790

void FUN_100851790(long param_1,int *param_2,undefined8 param_3,undefined8 param_4,ulong param_5,
                  undefined8 param_6)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  Dummy *pDVar16;
  long local_50;
  uint local_48;
  int local_44;
  long local_40;
  uint local_38;
  uint uStack_34;
  
  uVar5 = 0;
  if (*param_2 == 6) {
    uVar5 = *(undefined8 *)(param_2 + 4);
  }
  local_40 = 0;
  uStack_34 = 0x80000000;
  local_38 = 0;
  plVar8 = (long *)(param_1 + 0x80);
  iVar4 = *(int *)(param_1 + 0x8c);
  uVar15 = 0;
  uVar12 = 0;
  if (-1 < iVar4) {
    plVar6 = (long *)*plVar8;
    uVar11 = 0;
    do {
      uVar12 = uVar11;
      if (*plVar6 != -1) break;
      uVar12 = uVar11 + 1;
      iVar9 = (int)uVar11;
      plVar6 = plVar6 + 2;
      uVar11 = uVar12;
    } while (iVar9 < iVar4);
  }
  if ((int)uVar12 <= iVar4) {
    uVar15 = 0;
    param_5 = 0x80000000;
    do {
      iVar9 = (int)uVar12;
      piVar14 = *(int **)(*plVar8 + 8 + (long)iVar9 * 0x10);
      piVar1 = piVar14;
      do {
        piVar13 = piVar1;
        piVar1 = *(int **)(piVar13 + 2);
      } while (piVar1 != (int *)0x0);
      if (piVar13 == param_2) {
        if (uVar15 == ((uint)param_5 & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,&local_40,8);
          uVar15 = local_38;
        }
        *(int **)(local_40 + (long)(int)uVar15 * 8) = piVar14;
        uVar15 = local_38 + 1;
        iVar4 = *(int *)(param_1 + 0x8c);
        param_5 = (ulong)uStack_34;
        local_38 = uVar15;
      }
      lVar7 = (long)iVar9 * 0x10;
      uVar11 = uVar12 & 0xffffffff;
      uVar12 = (long)iVar9;
      do {
        uVar12 = uVar12 + 1;
        lVar7 = lVar7 + 0x10;
        if (iVar4 <= (int)uVar11) break;
        uVar11 = (ulong)((int)uVar11 + 1);
      } while (*(long *)(*plVar8 + lVar7) == -1);
    } while ((int)uVar12 <= iVar4);
  }
  local_50 = 0;
  local_48 = 0;
  local_44 = -0x80000000;
  if ((int)uVar15 < 1) {
    local_48 = uVar15;
  }
  else {
    FUN_1007fb270(&DAT_103b87f60,&local_50,uVar15,4,param_5,param_6,uVar5);
    lVar7 = 0;
    local_48 = uVar15;
    if (0 < (int)local_38) {
      do {
        piVar14 = *(int **)(local_40 + lVar7 * 8);
        uVar10 = 0;
        do {
          iVar4 = *piVar14;
          uVar10 = iVar4 * -0x61c8864f ^ (uVar10 << 1 | (uint)((int)uVar10 < 0));
          if (iVar4 == 9) {
            uVar10 = uVar10 ^ piVar14[4];
          }
          else if (iVar4 == 6) {
            uVar10 = uVar10 ^ (uint)piVar14;
          }
          piVar14 = *(int **)(piVar14 + 2);
        } while (piVar14 != (int *)0x0);
        if (uVar10 == 0xffffffff) {
          uVar10 = 0x7af1f32a;
        }
        *(uint *)(local_50 + lVar7 * 4) = uVar10;
        lVar7 = lVar7 + 1;
      } while ((int)lVar7 < (int)local_38);
      if (0 < (int)local_38) {
        lVar7 = 0;
        do {
          puVar2 = *(undefined4 **)(local_40 + lVar7 * 8);
          hkMultiMap<unsigned_long_long,unsigned_long_long,hkMultiMapOperations<unsigned_long_long>,hkContainerHeapAllocator>
          ::remove((ulonglong)plVar8,(ulong)*(uint *)(local_50 + lVar7 * 4));
          *puVar2 = 0;
          *(undefined8 *)(puVar2 + 2) = 0;
          lVar7 = lVar7 + 1;
        } while ((int)lVar7 < (int)local_38);
      }
    }
  }
  pDVar16 = (Dummy *)(param_1 + 0x68);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey((ulong)pDVar16);
  cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(pDVar16);
  if (cVar3 != '\0') {
    uVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey(pDVar16);
    FUN_10080c430(uVar5,&DAT_103b87f60);
    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::remove(pDVar16);
  }
  local_48 = 0;
  if (-1 < local_44) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,local_44 << 2);
  }
  local_50 = 0;
  local_44 = 0x80000000;
  local_38 = 0;
  if (-1 < (int)uStack_34) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,uStack_34 << 3);
  }
  return;
}

