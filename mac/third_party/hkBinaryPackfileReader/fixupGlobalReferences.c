// hkBinaryPackfileReader::fixupGlobalReferences()  macOS 0x1000917b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1000917b0(long *param_1)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  void *pvVar9;
  long *plVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined **local_a0;
  undefined4 local_98;
  long local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  int local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  long local_50;
  int local_48;
  int local_44;
  long local_40;
  int local_38;
  int iStack_34;
  
  lVar19 = param_1[6];
  if (0 < *(int *)(lVar19 + 0x14)) {
    lVar16 = 0;
    do {
      lVar19 = *(long *)(param_1[9] + lVar16 * 8);
      if (lVar19 != 0) {
        lVar3 = param_1[7];
        lVar17 = (long)((int)param_1[8] * (int)lVar16);
        iVar6 = *(int *)(lVar17 + 0x1c + lVar3);
        iVar15 = *(int *)(lVar17 + 0x20 + lVar3);
        if (3 < iVar15 - iVar6) {
          lVar1 = lVar19 + 8 + (long)iVar6;
          lVar20 = 0;
          do {
            lVar21 = (long)*(int *)(lVar1 + -8 + lVar20 * 4);
            if (lVar21 != -1) {
              uVar8 = (**(code **)(*param_1 + 0x90))
                                (param_1,*(undefined4 *)(lVar1 + -4 + lVar20 * 4),
                                 *(undefined4 *)(lVar1 + lVar20 * 4));
              *(undefined8 *)(lVar19 + lVar21) = uVar8;
              iVar6 = *(int *)(lVar3 + 0x1c + lVar17);
              iVar15 = *(int *)(lVar3 + 0x20 + lVar17);
            }
            lVar20 = lVar20 + 3;
          } while ((int)lVar20 <
                   (int)(((uint)(iVar15 - iVar6 >> 0x1f) >> 0x1e) + (iVar15 - iVar6)) >> 2);
        }
      }
      lVar16 = lVar16 + 1;
      lVar19 = param_1[6];
    } while ((int)lVar16 < *(int *)(lVar19 + 0x14));
  }
  if (((*(int *)(lVar19 + 0xc) < 5) && (param_1[0x1d] == 0)) && (param_1[0x1e] == 0)) {
    pvVar9 = _pthread_getspecific(DAT_103b88b88);
    plVar10 = (long *)(**(code **)(**(long **)((long)pvVar9 + 0x58) + 0x10))
                                (*(long **)((long)pvVar9 + 0x58),0x38);
    pcVar11 = (char *)(**(code **)(*param_1 + 0x60))(param_1);
    uVar8 = 0;
    if (pcVar11 != (char *)0x0) {
      pcVar12 = (char *)FUN_1008495e0();
      iVar6 = _strcmp(pcVar12,pcVar11);
      if (iVar6 == 0) {
        uVar8 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
      }
      else {
        uVar8 = thunk_FUN_10024a810(DAT_103968640,pcVar11);
      }
    }
    FUN_1008633b0(plVar10,uVar8);
    if ((plVar10 != (long *)0x0) && (0xffff < *(uint *)(plVar10 + 1))) {
      do {
        uVar7 = *(uint *)(plVar10 + 1);
        cVar5 = _OSAtomicCompareAndSwap32(uVar7,uVar7 + 1 & 0xffff | uVar7 & 0xffff0000,plVar10 + 1)
        ;
      } while (cVar5 == '\0');
    }
    plVar4 = (long *)param_1[0x1e];
    if ((plVar4 != (long *)0x0) && (0xffff < *(uint *)(plVar4 + 1))) {
      do {
        uVar7 = *(uint *)(plVar4 + 1);
        uVar18 = uVar7 + 0xffff & 0xffff;
        cVar5 = _OSAtomicCompareAndSwap32(uVar7,uVar7 & 0xffff0000 | uVar18,plVar4 + 1);
      } while (cVar5 == '\0');
      if (uVar18 == 0) {
        (**(code **)(*plVar4 + 0x20))(plVar4);
      }
    }
    param_1[0x1e] = (long)plVar10;
    if (0xffff < *(uint *)(plVar10 + 1)) {
      do {
        uVar7 = *(uint *)(plVar10 + 1);
        uVar18 = uVar7 + 0xffff & 0xffff;
        cVar5 = _OSAtomicCompareAndSwap32(uVar7,uVar7 & 0xffff0000 | uVar18,plVar10 + 1);
      } while (cVar5 == '\0');
      if (uVar18 == 0) {
        (**(code **)(*plVar10 + 0x20))(plVar10);
      }
    }
    local_40 = 0;
    local_38 = 0;
    iStack_34 = -0x80000000;
    FUN_100092820(param_1,&local_40);
    iVar6 = local_38;
    if (0 < local_38) {
      local_50 = 0;
      local_48 = 0;
      local_44 = -0x80000000;
      FUN_1007fb270(&DAT_103b87f60,&local_50,local_38,0x10);
      local_48 = local_48 + iVar6;
      if (0 < local_48) {
        iVar6 = 0;
        lVar19 = 0;
        do {
          *(undefined8 *)(local_50 + lVar19) = *(undefined8 *)(local_40 + lVar19);
          *(undefined **)(local_50 + 8 + lVar19) = &DAT_103b8a260;
          lVar19 = lVar19 + 0x10;
          iVar6 = iVar6 + 1;
        } while (iVar6 < local_48);
      }
      local_90 = param_1[5];
      local_98 = 0xffff0001;
      local_a0 = &PTR_FUN_100c31380;
      local_88 = 0;
      local_78 = 0;
      local_70 = 0;
      local_6c = -0x80000000;
      local_68 = 0;
      local_60 = 0;
      local_5c = 0xffffffff;
      local_58 = 0xffffffff;
      if ((DAT_1012d9808 == '\0') && (iVar6 = ___cxa_guard_acquire(&DAT_1012d9808), iVar6 != 0)) {
        FUN_100842810(&DAT_1012d97e0,&PTR_DAT_100e17ec0,0xffffffff,"internal meta-data versioning");
        ___cxa_guard_release(&DAT_1012d9808);
      }
      if ((ulong)(long)*(int *)(param_1[6] + 0xc) < 5) {
        _DAT_100e17ed0 = *(undefined4 *)(&DAT_100af6860 + (long)*(int *)(param_1[6] + 0xc) * 4);
      }
      if ((DAT_1012d9830 == '\0') && (iVar6 = ___cxa_guard_acquire(&DAT_1012d9830), iVar6 != 0)) {
        _DAT_1012d9810 = 0;
        _DAT_1012d9818 = &DAT_100e17ed0;
        _DAT_1012d9820 = &DAT_1012d97e0;
        _DAT_1012d9828 = 0;
        ___cxa_guard_release(&DAT_1012d9830);
      }
      FUN_1001904c0(&local_50,&local_a0,&DAT_1012d9810,&DAT_1012d97e0);
      iVar6 = *(int *)(param_1[6] + 0x14);
      pvVar9 = _pthread_getspecific(DAT_103b88b88);
      lVar16 = FUN_1008060a0(*(undefined8 *)((long)pvVar9 + 0x58),iVar6 * 0x40 + 0x40);
      lVar19 = param_1[5];
      uVar7 = *(uint *)(lVar19 + 0x60);
      if (uVar7 == (*(uint *)(lVar19 + 100) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,lVar19 + 0x58,8);
        uVar7 = *(uint *)(lVar19 + 0x60);
      }
      *(long *)(*(long *)(lVar19 + 0x58) + (long)(int)uVar7 * 8) = lVar16;
      *(int *)(lVar19 + 0x60) = *(int *)(lVar19 + 0x60) + 1;
      FUN_10080c4b0(lVar16,param_1[7],iVar6 * 0x30);
      param_1[7] = lVar16;
      *(undefined4 *)(param_1 + 8) = 0x30;
      *(int *)(param_1[6] + 0x14) = *(int *)(param_1[6] + 0x14) + 1;
      lVar19 = param_1[7];
      lVar16 = (long)(iVar6 * (int)param_1[8]);
      _strcpy((char *)(lVar16 + lVar19),"__types__");
      *(undefined1 *)(lVar16 + 0x13 + lVar19) = 0;
      *(undefined4 *)(lVar16 + 0x14 + lVar19) = 0xffffffff;
      *(undefined4 *)(lVar16 + 0x18 + lVar19) = local_80;
      *(undefined4 *)(lVar16 + 0x1c + lVar19) = local_80;
      *(undefined4 *)(lVar16 + 0x20 + lVar19) = local_80;
      *(undefined4 *)(lVar16 + 0x24 + lVar19) = local_80;
      *(undefined4 *)(lVar16 + 0x28 + lVar19) = local_80;
      *(undefined4 *)(lVar16 + 0x2c + lVar19) = local_80;
      uVar7 = *(uint *)(param_1 + 10);
      uVar18 = uVar7;
      if (uVar7 == (*(uint *)((long)param_1 + 0x54) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,param_1 + 9,8);
        uVar18 = *(uint *)(param_1 + 10);
      }
      *(undefined8 *)(param_1[9] + (long)(int)uVar18 * 8) = local_88;
      *(int *)(param_1 + 10) = (int)param_1[10] + 1;
      local_b0 = 0;
      local_a8 = 0;
      local_a4 = 0xffffffff;
      if (0 < local_48) {
        lVar19 = 0;
        iVar6 = 0;
        do {
          uVar8 = *(undefined8 *)(local_50 + lVar19);
          hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          insert((hkMemoryAllocator *)&local_b0,0x103b87f60,*(ulonglong *)(local_40 + lVar19));
          uVar2 = *(undefined4 *)(param_1[6] + 0xc);
          uVar13 = (**(code **)(*param_1 + 0x60))(param_1);
          FUN_10059fb30(uVar8,uVar2,uVar13,param_1 + 2);
          (**(code **)(*(long *)param_1[0x1e] + 0x48))((long *)param_1[0x1e],uVar8,0);
          iVar6 = iVar6 + 1;
          lVar19 = lVar19 + 0x10;
        } while (iVar6 < local_48);
      }
      lVar19 = param_1[6];
      if (0 < *(int *)(lVar19 + 0x14)) {
        lVar16 = 0;
        do {
          lVar3 = param_1[7];
          lVar17 = (long)((int)param_1[8] * (int)lVar16);
          iVar6 = *(int *)(lVar17 + 0x1c + lVar3);
          if (3 < *(int *)(lVar17 + 0x20 + lVar3) - iVar6) {
            lVar1 = *(long *)(param_1[9] + lVar16 * 8);
            lVar19 = lVar1 + 8 + (long)iVar6;
            lVar20 = 0;
            do {
              lVar21 = (long)*(int *)(lVar19 + -8 + lVar20 * 4);
              if (lVar21 != -1) {
                uVar14 = (**(code **)(*param_1 + 0x90))
                                   (param_1,*(undefined4 *)(lVar19 + -4 + lVar20 * 4),
                                    *(undefined4 *)(lVar19 + lVar20 * 4));
                iVar6 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                        ::getWithDefault((ulonglong)&local_b0,uVar14);
                if (iVar6 != -1) {
                  *(uint *)(lVar19 + -4 + lVar20 * 4) = uVar7;
                  *(int *)(lVar19 + lVar20 * 4) =
                       *(int *)(local_50 + (long)iVar6 * 0x10) - (int)local_88;
                  *(undefined8 *)(lVar1 + lVar21) = *(undefined8 *)(local_50 + (long)iVar6 * 0x10);
                }
              }
              lVar20 = lVar20 + 3;
              iVar6 = *(int *)(lVar3 + 0x20 + lVar17) - *(int *)(lVar3 + 0x1c + lVar17);
            } while ((int)lVar20 < (int)(((uint)(iVar6 >> 0x1f) >> 0x1e) + iVar6) >> 2);
            lVar19 = param_1[6];
          }
          lVar16 = lVar16 + 1;
        } while ((int)lVar16 < *(int *)(lVar19 + 0x14));
      }
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      clearAndDeallocate((hkMemoryAllocator *)&local_b0);
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      ~hkMapBase((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  *)&local_b0);
      local_a0 = &PTR_FUN_100c31380;
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      clearAndDeallocate((hkMemoryAllocator *)&local_68);
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      ~hkMapBase((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  *)&local_68);
      local_70 = 0;
      if (-1 < local_6c) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_78,local_6c << 4);
      }
      local_78 = 0;
      local_48 = 0;
      if (-1 < local_44) {
        (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_50,local_44 << 4);
      }
      local_50 = 0;
      local_44 = 0x80000000;
    }
    local_38 = 0;
    if (-1 < iStack_34) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,iStack_34 << 4);
    }
  }
  return 0;
}

