// FUN_10062dd60  macOS 0x10062dd60

int FUN_10062dd60(undefined8 param_1,long *param_2,undefined8 param_3,long param_4,int *param_5)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  int iVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  undefined8 uVar14;
  void *pvVar15;
  code *pcVar16;
  uint uVar17;
  long lVar18;
  char *pcVar19;
  byte bVar20;
  long lVar21;
  undefined1 auVar22 [16];
  undefined **local_258 [45];
  byte local_f0;
  undefined **local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined1 local_c8 [80];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_48 [24];
  
  iVar5 = (**(code **)(*param_2 + 0x28))(param_2,param_3);
  if (iVar5 == 0) {
    pcVar19 = (char *)(**(code **)(*param_2 + 0x60))(param_2);
    iVar5 = _strcmp(pcVar19,"Havok-7.0.0-r1");
    plVar6 = DAT_103968640;
    if (iVar5 < 1) {
      if ((DAT_103968640 != (long *)0x0) && (0xffff < *(uint *)(DAT_103968640 + 1))) {
        puVar1 = (uint *)(DAT_103968640 + 1);
        do {
          uVar2 = *puVar1;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,puVar1);
        } while (cVar4 == '\0');
      }
      iVar5 = FUN_100191ad0(param_2,plVar6,"Havok-7.0.0-r1");
      if (iVar5 != 0) {
        if ((param_5 != (int *)0x0) && (*param_5 == 0)) {
          *param_5 = 4;
          FUN_100816c60(param_5 + 2,
                        "Unable to version contents. Your assets might be older than HK_SERIALIZE_MIN_COMPATIBLE_VERSION (if defined)."
                       );
        }
        if (plVar6 == (long *)0x0) {
          return 1;
        }
        if (*(uint *)(plVar6 + 1) < 0x10000) {
          return 1;
        }
        do {
          uVar2 = *(uint *)(plVar6 + 1);
          uVar17 = uVar2 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar17,plVar6 + 1);
        } while (cVar4 == '\0');
        if (uVar17 == 0) {
          (**(code **)(*plVar6 + 0x20))(plVar6);
          return 1;
        }
        return 1;
      }
      if ((plVar6 != (long *)0x0) && (0xffff < *(uint *)(plVar6 + 1))) {
        do {
          uVar2 = *(uint *)(plVar6 + 1);
          uVar17 = uVar2 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar17,plVar6 + 1);
        } while (cVar4 == '\0');
        if (uVar17 == 0) {
          (**(code **)(*plVar6 + 0x20))(plVar6);
        }
      }
    }
    pcVar19 = (char *)(**(code **)(*param_2 + 0x60))(param_2);
    iVar5 = _strcmp(pcVar19,"hk_2011.1.0-r1");
    plVar6 = (long *)(**(code **)(*param_2 + 0x70))(param_2);
    if (plVar6 != (long *)0x0) {
      plVar7 = (long *)(**(code **)(*param_2 + 0x48))();
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_48);
      if (0 < (int)plVar7[1]) {
        lVar13 = 0;
        do {
          lVar3 = *plVar7;
          lVar18 = lVar13 * 0x10;
          puVar12 = (undefined8 *)(lVar3 + 8 + lVar18);
          uVar8 = FUN_10080e230(*(undefined8 *)(lVar3 + 8 + lVar18));
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                    ((ulong)local_48,uVar8);
          pcVar16 = *(code **)(*plVar6 + 0x30);
          lVar21 = 8;
          do {
            lVar9 = (*pcVar16)(plVar6,*(undefined8 *)(lVar21 + 0x101208868));
            if (lVar9 != 0) {
              cVar4 = FUN_10080e290(lVar9,*puVar12);
              if (cVar4 != '\0') {
                FUN_1007f31e0(local_58,*(undefined8 *)(lVar3 + lVar18),*puVar12,
                              *(undefined8 *)
                               ((long)&PTR_s_hkpVehicleLinearCastWheelCollide_101208870 + lVar21));
                uVar10 = FUN_1007f3370(local_58);
                uVar10 = FUN_1007fcdc0(uVar10);
                puVar11 = (undefined8 *)FUN_1007f3240(local_58);
                *puVar11 = uVar10;
              }
            }
            pcVar16 = *(code **)(*plVar6 + 0x30);
            lVar21 = lVar21 + 0x10;
          } while (lVar21 != 0xb8);
          lVar21 = (*pcVar16)(plVar6,"hkpEntity");
          if (lVar21 != 0) {
            cVar4 = FUN_10080e290(lVar21,*puVar12);
            if (cVar4 != '\0') {
              FUN_1007f31e0(local_68,*(undefined8 *)(lVar3 + lVar18),*puVar12,"motion");
              auVar22 = FUN_1007f3380(local_68,"type");
              local_78 = auVar22;
              pcVar19 = (char *)FUN_1007f32e0(local_78,0);
              uVar10 = (**(code **)(*plVar6 + 0x30))
                                 (plVar6,*(undefined8 *)(&DAT_101208920 + (long)*pcVar19 * 8));
              puVar12 = (undefined8 *)FUN_1007f3240(local_68);
              *puVar12 = uVar10;
            }
          }
          lVar13 = lVar13 + 1;
        } while ((int)lVar13 < (int)plVar7[1]);
      }
      thunk_FUN_100842a10(local_c8,local_48);
      local_e0 = 0xffff0001;
      local_d8 = 0;
      local_d0 = 0;
      local_cc = 0xffffffff;
      local_e8 = &PTR_FUN_100dc7b90;
      uVar10 = (**(code **)(*param_2 + 0x30))(param_2,0,local_c8);
      lVar13 = (**(code **)(*param_2 + 0x78))(param_2);
      *(undefined4 *)(lVar13 + 0x50) = 0;
      FUN_10085b1e0(local_258,0);
      local_258[0] = &PTR_thunk_FUN_10085b460_100d7d750;
      bVar20 = (byte)((uint)iVar5 >> 0x1f);
      local_f0 = bVar20;
      FUN_10085b690(local_258,plVar6);
      FUN_10085b740(local_258,&local_e8);
      uVar8 = (**(code **)(*param_2 + 0x40))(param_2);
      uVar14 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                         ((ulong)local_48,uVar8);
      FUN_10085b970(local_258,uVar10,uVar14);
      FUN_100847270(param_1,local_258);
      iVar5 = *(int *)(param_4 + 4);
      pvVar15 = _pthread_getspecific(DAT_103b88b88);
      plVar6 = *(long **)((long)pvVar15 + 0x58);
      if (iVar5 < 9) {
        plVar6 = (long *)(**(code **)(*plVar6 + 0x10))(plVar6,0x20);
        *(undefined4 *)(plVar6 + 1) = 0xffff0001;
        *plVar6 = (long)&PTR_FUN_100d7d6f0;
        plVar6[2] = 0;
        *(byte *)(plVar6 + 3) = bVar20;
        lVar13 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
        if ((lVar13 != 0) && (0xffff < *(uint *)(lVar13 + 8))) {
          do {
            uVar2 = *(uint *)(lVar13 + 8);
            cVar4 = _OSAtomicCompareAndSwap32
                              (uVar2,uVar2 + 1 & 0xffff | uVar2 & 0xffff0000,(uint *)(lVar13 + 8));
          } while (cVar4 == '\0');
        }
        plVar7 = (long *)plVar6[2];
        if ((plVar7 != (long *)0x0) && (0xffff < *(uint *)(plVar7 + 1))) {
          do {
            uVar2 = *(uint *)(plVar7 + 1);
            uVar17 = uVar2 + 0xffff & 0xffff;
            cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar17,plVar7 + 1);
          } while (cVar4 == '\0');
          if (uVar17 == 0) {
            (**(code **)(*plVar7 + 0x20))(plVar7);
          }
        }
        plVar6[2] = lVar13;
      }
      else {
        plVar6 = (long *)(**(code **)(*plVar6 + 0x10))(plVar6,0x18);
        thunk_FUN_10085fcf0(plVar6,0);
      }
      iVar5 = FUN_100862390(DAT_103b8ebe0,param_1,plVar6);
      if (0xffff < *(uint *)(plVar6 + 1)) {
        do {
          uVar2 = *(uint *)(plVar6 + 1);
          uVar17 = uVar2 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar17,plVar6 + 1);
        } while (cVar4 == '\0');
        if (uVar17 == 0) {
          (**(code **)(*plVar6 + 0x20))(plVar6);
        }
      }
      if (((iVar5 != 0) && (param_5 != (int *)0x0)) && (*param_5 == 0)) {
        *param_5 = 4;
        FUN_100816c60(param_5 + 2,"Unable to version contents, check warning log");
      }
      FUN_10085b460(local_258);
      local_e8 = &PTR_FUN_100dbe950;
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      clearAndDeallocate((hkMemoryAllocator *)&local_d8);
      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
      ~hkMapBase((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                  *)&local_d8);
      thunk_FUN_100842b30(local_c8);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_48);
      return iVar5;
    }
    if (param_5 == (int *)0x0) {
      return 1;
    }
    if (*param_5 != 0) {
      return 1;
    }
    *param_5 = 4;
    pcVar19 = "File contents are from an unknown SDK version";
  }
  else {
    if (param_5 == (int *)0x0) {
      return 1;
    }
    if (*param_5 != 0) {
      return 1;
    }
    *param_5 = 6;
    pcVar19 = "Failed to load file";
  }
  FUN_100816c60(param_5 + 2,pcVar19);
  return 1;
}

