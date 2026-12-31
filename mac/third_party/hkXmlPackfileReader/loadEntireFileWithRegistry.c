// hkXmlPackfileReader::loadEntireFileWithRegistry(hkStreamReader*, hkClassNameRegistry const*)  macOS 0x1005a2ff0

undefined8 FUN_1005a2ff0(long *param_1,undefined8 param_2,long *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  char *pcVar7;
  ulong uVar8;
  ulong *puVar9;
  size_t sVar10;
  char *pcVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  uint uVar16;
  undefined *puVar17;
  long *plVar18;
  long lVar19;
  undefined8 uVar20;
  char *local_3e0;
  int local_3bc;
  char *local_3b0;
  undefined1 local_3a8 [24];
  long local_390;
  int local_388;
  undefined4 uStack_384;
  undefined8 local_380;
  undefined4 local_378;
  undefined4 local_374;
  undefined1 local_370 [32];
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_350 [24];
  Dummy local_338 [24];
  Dummy local_320 [24];
  undefined8 local_308;
  undefined4 local_300;
  undefined4 local_2fc;
  Dummy local_2f8 [24];
  long *local_2e0;
  undefined8 local_2d8;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined8 local_2c8;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined8 local_2b8;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined8 local_2a8;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined8 local_298;
  undefined **local_290 [5];
  int local_268;
  uint local_264;
  int local_260;
  long local_258;
  undefined4 local_250;
  uint local_24c;
  long local_248;
  int local_240;
  int local_238 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_258 = 0;
  local_250 = 0;
  local_24c = 0x80000000;
  local_240 = 0x4000;
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if (0x3fff < *(int *)((long)pvVar6 + 0x10)) {
    local_248 = *(long *)((long)pvVar6 + 0x18);
    if (local_248 + 0x4000U <= *(ulong *)((long)pvVar6 + 0x20)) {
      *(ulong *)((long)pvVar6 + 0x18) = local_248 + 0x4000U;
      goto LAB_1005a3088;
    }
  }
  local_248 = FUN_1008137f0(pvVar6,0x4000);
LAB_1005a3088:
  local_24c = 0x80004000;
  local_258 = local_248;
  FUN_100863c00(local_290);
  local_290[0] = &PTR_thunk_FUN_100863c60_100d5f560;
  local_268 = 0;
  local_264 = 0;
  local_260 = 1;
  local_2d8 = 0;
  local_2d0 = 0;
  local_2cc = 0x80000000;
  local_2c8 = 0;
  local_2c0 = 0;
  local_2bc = 0x80000000;
  local_2b8 = 0;
  local_2b0 = 0;
  local_2ac = 0x80000000;
  local_2a8 = 0;
  local_2a0 = 0;
  local_29c = 0x80000000;
  local_298 = 0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_2f8);
  local_308 = 0;
  local_300 = 0;
  local_2fc = 0xffffffff;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_320);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_338);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_350);
  FUN_10084b1f0(local_370,local_290,local_350);
  local_380 = 0;
  local_378 = 0;
  local_374 = 0xffffffff;
  (**(code **)(*param_1 + 0x70))(param_1);
  (**(code **)(*(long *)param_1[0xe] + 0x48))((long *)param_1[0xe],&DAT_103b8a020,0);
  (**(code **)(*(long *)param_1[0xe] + 0x48))((long *)param_1[0xe],&DAT_103b8a070,0);
  if (param_3 != (long *)0x0) {
    local_390 = 0;
    local_388 = 0;
    uStack_384 = 0x80000000;
    (**(code **)(*param_3 + 0x38))(param_3,&local_390);
    uVar8 = CONCAT44(uStack_384,local_388);
    lVar14 = 0;
    if (0 < local_388) {
      do {
        (**(code **)(*(long *)param_1[0xe] + 0x48))
                  ((long *)param_1[0xe],*(undefined8 *)(local_390 + lVar14 * 8),0);
        lVar14 = lVar14 + 1;
        uVar8 = CONCAT44(uStack_384,local_388);
      } while ((int)lVar14 < local_388);
    }
    local_388 = 0;
    if (-1 < (long)uVar8) {
      (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_390,(uVar8 >> 0x20) << 3);
    }
    local_390 = 0;
    uStack_384 = 0x80000000;
  }
  iVar5 = 0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
            ((ulong)local_350,0x100b7c6bc);
  iVar4 = FUN_1005a2760(local_290,&local_2e0,param_2);
  local_3b0 = (char *)0x0;
  if (iVar4 == 0) {
    local_3bc = 1;
    local_3b0 = (char *)0x0;
    do {
      plVar18 = local_2e0;
      iVar4 = *(int *)((long)local_2e0 + 0xc);
      if (iVar4 == 1) {
        if (local_2e0 == (long *)0x0) {
LAB_1005a3510:
          FUN_1007f0e10(local_3a8,local_238,0x200);
          FUN_1008177c0(local_3a8,"Unhandled tag in XML");
          iVar4 = FUN_100812210(0x5ef4e5a3,local_238,
                                "/Users/buildmaster/NightlyJobs/20141121-02/Source/Common/Compat/Deprecated/Packfile/Xml/hkXmlPackfileReader.cpp"
                                ,0x440);
          if (iVar4 != 0) {
            pcVar1 = (code *)swi(3);
            uVar20 = (*pcVar1)();
            return uVar20;
          }
          FUN_1007f0eb0(local_3a8);
        }
        else {
          uVar8 = local_2e0[2];
          if ((char *)(uVar8 & 0xfffffffffffffffe) != (char *)0x0) {
            iVar4 = _strcmp((char *)(uVar8 & 0xfffffffffffffffe),"hkobject");
            if (iVar4 == 0) {
              uVar20 = FUN_100863710(plVar18,"class",0);
              uVar13 = (**(code **)(*param_1 + 0x60))(param_1);
              lVar14 = FUN_1005a2c80(param_1,uVar20,local_320,&local_308,local_3bc,uVar13);
              uVar13 = FUN_100863710(plVar18,"name",0);
              uVar20 = 1;
              if (lVar14 != 0) {
                uVar8 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::findKey
                                  ((ulong)local_2f8);
                cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid
                                  (local_2f8);
                if (cVar3 == '\0') {
                  local_3e0 = (char *)FUN_10080c3f0(uVar13,&DAT_103b87f60);
                  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                            ((ulong)local_2f8,(ulong)local_3e0);
                }
                else {
                  local_3e0 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>
                                      ::getKey(local_2f8);
                  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::setValue
                            (local_2f8,uVar8);
                }
                lVar15 = FUN_100863710(plVar18,"export",0);
                lVar19 = 0;
                if (lVar15 != 0) {
                  lVar19 = FUN_10080c460(lVar15);
                  lVar15 = param_1[5];
                  uVar16 = *(uint *)(lVar15 + 0x60);
                  if (uVar16 == (*(uint *)(lVar15 + 100) & 0x3fffffff)) {
                    FUN_1007fb310(&DAT_103b87f60,lVar15 + 0x58,8);
                    uVar16 = *(uint *)(lVar15 + 0x60);
                  }
                  *(long *)(*(long *)(lVar15 + 0x58) + (long)(int)uVar16 * 8) = lVar19;
                  *(int *)(lVar15 + 0x60) = *(int *)(lVar15 + 0x60) + 1;
                }
                if (local_268 != 0) {
                  if (*(int *)((long)local_2e0 + 0xc) == 1) {
                    if (local_2e0 != (long *)0x0) {
                      local_268 = local_268 + -1;
                    }
                  }
                  else if ((*(int *)((long)local_2e0 + 0xc) == 2) && (local_2e0 != (long *)0x0)) {
                    local_268 = local_268 + 1;
                  }
                }
                FUN_100864af0(local_290);
                local_2e0 = (long *)0x0;
                local_250 = 0;
                iVar4 = FUN_10084b470(local_370,param_2,&local_258,lVar14,&local_2d8);
                if (iVar4 == 0) {
                  pcVar7 = (char *)FUN_10080e230(lVar14);
                  iVar4 = _strcmp(pcVar7,"hkClass");
                  if (iVar4 == 0) {
                    FUN_1008631b0(&local_2d8,local_258);
                    uVar20 = FUN_10080e230(local_258);
                    uVar13 = (**(code **)(*param_1 + 0x60))(param_1);
                    uVar12 = FUN_1005a2c80(param_1,uVar20,local_320,&local_308,local_3bc,uVar13);
                    if (uVar12 == 0) goto LAB_1005a3a6d;
                    local_2d0 = 0;
                    local_2c0 = 0;
                    local_2b0 = 0;
                    local_2a0 = 0;
                  }
                  else {
LAB_1005a3a6d:
                    uVar2 = local_250;
                    pvVar6 = _pthread_getspecific(DAT_103b88b88);
                    uVar12 = FUN_1008060a0(*(undefined8 *)((long)pvVar6 + 0x58),uVar2);
                    FUN_10080c4b0(uVar12,local_258,local_250);
                    FUN_1008631b0(&local_2d8,uVar12);
                    lVar15 = param_1[5];
                    uVar16 = *(uint *)(lVar15 + 0x60);
                    if (uVar16 == (*(uint *)(lVar15 + 100) & 0x3fffffff)) {
                      FUN_1007fb310(&DAT_103b87f60,lVar15 + 0x58,8);
                      uVar16 = *(uint *)(lVar15 + 0x60);
                    }
                    *(ulonglong *)(*(long *)(lVar15 + 0x58) + (long)(int)uVar16 * 8) = uVar12;
                    *(int *)(lVar15 + 0x60) = *(int *)(lVar15 + 0x60) + 1;
                  }
                  if (lVar19 != 0) {
                    FUN_10085e080(param_1[5],lVar19,uVar12);
                  }
                  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                            ((ulong)local_350,(ulong)local_3e0);
                  FUN_1005a2dd0(param_1,local_3e0,uVar12,&local_2d8,local_350,local_338);
                  pcVar7 = (char *)FUN_10080e230(lVar14);
                  iVar4 = _strcmp(pcVar7,"hkClass");
                  if (iVar4 == 0) {
                    uVar8 = FUN_10080e230(uVar12);
                    hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                              ((ulong)local_320,uVar8);
                  }
                  else {
                    pcVar7 = (char *)FUN_10080e230(lVar14);
                    if ((((pcVar7 != (char *)0x0) && (iVar4 = _strcmp(pcVar7,"hkClass"), iVar4 != 0)
                         ) && (iVar4 = _strcmp(pcVar7,"hkClassMember"), iVar4 != 0)) &&
                       ((iVar4 = _strcmp(pcVar7,"hkClassEnum"), iVar4 != 0 &&
                        (iVar4 = _strcmp(pcVar7,"hkClassEnumItem"), iVar4 != 0)))) {
                      uVar16 = *(uint *)(param_1 + 0xc);
                      if (uVar16 == (*(uint *)((long)param_1 + 100) & 0x3fffffff)) {
                        FUN_1007fb310(&DAT_103b87f60,param_1 + 0xb,0x10);
                        uVar16 = *(uint *)(param_1 + 0xc);
                      }
                      *(uint *)(param_1 + 0xc) = uVar16 + 1;
                      lVar15 = param_1[0xb];
                      lVar19 = (long)(int)uVar16 * 0x10;
                      *(long *)(lVar15 + 8 + lVar19) = lVar14;
                      *(ulonglong *)(lVar15 + lVar19) = uVar12;
                      hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                      ::insert((hkMemoryAllocator *)&local_380,0x103b87f60,uVar12);
                      if ((iVar5 == 0) && (lVar14 = param_1[0xd], *(long *)(lVar14 + 0x50) == 0)) {
                        if ((local_3b0 != (char *)0x0) || (5 < local_3bc)) {
                          iVar4 = _strcmp(local_3b0,local_3e0);
                          if (iVar4 != 0) goto LAB_1005a3ca9;
                          lVar14 = param_1[0xd];
                        }
                        uVar20 = *(undefined8 *)(lVar15 + lVar19);
                        uVar13 = FUN_10080e230(*(undefined8 *)(lVar15 + 8 + lVar19));
                        FUN_1005046c0(lVar14,uVar20,uVar13);
                      }
                    }
                  }
LAB_1005a3ca9:
                  local_2d0 = 0;
                  local_2c0 = 0;
                  local_2b0 = 0;
                  local_2a0 = 0;
                  goto LAB_1005a3cf0;
                }
              }
              goto LAB_1005a3f1e;
            }
            uVar8 = plVar18[2];
          }
          if ((char *)(uVar8 & 0xfffffffffffffffe) != (char *)0x0) {
            iVar4 = _strcmp((char *)(uVar8 & 0xfffffffffffffffe),"hksection");
            if (iVar4 == 0) {
              puVar9 = (ulong *)FUN_100863710(plVar18,"name","__data__");
              uVar20 = (**(code **)(*param_1 + 0x60))(param_1);
              lVar14 = 1;
              pcVar7 = "Havok-5.0.0-b1";
              do {
                sVar10 = _strlen(pcVar7);
                iVar5 = FUN_10080c320(uVar20,pcVar7,sVar10 & 0xffffffff);
                if (iVar5 == 0) {
                  iVar5 = _strcmp((char *)puVar9,"__types__");
                  local_264 = (uint)(iVar5 == 0);
                  local_260 = local_260 + (-(uint)(iVar5 == 0) | 1);
                  break;
                }
                pcVar7 = (&PTR_s_Havok_5_0_0_b1_100d5f530)[lVar14];
                lVar14 = lVar14 + 1;
              } while ((int)lVar14 != 4);
              iVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::get
                                ((ulong)(param_1 + 8),puVar9);
              iVar5 = local_238[0];
              if (iVar4 != 0) {
                lVar15 = param_1[7];
                uVar20 = FUN_10080c460(puVar9);
                lVar14 = param_1[5];
                uVar16 = *(uint *)(lVar14 + 0x60);
                if (uVar16 == (*(uint *)(lVar14 + 100) & 0x3fffffff)) {
                  FUN_1007fb310(&DAT_103b87f60,lVar14 + 0x58,8);
                  uVar16 = *(uint *)(lVar14 + 0x60);
                }
                *(undefined8 *)(*(long *)(lVar14 + 0x58) + (long)(int)uVar16 * 8) = uVar20;
                *(int *)(lVar14 + 0x60) = *(int *)(lVar14 + 0x60) + 1;
                uVar16 = *(uint *)(param_1 + 7);
                if (uVar16 == (*(uint *)((long)param_1 + 0x3c) & 0x3fffffff)) {
                  FUN_1007fb310(&DAT_103b87f60,param_1 + 6,8);
                  uVar16 = *(uint *)(param_1 + 7);
                }
                *(undefined8 *)(param_1[6] + (long)(int)uVar16 * 8) = uVar20;
                lVar14 = param_1[7];
                *(int *)(param_1 + 7) = (int)lVar14 + 1;
                hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                          ((ulong)(param_1 + 8),*(ulong *)(param_1[6] + (long)(int)lVar14 * 8));
                iVar5 = (int)lVar15;
              }
              goto LAB_1005a3cf0;
            }
            uVar8 = plVar18[2];
          }
          uVar20 = 1;
          if (((char *)(uVar8 & 0xfffffffffffffffe) == (char *)0x0) ||
             (iVar4 = _strcmp((char *)(uVar8 & 0xfffffffffffffffe),"hkpackfile"), iVar4 != 0))
          goto LAB_1005a3f1e;
          lVar14 = FUN_100863710(plVar18,"toplevelobject",0);
          local_3b0 = (char *)0x0;
          if (lVar14 != 0) {
            local_3b0 = (char *)FUN_10080c460(lVar14);
          }
          pcVar7 = (char *)FUN_100863710(plVar18,"classversion",0);
          if (pcVar7 == (char *)0x0) {
            pcVar7 = "Havok-3.0.0";
LAB_1005a36a5:
            uVar20 = FUN_10080c460(pcVar7);
          }
          else {
            local_3bc = FUN_10080c3b0(pcVar7,0);
            if (local_3bc - 2U < 10) {
              pcVar7 = (char *)FUN_100863710(plVar18,"contentsversion",0);
              if (pcVar7 == (char *)0x0) {
                pcVar7 = "Havok-3.1.0";
              }
              goto LAB_1005a36a5;
            }
            uVar20 = 0;
            if (local_3bc == 1) {
              uVar20 = FUN_10080c460("Havok-3.0.0");
              local_3bc = 1;
            }
          }
          (**(code **)(*param_1 + 0x68))(param_1,uVar20);
          pvVar6 = _pthread_getspecific(DAT_103b88b88);
          FUN_1008060e0(*(undefined8 *)((long)pvVar6 + 0x58),uVar20);
          if (local_3bc < 8) {
            if (4 < local_3bc) {
              plVar18 = (long *)param_1[0xe];
              lVar14 = *plVar18;
              puVar17 = &DAT_103b8a3a0;
              goto LAB_1005a3705;
            }
            if (1 < local_3bc) {
              plVar18 = (long *)param_1[0xe];
              lVar14 = *plVar18;
              puVar17 = &DAT_103b8a110;
              goto LAB_1005a3718;
            }
          }
          else {
            plVar18 = (long *)param_1[0xe];
            lVar14 = *plVar18;
            puVar17 = &DAT_103b89b00;
LAB_1005a3705:
            (**(code **)(lVar14 + 0x48))(plVar18,puVar17,0);
            plVar18 = (long *)param_1[0xe];
            lVar14 = *plVar18;
            puVar17 = &DAT_103b87ed0;
LAB_1005a3718:
            (**(code **)(lVar14 + 0x48))(plVar18,puVar17,0);
          }
          lVar14 = (**(code **)(*param_1 + 0x60))(param_1);
          if ((lVar14 != 0) &&
             (pcVar7 = (char *)(**(code **)(*param_1 + 0x60))(param_1), pcVar7 != (char *)0x0)) {
            pcVar11 = (char *)FUN_1008495e0();
            iVar4 = _strcmp(pcVar11,pcVar7);
            if (iVar4 == 0) {
              lVar14 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
            }
            else {
              lVar14 = thunk_FUN_10024a810(DAT_103968640,pcVar7);
            }
            if (lVar14 != 0) {
              FUN_100863620(param_1[0xe],lVar14);
            }
          }
        }
      }
      else if ((iVar4 != 2) || (local_2e0 == (long *)0x0)) {
        if ((iVar4 != 3) || (local_2e0 == (long *)0x0)) goto LAB_1005a3510;
        FUN_1008637b0(local_2e0,0);
        iVar4 = FUN_100816ca0(plVar18 + 2);
        uVar20 = 1;
        if (0 < iVar4) goto LAB_1005a3f1e;
      }
LAB_1005a3cf0:
      if (local_2e0 != (long *)0x0) {
        (**(code **)(*local_2e0 + 8))();
      }
      iVar4 = FUN_1005a2760(local_290,&local_2e0,param_2);
    } while (iVar4 == 0);
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  FUN_1008060e0(*(undefined8 *)((long)pvVar6 + 0x58),local_3b0);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(local_338);
  if (cVar3 != '\0') {
    do {
      pcVar7 = (char *)hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getKey
                                 (local_338);
      if (*pcVar7 == '@') {
        uVar20 = FUN_10080c460(pcVar7 + 1);
        lVar14 = param_1[5];
        uVar16 = *(uint *)(lVar14 + 0x60);
        if (uVar16 == (*(uint *)(lVar14 + 100) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,lVar14 + 0x58,8);
          uVar16 = *(uint *)(lVar14 + 0x60);
        }
        *(undefined8 *)(*(long *)(lVar14 + 0x58) + (long)(int)uVar16 * 8) = uVar20;
        *(int *)(lVar14 + 0x60) = *(int *)(lVar14 + 0x60) + 1;
        iVar5 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(local_338)
        ;
        if (iVar5 != -1) {
          lVar14 = *(long *)(param_1[0xd] + 0x18);
          do {
            FUN_10085e0e0(param_1[5],uVar20,*(undefined8 *)(lVar14 + (long)iVar5 * 0x10));
            lVar14 = *(long *)(param_1[0xd] + 0x18);
            iVar5 = *(int *)(lVar14 + 8 + (long)iVar5 * 0x10);
          } while (iVar5 != -1);
        }
      }
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(local_338);
      cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(local_338);
    } while (cVar3 != '\0');
  }
  if (0 < (int)param_1[0xc]) {
    lVar14 = param_1[0xd];
    iVar5 = 0;
    lVar15 = 8;
    do {
      FUN_1005a4770(lVar14,*(undefined8 *)(param_1[0xb] + -8 + lVar15),
                    *(undefined8 *)(param_1[0xb] + lVar15),&local_380,1);
      iVar5 = iVar5 + 1;
      lVar15 = lVar15 + 0x10;
    } while (iVar5 < (int)param_1[0xc]);
  }
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getIterator();
  cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(local_320);
  if (cVar3 != '\0') {
    do {
      uVar20 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getValue(local_320);
      plVar18 = (long *)param_1[0xe];
      pcVar1 = *(code **)(*plVar18 + 0x30);
      uVar13 = FUN_10080e230(uVar20);
      lVar14 = (*pcVar1)(plVar18,uVar13);
      if (lVar14 == 0) {
        (**(code **)(*(long *)param_1[0xe] + 0x48))((long *)param_1[0xe],uVar20,0);
      }
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getNext(local_320);
      cVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::isValid(local_320);
    } while (cVar3 != '\0');
  }
  uVar20 = 0;
LAB_1005a3f1e:
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_380);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_380);
  FUN_10084b290(local_370);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_350);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_338);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_320);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
  clearAndDeallocate((hkMemoryAllocator *)&local_308);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::~hkMapBase
            ((hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>> *
             )&local_308);
  FUN_1005a4700((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_2f8);
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)local_2f8);
  thunk_FUN_100863090(&local_2d8);
  FUN_100863c60(local_290);
  iVar5 = local_240;
  lVar14 = local_248;
  if (local_248 == local_258) {
    local_250 = 0;
  }
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar16 = iVar5 + 0x7fU & 0xffffff80;
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar16) ||
      ((int)uVar16 + lVar14 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar14)) {
    FUN_100813ba0(pvVar6,lVar14,uVar16);
  }
  else {
    *(long *)((long)pvVar6 + 0x18) = lVar14;
  }
  local_250 = 0;
  if (-1 < (int)local_24c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_258,local_24c & 0x3fffffff);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar20;
}

