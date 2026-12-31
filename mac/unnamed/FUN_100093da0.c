// FUN_100093da0  macOS 0x100093da0

undefined8 FUN_100093da0(long param_1,ulonglong param_2,undefined8 param_3,long *param_4)

{
  hkMemoryAllocator *phVar1;
  long *plVar2;
  long lVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  int iVar15;
  undefined8 *local_40;
  uint local_38;
  uint uStack_34;
  
  plVar2 = *(long **)(param_1 + 8);
  uVar6 = *(uint *)(plVar2 + 1);
  if (uVar6 == (*(uint *)((long)plVar2 + 0xc) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,plVar2,0x10);
    uVar6 = *(uint *)(plVar2 + 1);
  }
  *(uint *)(plVar2 + 1) = uVar6 + 1;
  lVar14 = *plVar2;
  *(undefined8 *)(lVar14 + 8 + (long)(int)uVar6 * 0x10) = param_3;
  *(ulonglong *)(lVar14 + (long)(int)uVar6 * 0x10) = param_2;
  phVar1 = (hkMemoryAllocator *)(param_1 + 0x18);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            (phVar1,0x103b87f60,param_2);
  local_40 = (undefined8 *)0x0;
  local_38 = 0;
  uStack_34 = 0x80000000;
  uVar6 = *(uint *)(param_4 + 1);
  if (0 < (int)uVar6) {
    FUN_1007fb270(&DAT_103b87f50,&local_40,uVar6,0x10);
    uVar6 = *(uint *)(param_4 + 1);
    if (0 < (int)uVar6) {
      iVar15 = 0;
      lVar14 = 0;
      do {
        lVar3 = *param_4;
        uVar4 = **(ulonglong **)(lVar3 + lVar14);
        if (uVar4 != 0) {
          iVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::findKey((ulonglong)phVar1);
          if (*(int *)(param_1 + 0x24) < iVar7) {
            uVar8 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                    ::getWithDefault(*(ulonglong *)(param_1 + 0x10),uVar4);
            *(undefined8 *)(lVar3 + 8 + lVar14) = uVar8;
            hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            insert(phVar1,0x103b87f60,uVar4);
            FUN_10059fb30(*(undefined8 *)(lVar3 + 8 + lVar14),*(undefined4 *)(param_1 + 0x28),
                          *(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 0x38));
            if (local_38 == (uStack_34 & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f50,&local_40,0x10);
            }
            lVar9 = (long)(int)local_38;
            local_38 = local_38 + 1;
            uVar8 = *(undefined8 *)(lVar3 + lVar14);
            local_40[lVar9 * 2 + 1] = *(undefined8 *)(lVar3 + 8 + lVar14);
            local_40[lVar9 * 2] = uVar8;
          }
        }
        uVar6 = *(uint *)(param_4 + 1);
        lVar14 = lVar14 + 0x10;
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)uVar6);
    }
  }
  uVar5 = local_38;
  uVar13 = local_38;
  if ((int)uVar6 <= (int)local_38) {
    uVar13 = uVar6;
  }
  uVar12 = *(uint *)((long)param_4 + 0xc) & 0x3fffffff;
  if ((int)uVar12 < (int)local_38) {
    uVar12 = uVar12 * 2;
    if ((int)uVar12 < (int)local_38) {
      uVar12 = local_38;
    }
    FUN_1007fb270(&DAT_103b87f50,param_4,uVar12,0x10);
  }
  puVar10 = (undefined8 *)*param_4;
  if (0 < (int)uVar13) {
    uVar12 = ~uVar5;
    if ((int)~uVar5 <= (int)~uVar6) {
      uVar12 = ~uVar6;
    }
    uVar12 = ~uVar12;
    puVar11 = local_40;
    do {
      uVar8 = *puVar11;
      puVar10[1] = puVar11[1];
      *puVar10 = uVar8;
      puVar11 = puVar11 + 2;
      puVar10 = puVar10 + 2;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
    puVar10 = (undefined8 *)*param_4;
  }
  if (0 < (int)(uVar5 - uVar13)) {
    uVar13 = ~uVar5;
    if ((int)~uVar5 <= (int)~uVar6) {
      uVar13 = ~uVar6;
    }
    iVar15 = uVar5 + 1 + uVar13;
    puVar11 = local_40 + (long)(int)~uVar13 * 2;
    puVar10 = puVar10 + (long)(int)~uVar13 * 2;
    do {
      uVar8 = *puVar11;
      puVar10[1] = puVar11[1];
      *puVar10 = uVar8;
      puVar11 = puVar11 + 2;
      puVar10 = puVar10 + 2;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
  }
  *(uint *)(param_4 + 1) = uVar5;
  FUN_100094080(param_2,param_3,*(undefined8 *)(param_1 + 0x10),1);
  local_38 = 0;
  if (-1 < (int)uStack_34) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_40,uStack_34 << 4);
  }
  return 0;
}

