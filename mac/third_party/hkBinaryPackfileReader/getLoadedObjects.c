// hkBinaryPackfileReader::getLoadedObjects() const  macOS 0x100093210

long FUN_100093210(long *param_1)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long *plVar8;
  undefined8 uVar9;
  size_t sVar10;
  void *pvVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  char *pcVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  undefined **local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_50;
  long *local_48;
  undefined8 local_40;
  uint local_38;
  undefined4 local_34;
  
  lVar15 = param_1[0x1c];
  if (lVar15 == 0) {
    plVar8 = (long *)(**(code **)(*param_1 + 0x70))(param_1);
    uVar9 = (**(code **)(*param_1 + 0x60))(param_1);
    pcVar17 = "Havok-5.0.0-b1";
    lVar15 = 1;
    do {
      sVar10 = _strlen(pcVar17);
      iVar5 = FUN_10080c320(uVar9,pcVar17,sVar10 & 0xffffffff);
      if (iVar5 == 0) {
        iVar5 = (**(code **)(*param_1 + 0x88))(param_1);
        break;
      }
      pcVar17 = (&PTR_s_Havok_5_0_0_b1_100c31450)[lVar15];
      lVar15 = lVar15 + 1;
      iVar5 = -1;
    } while ((int)lVar15 != 4);
    local_40 = 0;
    local_38 = 0;
    local_34 = 0xffffffff;
    lVar15 = param_1[6];
    if (0 < *(int *)(lVar15 + 0x14)) {
      lVar19 = 0;
      do {
        lVar2 = *(long *)(param_1[9] + lVar19 * 8);
        if (lVar2 != 0) {
          lVar3 = param_1[7];
          lVar16 = (long)((int)param_1[8] * (int)lVar19);
          iVar6 = *(int *)(lVar16 + 0x20 + lVar3);
          if (3 < *(int *)(lVar16 + 0x24 + lVar3) - iVar6) {
            lVar15 = lVar2 + 8 + (long)iVar6;
            lVar20 = 0;
            do {
              lVar18 = (long)*(int *)(lVar15 + -8 + lVar20 * 4);
              if (lVar18 != -1) {
                uVar9 = (**(code **)(*param_1 + 0x90))
                                  (param_1,*(undefined4 *)(lVar15 + -4 + lVar20 * 4),
                                   *(undefined4 *)(lVar15 + lVar20 * 4));
                uVar9 = (**(code **)(*plVar8 + 0x30))(plVar8,uVar9);
                if (iVar5 != (int)lVar20) {
                  pcVar17 = (char *)FUN_10080e230(uVar9);
                  iVar6 = _strcmp(pcVar17,"hkClass");
                  if ((((iVar6 != 0) && (iVar6 = _strcmp(pcVar17,"hkClassMember"), iVar6 != 0)) &&
                      (iVar6 = _strcmp(pcVar17,"hkClassEnum"), iVar6 != 0)) &&
                     (iVar6 = _strcmp(pcVar17,"hkClassEnumItem"), iVar6 != 0)) {
                    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                    ::insert((hkMemoryAllocator *)&local_40,0x103b87f60,lVar18 + lVar2);
                  }
                }
              }
              lVar20 = lVar20 + 3;
              iVar6 = *(int *)(lVar3 + 0x24 + lVar16) - *(int *)(lVar3 + 0x20 + lVar16);
            } while ((int)lVar20 < (int)(((uint)(iVar6 >> 0x1f) >> 0x1e) + iVar6) >> 2);
            lVar15 = param_1[6];
          }
        }
        lVar19 = lVar19 + 1;
      } while ((int)lVar19 < *(int *)(lVar15 + 0x14));
    }
    pvVar11 = _pthread_getspecific(DAT_103b88b88);
    puVar12 = (undefined8 *)
              (**(code **)(**(long **)((long)pvVar11 + 0x58) + 0x10))
                        (*(long **)((long)pvVar11 + 0x58),0x10);
    *puVar12 = 0;
    *(undefined4 *)(puVar12 + 1) = 0;
    *(undefined4 *)((long)puVar12 + 0xc) = 0x80000000;
    param_1[0x1c] = (long)puVar12;
    uVar1 = *(undefined4 *)(param_1[6] + 0xc);
    local_50 = (**(code **)(*param_1 + 0x60))(param_1);
    local_48 = param_1 + 2;
    local_80 = &PTR_FUN_100c31410;
    local_70 = &local_40;
    local_68 = 0;
    local_60 = 0;
    local_5c = 0xffffffff;
    uVar7 = local_38 & 0x7fffffff;
    uVar14 = *(uint *)(param_1[0x1c] + 0xc) & 0x3fffffff;
    local_78 = puVar12;
    local_58 = uVar1;
    if (uVar14 < uVar7) {
      uVar14 = uVar14 * 2;
      if (uVar14 <= uVar7) {
        uVar14 = uVar7;
      }
      FUN_1007fb270(&DAT_103b87f60,param_1[0x1c],uVar14,0x10);
    }
    pcVar4 = *(code **)(*plVar8 + 0x30);
    uVar14 = *(uint *)(param_1[6] + 0x20);
    uVar9 = 0;
    if (-1 < (int)(*(uint *)(param_1[6] + 0x24) | uVar14)) {
      uVar9 = (**(code **)(*param_1 + 0x90))(param_1,uVar14);
    }
    uVar9 = (*pcVar4)(plVar8,uVar9);
    uVar14 = *(uint *)(param_1[6] + 0x18);
    uVar7 = *(uint *)(param_1[6] + 0x1c);
    pcVar4 = *(code **)(*param_1 + 0x90);
    if ((int)(uVar7 | uVar14) < 0) {
      uVar14 = (**(code **)(*param_1 + 0x88))(param_1,"__data__");
      uVar7 = 0;
    }
    uVar13 = (*pcVar4)(param_1,uVar14,uVar7);
    FUN_10085ad80(uVar13,uVar9,&local_80);
    local_80 = &PTR_FUN_100c31410;
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
    clearAndDeallocate((hkMemoryAllocator *)&local_68);
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
              ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                *)&local_68);
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
    clearAndDeallocate((hkMemoryAllocator *)&local_40);
    hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
              ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                *)&local_40);
    lVar15 = param_1[0x1c];
  }
  return lVar15;
}

