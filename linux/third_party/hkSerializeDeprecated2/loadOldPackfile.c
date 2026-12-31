// hkSerializeDeprecated2::loadOldPackfile(hkStreamReader&, hkSerializeUtil::FormatDetails const&, hkSerializeUtil::ErrorDetails*)  Linux 0x11a9d60

/* hkSerializeDeprecated2::loadOldPackfile(hkStreamReader&, hkSerializeUtil::FormatDetails const&,
   hkSerializeUtil::ErrorDetails*) */

undefined8 __thiscall
hkSerializeDeprecated2::loadOldPackfile
          (hkSerializeDeprecated2 *this,hkStreamReader *param_1,FormatDetails *param_2,
          ErrorDetails *param_3)

{
  int *piVar1;
  uint uVar2;
  hkVersionRegistry *phVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  byte extraout_var;
  char *pcVar7;
  byte extraout_var_00;
  hkClassNameRegistry *phVar8;
  long *plVar9;
  ulong uVar10;
  hkClass *phVar11;
  hkClassMember *phVar12;
  undefined8 *puVar13;
  void *pvVar14;
  long lVar15;
  ClassWrapper *pCVar16;
  undefined8 *puVar17;
  undefined8 *in_FS_OFFSET;
  bool bVar18;
  undefined1 auVar19 [16];
  long local_4a0;
  hkClassMemberAccessor *local_488;
  ClassWrapper local_47c;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> local_468 [32];
  undefined **local_448;
  undefined4 local_440;
  undefined8 local_438;
  undefined4 local_430;
  undefined4 local_42c;
  hkClassMemberAccessor local_428 [80];
  long local_3d8 [34];
  hkDataWorldDict local_2c8 [288];
  undefined1 local_1a8 [22] [16];
  byte local_40;
  
  hkOptionalComponent_hkSerializeDeprecated[0x28] = 1;
  hkDataWorldDict::hkDataWorldDict(local_2c8);
  hkOptionalComponent_hkSerializeDeprecated[0x28] = 1;
  if (*(int *)param_2 == 2) {
    hkBinaryPackfileReader::hkBinaryPackfileReader((hkBinaryPackfileReader *)local_3d8);
    iVar5 = (**(code **)(local_3d8[0] + 0x28))((hkBinaryPackfileReader *)local_3d8,param_1);
    if (iVar5 == 0) {
      pcVar7 = (char *)(**(code **)(local_3d8[0] + 0x60))((hkBinaryPackfileReader *)local_3d8);
      iVar5 = hkString::strCmp(pcVar7,"Havok-7.0.0-r1");
      phVar3 = hkSingleton<hkVersionRegistry>::s_instance;
      if (iVar5 < 1) {
        if (hkSingleton<hkVersionRegistry>::s_instance == (hkVersionRegistry *)0x0) {
          iVar5 = hkVersionUtil::updateToVersion
                            ((hkPackfileReader *)local_3d8,(hkVersionRegistry *)0x0,"Havok-7.0.0-r1"
                            );
          if (iVar5 != 0) goto LAB_011ab1fc;
        }
        else {
          if (*(short *)(hkSingleton<hkVersionRegistry>::s_instance + 10) != 0) {
            FUN_011a7c50(hkSingleton<hkVersionRegistry>::s_instance);
          }
          iVar5 = hkVersionUtil::updateToVersion
                            ((hkPackfileReader *)local_3d8,phVar3,"Havok-7.0.0-r1");
          if (iVar5 != 0) {
LAB_011ab1fc:
            if ((param_3 != (ErrorDetails *)0x0) && (*(int *)param_3 == 0)) {
              *(undefined4 *)param_3 = 4;
              hkStringPtr::operator=
                        ((hkStringPtr *)(param_3 + 8),
                         "Unable to version contents. Your assets might be older than HK_SERIALIZE_MIN_COMPATIBLE_VERSION (if defined)."
                        );
            }
            if ((phVar3 != (hkVersionRegistry *)0x0) && (*(short *)(phVar3 + 10) != 0)) {
              do {
                uVar2 = *(uint *)(phVar3 + 8);
                LOCK();
                bVar18 = uVar2 == *(uint *)(phVar3 + 8);
                if (bVar18) {
                  *(uint *)(phVar3 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar18);
              if ((short)(uVar2 - 1) == 0) {
                (**(code **)(*(long *)phVar3 + 0x20))(phVar3);
              }
            }
            goto LAB_011a9ee0;
          }
          if (*(short *)(phVar3 + 10) != 0) {
            do {
              uVar2 = *(uint *)(phVar3 + 8);
              LOCK();
              bVar18 = uVar2 == *(uint *)(phVar3 + 8);
              if (bVar18) {
                *(uint *)(phVar3 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar18);
            if ((short)(uVar2 - 1) == 0) {
              (**(code **)(*(long *)phVar3 + 0x20))(phVar3);
            }
          }
        }
      }
      pcVar7 = (char *)(**(code **)(local_3d8[0] + 0x60))((hkBinaryPackfileReader *)local_3d8);
      hkString::strCmp(pcVar7,"hk_2011.1.0-r1");
      phVar8 = (hkClassNameRegistry *)
               (**(code **)(local_3d8[0] + 0x70))((hkBinaryPackfileReader *)local_3d8);
      if (phVar8 == (hkClassNameRegistry *)0x0) {
        if ((param_3 != (ErrorDetails *)0x0) && (*(int *)param_3 == 0)) {
          *(undefined4 *)param_3 = 4;
          hkStringPtr::operator=
                    ((hkStringPtr *)(param_3 + 8),"File contents are from an unknown SDK version");
        }
        goto LAB_011a9ee0;
      }
      plVar9 = (long *)(**(code **)(local_3d8[0] + 0x48))((hkBinaryPackfileReader *)local_3d8);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_468);
      if (0 < (int)plVar9[1]) {
        local_4a0 = 0;
        do {
          local_488 = local_428;
          puVar17 = (undefined8 *)(local_4a0 * 0x10 + *plVar9);
          phVar11 = (hkClass *)puVar17[1];
          uVar10 = hkClass::getName(phVar11);
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                    (local_468,uVar10,(ulong)phVar11);
          phVar11 = (hkClass *)
                    (**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkpVehicleLinearCastWheelCollide")
          ;
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "rejectChassisListener");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)
                    (**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkpConvexTransformShapeBase");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "childShape");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)
                    (**(code **)(*(long *)phVar8 + 0x30))
                              (phVar8,"hkpTriSampledHeightFieldBvTreeShape");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "childContainer");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)(**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkaiWorld");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "streamingManager");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)(**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkaiWorld");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "cutter");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)
                    (**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkbSenseHandleModifier");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "handle");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)(**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkpBvShape");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "childShape");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)
                    (**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkpVehicleRayCastWheelCollide");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "rejectRayChassisListener");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)(**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkpMoppBvTreeShape");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "child");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)
                    (**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkbEvaluateHandleModifier");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "oldHandle");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)(**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkpTransformShape");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "childShape");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)(**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkpEntity");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        (local_488,(void *)*puVar17,(hkClass *)puVar17[1],"motion");
              auVar19 = hkClassMemberAccessor::member(local_488,"type");
              local_1a8[0] = auVar19;
              pcVar7 = (char *)hkClassMemberAccessor::asInt8((hkClassMemberAccessor *)local_1a8,0);
              uVar6 = (**(code **)(*(long *)phVar8 + 0x30))
                                (phVar8,*(undefined8 *)
                                         (packfileToDictWorld(hkDataWorldDict&,hkPackfileReader&,hkStreamReader&,hkSerializeUtil::FormatDetails_const&,hkSerializeUtil::ErrorDetails*)
                                          ::classFromMotionType + (long)*pcVar7 * 8));
              puVar17 = (undefined8 *)hkClassMemberAccessor::getAddress(local_488);
              *puVar17 = uVar6;
            }
          }
          iVar5 = (int)local_4a0 + 1;
          local_4a0 = local_4a0 + 1;
        } while (iVar5 < (int)plVar9[1]);
      }
      hkClassPointerVtable::TypeInfoRegistry::TypeInfoRegistry
                ((TypeInfoRegistry *)local_428,(hkStringMap *)local_468);
      local_440 = 0xffff0001;
      local_438 = 0;
      local_430 = 0;
      local_42c = 0xffffffff;
      local_448 = &PTR__VtableRegistry_019d5d70;
      pvVar14 = (void *)(**(code **)(local_3d8[0] + 0x30))
                                  ((hkBinaryPackfileReader *)local_3d8,0,
                                   (TypeInfoRegistry *)local_428);
      lVar15 = (**(code **)(local_3d8[0] + 0x78))((hkBinaryPackfileReader *)local_3d8);
      *(undefined4 *)(lVar15 + 0x50) = 0;
      hkDataWorldNative::hkDataWorldNative((hkDataWorldNative *)local_1a8,0);
      local_47c = (ClassWrapper)(extraout_var >> 7);
      local_1a8[0]._0_8_ = &PTR_FUN_019bb030;
      local_40 = (byte)local_47c;
      hkDataWorldNative::setClassRegistry((hkDataWorldNative *)local_1a8,phVar8);
      hkDataWorldNative::setVtableRegistry
                ((hkDataWorldNative *)local_1a8,(hkVtableClassRegistry *)&local_448);
      uVar10 = (**(code **)(local_3d8[0] + 0x40))((hkBinaryPackfileReader *)local_3d8);
      phVar11 = (hkClass *)
                hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                          (local_468,uVar10,0);
      hkDataWorldNative::setContents((hkDataWorldNative *)local_1a8,pvVar14,phVar11);
      hkDataObjectUtil::deepCopyWorld((hkDataWorld *)local_2c8,(hkDataWorld *)local_1a8);
      if (*(int *)(param_2 + 4) < 9) {
        pCVar16 = (ClassWrapper *)
                  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
        local_47c = (ClassWrapper)(extraout_var >> 7);
        *(undefined4 *)(pCVar16 + 8) = 0xffff0001;
        *(undefined8 *)(pCVar16 + 0x10) = 0;
        *(undefined ***)pCVar16 = &PTR_FUN_019bb130;
        pCVar16[0x18] = local_47c;
        lVar15 = (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
        if ((lVar15 != 0) && (*(short *)(lVar15 + 10) != 0)) {
          do {
            uVar2 = *(uint *)(lVar15 + 8);
            LOCK();
            bVar18 = uVar2 == *(uint *)(lVar15 + 8);
            if (bVar18) {
              *(uint *)(lVar15 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar18);
        }
        plVar9 = *(long **)(pCVar16 + 0x10);
        if ((plVar9 != (long *)0x0) && (*(short *)((long)plVar9 + 10) != 0)) {
          do {
            uVar2 = *(uint *)(plVar9 + 1);
            LOCK();
            bVar18 = uVar2 == *(uint *)(plVar9 + 1);
            if (bVar18) {
              *(uint *)(plVar9 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar18);
          if ((short)(uVar2 - 1) == 0) {
            (**(code **)(*plVar9 + 0x20))();
          }
        }
        *(long *)(pCVar16 + 0x10) = lVar15;
      }
      else {
        pCVar16 = (ClassWrapper *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))()
        ;
        hkDefaultClassWrapper::hkDefaultClassWrapper
                  ((hkDefaultClassWrapper *)pCVar16,(hkClassNameRegistry *)0x0);
      }
      iVar5 = hkVersionPatchManager::applyPatches
                        (hkSingleton<hkVersionPatchManager>::s_instance,(hkDataWorld *)local_2c8,
                         pCVar16);
      if (*(short *)(pCVar16 + 10) != 0) {
        do {
          uVar2 = *(uint *)(pCVar16 + 8);
          LOCK();
          bVar18 = uVar2 == *(uint *)(pCVar16 + 8);
          if (bVar18) {
            *(uint *)(pCVar16 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar18);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*(long *)pCVar16 + 0x20))(pCVar16);
        }
      }
      if (((iVar5 != 0) && (param_3 != (ErrorDetails *)0x0)) && (*(int *)param_3 == 0)) {
        *(undefined4 *)param_3 = 4;
        hkStringPtr::operator=
                  ((hkStringPtr *)(param_3 + 8),"Unable to version contents, check warning log");
      }
      local_1a8[0]._0_8_ = &PTR_FUN_019bb030;
      hkDataWorldNative::~hkDataWorldNative((hkDataWorldNative *)local_1a8);
      local_448 = &PTR__hkVtableClassRegistry_019d9b10;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_438
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_438
                );
      local_448 = &PTR__hkBaseObject_0196b1b0;
      hkClassPointerVtable::TypeInfoRegistry::~TypeInfoRegistry((TypeInfoRegistry *)local_428);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_468);
    }
    else {
      if ((param_3 != (ErrorDetails *)0x0) && (*(int *)param_3 == 0)) {
        *(undefined4 *)param_3 = 6;
        hkStringPtr::operator=((hkStringPtr *)(param_3 + 8),"Failed to load file");
      }
LAB_011a9ee0:
      iVar5 = 1;
    }
    hkBinaryPackfileReader::~hkBinaryPackfileReader((hkBinaryPackfileReader *)local_3d8);
LAB_011a9e29:
    if (iVar5 == 0) {
      hkDataWorldDict::getContents(local_1a8,local_2c8);
      uVar6 = hkDataObjectUtil::toResource((hkDataObject *)local_1a8,1);
      if ((undefined **)local_1a8[0]._0_8_ != (undefined **)0x0) {
        piVar1 = (int *)(local_1a8[0]._0_8_ + 0xc);
        *piVar1 = *piVar1 + -1;
        *(uint *)(local_1a8[0]._0_8_ + 8) =
             *(uint *)(local_1a8[0]._0_8_ + 8) - 1 & 0xffff |
             *(uint *)(local_1a8[0]._0_8_ + 8) & 0xffff0000;
        if (*piVar1 == 0) {
          (**(code **)(*(undefined **)local_1a8[0]._0_8_ + 8))();
        }
      }
      goto LAB_011a9da9;
    }
  }
  else if (*(int *)param_2 == 3) {
    hkXmlPackfileReader::hkXmlPackfileReader((hkXmlPackfileReader *)local_3d8);
    iVar5 = (**(code **)(local_3d8[0] + 0x28))((hkXmlPackfileReader *)local_3d8,param_1);
    if (iVar5 == 0) {
      pcVar7 = (char *)(**(code **)(local_3d8[0] + 0x60))((hkXmlPackfileReader *)local_3d8);
      iVar5 = hkString::strCmp(pcVar7,"Havok-7.0.0-r1");
      phVar3 = hkSingleton<hkVersionRegistry>::s_instance;
      if (iVar5 < 1) {
        if (hkSingleton<hkVersionRegistry>::s_instance == (hkVersionRegistry *)0x0) {
          iVar5 = hkVersionUtil::updateToVersion
                            ((hkPackfileReader *)local_3d8,(hkVersionRegistry *)0x0,"Havok-7.0.0-r1"
                            );
          if (iVar5 != 0) goto LAB_011ab154;
        }
        else {
          if (*(short *)(hkSingleton<hkVersionRegistry>::s_instance + 10) != 0) {
            FUN_011a7c50(hkSingleton<hkVersionRegistry>::s_instance);
          }
          iVar5 = hkVersionUtil::updateToVersion
                            ((hkPackfileReader *)local_3d8,phVar3,"Havok-7.0.0-r1");
          if (iVar5 != 0) {
LAB_011ab154:
            if ((param_3 != (ErrorDetails *)0x0) && (*(int *)param_3 == 0)) {
              *(undefined4 *)param_3 = 4;
              hkStringPtr::operator=
                        ((hkStringPtr *)(param_3 + 8),
                         "Unable to version contents. Your assets might be older than HK_SERIALIZE_MIN_COMPATIBLE_VERSION (if defined)."
                        );
            }
            if ((phVar3 != (hkVersionRegistry *)0x0) && (*(short *)(phVar3 + 10) != 0)) {
              do {
                uVar2 = *(uint *)(phVar3 + 8);
                LOCK();
                bVar18 = uVar2 == *(uint *)(phVar3 + 8);
                if (bVar18) {
                  *(uint *)(phVar3 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar18);
              if ((short)(uVar2 - 1) == 0) {
                (**(code **)(*(long *)phVar3 + 0x20))(phVar3);
              }
            }
            goto LAB_011a9e1c;
          }
          if (*(short *)(phVar3 + 10) != 0) {
            do {
              uVar2 = *(uint *)(phVar3 + 8);
              LOCK();
              bVar18 = uVar2 == *(uint *)(phVar3 + 8);
              if (bVar18) {
                *(uint *)(phVar3 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar18);
            if ((short)(uVar2 - 1) == 0) {
              (**(code **)(*(long *)phVar3 + 0x20))(phVar3);
            }
          }
        }
      }
      pcVar7 = (char *)(**(code **)(local_3d8[0] + 0x60))((hkXmlPackfileReader *)local_3d8);
      hkString::strCmp(pcVar7,"hk_2011.1.0-r1");
      phVar8 = (hkClassNameRegistry *)
               (**(code **)(local_3d8[0] + 0x70))((hkXmlPackfileReader *)local_3d8);
      if (phVar8 == (hkClassNameRegistry *)0x0) {
        if ((param_3 != (ErrorDetails *)0x0) && (*(int *)param_3 == 0)) {
          *(undefined4 *)param_3 = 4;
          hkStringPtr::operator=
                    ((hkStringPtr *)(param_3 + 8),"File contents are from an unknown SDK version");
        }
        goto LAB_011a9e1c;
      }
      plVar9 = (long *)(**(code **)(local_3d8[0] + 0x48))((hkXmlPackfileReader *)local_3d8);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_468);
      if (0 < (int)plVar9[1]) {
        local_4a0 = 0;
        do {
          local_488 = local_428;
          puVar17 = (undefined8 *)(local_4a0 * 0x10 + *plVar9);
          phVar11 = (hkClass *)puVar17[1];
          uVar10 = hkClass::getName(phVar11);
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                    (local_468,uVar10,(ulong)phVar11);
          phVar11 = (hkClass *)
                    (**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkpVehicleLinearCastWheelCollide")
          ;
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "rejectChassisListener");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)
                    (**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkpConvexTransformShapeBase");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "childShape");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)
                    (**(code **)(*(long *)phVar8 + 0x30))
                              (phVar8,"hkpTriSampledHeightFieldBvTreeShape");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "childContainer");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)(**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkaiWorld");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "streamingManager");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)(**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkaiWorld");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "cutter");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)
                    (**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkbSenseHandleModifier");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "handle");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)(**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkpBvShape");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "childShape");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)
                    (**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkpVehicleRayCastWheelCollide");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "rejectRayChassisListener");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)(**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkpMoppBvTreeShape");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "child");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)
                    (**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkbEvaluateHandleModifier");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "oldHandle");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)(**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkpTransformShape");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar17,(hkClass *)puVar17[1],
                         "childShape");
              phVar12 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar6 = hkClassMember::getClass(phVar12);
              puVar13 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar13 = uVar6;
            }
          }
          phVar11 = (hkClass *)(**(code **)(*(long *)phVar8 + 0x30))(phVar8,"hkpEntity");
          if (phVar11 != (hkClass *)0x0) {
            cVar4 = hkClass::isSuperClass(phVar11,(hkClass *)puVar17[1]);
            if (cVar4 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        (local_488,(void *)*puVar17,(hkClass *)puVar17[1],"motion");
              auVar19 = hkClassMemberAccessor::member(local_488,"type");
              local_1a8[0] = auVar19;
              pcVar7 = (char *)hkClassMemberAccessor::asInt8((hkClassMemberAccessor *)local_1a8,0);
              uVar6 = (**(code **)(*(long *)phVar8 + 0x30))
                                (phVar8,*(undefined8 *)
                                         (packfileToDictWorld(hkDataWorldDict&,hkPackfileReader&,hkStreamReader&,hkSerializeUtil::FormatDetails_const&,hkSerializeUtil::ErrorDetails*)
                                          ::classFromMotionType + (long)*pcVar7 * 8));
              puVar17 = (undefined8 *)hkClassMemberAccessor::getAddress(local_488);
              *puVar17 = uVar6;
            }
          }
          iVar5 = (int)local_4a0 + 1;
          local_4a0 = local_4a0 + 1;
        } while (iVar5 < (int)plVar9[1]);
      }
      hkClassPointerVtable::TypeInfoRegistry::TypeInfoRegistry
                ((TypeInfoRegistry *)local_428,(hkStringMap *)local_468);
      local_440 = 0xffff0001;
      local_438 = 0;
      local_430 = 0;
      local_42c = 0xffffffff;
      local_448 = &PTR__VtableRegistry_019d5d70;
      pvVar14 = (void *)(**(code **)(local_3d8[0] + 0x30))
                                  ((hkXmlPackfileReader *)local_3d8,0,(TypeInfoRegistry *)local_428)
      ;
      lVar15 = (**(code **)(local_3d8[0] + 0x78))((hkXmlPackfileReader *)local_3d8);
      *(undefined4 *)(lVar15 + 0x50) = 0;
      hkDataWorldNative::hkDataWorldNative((hkDataWorldNative *)local_1a8,0);
      local_47c = (ClassWrapper)(extraout_var_00 >> 7);
      local_1a8[0]._0_8_ = &PTR_FUN_019bb030;
      local_40 = (byte)local_47c;
      hkDataWorldNative::setClassRegistry((hkDataWorldNative *)local_1a8,phVar8);
      hkDataWorldNative::setVtableRegistry
                ((hkDataWorldNative *)local_1a8,(hkVtableClassRegistry *)&local_448);
      uVar10 = (**(code **)(local_3d8[0] + 0x40))((hkXmlPackfileReader *)local_3d8);
      phVar11 = (hkClass *)
                hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                          (local_468,uVar10,0);
      hkDataWorldNative::setContents((hkDataWorldNative *)local_1a8,pvVar14,phVar11);
      hkDataObjectUtil::deepCopyWorld((hkDataWorld *)local_2c8,(hkDataWorld *)local_1a8);
      if (*(int *)(param_2 + 4) < 9) {
        pCVar16 = (ClassWrapper *)
                  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
        local_47c = (ClassWrapper)(extraout_var_00 >> 7);
        *(undefined4 *)(pCVar16 + 8) = 0xffff0001;
        *(undefined8 *)(pCVar16 + 0x10) = 0;
        *(undefined ***)pCVar16 = &PTR_FUN_019bb130;
        pCVar16[0x18] = local_47c;
        lVar15 = (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
        if ((lVar15 != 0) && (*(short *)(lVar15 + 10) != 0)) {
          do {
            uVar2 = *(uint *)(lVar15 + 8);
            LOCK();
            bVar18 = uVar2 == *(uint *)(lVar15 + 8);
            if (bVar18) {
              *(uint *)(lVar15 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar18);
        }
        plVar9 = *(long **)(pCVar16 + 0x10);
        if ((plVar9 != (long *)0x0) && (*(short *)((long)plVar9 + 10) != 0)) {
          do {
            uVar2 = *(uint *)(plVar9 + 1);
            LOCK();
            bVar18 = uVar2 == *(uint *)(plVar9 + 1);
            if (bVar18) {
              *(uint *)(plVar9 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar18);
          if ((short)(uVar2 - 1) == 0) {
            (**(code **)(*plVar9 + 0x20))();
          }
        }
        *(long *)(pCVar16 + 0x10) = lVar15;
      }
      else {
        pCVar16 = (ClassWrapper *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))()
        ;
        hkDefaultClassWrapper::hkDefaultClassWrapper
                  ((hkDefaultClassWrapper *)pCVar16,(hkClassNameRegistry *)0x0);
      }
      iVar5 = hkVersionPatchManager::applyPatches
                        (hkSingleton<hkVersionPatchManager>::s_instance,(hkDataWorld *)local_2c8,
                         pCVar16);
      if (*(short *)(pCVar16 + 10) != 0) {
        do {
          uVar2 = *(uint *)(pCVar16 + 8);
          LOCK();
          bVar18 = uVar2 == *(uint *)(pCVar16 + 8);
          if (bVar18) {
            *(uint *)(pCVar16 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar18);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*(long *)pCVar16 + 0x20))(pCVar16);
        }
      }
      if (((iVar5 != 0) && (param_3 != (ErrorDetails *)0x0)) && (*(int *)param_3 == 0)) {
        *(undefined4 *)param_3 = 4;
        hkStringPtr::operator=
                  ((hkStringPtr *)(param_3 + 8),"Unable to version contents, check warning log");
      }
      local_1a8[0]._0_8_ = &PTR_FUN_019bb030;
      hkDataWorldNative::~hkDataWorldNative((hkDataWorldNative *)local_1a8);
      local_448 = &PTR__hkVtableClassRegistry_019d9b10;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_438
                 ,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
                ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_438
                );
      local_448 = &PTR__hkBaseObject_0196b1b0;
      hkClassPointerVtable::TypeInfoRegistry::~TypeInfoRegistry((TypeInfoRegistry *)local_428);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::~hkCachedHashMap(local_468);
    }
    else {
      if ((param_3 != (ErrorDetails *)0x0) && (*(int *)param_3 == 0)) {
        *(undefined4 *)param_3 = 6;
        hkStringPtr::operator=((hkStringPtr *)(param_3 + 8),"Failed to load file");
      }
LAB_011a9e1c:
      iVar5 = 1;
    }
    hkXmlPackfileReader::~hkXmlPackfileReader((hkXmlPackfileReader *)local_3d8);
    goto LAB_011a9e29;
  }
  uVar6 = 0;
LAB_011a9da9:
  hkDataWorldDict::~hkDataWorldDict(local_2c8);
  return uVar6;
}

