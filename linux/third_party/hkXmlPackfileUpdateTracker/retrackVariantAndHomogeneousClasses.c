// hkXmlPackfileUpdateTracker::retrackVariantAndHomogeneousClasses(void*, hkClass const&, hkPointerMap<void const*, hkClass const*, hkContainerHeapAllocator> const&, int)  Linux 0x11b64f0

/* hkXmlPackfileUpdateTracker::retrackVariantAndHomogeneousClasses(void*, hkClass const&,
   hkPointerMap<void const*, hkClass const*, hkContainerHeapAllocator> const&, int) */

void __thiscall
hkXmlPackfileUpdateTracker::retrackVariantAndHomogeneousClasses
          (hkXmlPackfileUpdateTracker *this,void *param_1,hkClass *param_2,hkPointerMap *param_3,
          int param_4)

{
  int iVar1;
  int iVar2;
  hkClassMember *this_00;
  undefined8 *puVar3;
  hkClass *phVar4;
  ulong *puVar5;
  long *plVar6;
  void *pvVar7;
  ulong uVar8;
  hkOstream *phVar9;
  ulong *puVar10;
  int iVar11;
  void *pvVar12;
  long in_FS_OFFSET;
  int local_2b0;
  int local_290;
  hkClassMemberAccessor local_278 [16];
  hkClassMemberAccessor local_268 [32];
  char local_248 [520];
  long local_40;
  
  iVar11 = param_4 + -1;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_290 = 0;
  iVar1 = hkClass::getNumMembers(param_2);
  if (0 < iVar1) {
    do {
      this_00 = (hkClassMember *)hkClass::getMember(param_2,local_290);
      if (((byte)this_00[0x1d] & 4) != 0) goto switchD_011b6589_caseD_17;
      switch(this_00[0x18]) {
      case (hkClassMember)0x16:
      case (hkClassMember)0x1a:
        if (this_00[0x19] == (hkClassMember)0x1c) {
          if (-1 < iVar11) {
            pvVar12 = param_1;
            iVar1 = iVar11;
            do {
              hkClassMemberAccessor::hkClassMemberAccessor(local_278,pvVar12,this_00);
              plVar6 = (long *)hkClassMemberAccessor::asSimpleArray(local_278,0);
              puVar5 = (ulong *)*plVar6;
              if (0 < (int)plVar6[1]) {
                puVar10 = puVar5 + (ulong)((int)plVar6[1] - 1) * 2 + 2;
                do {
                  if ((*puVar5 != 0) && (puVar5[1] == 0)) {
                    uVar8 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                            getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                            *)param_3,*puVar5,0);
                    puVar5[1] = uVar8;
                    if (uVar8 == 0) {
                      hkErrStream::hkErrStream((hkErrStream *)local_268,local_248,0x200);
                      pvVar7 = (void *)*puVar5;
                      phVar9 = (hkOstream *)
                               hkOstream::operator<<
                                         ((hkOstream *)local_268,
                                          "Can not find class pointer for an object at 0x");
                      phVar9 = (hkOstream *)hkOstream::operator<<(phVar9,pvVar7);
                      phVar9 = (hkOstream *)hkOstream::operator<<(phVar9,".\n");
                      hkOstream::operator<<
                                (phVar9,
                                 "You will have to set manually corresponding class pointer in the variant. Otherwise you have to store metadata in the packfile."
                                );
                      hkErrorFwd::messageWarning
                                (0x67fde46,local_248,
                                 "Deprecated/Packfile/Xml/hkXmlPackfileReader.cpp",0x15d);
                      hkErrStream::~hkErrStream((hkErrStream *)local_268);
                    }
                    else {
                      (**(code **)(*(long *)this + 0x38))(this,uVar8,puVar5 + 1);
                    }
                  }
                  puVar5 = puVar5 + 2;
                } while (puVar5 != puVar10);
              }
              iVar1 = iVar1 + -1;
              iVar2 = hkClass::getObjectSize(param_2);
              pvVar12 = (void *)((long)pvVar12 + (long)iVar2);
            } while (iVar1 != -1);
            goto LAB_011b6625;
          }
        }
        else if ((this_00[0x19] == (hkClassMember)0x19) && (-1 < iVar11)) {
          pvVar12 = param_1;
          iVar1 = iVar11;
          do {
            iVar1 = iVar1 + -1;
            hkClassMemberAccessor::hkClassMemberAccessor(local_268,pvVar12,this_00);
            puVar3 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(local_268,0);
            iVar2 = *(int *)(puVar3 + 1);
            phVar4 = (hkClass *)hkClassMember::getStructClass(this_00);
            retrackVariantAndHomogeneousClasses(this,(void *)*puVar3,phVar4,param_3,iVar2);
            iVar2 = hkClass::getObjectSize(param_2);
            pvVar12 = (void *)((long)pvVar12 + (long)iVar2);
          } while (iVar1 != -1);
        }
        break;
      case (hkClassMember)0x19:
        iVar1 = hkClassMember::getCstyleArraySize(this_00);
        local_2b0 = 1;
        if (iVar1 != 0) {
          local_2b0 = hkClassMember::getCstyleArraySize(this_00);
        }
        if (iVar11 < 0) break;
        pvVar12 = param_1;
        iVar1 = iVar11;
        do {
          iVar1 = iVar1 + -1;
          hkClassMemberAccessor::hkClassMemberAccessor(local_268,pvVar12,this_00);
          phVar4 = (hkClass *)hkClassMember::getStructClass(this_00);
          pvVar7 = (void *)hkClassMemberAccessor::asRaw(local_268);
          retrackVariantAndHomogeneousClasses(this,pvVar7,phVar4,param_3,local_2b0);
          iVar2 = hkClass::getObjectSize(param_2);
          pvVar12 = (void *)((long)pvVar12 + (long)iVar2);
        } while (iVar1 != -1);
        goto LAB_011b6625;
      case (hkClassMember)0x1b:
        pvVar12 = param_1;
        iVar1 = iVar11;
        if (-1 < iVar11) {
          do {
            hkClassMemberAccessor::hkClassMemberAccessor(local_268,pvVar12,this_00);
            plVar6 = (long *)hkClassMemberAccessor::asHomogeneousArray(local_268,0);
            if (*plVar6 != 0) {
              (**(code **)(*(long *)this + 0x38))(this,*plVar6,plVar6);
              retrackVariantAndHomogeneousClasses
                        (this,(void *)plVar6[1],(hkClass *)*plVar6,param_3,(int)plVar6[2]);
            }
            iVar1 = iVar1 + -1;
            iVar2 = hkClass::getObjectSize(param_2);
            pvVar12 = (void *)((long)pvVar12 + (long)iVar2);
          } while (iVar1 != -1);
          goto LAB_011b6625;
        }
        break;
      case (hkClassMember)0x1c:
        iVar1 = hkClassMember::getCstyleArraySize(this_00);
        local_2b0 = 1;
        if (iVar1 != 0) {
          local_2b0 = hkClassMember::getCstyleArraySize(this_00);
        }
        if (-1 < iVar11) {
          pvVar12 = param_1;
          iVar1 = iVar11;
          do {
            hkClassMemberAccessor::hkClassMemberAccessor(local_278,pvVar12,this_00);
            puVar5 = (ulong *)hkClassMemberAccessor::asRaw(local_278);
            puVar10 = puVar5 + (ulong)(local_2b0 - 1) * 2 + 2;
            if (0 < local_2b0) {
              do {
                if ((*puVar5 != 0) && (puVar5[1] == 0)) {
                  uVar8 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                          getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                          *)param_3,*puVar5,0);
                  puVar5[1] = uVar8;
                  if (uVar8 == 0) {
                    hkErrStream::hkErrStream((hkErrStream *)local_268,local_248,0x200);
                    pvVar7 = (void *)*puVar5;
                    phVar9 = (hkOstream *)
                             hkOstream::operator<<
                                       ((hkOstream *)local_268,
                                        "Can not find class pointer for an object at 0x");
                    phVar9 = (hkOstream *)hkOstream::operator<<(phVar9,pvVar7);
                    phVar9 = (hkOstream *)hkOstream::operator<<(phVar9,".\n");
                    hkOstream::operator<<
                              (phVar9,
                               "You will have to set manually corresponding class pointer in the variant. Otherwise you have to store metadata in the packfile."
                              );
                    hkErrorFwd::messageWarning
                              (0x67fde46,local_248,"Deprecated/Packfile/Xml/hkXmlPackfileReader.cpp"
                               ,0x15d);
                    hkErrStream::~hkErrStream((hkErrStream *)local_268);
                  }
                  else {
                    (**(code **)(*(long *)this + 0x38))(this,uVar8,puVar5 + 1);
                  }
                }
                puVar5 = puVar5 + 2;
              } while (puVar5 != puVar10);
            }
            iVar1 = iVar1 + -1;
            iVar2 = hkClass::getObjectSize(param_2);
            pvVar12 = (void *)((long)pvVar12 + (long)iVar2);
          } while (iVar1 != -1);
          goto LAB_011b6625;
        }
      }
switchD_011b6589_caseD_17:
LAB_011b6625:
      local_290 = local_290 + 1;
      iVar1 = hkClass::getNumMembers(param_2);
    } while (local_290 < iVar1);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

