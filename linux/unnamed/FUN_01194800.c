// FUN_01194800  Linux 0x1194800

void FUN_01194800(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this;
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  hkClassMember *phVar12;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  ulong *puVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  char *pcVar17;
  char *pcVar18;
  long *plVar19;
  void *pvVar20;
  hkClass *this_01;
  hkClass *phVar21;
  long lVar22;
  char *pcVar23;
  char *pcVar24;
  int iVar25;
  undefined8 *in_FS_OFFSET;
  bool bVar26;
  long *plStack_1f8;
  long *plStack_1f0;
  char *pcStack_1e8;
  hkClass *phStack_1e0;
  int iStack_1d0;
  long lStack_1c8;
  long lStack_1c0;
  int iStack_188;
  int iStack_184;
  hkClassMemberAccessor ahStack_178 [16];
  hkClassMemberAccessor ahStack_168 [16];
  long lStack_158;
  undefined8 uStack_150;
  long *plStack_148;
  hkClass *phStack_140;
  hkClassMemberAccessor ahStack_138 [16];
  hkClassMemberAccessor ahStack_128 [16];
  undefined8 uStack_118;
  undefined8 uStack_110;
  hkClassMemberAccessor ahStack_108 [16];
  void *pvStack_f8;
  hkClass *phStack_f0;
  hkClassMemberAccessor ahStack_e8 [16];
  char *pcStack_d8;
  undefined4 uStack_d0;
  uint uStack_cc;
  long lStack_40;
  
  lStack_40 = in_FS_OFFSET[5];
  plVar11 = (long *)hkCompat_hk610r1_hk650b1::Context::s_context[2];
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_178,param_1,"bindings");
  plVar9 = (long *)hkClassMemberAccessor::getAddress(ahStack_178);
  if (0 < (int)plVar9[1]) {
    hkClassMemberAccessor::hkClassMemberAccessor(ahStack_168,param_2,"bindings");
    plVar10 = (long *)hkClassMemberAccessor::getAddress(ahStack_168);
    iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (hkCompat_hk610r1_hk650b1::Context::s_context + 4),*(ulong *)param_1,
                       0xffffffffffffffff);
    plVar11 = (long *)((long)iVar4 * 0x10 + *plVar11);
    phVar12 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_178);
    iVar4 = hkClassMember::getArrayMemberSize(phVar12);
    phVar12 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_168);
    iVar5 = hkClassMember::getArrayMemberSize(phVar12);
    this = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
           (hkCompat_hk610r1_hk650b1::Context::s_context + 6);
    this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
              (hkCompat_hk610r1_hk650b1::Context::s_context + 8);
    phVar12 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_178);
    uStack_150 = hkClassMember::getClass(phVar12);
    if ((int)plVar9[1] < 1) {
      iStack_184 = 0;
    }
    else {
      lStack_1c8 = 0;
      lStack_1c0 = 0;
      iStack_188 = 0;
      iStack_184 = 0;
      do {
        lStack_158 = lStack_1c0 + *plVar9;
        hkClassMemberAccessor::hkClassMemberAccessor(ahStack_e8,(hkVariant *)&lStack_158,"object");
        puVar13 = (ulong *)hkClassMemberAccessor::getAddress(ahStack_e8);
        plVar14 = (long *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                          getWithDefault(this_00,*puVar13,0);
        if (plVar14 == (long *)0x0) {
          phStack_140 = (hkClass *)plVar11[1];
          plStack_148 = (long *)*plVar11;
        }
        else {
          phStack_140 = (hkClass *)
                        hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                        getWithDefault(this,(ulong)plVar14,0);
          plStack_148 = plVar14;
        }
        hkClassMemberAccessor::hkClassMemberAccessor
                  (ahStack_138,(hkVariant *)&lStack_158,"memberPath");
        puVar15 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_138);
        uVar16 = hkString::strLen((char *)*puVar15);
        puVar15 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_138);
        hkStringBuf::hkStringBuf((hkStringBuf *)&pcStack_d8,(char *)*puVar15,(int)uVar16);
        pcVar17 = (char *)hkClass::getName((hkClass *)plVar11[1]);
        iVar6 = hkString::strCmp(pcVar17,"hkbBlenderGenerator");
        if (iVar6 == 0) {
LAB_01194a82:
          hkStringBuf::replace((hkStringBuf *)&pcStack_d8,"boneWeights","boneWeights/boneWeights",0)
          ;
        }
        else {
          pcVar17 = (char *)hkClass::getName((hkClass *)plVar11[1]);
          iVar6 = hkString::strCmp(pcVar17,"hkbPoweredRagdollControlsModifier");
          if (iVar6 == 0) goto LAB_01194a82;
          pcVar17 = (char *)hkClass::getName((hkClass *)plVar11[1]);
          iVar6 = hkString::strCmp(pcVar17,"hkbRigidBodyRagdollModifier");
          if (iVar6 == 0) {
LAB_0119503c:
            hkStringBuf::replace
                      ((hkStringBuf *)&pcStack_d8,"keyframedBonesList",
                       "keyframedBonesList/boneIndices",0);
          }
          else {
            pcVar17 = (char *)hkClass::getName((hkClass *)plVar11[1]);
            iVar6 = hkString::strCmp(pcVar17,"hkbKeyframeBonesModifier");
            if (iVar6 == 0) goto LAB_0119503c;
            pcVar17 = (char *)hkClass::getName((hkClass *)plVar11[1]);
            iVar6 = hkString::strCmp(pcVar17,"hkbJigglerModifier");
            if (iVar6 == 0) {
              hkStringBuf::replace
                        ((hkStringBuf *)&pcStack_d8,"boneIndices","boneIndices/boneIndices",0);
            }
          }
        }
        plStack_1f8 = plStack_148;
        if (pcStack_d8 != (char *)0x0) {
          phStack_1e0 = (hkClass *)0x0;
          pcStack_1e8 = (char *)0x0;
          plStack_1f0 = (long *)0x0;
          phVar21 = phStack_140;
          this_01 = phStack_140;
          pcVar17 = pcStack_d8;
joined_r0x01194ae6:
          do {
            if (phVar21 != (hkClass *)0x0) {
              pcVar18 = (char *)hkClass::getName(phVar21);
              iVar6 = hkString::strCmp("hkbBindable",pcVar18);
              if (iVar6 != 0) {
                phVar21 = (hkClass *)hkClass::getParent(phVar21);
                goto joined_r0x01194ae6;
              }
              plStack_1f0 = plStack_1f8;
              pcStack_1e8 = pcVar17;
              phStack_1e0 = this_01;
            }
            cVar3 = *pcVar17;
            if ((cVar3 == '\0') || (cVar3 == '/')) {
              iVar6 = 0;
              pcVar18 = pcVar17;
LAB_01194f05:
              iStack_1d0 = 0;
            }
            else {
              pcVar23 = (char *)0x0;
              pcVar24 = pcVar17;
              while( true ) {
                pcVar18 = pcVar24 + 1;
                bVar26 = cVar3 == ':';
                cVar3 = pcVar24[1];
                if (bVar26) {
                  pcVar23 = pcVar24;
                }
                if ((cVar3 == '/') || (cVar3 == '\0')) break;
                pcVar24 = pcVar18;
              }
              if (pcVar23 == (char *)0x0) {
                iVar6 = (int)pcVar18 - (int)pcVar17;
                goto LAB_01194f05;
              }
              iVar6 = (int)pcVar23 - (int)pcVar17;
              iStack_1d0 = hkString::atoi(pcVar23 + 1,0);
              cVar3 = pcVar24[1];
            }
            pcVar18 = pcVar18 + 1;
            if (cVar3 == '\0') {
              pcVar18 = (char *)0x0;
            }
            iVar7 = hkClass::getNumMembers(this_01);
            if (0 < iVar7) {
              iVar25 = 0;
              do {
                phVar12 = (hkClassMember *)hkClass::getMember(this_01,iVar25);
                iVar8 = hkString::strNcmp(pcVar17,*(char **)phVar12,iVar6);
                if ((iVar8 == 0) && (*(char *)(*(long *)phVar12 + (long)iVar6) == '\0')) {
                  plStack_1f8 = (long *)((long)plStack_1f8 + (ulong)*(ushort *)(phVar12 + 0x1e));
                  if (phVar12[0x18] == (hkClassMember)0x16) {
                    if (phVar12[0x19] == (hkClassMember)0x14) {
                      if (pcVar18 == (char *)0x0) goto LAB_01194c2f;
                      plStack_1f8 = *(long **)(*plStack_1f8 + (long)iStack_1d0 * 8);
                      phVar21 = (hkClass *)hkClassMember::getStructClass(phVar12);
                      this_01 = phVar21;
                      pcVar17 = pcVar18;
                      goto joined_r0x01194ae6;
                    }
                    if (phVar12[0x19] != (hkClassMember)0x19) goto LAB_01194c2f;
                    lVar22 = *plStack_1f8;
                    iVar6 = hkClassMember::getArrayMemberSize(phVar12);
                    plStack_1f8 = (long *)(iVar6 * iStack_1d0 + lVar22);
                    this_01 = (hkClass *)hkClassMember::getStructClass(phVar12);
                  }
                  else {
                    iVar6 = hkClassMember::getCstyleArraySize(phVar12);
                    if ((iVar6 != 0) && (iStack_1d0 != 0)) {
                      iVar7 = hkClassMember::getSizeInBytes(phVar12);
                      plStack_1f8 = (long *)((long)plStack_1f8 +
                                            (long)((iVar7 / iVar6) * iStack_1d0));
                    }
                    if (phVar12[0x18] == (hkClassMember)0x14) {
                      if (pcVar18 == (char *)0x0) goto LAB_01194c2f;
                      plStack_1f8 = (long *)*plStack_1f8;
                      phVar21 = (hkClass *)hkClassMember::getStructClass(phVar12);
                      this_01 = phVar21;
                      pcVar17 = pcVar18;
                      goto joined_r0x01194ae6;
                    }
                    if (phVar12[0x18] != (hkClassMember)0x19) goto LAB_01194c2f;
                    this_01 = (hkClass *)hkClassMember::getStructClass(phVar12);
                  }
                  break;
                }
                iVar25 = iVar25 + 1;
              } while (iVar25 != iVar7);
            }
            phVar21 = this_01;
            pcVar17 = pcVar18;
            if (pcVar18 == (char *)0x0) goto LAB_01194c2f;
          } while( true );
        }
        pcStack_1e8 = (char *)0x0;
        phStack_1e0 = (hkClass *)0x0;
        plStack_1f0 = (long *)0x0;
LAB_01194c2f:
        if ((long *)*plVar11 == plStack_1f0) {
          hkString::memCpy((void *)((long)(iVar5 * iStack_184) + *plVar10),
                           (void *)(lStack_1c8 + *plVar10),iVar5);
          iStack_184 = iStack_184 + 1;
        }
        else {
          if (plStack_148 != plStack_1f0) {
            plStack_1f0 = (long *)hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  ::getWithDefault(this_00,(ulong)plStack_1f0,(ulong)plStack_1f0);
          }
          phStack_140 = phStack_1e0;
          plStack_148 = plStack_1f0;
          hkClassMemberAccessor::hkClassMemberAccessor
                    (ahStack_128,(hkVariant *)&plStack_148,"variableBindingSet");
          plVar19 = (long *)hkClassMemberAccessor::asPointer(ahStack_128,0);
          plVar14 = hkCompat_hk610r1_hk650b1::Context::s_context;
          if (*plVar19 == 0) {
            phVar12 = (hkClassMember *)hkClass::getMemberByName(phStack_140,"variableBindingSet");
            phVar21 = (hkClass *)hkClassMember::getClass(phVar12);
            iVar6 = hkClass::getObjectSize(phVar21);
            pvVar20 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
            hkString::memSet(pvVar20,0,iVar6);
            uVar1 = *(uint *)(plVar14 + 1);
            if (uVar1 == (*(uint *)((long)plVar14 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar14,0x10);
              uVar1 = *(uint *)(plVar14 + 1);
            }
            puVar15 = (undefined8 *)((long)(int)uVar1 * 0x10 + *plVar14);
            *puVar15 = pvVar20;
            puVar15[1] = phVar21;
            *(int *)(plVar14 + 1) = (int)plVar14[1] + 1;
            (**(code **)(*(long *)plVar14[3] + 0x30))((long *)plVar14[3],pvVar20,iVar6,7);
            pcVar2 = *(code **)(*(long *)plVar14[3] + 0x48);
            uVar16 = hkClass::getName(phVar21);
            (*pcVar2)(plVar14[3],pvVar20,uVar16);
            hkClassMemberAccessor::hkClassMemberAccessor
                      (ahStack_e8,(hkVariant *)&plStack_148,"variableBindingSet");
            puVar15 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_e8,0);
            *puVar15 = pvVar20;
            pcVar2 = *(code **)(*param_3 + 0x38);
            uVar16 = hkClassMemberAccessor::getAddress(ahStack_e8);
            (*pcVar2)(param_3,pvVar20,uVar16);
            pvStack_f8 = pvVar20;
            phStack_f0 = phVar21;
            hkClassMemberAccessor::hkClassMemberAccessor
                      (ahStack_e8,(hkVariant *)&pvStack_f8,"bindings");
            uVar1 = *(uint *)(plVar9 + 1);
            puVar15 = (undefined8 *)hkClassMemberAccessor::getAddress(ahStack_e8);
            *(uint *)(puVar15 + 1) = uVar1;
            *(uint *)((long)puVar15 + 0xc) = uVar1 | 0x80000000;
            if (0 < (int)uVar1) {
              phVar12 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_e8);
              iVar6 = hkClassMember::getArrayMemberSize(phVar12);
              iVar6 = uVar1 * iVar6;
              uVar16 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar6);
              *puVar15 = uVar16;
              (**(code **)(*param_3 + 0x30))(param_3,uVar16,iVar6,7);
              hkString::memSet((void *)*puVar15,0,iVar6);
            }
            lVar22 = hkClassMemberAccessor::getAddress(ahStack_e8);
            *(undefined4 *)(lVar22 + 8) = 0;
          }
          phVar12 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_128);
          uStack_110 = hkClassMember::getClass(phVar12);
          puVar15 = (undefined8 *)hkClassMemberAccessor::asPointer(ahStack_128,0);
          uStack_118 = *puVar15;
          hkClassMemberAccessor::hkClassMemberAccessor
                    (ahStack_108,(hkVariant *)&uStack_118,"bindings");
          plVar19 = (long *)hkClassMemberAccessor::getAddress(ahStack_108);
          hkString::memCpy((void *)((long)(iVar5 * (int)plVar19[1]) + *plVar19),
                           (void *)(lStack_1c8 + *plVar10),iVar5);
          pvStack_f8 = (void *)((long)(iVar5 * (int)plVar19[1]) + *plVar19);
          phVar12 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_108);
          phStack_f0 = (hkClass *)hkClassMember::getClass(phVar12);
          hkClassMemberAccessor::hkClassMemberAccessor
                    (ahStack_e8,(hkVariant *)&pvStack_f8,"memberPath");
          uVar16 = hkString::strLen(pcStack_1e8);
          iVar6 = (int)uVar16;
          hkClassMemberAccessor::getAddress(ahStack_e8);
          plVar14 = hkCompat_hk610r1_hk650b1::Context::s_context;
          pvVar20 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar6 + 1);
          (**(code **)(*(long *)plVar14[3] + 0x30))((long *)plVar14[3],pvVar20,iVar6 + 1,7);
          hkString::memCpy(pvVar20,pcStack_1e8,iVar6);
          *(undefined1 *)((long)pvVar20 + (long)iVar6) = 0;
          *(int *)(plVar19 + 1) = (int)plVar19[1] + 1;
        }
        uStack_d0 = 0;
        if (-1 < (int)uStack_cc) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,pcStack_d8,uStack_cc & 0x3fffffff);
        }
        iStack_188 = iStack_188 + 1;
        lStack_1c8 = lStack_1c8 + iVar5;
        lStack_1c0 = lStack_1c0 + iVar4;
      } while (iStack_188 < (int)plVar9[1]);
    }
    *(int *)(plVar10 + 1) = iStack_184;
  }
  if (lStack_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

