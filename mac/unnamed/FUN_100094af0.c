// FUN_100094af0  macOS 0x100094af0

undefined8 FUN_100094af0(long param_1,ulonglong param_2,undefined8 param_3,long *param_4)

{
  hkMemoryAllocator *phVar1;
  long lVar2;
  ulonglong uVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  long local_40;
  uint local_38;
  uint uStack_34;
  
  phVar1 = (hkMemoryAllocator *)(param_1 + 0x30);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            (phVar1,0x103b87f60,param_2);
  local_40 = 0;
  local_38 = 0;
  uStack_34 = 0x80000000;
  if (0 < (int)param_4[1]) {
    FUN_1007fb270(&DAT_103b87f50,&local_40,(int)param_4[1],0x10);
    if (0 < (int)param_4[1]) {
      iVar8 = 0;
      lVar9 = 0;
      do {
        lVar2 = *param_4;
        uVar3 = **(ulonglong **)(lVar2 + lVar9);
        (**(code **)(**(long **)(param_1 + 8) + 0x38))(*(long **)(param_1 + 8),uVar3);
        if (uVar3 != 0) {
          iVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::findKey((ulonglong)phVar1);
          if (*(int *)(param_1 + 0x3c) < iVar5) {
            hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            insert(phVar1,0x103b87f60,uVar3);
            uVar3 = **(ulonglong **)(lVar2 + lVar9);
            FUN_10059fb30(*(undefined8 *)(lVar2 + 8 + lVar9),*(undefined4 *)(param_1 + 0x18),
                          *(undefined8 *)(param_1 + 0x20),*(undefined8 *)(param_1 + 0x28));
            cVar4 = FUN_10080e780(*(undefined8 *)(lVar2 + 8 + lVar9));
            if (cVar4 != '\0') {
              uVar6 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                      ::getWithDefault(*(long *)(param_1 + 8) + 0x40,uVar3);
              uVar6 = (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
                                (*(long **)(param_1 + 0x10),uVar6);
              *(undefined8 *)(lVar2 + 8 + lVar9) = uVar6;
              FUN_10059fb30(uVar6,*(undefined4 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x20),
                            *(undefined8 *)(param_1 + 0x28));
            }
            if (local_38 == (uStack_34 & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f50,&local_40,0x10);
            }
            lVar7 = (long)(int)local_38;
            local_38 = local_38 + 1;
            uVar6 = *(undefined8 *)(lVar2 + lVar9);
            *(undefined8 *)(local_40 + 8 + lVar7 * 0x10) = *(undefined8 *)(lVar2 + 8 + lVar9);
            *(undefined8 *)(local_40 + lVar7 * 0x10) = uVar6;
          }
        }
        lVar9 = lVar9 + 0x10;
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)param_4[1]);
    }
  }
  lVar9 = *param_4;
  *param_4 = local_40;
  *(uint *)(param_4 + 1) = local_38;
  iVar8 = *(int *)((long)param_4 + 0xc);
  *(uint *)((long)param_4 + 0xc) = uStack_34;
  local_38 = 0;
  if (-1 < iVar8) {
    local_40 = lVar9;
    uStack_34 = iVar8;
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,lVar9,iVar8 << 4);
  }
  return 0;
}

