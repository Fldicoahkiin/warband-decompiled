// hkBinaryPackfileReader::getUpdateTracker() const  macOS 0x100092270

long FUN_100092270(long *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  void *pvVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  ulong uVar21;
  long lVar22;
  undefined **local_70;
  long local_68;
  long *local_60;
  undefined8 local_58;
  undefined8 local_50;
  long *local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  
  if (param_1[0x1d] == 0) {
    plVar8 = (long *)(**(code **)(*param_1 + 0x70))(param_1);
    if ((plVar8 != (long *)0x0) && (0xffff < *(uint *)(plVar8 + 1))) {
      do {
        uVar7 = *(uint *)(plVar8 + 1);
        cVar5 = _OSAtomicCompareAndSwap32(uVar7,uVar7 + 1 & 0xffff | uVar7 & 0xffff0000,plVar8 + 1);
      } while (cVar5 == '\0');
    }
    pvVar9 = _pthread_getspecific(DAT_103b88b88);
    puVar10 = (undefined8 *)
              (**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                        (*(long **)((long)pvVar9 + 0x58),0x68);
    lVar18 = param_1[5];
    plVar11 = (long *)(**(code **)(*param_1 + 0x48))(param_1);
    FUN_100504500(puVar10,lVar18);
    *puVar10 = &PTR_thunk_FUN_1005045a0_100c31520;
    *(undefined4 *)(puVar10 + 0xb) = 0;
    puVar10[0xc] = param_1 + 0x1e;
    if (0 < (int)plVar11[1]) {
      iVar15 = 0;
      lVar18 = 8;
      do {
        FUN_100094ce0(puVar10,*(undefined8 *)(*plVar11 + -8 + lVar18),
                      *(undefined8 *)(*plVar11 + lVar18),1);
        iVar15 = iVar15 + 1;
        lVar18 = lVar18 + 0x10;
      } while (iVar15 < (int)plVar11[1]);
    }
    param_1[0x1d] = (long)puVar10;
    lVar18 = param_1[6];
    iVar15 = *(int *)(lVar18 + 0xc);
    if (0 < *(int *)(lVar18 + 0x14)) {
      uVar21 = 0;
      do {
        lVar18 = *(long *)(param_1[9] + uVar21 * 8);
        if (lVar18 != 0) {
          lVar3 = param_1[7];
          lVar14 = (long)((int)param_1[8] * (int)uVar21);
          if (iVar15 == 1) {
            iVar6 = *(int *)(lVar3 + 0x20 + lVar14);
          }
          else {
            iVar20 = *(int *)(lVar3 + 0x1c + lVar14);
            iVar6 = *(int *)(lVar3 + 0x20 + lVar14);
            if (3 < iVar6 - iVar20) {
              lVar22 = lVar18 + 8 + (long)iVar20;
              lVar19 = 0;
              do {
                lVar16 = (long)*(int *)(lVar22 + -8 + lVar19 * 4);
                if (lVar16 != -1) {
                  uVar12 = (**(code **)(*param_1 + 0x90))
                                     (param_1,*(undefined4 *)(lVar22 + -4 + lVar19 * 4),
                                      *(undefined4 *)(lVar22 + lVar19 * 4));
                  (**(code **)(*(long *)param_1[0x1d] + 0x38))
                            ((long *)param_1[0x1d],uVar12,lVar16 + lVar18);
                  iVar20 = *(int *)(lVar3 + 0x1c + lVar14);
                  iVar6 = *(int *)(lVar3 + 0x20 + lVar14);
                }
                lVar19 = lVar19 + 3;
              } while ((int)lVar19 <
                       (int)(((uint)(iVar6 - iVar20 >> 0x1f) >> 0x1e) + (iVar6 - iVar20)) >> 2);
            }
          }
          iVar20 = *(int *)(lVar3 + 0x24 + lVar14);
          if (3 < iVar20 - iVar6) {
            lVar18 = lVar18 + 8 + (long)iVar6;
            lVar22 = 0;
            do {
              if (*(int *)(lVar18 + -8 + lVar22 * 4) != -1) {
                uVar1 = *(undefined4 *)(lVar18 + -4 + lVar22 * 4);
                uVar2 = *(undefined4 *)(lVar18 + lVar22 * 4);
                uVar12 = (**(code **)(*param_1 + 0x90))(param_1,uVar21 & 0xffffffff);
                uVar13 = (**(code **)(*param_1 + 0x90))(param_1,uVar1,uVar2);
                (**(code **)(*(long *)param_1[0x1d] + 0x48))((long *)param_1[0x1d],uVar12,uVar13);
                iVar6 = *(int *)(lVar3 + 0x20 + lVar14);
                iVar20 = *(int *)(lVar3 + 0x24 + lVar14);
              }
              lVar22 = lVar22 + 3;
            } while ((int)lVar22 <
                     (int)(((uint)(iVar20 - iVar6 >> 0x1f) >> 0x1e) + (iVar20 - iVar6)) >> 2);
          }
        }
        uVar21 = uVar21 + 1;
        lVar18 = param_1[6];
      } while ((int)uVar21 < *(int *)(lVar18 + 0x14));
      puVar10 = (undefined8 *)param_1[0x1d];
    }
    uVar7 = *(uint *)(lVar18 + 0x18);
    uVar17 = *(uint *)(lVar18 + 0x1c);
    pcVar4 = *(code **)(*param_1 + 0x90);
    if ((int)(uVar17 | uVar7) < 0) {
      uVar7 = (**(code **)(*param_1 + 0x88))(param_1,"__data__");
      uVar17 = 0;
    }
    uVar12 = (*pcVar4)(param_1,uVar7,uVar17);
    uVar7 = *(uint *)(param_1[6] + 0x20);
    uVar17 = *(uint *)(param_1[6] + 0x24);
    uVar13 = 0;
    if (-1 < (int)(uVar17 | uVar7)) {
      uVar13 = (**(code **)(*param_1 + 0x90))(param_1,uVar7,uVar17);
    }
    FUN_1005046c0(puVar10,uVar12,uVar13);
    if (iVar15 == 1) {
      lVar18 = param_1[0x1d];
      uVar1 = *(undefined4 *)(param_1[6] + 0xc);
      local_50 = (**(code **)(*param_1 + 0x60))(param_1);
      plVar11 = param_1 + 2;
      local_70 = &PTR_FUN_100c314d0;
      local_58 = CONCAT44(local_58._4_4_,uVar1);
      local_40 = 0;
      local_38 = 0;
      local_34 = 0xffffffff;
      pcVar4 = *(code **)(*plVar8 + 0x30);
      uVar7 = *(uint *)(param_1[6] + 0x20);
      uVar12 = 0;
      local_68 = lVar18;
      local_60 = plVar8;
      local_48 = plVar11;
      if (-1 < (int)(*(uint *)(param_1[6] + 0x24) | uVar7)) {
        uVar12 = (**(code **)(*param_1 + 0x90))(param_1,uVar7);
      }
      uVar12 = (*pcVar4)(plVar8,uVar12);
      uVar1 = *(undefined4 *)(param_1[6] + 0xc);
      uVar13 = (**(code **)(*param_1 + 0x60))(param_1);
      FUN_10059fb30(uVar12,uVar1,uVar13,plVar11);
      FUN_10085ad80(*(undefined8 *)(param_1[0x1d] + 0x50),uVar12,&local_70);
      local_70 = &PTR_FUN_100c314d0;
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      clearAndDeallocate((hkMemoryAllocator *)&local_40);
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      ~hkMapBase((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  *)&local_40);
    }
    lVar18 = param_1[6];
    if (*(int *)(lVar18 + 0xc) < 7) {
      local_68 = param_1[0x1d];
      local_70 = &PTR_FUN_100c31480;
      local_58 = 0;
      local_50 = 0xffffffff00000000;
      pcVar4 = *(code **)(*plVar8 + 0x30);
      uVar12 = 0;
      local_60 = plVar8;
      if (-1 < (int)(*(uint *)(lVar18 + 0x24) | *(uint *)(lVar18 + 0x20))) {
        uVar12 = (**(code **)(*param_1 + 0x90))(param_1,*(uint *)(lVar18 + 0x20));
      }
      uVar12 = (*pcVar4)(plVar8,uVar12);
      FUN_10085ad80(*(undefined8 *)(param_1[0x1d] + 0x50),uVar12,&local_70);
      local_70 = &PTR_FUN_100c31480;
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      clearAndDeallocate((hkMemoryAllocator *)&local_58);
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      ~hkMapBase((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  *)&local_58);
    }
    if ((plVar8 != (long *)0x0) && (0xffff < *(uint *)(plVar8 + 1))) {
      do {
        uVar7 = *(uint *)(plVar8 + 1);
        uVar17 = uVar7 + 0xffff & 0xffff;
        cVar5 = _OSAtomicCompareAndSwap32(uVar7,uVar7 & 0xffff0000 | uVar17,plVar8 + 1);
      } while (cVar5 == '\0');
      if (uVar17 == 0) {
        (**(code **)(*plVar8 + 0x20))(plVar8);
      }
    }
  }
  return param_1[0x1d];
}

