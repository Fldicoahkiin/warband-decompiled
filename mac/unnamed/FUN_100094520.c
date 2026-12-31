// FUN_100094520  macOS 0x100094520

undefined8 FUN_100094520(long param_1,ulonglong param_2,undefined8 param_3,long *param_4)

{
  hkMemoryAllocator *phVar1;
  long lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long local_40;
  uint local_38;
  uint uStack_34;
  
  phVar1 = (hkMemoryAllocator *)(param_1 + 0x18);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            (phVar1,0x103b87f60,param_2);
  local_40 = 0;
  local_38 = 0;
  uStack_34 = 0x80000000;
  iVar5 = (int)param_4[1];
  if (0 < iVar5) {
    FUN_1007fb270(&DAT_103b87f50,&local_40,iVar5,0x10);
    iVar5 = (int)param_4[1];
    if (0 < iVar5) {
      iVar8 = 0;
      lVar7 = 0;
      do {
        lVar2 = *param_4;
        uVar3 = **(ulonglong **)(lVar2 + lVar7);
        if (uVar3 != 0) {
          iVar5 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::findKey((ulonglong)phVar1);
          if (*(int *)(param_1 + 0x24) < iVar5) {
            hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            insert(phVar1,0x103b87f60,uVar3);
            if (local_38 == (uStack_34 & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f50,&local_40,0x10);
            }
            lVar6 = (long)(int)local_38;
            local_38 = local_38 + 1;
            uVar4 = *(undefined8 *)(lVar2 + lVar7);
            *(undefined8 *)(local_40 + 8 + lVar6 * 0x10) = *(undefined8 *)(lVar2 + 8 + lVar7);
            *(undefined8 *)(local_40 + lVar6 * 0x10) = uVar4;
          }
        }
        iVar5 = (int)param_4[1];
        lVar7 = lVar7 + 0x10;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar5);
    }
  }
  lVar7 = *param_4;
  *param_4 = local_40;
  *(uint *)(param_4 + 1) = local_38;
  iVar8 = *(int *)((long)param_4 + 0xc);
  *(uint *)((long)param_4 + 0xc) = uStack_34;
  local_40 = lVar7;
  local_38 = iVar5;
  uStack_34 = iVar8;
  FUN_1000946d0(param_1,param_2,param_3,1);
  local_38 = 0;
  if (-1 < (int)uStack_34) {
    (**(code **)(DAT_103b87f50 + 0x28))(&DAT_103b87f50,local_40,uStack_34 << 4);
  }
  return 0;
}

