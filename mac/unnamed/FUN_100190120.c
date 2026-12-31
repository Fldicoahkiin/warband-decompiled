// FUN_100190120  macOS 0x100190120

long FUN_100190120(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  undefined1 local_e8 [8];
  undefined1 local_e0 [8];
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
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
  undefined **local_58 [4];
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
  local_cc = 0xffffffff;
  if (0 < (int)param_3[1]) {
    lVar5 = 0;
    do {
      iVar6 = *(int *)(*param_3 + lVar5 * 4);
      lVar4 = *param_1;
      FUN_100855e00(local_e0,&DAT_100b48bf1);
      FUN_100855e00(local_e8,&DAT_100b48bf1);
      FUN_100856520(local_58,local_e0,local_e8,0);
      local_58[0] = &PTR_thunk_FUN_100856580_100c6d3a0;
      lVar7 = (long)iVar6 * 0x10;
      uVar2 = *(undefined8 *)(*param_2 + 8 + lVar7);
      *(long *)(*param_2 + lVar7) = (long)local_60;
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::insert
                ((hkMemoryAllocator *)&local_d8,0x103b87f60,*(ulonglong *)(lVar4 + lVar7));
      (*(code *)local_58[0][5])
                (local_58,*(undefined8 *)(lVar4 + lVar7),*(undefined8 *)(lVar4 + 8 + lVar7),local_70
                 ,uVar2,&local_c8);
      FUN_100856580(local_58);
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < (int)param_3[1]);
  }
  iVar6 = local_60;
  lVar5 = 0;
  if (local_60 != 0) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    lVar5 = (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                      (*(long **)((long)pvVar3 + 0x58),iVar6);
    (**(code **)(*param_4 + 0x30))(param_4,lVar5,local_60,6);
    FUN_10080c4b0(lVar5,local_68,local_60);
    if (0 < (int)param_3[1]) {
      lVar4 = 0;
      do {
        plVar1 = (long *)(*param_2 + (long)*(int *)(*param_3 + lVar4 * 4) * 0x10);
        *plVar1 = *plVar1 + lVar5;
        lVar4 = lVar4 + 1;
      } while ((int)lVar4 < (int)param_3[1]);
    }
    lVar4 = 0;
    if (0 < local_c0) {
      do {
        *(long *)(lVar5 + *(int *)(local_c8 + lVar4 * 8)) =
             *(int *)(local_c8 + 4 + lVar4 * 8) + lVar5;
        lVar4 = lVar4 + 1;
      } while ((int)lVar4 < local_c0);
    }
    if (0 < local_b0) {
      iVar6 = 0;
      lVar4 = 8;
      do {
        (**(code **)(*param_4 + 0x38))
                  (param_4,*(undefined8 *)(local_b8 + lVar4),*(int *)(local_b8 + -8 + lVar4) + lVar5
                  );
        lVar4 = lVar4 + 0x20;
        iVar6 = iVar6 + 1;
      } while (iVar6 < local_b0);
    }
  }
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_d8);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_d8);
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
  return lVar5;
}

