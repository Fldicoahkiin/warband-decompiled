// hkDeepCopier::deepCopy(void const*, hkClass const&, hkPointerMap<void const*, void*, hkContainerHeapAllocator>*, hkVtableClassRegistry*, hkTypeInfoRegistry*, hkFlags<hkObjectCopier::ObjectCopierFlagBits, unsigned int>)  macOS 0x100841f40

long FUN_100841f40(ulonglong param_1,undefined8 param_2,hkMemoryAllocator *param_3,long *param_4,
                  long *param_5,undefined4 param_6)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  undefined8 *puVar10;
  int iVar11;
  ulong uVar12;
  ulonglong uVar13;
  long lVar14;
  undefined4 *puVar15;
  long *plVar16;
  undefined1 local_118 [8];
  undefined1 local_110 [8];
  long local_108;
  uint local_100;
  uint uStack_fc;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  long local_d8;
  uint local_d0;
  uint uStack_cc;
  long local_c8;
  int local_c0;
  undefined4 local_bc;
  long local_b8;
  int local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined1 local_80 [16];
  undefined8 local_70;
  undefined8 local_68;
  int local_60;
  uint local_5c;
  undefined1 local_58 [32];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0x80000000;
  thunk_FUN_100817400(local_80,&local_68);
  local_c8 = 0;
  local_c0 = 0;
  local_bc = 0x80000000;
  local_b8 = 0;
  local_b0 = 0;
  local_ac = 0x80000000;
  local_a8 = 0;
  local_a0 = 0;
  local_9c = 0x80000000;
  local_98 = 0;
  local_90 = 0;
  local_8c = 0x80000000;
  local_88 = 0;
  local_d8 = 0;
  local_d0 = 0;
  uStack_cc = 0x80000000;
  local_e8 = 0;
  local_e0 = 0;
  local_dc = 0xffffffff;
  FUN_1007fb310(&DAT_103b87f60,&local_d8,0x10);
  *(ulonglong *)(local_d8 + (long)(int)local_d0 * 0x10) = param_1;
  *(undefined8 *)(local_d8 + 8 + (long)(int)local_d0 * 0x10) = param_2;
  local_d0 = local_d0 + 1;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
            ((hkMemoryAllocator *)&local_e8,0x103b87f60,param_1);
  local_f8 = 0;
  local_f0 = 0;
  local_ec = 0xffffffff;
  local_108 = 0;
  local_100 = 0;
  uStack_fc = 0x80000000;
  FUN_100855e00(local_110,&DAT_100b48bf1);
  FUN_100855e00(local_118,&DAT_100b48bf1);
  FUN_100856550(local_58,local_110,local_118,param_6);
  if (0 < (int)local_d0) {
    lVar14 = 0;
    do {
      uVar13 = *(ulonglong *)(local_d8 + lVar14 * 0x10);
      uVar5 = *(undefined8 *)(local_d8 + 8 + lVar14 * 0x10);
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                ((hkMemoryAllocator *)&local_f8,0x103b87f60,uVar13);
      iVar11 = local_b0;
      cVar2 = FUN_10080e780(uVar5);
      if (cVar2 != '\0') {
        uVar5 = (**(code **)(*param_4 + 0x38))(param_4,uVar13);
      }
      iVar4 = local_60;
      if (local_100 == (uStack_fc & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,&local_108,0x18);
      }
      lVar6 = (long)(int)local_100;
      *(int *)(local_108 + lVar6 * 0x18) = iVar4;
      *(ulonglong *)(local_108 + 8 + lVar6 * 0x18) = uVar13;
      *(undefined8 *)(local_108 + 0x10 + lVar6 * 0x18) = uVar5;
      local_100 = local_100 + 1;
      FUN_100859e50(local_58,uVar13,uVar5,local_70,uVar5,&local_c8);
      if (iVar11 < local_b0) {
        if (param_3 == (hkMemoryAllocator *)0x0) {
          uVar12 = (long)iVar11 << 5 | 0x10;
          do {
            uVar13 = *(ulonglong *)(local_b8 + -8 + uVar12);
            if (((uVar13 != 0) && (lVar6 = *(long *)(local_b8 + uVar12), lVar6 != 0)) &&
               (iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                        ::getWithDefault((ulonglong)&local_e8,uVar13), iVar4 == 0)) {
              if (local_d0 == (uStack_cc & 0x3fffffff)) {
                FUN_1007fb310(&DAT_103b87f60,&local_d8,0x10);
              }
              *(ulonglong *)(local_d8 + (long)(int)local_d0 * 0x10) = uVar13;
              *(long *)(local_d8 + 8 + (long)(int)local_d0 * 0x10) = lVar6;
              local_d0 = local_d0 + 1;
              hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              insert((hkMemoryAllocator *)&local_e8,0x103b87f60,uVar13);
            }
            uVar12 = uVar12 + 0x20;
            iVar11 = iVar11 + 1;
          } while (iVar11 < local_b0);
        }
        else {
          uVar12 = (long)iVar11 << 5 | 8;
          do {
            uVar13 = *(ulonglong *)(local_b8 + uVar12);
            if ((uVar13 != 0) && (lVar6 = *(long *)(local_b8 + 8 + uVar12), lVar6 != 0)) {
              lVar7 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                      ::getWithDefault((ulonglong)param_3,uVar13);
              if (lVar7 == 0) {
                iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                        ::getWithDefault((ulonglong)&local_e8,uVar13);
                if (iVar4 == 0) {
                  if (local_d0 == (uStack_cc & 0x3fffffff)) {
                    FUN_1007fb310(&DAT_103b87f60,&local_d8,0x10);
                  }
                  *(ulonglong *)(local_d8 + (long)(int)local_d0 * 0x10) = uVar13;
                  *(long *)(local_d8 + 8 + (long)(int)local_d0 * 0x10) = lVar6;
                  local_d0 = local_d0 + 1;
                  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  ::insert((hkMemoryAllocator *)&local_e8,0x103b87f60,uVar13);
                }
              }
              else {
                *(long *)(local_b8 + uVar12) = lVar7;
              }
            }
            uVar12 = uVar12 + 0x20;
            iVar11 = iVar11 + 1;
          } while (iVar11 < local_b0);
        }
      }
      lVar14 = lVar14 + 1;
    } while ((int)lVar14 < (int)local_d0);
  }
  lVar14 = 0;
  if (local_60 != 0) {
    uVar3 = 4;
    if (param_5 != (long *)0x0) {
      uVar3 = local_100 << 4 | 4;
    }
    iVar11 = local_60 + uVar3;
    pvVar8 = _pthread_getspecific(DAT_103b88b88);
    lVar14 = FUN_1008060a0(*(undefined8 *)((long)pvVar8 + 0x58),iVar11);
    lVar7 = (long)local_60;
    FUN_10080c4b0(lVar14,local_68);
    lVar6 = 0;
    if (0 < local_c0) {
      do {
        *(long *)(lVar14 + *(int *)(local_c8 + lVar6 * 8)) =
             *(int *)(local_c8 + 4 + lVar6 * 8) + lVar14;
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < local_c0);
    }
    if (0 < local_b0) {
      iVar11 = 0;
      lVar6 = 0;
      do {
        uVar13 = *(ulonglong *)(local_b8 + 8 + lVar6);
        iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::getWithDefault((ulonglong)&local_f8,uVar13);
        if (iVar4 != -1) {
          uVar13 = iVar4 + lVar14;
        }
        *(ulonglong *)(lVar14 + *(int *)(local_b8 + lVar6)) = uVar13;
        lVar6 = lVar6 + 0x20;
        iVar11 = iVar11 + 1;
      } while (iVar11 < local_b0);
    }
    if ((param_3 != (hkMemoryAllocator *)0x0) && (0 < (int)local_100)) {
      iVar11 = 0;
      lVar6 = 8;
      do {
        hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                  (param_3,0x103b87f60,*(ulonglong *)(local_108 + lVar6));
        lVar6 = lVar6 + 0x18;
        iVar11 = iVar11 + 1;
      } while (iVar11 < (int)local_100);
    }
    puVar15 = (undefined4 *)(lVar7 + lVar14);
    if (param_5 == (long *)0x0) {
      *puVar15 = 0;
    }
    else {
      if (0 < (int)local_100) {
        plVar16 = (long *)(puVar15 + 2);
        iVar11 = 0;
        lVar6 = 0x10;
        do {
          lVar7 = local_108;
          pcVar1 = *(code **)(*param_5 + 0x30);
          iVar4 = *(int *)(local_108 + -0x10 + lVar6);
          uVar5 = FUN_10080e230(*(undefined8 *)(local_108 + lVar6));
          (*pcVar1)(param_5,iVar4 + lVar14,uVar5);
          pcVar1 = *(code **)(*param_5 + 0x48);
          uVar5 = FUN_10080e230(*(undefined8 *)(lVar7 + lVar6));
          lVar9 = (*pcVar1)(param_5,uVar5);
          plVar16[-1] = lVar9;
          *plVar16 = *(int *)(lVar7 + -0x10 + lVar6) + lVar14;
          plVar16 = plVar16 + 2;
          lVar6 = lVar6 + 0x18;
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)local_100);
        lVar6 = 0x10;
        if (0 < (int)local_100) {
          iVar11 = 0;
          do {
            lVar7 = local_108;
            puVar10 = (undefined8 *)
                      FUN_10080ec70(*(undefined8 *)(local_108 + lVar6),"hk.PostFinish");
            if (puVar10 != (undefined8 *)0x0) {
              (**(code **)*puVar10)(*(int *)(lVar7 + -0x10 + lVar6) + lVar14);
            }
            lVar6 = lVar6 + 0x18;
            iVar11 = iVar11 + 1;
          } while (iVar11 < (int)local_100);
        }
      }
      puVar15[(long)(int)local_100 * 4] = local_100;
    }
  }
  FUN_100856590(local_58);
  local_100 = 0;
  if (-1 < (int)uStack_fc) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_108,(uStack_fc & 0x3fffffff) * 0x18);
  }
  local_108 = 0;
  uStack_fc = 0x80000000;
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_f8);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_f8);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_e8);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_e8);
  local_d0 = 0;
  if (-1 < (int)uStack_cc) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_d8,uStack_cc << 4);
  }
  local_d8 = 0;
  uStack_cc = 0x80000000;
  thunk_FUN_100863090(&local_c8);
  FUN_1008175b0(local_80);
  local_60 = 0;
  if (-1 < (int)local_5c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_68,local_5c & 0x3fffffff);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar14;
}

