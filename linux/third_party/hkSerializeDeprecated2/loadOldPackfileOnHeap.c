// hkSerializeDeprecated2::loadOldPackfileOnHeap(hkStreamReader&, hkSerializeUtil::FormatDetails const&, hkSerializeUtil::ErrorDetails*)  Linux 0x11a8670

/* hkSerializeDeprecated2::loadOldPackfileOnHeap(hkStreamReader&, hkSerializeUtil::FormatDetails
   const&, hkSerializeUtil::ErrorDetails*) */

undefined8 __thiscall
hkSerializeDeprecated2::loadOldPackfileOnHeap
          (hkSerializeDeprecated2 *this,hkStreamReader *param_1,FormatDetails *param_2,
          ErrorDetails *param_3)

{
  int *piVar1;
  hkVersionRegistry *phVar2;
  uint uVar3;
  hkVersionRegistry *phVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  byte extraout_var;
  char *pcVar8;
  byte extraout_var_00;
  hkClassNameRegistry *phVar9;
  long *plVar10;
  ulong uVar11;
  hkClass *phVar12;
  hkClassMember *phVar13;
  undefined8 *puVar14;
  void *pvVar15;
  long lVar16;
  ClassWrapper *pCVar17;
  undefined8 *puVar18;
  undefined8 *in_FS_OFFSET;
  bool bVar19;
  undefined1 auVar20 [16];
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
    iVar6 = (**(code **)(local_3d8[0] + 0x28))((hkBinaryPackfileReader *)local_3d8,param_1);
    if (iVar6 == 0) {
      pcVar8 = (char *)(**(code **)(local_3d8[0] + 0x60))((hkBinaryPackfileReader *)local_3d8);
      iVar6 = hkString::strCmp(pcVar8,"Havok-7.0.0-r1");
      phVar4 = hkSingleton<hkVersionRegistry>::s_instance;
      if (iVar6 < 1) {
        if (hkSingleton<hkVersionRegistry>::s_instance == (hkVersionRegistry *)0x0) {
          iVar6 = hkVersionUtil::updateToVersion
                            ((hkPackfileReader *)local_3d8,(hkVersionRegistry *)0x0,"Havok-7.0.0-r1"
                            );
          if (iVar6 != 0) goto LAB_011a9b2c;
        }
        else {
          if (*(short *)(hkSingleton<hkVersionRegistry>::s_instance + 10) != 0) {
            FUN_011a7c50(hkSingleton<hkVersionRegistry>::s_instance);
          }
          iVar6 = hkVersionUtil::updateToVersion
                            ((hkPackfileReader *)local_3d8,phVar4,"Havok-7.0.0-r1");
          if (iVar6 != 0) {
LAB_011a9b2c:
            if ((param_3 != (ErrorDetails *)0x0) && (*(int *)param_3 == 0)) {
              *(undefined4 *)param_3 = 4;
              hkStringPtr::operator=
                        ((hkStringPtr *)(param_3 + 8),
                         "Unable to version contents. Your assets might be older than HK_SERIALIZE_MIN_COMPATIBLE_VERSION (if defined)."
                        );
            }
            if ((phVar4 != (hkVersionRegistry *)0x0) && (*(short *)(phVar4 + 10) != 0)) {
              do {
                uVar3 = *(uint *)(phVar4 + 8);
                LOCK();
                bVar19 = uVar3 == *(uint *)(phVar4 + 8);
                if (bVar19) {
                  *(uint *)(phVar4 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar19);
              if ((short)(uVar3 - 1) == 0) {
                (**(code **)(*(long *)phVar4 + 0x20))(phVar4);
              }
            }
            goto LAB_011a87f0;
          }
          if (*(short *)(phVar4 + 10) != 0) {
            do {
              uVar3 = *(uint *)(phVar4 + 8);
              LOCK();
              bVar19 = uVar3 == *(uint *)(phVar4 + 8);
              if (bVar19) {
                *(uint *)(phVar4 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar19);
            if ((short)(uVar3 - 1) == 0) {
              (**(code **)(*(long *)phVar4 + 0x20))(phVar4);
            }
          }
        }
      }
      pcVar8 = (char *)(**(code **)(local_3d8[0] + 0x60))((hkBinaryPackfileReader *)local_3d8);
      hkString::strCmp(pcVar8,"hk_2011.1.0-r1");
      phVar9 = (hkClassNameRegistry *)
               (**(code **)(local_3d8[0] + 0x70))((hkBinaryPackfileReader *)local_3d8);
      if (phVar9 == (hkClassNameRegistry *)0x0) {
        if ((param_3 != (ErrorDetails *)0x0) && (*(int *)param_3 == 0)) {
          *(undefined4 *)param_3 = 4;
          hkStringPtr::operator=
                    ((hkStringPtr *)(param_3 + 8),"File contents are from an unknown SDK version");
        }
        goto LAB_011a87f0;
      }
      plVar10 = (long *)(**(code **)(local_3d8[0] + 0x48))((hkBinaryPackfileReader *)local_3d8);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_468);
      if (0 < (int)plVar10[1]) {
        local_4a0 = 0;
        do {
          local_488 = local_428;
          puVar18 = (undefined8 *)(local_4a0 * 0x10 + *plVar10);
          phVar12 = (hkClass *)puVar18[1];
          uVar11 = hkClass::getName(phVar12);
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                    (local_468,uVar11,(ulong)phVar12);
          phVar12 = (hkClass *)
                    (**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkpVehicleLinearCastWheelCollide")
          ;
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "rejectChassisListener");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)
                    (**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkpConvexTransformShapeBase");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "childShape");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)
                    (**(code **)(*(long *)phVar9 + 0x30))
                              (phVar9,"hkpTriSampledHeightFieldBvTreeShape");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "childContainer");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)(**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkaiWorld");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "streamingManager");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)(**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkaiWorld");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "cutter");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)
                    (**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkbSenseHandleModifier");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "handle");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)(**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkpBvShape");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "childShape");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)
                    (**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkpVehicleRayCastWheelCollide");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "rejectRayChassisListener");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)(**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkpMoppBvTreeShape");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "child");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)
                    (**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkbEvaluateHandleModifier");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "oldHandle");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)(**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkpTransformShape");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "childShape");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)(**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkpEntity");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        (local_488,(void *)*puVar18,(hkClass *)puVar18[1],"motion");
              auVar20 = hkClassMemberAccessor::member(local_488,"type");
              local_1a8[0] = auVar20;
              pcVar8 = (char *)hkClassMemberAccessor::asInt8((hkClassMemberAccessor *)local_1a8,0);
              uVar7 = (**(code **)(*(long *)phVar9 + 0x30))
                                (phVar9,*(undefined8 *)
                                         (packfileToDictWorld(hkDataWorldDict&,hkPackfileReader&,hkStreamReader&,hkSerializeUtil::FormatDetails_const&,hkSerializeUtil::ErrorDetails*)
                                          ::classFromMotionType + (long)*pcVar8 * 8));
              puVar18 = (undefined8 *)hkClassMemberAccessor::getAddress(local_488);
              *puVar18 = uVar7;
            }
          }
          iVar6 = (int)local_4a0 + 1;
          local_4a0 = local_4a0 + 1;
        } while (iVar6 < (int)plVar10[1]);
      }
      hkClassPointerVtable::TypeInfoRegistry::TypeInfoRegistry
                ((TypeInfoRegistry *)local_428,(hkStringMap *)local_468);
      local_440 = 0xffff0001;
      local_438 = 0;
      local_430 = 0;
      local_42c = 0xffffffff;
      local_448 = &PTR__VtableRegistry_019d5d70;
      pvVar15 = (void *)(**(code **)(local_3d8[0] + 0x30))
                                  ((hkBinaryPackfileReader *)local_3d8,0,
                                   (TypeInfoRegistry *)local_428);
      lVar16 = (**(code **)(local_3d8[0] + 0x78))((hkBinaryPackfileReader *)local_3d8);
      *(undefined4 *)(lVar16 + 0x50) = 0;
      hkDataWorldNative::hkDataWorldNative((hkDataWorldNative *)local_1a8,0);
      local_47c = (ClassWrapper)(extraout_var >> 7);
      local_1a8[0]._0_8_ = &PTR_FUN_019bb030;
      local_40 = (byte)local_47c;
      hkDataWorldNative::setClassRegistry((hkDataWorldNative *)local_1a8,phVar9);
      hkDataWorldNative::setVtableRegistry
                ((hkDataWorldNative *)local_1a8,(hkVtableClassRegistry *)&local_448);
      uVar11 = (**(code **)(local_3d8[0] + 0x40))((hkBinaryPackfileReader *)local_3d8);
      phVar12 = (hkClass *)
                hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                          (local_468,uVar11,0);
      hkDataWorldNative::setContents((hkDataWorldNative *)local_1a8,pvVar15,phVar12);
      hkDataObjectUtil::deepCopyWorld((hkDataWorld *)local_2c8,(hkDataWorld *)local_1a8);
      if (*(int *)(param_2 + 4) < 9) {
        pCVar17 = (ClassWrapper *)
                  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
        local_47c = (ClassWrapper)(extraout_var >> 7);
        *(undefined4 *)(pCVar17 + 8) = 0xffff0001;
        *(undefined8 *)(pCVar17 + 0x10) = 0;
        *(undefined ***)pCVar17 = &PTR_FUN_019bb130;
        pCVar17[0x18] = local_47c;
        lVar16 = (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
        if ((lVar16 != 0) && (*(short *)(lVar16 + 10) != 0)) {
          do {
            uVar3 = *(uint *)(lVar16 + 8);
            LOCK();
            bVar19 = uVar3 == *(uint *)(lVar16 + 8);
            if (bVar19) {
              *(uint *)(lVar16 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar19);
        }
        plVar10 = *(long **)(pCVar17 + 0x10);
        if ((plVar10 != (long *)0x0) && (*(short *)((long)plVar10 + 10) != 0)) {
          do {
            uVar3 = *(uint *)(plVar10 + 1);
            LOCK();
            bVar19 = uVar3 == *(uint *)(plVar10 + 1);
            if (bVar19) {
              *(uint *)(plVar10 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar19);
          if ((short)(uVar3 - 1) == 0) {
            (**(code **)(*plVar10 + 0x20))();
          }
        }
        *(long *)(pCVar17 + 0x10) = lVar16;
      }
      else {
        pCVar17 = (ClassWrapper *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))()
        ;
        hkDefaultClassWrapper::hkDefaultClassWrapper
                  ((hkDefaultClassWrapper *)pCVar17,(hkClassNameRegistry *)0x0);
      }
      iVar6 = hkVersionPatchManager::applyPatches
                        (hkSingleton<hkVersionPatchManager>::s_instance,(hkDataWorld *)local_2c8,
                         pCVar17);
      if (*(short *)(pCVar17 + 10) != 0) {
        do {
          uVar3 = *(uint *)(pCVar17 + 8);
          LOCK();
          bVar19 = uVar3 == *(uint *)(pCVar17 + 8);
          if (bVar19) {
            *(uint *)(pCVar17 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar19);
        if ((short)(uVar3 - 1) == 0) {
          (**(code **)(*(long *)pCVar17 + 0x20))(pCVar17);
        }
      }
      if (((iVar6 != 0) && (param_3 != (ErrorDetails *)0x0)) && (*(int *)param_3 == 0)) {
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
LAB_011a87f0:
      iVar6 = 1;
    }
    hkBinaryPackfileReader::~hkBinaryPackfileReader((hkBinaryPackfileReader *)local_3d8);
LAB_011a8739:
    if (iVar6 == 0) {
      hkDataWorldDict::getContents(local_1a8,local_2c8);
      uVar7 = hkDataObjectUtil::toObject((hkDataObject *)local_1a8,1);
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
      goto LAB_011a86b9;
    }
  }
  else if (*(int *)param_2 == 3) {
    hkXmlPackfileReader::hkXmlPackfileReader((hkXmlPackfileReader *)local_3d8);
    iVar6 = (**(code **)(local_3d8[0] + 0x28))((hkXmlPackfileReader *)local_3d8,param_1);
    if (iVar6 == 0) {
      pcVar8 = (char *)(**(code **)(local_3d8[0] + 0x60))((hkXmlPackfileReader *)local_3d8);
      iVar6 = hkString::strCmp(pcVar8,"Havok-7.0.0-r1");
      phVar4 = hkSingleton<hkVersionRegistry>::s_instance;
      if (iVar6 < 1) {
        if (hkSingleton<hkVersionRegistry>::s_instance == (hkVersionRegistry *)0x0) {
          iVar6 = hkVersionUtil::updateToVersion
                            ((hkPackfileReader *)local_3d8,(hkVersionRegistry *)0x0,"Havok-7.0.0-r1"
                            );
          if (iVar6 != 0) goto LAB_011a9a83;
        }
        else {
          if (*(short *)(hkSingleton<hkVersionRegistry>::s_instance + 10) != 0) {
            phVar2 = hkSingleton<hkVersionRegistry>::s_instance + 8;
            do {
              uVar3 = *(uint *)(phVar4 + 8);
              LOCK();
              bVar19 = uVar3 == *(uint *)phVar2;
              if (bVar19) {
                *(uint *)phVar2 = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar19);
          }
          iVar6 = hkVersionUtil::updateToVersion
                            ((hkPackfileReader *)local_3d8,phVar4,"Havok-7.0.0-r1");
          if (iVar6 != 0) {
LAB_011a9a83:
            if ((param_3 != (ErrorDetails *)0x0) && (*(int *)param_3 == 0)) {
              *(undefined4 *)param_3 = 4;
              hkStringPtr::operator=
                        ((hkStringPtr *)(param_3 + 8),
                         "Unable to version contents. Your assets might be older than HK_SERIALIZE_MIN_COMPATIBLE_VERSION (if defined)."
                        );
            }
            if ((phVar4 != (hkVersionRegistry *)0x0) && (*(short *)(phVar4 + 10) != 0)) {
              do {
                uVar3 = *(uint *)(phVar4 + 8);
                LOCK();
                bVar19 = uVar3 == *(uint *)(phVar4 + 8);
                if (bVar19) {
                  *(uint *)(phVar4 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
                }
                UNLOCK();
              } while (!bVar19);
              if ((short)(uVar3 - 1) == 0) {
                (**(code **)(*(long *)phVar4 + 0x20))(phVar4);
              }
            }
            goto LAB_011a872c;
          }
          if (*(short *)(phVar4 + 10) != 0) {
            do {
              uVar3 = *(uint *)(phVar4 + 8);
              LOCK();
              bVar19 = uVar3 == *(uint *)(phVar4 + 8);
              if (bVar19) {
                *(uint *)(phVar4 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
              }
              UNLOCK();
            } while (!bVar19);
            if ((short)(uVar3 - 1) == 0) {
              (**(code **)(*(long *)phVar4 + 0x20))(phVar4);
            }
          }
        }
      }
      pcVar8 = (char *)(**(code **)(local_3d8[0] + 0x60))((hkXmlPackfileReader *)local_3d8);
      hkString::strCmp(pcVar8,"hk_2011.1.0-r1");
      phVar9 = (hkClassNameRegistry *)
               (**(code **)(local_3d8[0] + 0x70))((hkXmlPackfileReader *)local_3d8);
      if (phVar9 == (hkClassNameRegistry *)0x0) {
        if ((param_3 != (ErrorDetails *)0x0) && (*(int *)param_3 == 0)) {
          *(undefined4 *)param_3 = 4;
          hkStringPtr::operator=
                    ((hkStringPtr *)(param_3 + 8),"File contents are from an unknown SDK version");
        }
        goto LAB_011a872c;
      }
      plVar10 = (long *)(**(code **)(local_3d8[0] + 0x48))((hkXmlPackfileReader *)local_3d8);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap(local_468);
      if (0 < (int)plVar10[1]) {
        local_4a0 = 0;
        do {
          local_488 = local_428;
          puVar18 = (undefined8 *)(local_4a0 * 0x10 + *plVar10);
          phVar12 = (hkClass *)puVar18[1];
          uVar11 = hkClass::getName(phVar12);
          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                    (local_468,uVar11,(ulong)phVar12);
          phVar12 = (hkClass *)
                    (**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkpVehicleLinearCastWheelCollide")
          ;
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "rejectChassisListener");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)
                    (**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkpConvexTransformShapeBase");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "childShape");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)
                    (**(code **)(*(long *)phVar9 + 0x30))
                              (phVar9,"hkpTriSampledHeightFieldBvTreeShape");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "childContainer");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)(**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkaiWorld");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "streamingManager");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)(**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkaiWorld");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "cutter");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)
                    (**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkbSenseHandleModifier");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "handle");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)(**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkpBvShape");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "childShape");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)
                    (**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkpVehicleRayCastWheelCollide");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "rejectRayChassisListener");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)(**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkpMoppBvTreeShape");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "child");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)
                    (**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkbEvaluateHandleModifier");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "oldHandle");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)(**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkpTransformShape");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        ((hkClassMemberAccessor *)local_1a8,(void *)*puVar18,(hkClass *)puVar18[1],
                         "childShape");
              phVar13 = (hkClassMember *)
                        hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_1a8);
              uVar7 = hkClassMember::getClass(phVar13);
              puVar14 = (undefined8 *)
                        hkClassMemberAccessor::getAddress((hkClassMemberAccessor *)local_1a8);
              *puVar14 = uVar7;
            }
          }
          phVar12 = (hkClass *)(**(code **)(*(long *)phVar9 + 0x30))(phVar9,"hkpEntity");
          if (phVar12 != (hkClass *)0x0) {
            cVar5 = hkClass::isSuperClass(phVar12,(hkClass *)puVar18[1]);
            if (cVar5 != '\0') {
              hkClassMemberAccessor::hkClassMemberAccessor
                        (local_488,(void *)*puVar18,(hkClass *)puVar18[1],"motion");
              auVar20 = hkClassMemberAccessor::member(local_488,"type");
              local_1a8[0] = auVar20;
              pcVar8 = (char *)hkClassMemberAccessor::asInt8((hkClassMemberAccessor *)local_1a8,0);
              uVar7 = (**(code **)(*(long *)phVar9 + 0x30))
                                (phVar9,*(undefined8 *)
                                         (packfileToDictWorld(hkDataWorldDict&,hkPackfileReader&,hkStreamReader&,hkSerializeUtil::FormatDetails_const&,hkSerializeUtil::ErrorDetails*)
                                          ::classFromMotionType + (long)*pcVar8 * 8));
              puVar18 = (undefined8 *)hkClassMemberAccessor::getAddress(local_488);
              *puVar18 = uVar7;
            }
          }
          iVar6 = (int)local_4a0 + 1;
          local_4a0 = local_4a0 + 1;
        } while (iVar6 < (int)plVar10[1]);
      }
      hkClassPointerVtable::TypeInfoRegistry::TypeInfoRegistry
                ((TypeInfoRegistry *)local_428,(hkStringMap *)local_468);
      local_440 = 0xffff0001;
      local_438 = 0;
      local_430 = 0;
      local_42c = 0xffffffff;
      local_448 = &PTR__VtableRegistry_019d5d70;
      pvVar15 = (void *)(**(code **)(local_3d8[0] + 0x30))
                                  ((hkXmlPackfileReader *)local_3d8,0,(TypeInfoRegistry *)local_428)
      ;
      lVar16 = (**(code **)(local_3d8[0] + 0x78))((hkXmlPackfileReader *)local_3d8);
      *(undefined4 *)(lVar16 + 0x50) = 0;
      hkDataWorldNative::hkDataWorldNative((hkDataWorldNative *)local_1a8,0);
      local_47c = (ClassWrapper)(extraout_var_00 >> 7);
      local_1a8[0]._0_8_ = &PTR_FUN_019bb030;
      local_40 = (byte)local_47c;
      hkDataWorldNative::setClassRegistry((hkDataWorldNative *)local_1a8,phVar9);
      hkDataWorldNative::setVtableRegistry
                ((hkDataWorldNative *)local_1a8,(hkVtableClassRegistry *)&local_448);
      uVar11 = (**(code **)(local_3d8[0] + 0x40))((hkXmlPackfileReader *)local_3d8);
      phVar12 = (hkClass *)
                hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                          (local_468,uVar11,0);
      hkDataWorldNative::setContents((hkDataWorldNative *)local_1a8,pvVar15,phVar12);
      hkDataObjectUtil::deepCopyWorld((hkDataWorld *)local_2c8,(hkDataWorld *)local_1a8);
      if (*(int *)(param_2 + 4) < 9) {
        pCVar17 = (ClassWrapper *)
                  (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                            (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x20);
        local_47c = (ClassWrapper)(extraout_var_00 >> 7);
        *(undefined4 *)(pCVar17 + 8) = 0xffff0001;
        *(undefined8 *)(pCVar17 + 0x10) = 0;
        *(undefined ***)pCVar17 = &PTR_FUN_019bb130;
        pCVar17[0x18] = local_47c;
        lVar16 = (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
        if ((lVar16 != 0) && (*(short *)(lVar16 + 10) != 0)) {
          do {
            uVar3 = *(uint *)(lVar16 + 8);
            LOCK();
            bVar19 = uVar3 == *(uint *)(lVar16 + 8);
            if (bVar19) {
              *(uint *)(lVar16 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar19);
        }
        plVar10 = *(long **)(pCVar17 + 0x10);
        if ((plVar10 != (long *)0x0) && (*(short *)((long)plVar10 + 10) != 0)) {
          do {
            uVar3 = *(uint *)(plVar10 + 1);
            LOCK();
            bVar19 = uVar3 == *(uint *)(plVar10 + 1);
            if (bVar19) {
              *(uint *)(plVar10 + 1) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar19);
          if ((short)(uVar3 - 1) == 0) {
            (**(code **)(*plVar10 + 0x20))();
          }
        }
        *(long *)(pCVar17 + 0x10) = lVar16;
      }
      else {
        pCVar17 = (ClassWrapper *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))()
        ;
        hkDefaultClassWrapper::hkDefaultClassWrapper
                  ((hkDefaultClassWrapper *)pCVar17,(hkClassNameRegistry *)0x0);
      }
      iVar6 = hkVersionPatchManager::applyPatches
                        (hkSingleton<hkVersionPatchManager>::s_instance,(hkDataWorld *)local_2c8,
                         pCVar17);
      if (*(short *)(pCVar17 + 10) != 0) {
        do {
          uVar3 = *(uint *)(pCVar17 + 8);
          LOCK();
          bVar19 = uVar3 == *(uint *)(pCVar17 + 8);
          if (bVar19) {
            *(uint *)(pCVar17 + 8) = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar19);
        if ((short)(uVar3 - 1) == 0) {
          (**(code **)(*(long *)pCVar17 + 0x20))(pCVar17);
        }
      }
      if (((iVar6 != 0) && (param_3 != (ErrorDetails *)0x0)) && (*(int *)param_3 == 0)) {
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
LAB_011a872c:
      iVar6 = 1;
    }
    hkXmlPackfileReader::~hkXmlPackfileReader((hkXmlPackfileReader *)local_3d8);
    goto LAB_011a8739;
  }
  uVar7 = 0;
LAB_011a86b9:
  hkDataWorldDict::~hkDataWorldDict(local_2c8);
  return uVar7;
}

