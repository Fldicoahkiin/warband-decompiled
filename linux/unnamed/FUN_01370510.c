// FUN_01370510  Linux 0x1370510

undefined8
FUN_01370510(hkClass *param_1,int param_2,long *param_3,long param_4,long *param_5,
            undefined8 param_6,hkRelocationInfo *param_7,
            hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *param_8)

{
  hkClassMember hVar1;
  char cVar2;
  ushort uVar3;
  hkLifoAllocator *phVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  StartElement *this;
  void **ppvVar8;
  void **ppvVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  hkClassMember *this_00;
  void *extraout_RAX;
  void *pvVar16;
  undefined2 *puVar17;
  hkClassEnum *phVar18;
  undefined8 uVar19;
  char *extraout_RAX_00;
  hkClass *phVar20;
  undefined1 (*pauVar21) [16];
  undefined1 *puVar22;
  long *plVar23;
  uint uVar24;
  uint uVar25;
  long lVar26;
  long lVar27;
  int *piVar28;
  char *pcVar29;
  int iVar30;
  char *pcVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  char *pcVar35;
  undefined1 *puVar36;
  int iVar37;
  undefined8 *puVar38;
  undefined8 *in_FS_OFFSET;
  bool bVar39;
  long **local_2a0;
  undefined2 local_290;
  hkClass *local_270;
  StartElement *local_218 [2];
  long *local_208 [2];
  void **local_1f8 [2];
  long *local_1e8 [2];
  void *local_1d8;
  undefined4 local_1d0;
  uint local_1cc;
  void *local_1c8;
  int local_1c0;
  char *local_1b8;
  uint local_1b0;
  uint local_1ac;
  char *local_1a8;
  uint local_1a0;
  undefined4 local_19c;
  long local_198;
  int local_190;
  undefined4 local_18c;
  long local_188;
  int local_180;
  undefined4 local_17c;
  undefined8 local_178;
  undefined1 *local_168;
  undefined4 local_160;
  uint local_15c;
  undefined1 local_158 [128];
  char *local_d8;
  int local_d0;
  uint local_cc;
  char local_c8 [136];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
LAB_01370590:
  do {
    iVar10 = (**(code **)(*param_5 + 0x28))(param_5,local_218,param_6);
    this = local_218[0];
    if (iVar10 != 0) {
LAB_013717aa:
      uVar19 = 1;
LAB_013717af:
      if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar19;
    }
    if (*(int *)(local_218[0] + 0xc) == 1) {
      pcVar31 = (char *)hkXmlParser::StartElement::getAttribute(local_218[0],"name",(char *)0x0);
      this_00 = (hkClassMember *)hkClass::getMemberByName(param_1,pcVar31);
      if (this_00 == (hkClassMember *)0x0) break;
      switch(this_00[0x18]) {
      case (hkClassMember)0x0:
      case (hkClassMember)0x13:
switchD_0137062f_caseD_0:
        break;
      case (hkClassMember)0x1:
      case (hkClassMember)0x2:
      case (hkClassMember)0x3:
      case (hkClassMember)0x4:
      case (hkClassMember)0x5:
      case (hkClassMember)0x6:
      case (hkClassMember)0x7:
      case (hkClassMember)0x8:
      case (hkClassMember)0x9:
      case (hkClassMember)0xa:
      case (hkClassMember)0xb:
      case (hkClassMember)0xc:
      case (hkClassMember)0xd:
      case (hkClassMember)0xe:
      case (hkClassMember)0xf:
      case (hkClassMember)0x10:
      case (hkClassMember)0x11:
      case (hkClassMember)0x12:
      case (hkClassMember)0x1e:
      case (hkClassMember)0x20:
        local_cc = 0x80000080;
        local_d0 = 1;
        local_c8[0] = '\0';
        local_d8 = local_c8;
        FUN_0136f240(param_5,param_6,1,&local_d8);
        hkIstream::hkIstream((hkIstream *)&local_1b8,local_d8,local_d0 + -1);
        uVar3 = *(ushort *)(this_00 + 0x1e);
        lVar26 = *(long *)*param_3;
        iVar10 = hkClassMember::getCstyleArraySize(this_00);
        if (iVar10 == 0) {
          iVar14 = hkClassMember::getSizeInBytes(this_00);
          iVar10 = 1;
LAB_013713ba:
          iVar30 = 0;
          lVar26 = (int)((uint)uVar3 + param_2) + lVar26;
          do {
            iVar30 = iVar30 + 1;
            FUN_0136f7f0(this_00[0x18],lVar26,(hkIstream *)&local_1b8);
            lVar26 = lVar26 + iVar14;
          } while (iVar30 < iVar10);
        }
        else {
          iVar14 = hkClassMember::getSizeInBytes(this_00);
          iVar14 = iVar14 / iVar10;
          if (0 < iVar10) goto LAB_013713ba;
        }
        hkIstream::~hkIstream((hkIstream *)&local_1b8);
        local_d0 = 0;
        if ((int)local_cc < 0) goto switchD_0137062f_caseD_0;
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
        break;
      case (hkClassMember)0x14:
      case (hkClassMember)0x15:
        if ((this_00[0x18] == (hkClassMember)0x14) && (this_00[0x19] == (hkClassMember)0x2)) {
          local_cc = 0x80000080;
          local_c8[0] = '\0';
          local_d0 = 1;
          local_1e8[0] = (long *)0x0;
          local_d8 = local_c8;
          (**(code **)(*param_5 + 0x28))(param_5,local_1e8,param_6);
          plVar23 = local_1e8[0];
          if (*(int *)((long)local_1e8[0] + 0xc) == 3) {
            hkStringBuf::operator=
                      ((hkStringBuf *)&local_d8,(char *)(local_1e8[0][2] & 0xfffffffffffffffe));
            uVar5 = plVar23[2];
            if (local_1e8[0] != (long *)0x0) {
              (**(code **)(*local_1e8[0] + 8))();
            }
            if ((uVar5 & 0xfffffffffffffffe) == 0) goto LAB_01370f78;
          }
          else if (*(int *)((long)local_1e8[0] + 0xc) == 2) {
            (**(code **)(*param_5 + 0x30))(param_5,local_1e8[0]);
          }
          iVar10 = local_d0;
          uVar3 = *(ushort *)(this_00 + 0x1e);
          if ((local_d0 != 2) || (*local_d8 != '\0')) {
            plVar23 = (long *)*param_3;
            iVar14 = (int)plVar23[1];
            uVar32 = local_d0 + 0xf + iVar14 & 0xfffffff0;
            uVar12 = *(uint *)((long)plVar23 + 0xc) & 0x3fffffff;
            iVar30 = iVar14;
            if ((int)uVar12 < (int)uVar32) {
              uVar12 = uVar12 * 2;
              if ((int)uVar12 <= (int)uVar32) {
                uVar12 = uVar32;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar23,uVar12,1);
              iVar30 = (int)plVar23[1];
            }
            uVar12 = uVar32 - iVar30;
            puVar36 = (undefined1 *)((long)iVar30 + *plVar23);
            if (0 < (int)uVar12) {
              uVar13 = -(int)puVar36 & 0xf;
              if (uVar12 < uVar13) {
                uVar13 = uVar12;
              }
              if (uVar12 < 0x13) {
                uVar13 = uVar12;
              }
              uVar33 = 0;
              puVar22 = puVar36;
              if (uVar13 != 0) {
                do {
                  uVar33 = uVar33 + 1;
                  *puVar22 = 0;
                  puVar22 = puVar22 + 1;
                } while (uVar33 < uVar13);
                if (uVar12 == uVar13) goto LAB_013720ac;
              }
              uVar24 = uVar12 - uVar13 >> 4;
              if (uVar24 != 0) {
                pauVar21 = (undefined1 (*) [16])(puVar36 + uVar13);
                uVar34 = 0;
                do {
                  uVar34 = uVar34 + 1;
                  *pauVar21 = (undefined1  [16])0x0;
                  pauVar21 = pauVar21 + 1;
                } while (uVar34 < uVar24);
                uVar33 = uVar33 + uVar24 * 0x10;
                if (uVar12 - uVar13 == uVar24 * 0x10) goto LAB_013720ac;
              }
              lVar26 = 0;
              do {
                puVar36[lVar26 + (int)uVar33] = 0;
                lVar26 = lVar26 + 1;
              } while ((int)(uVar33 + (int)lVar26) < (int)uVar12);
            }
LAB_013720ac:
            *(uint *)(plVar23 + 1) = uVar32;
            *(int *)(*param_3 + 8) = iVar14;
            hkString::memCpy((void *)((long)iVar14 + *(long *)*param_3),local_d8,iVar10);
            uVar12 = *(uint *)(param_7 + 8);
            if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
              uVar12 = *(uint *)(param_7 + 8);
            }
            piVar28 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
            piVar28[1] = iVar14;
            *piVar28 = (uint)uVar3 + param_2;
            *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
            *(uint *)(*param_3 + 8) = *(int *)(*param_3 + 8) + iVar10 + 0xfU & 0xfffffff0;
          }
          goto LAB_01370f78;
        }
        local_cc = 0x80000080;
        local_d0 = 1;
        local_c8[0] = '\0';
        local_d8 = local_c8;
        FUN_0136f240(param_5,param_6,1,&local_d8);
        iVar10 = hkClassMember::getCstyleArraySize(this_00);
        if (iVar10 == 0) {
          iVar10 = 1;
          iVar14 = hkClassMember::getSizeInBytes(this_00);
          uVar3 = *(ushort *)(this_00 + 0x1e);
LAB_01371e29:
          if (local_d0 < 2) {
            iVar37 = local_d0 + -1;
            iVar30 = 0;
            iVar15 = 0;
          }
          else {
            lVar26 = 0;
            iVar30 = 0;
            iVar15 = 0;
            do {
              cVar2 = local_d8[lVar26];
              iVar7 = (int)lVar26;
              if ((((cVar2 == '\t') || (cVar2 == ' ')) || (cVar2 == '\r')) || (cVar2 == '\n')) {
                if (iVar30 != iVar7) {
                  local_1b8 = (char *)0x0;
                  iVar37 = iVar7 - iVar30;
                  local_1b0 = 0;
                  uVar12 = iVar37 + 1;
                  local_1ac = 0x80000000;
                  local_1a0 = uVar12;
                  if (uVar12 == 0) {
                    local_1a8 = (char *)0x0;
                    hkString::memCpy((void *)0x0,local_d8 + iVar30,iVar37);
                  }
                  else {
                    uVar32 = iVar37 + 0x80U & 0xffffff80;
                    phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
                    pcVar31 = *(char **)(phVar4 + 0x18);
                    if ((*(int *)(phVar4 + 0x10) < (int)uVar32) ||
                       (*(char **)(phVar4 + 0x20) < pcVar31 + (int)uVar32)) {
                      hkLifoAllocator::allocateFromNewSlab(phVar4,uVar32);
                      pcVar31 = extraout_RAX_00;
                    }
                    else {
                      *(char **)(phVar4 + 0x18) = pcVar31 + (int)uVar32;
                    }
                    local_1ac = uVar12 | 0x80000000;
                    local_1b8 = pcVar31;
                    local_1a8 = pcVar31;
                    hkString::memCpy(pcVar31,local_d8 + iVar30,iVar37);
                    if ((int)(local_1ac & 0x3fffffff) < (int)uVar12) {
                      uVar32 = (local_1ac & 0x3fffffff) * 2;
                      if ((int)uVar32 <= (int)uVar12) {
                        uVar32 = uVar12;
                      }
                      hkArrayUtil::_reserve
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1b8,
                                 uVar32,1);
                    }
                  }
                  iVar30 = iVar14 * iVar15;
                  iVar15 = iVar15 + 1;
                  local_1b8[iVar37] = '\0';
                  local_1b0 = uVar12;
                  hkRelocationInfo::addImport(param_7,iVar30 + (uint)uVar3 + param_2,local_1b8);
                  uVar12 = 0;
                  if (local_1b8 != local_1a8) {
                    uVar12 = local_1b0;
                  }
                  uVar32 = local_1a0 + 0x7f & 0xffffff80;
                  phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
                  if (((*(int *)(phVar4 + 0x10) < (int)uVar32) ||
                      (*(char **)(phVar4 + 0x18) != local_1a8 + (int)uVar32)) ||
                     (local_1a8 == *(char **)(phVar4 + 0x28))) {
                    local_1b0 = uVar12;
                    hkLifoAllocator::slowBlockFree(phVar4,local_1a8,uVar32);
                  }
                  else {
                    *(char **)(phVar4 + 0x18) = local_1a8;
                  }
                  local_1b0 = 0;
                  if (-1 < (int)local_1ac) {
                    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                              (&hkContainerHeapAllocator::s_alloc,local_1b8,local_1ac & 0x3fffffff);
                  }
                }
                iVar30 = iVar7 + 1;
              }
              if (iVar10 <= iVar15) goto LAB_01371110;
              lVar26 = lVar26 + 1;
              iVar37 = local_d0 + -1;
            } while (iVar7 + 1 < iVar37);
          }
          if (iVar30 != iVar37) {
            hkRelocationInfo::addImport
                      (param_7,iVar14 * iVar15 + (uint)uVar3 + param_2,local_d8 + iVar30);
          }
        }
        else {
          iVar14 = hkClassMember::getSizeInBytes(this_00);
          iVar14 = iVar14 / iVar10;
          uVar3 = *(ushort *)(this_00 + 0x1e);
          if (0 < iVar10) goto LAB_01371e29;
        }
LAB_01371110:
        local_d0 = 0;
        if (-1 < (int)local_cc) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
        }
        break;
      case (hkClassMember)0x16:
      case (hkClassMember)0x17:
      case (hkClassMember)0x1a:
      case (hkClassMember)0x22:
        plVar23 = (long *)*param_3;
        lVar26 = plVar23[1];
        iVar10 = (int)lVar26;
        uVar12 = *(uint *)((long)plVar23 + 0xc) & 0x3fffffff;
        if ((int)uVar12 < iVar10) {
          iVar14 = uVar12 * 2;
          iVar30 = iVar10;
          if (iVar10 <= iVar14) {
            iVar30 = iVar14;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar23,iVar30,1);
          uVar12 = iVar10 - (int)plVar23[1];
          puVar36 = (undefined1 *)((long)(int)plVar23[1] + *plVar23);
          if (0 < (int)uVar12) {
            uVar32 = -(int)puVar36 & 0xf;
            if (uVar12 < uVar32) {
              uVar32 = uVar12;
            }
            if (uVar12 < 0x13) {
              uVar32 = uVar12;
            }
            uVar13 = 0;
            puVar22 = puVar36;
            if (uVar32 != 0) {
              do {
                uVar13 = uVar13 + 1;
                *puVar22 = 0;
                puVar22 = puVar22 + 1;
              } while (uVar13 < uVar32);
              if (uVar12 == uVar32) goto LAB_01371240;
            }
            uVar33 = uVar12 - uVar32 >> 4;
            if (uVar33 != 0) {
              pauVar21 = (undefined1 (*) [16])(puVar36 + uVar32);
              uVar24 = 0;
              do {
                uVar24 = uVar24 + 1;
                *pauVar21 = (undefined1  [16])0x0;
                pauVar21 = pauVar21 + 1;
              } while (uVar24 < uVar33);
              uVar13 = uVar13 + uVar33 * 0x10;
              if (uVar12 - uVar32 == uVar33 * 0x10) goto LAB_01371240;
            }
            lVar27 = 0;
            do {
              puVar36[lVar27 + (int)uVar13] = 0;
              lVar27 = lVar27 + 1;
            } while ((int)(uVar13 + (int)lVar27) < (int)uVar12);
          }
        }
LAB_01371240:
        *(int *)(plVar23 + 1) = iVar10;
        *(int *)(*param_3 + 8) = iVar10;
        hVar1 = this_00[0x19];
        if (hVar1 == (hkClassMember)0x19) {
          pcVar31 = (char *)hkXmlParser::StartElement::getAttribute(this,"numelements",(char *)0x0);
          uVar12 = hkString::atoi(pcVar31,0);
          phVar20 = (hkClass *)hkClassMember::getClass(this_00);
          if (phVar20 == (hkClass *)0x0) {
            FUN_0136f1a0(param_5,param_6);
          }
          else {
            iVar15 = hkClass::getObjectSize(phVar20);
            plVar23 = (long *)*param_3;
            iVar14 = (int)plVar23[1];
            uVar13 = iVar15 * uVar12 + 0xf + iVar14 & 0xfffffff0;
            uVar32 = *(uint *)((long)plVar23 + 0xc) & 0x3fffffff;
            iVar30 = iVar14;
            if ((int)uVar32 < (int)uVar13) {
              uVar32 = uVar32 * 2;
              if ((int)uVar32 <= (int)uVar13) {
                uVar32 = uVar13;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar23,uVar32,1);
              iVar30 = (int)plVar23[1];
            }
            uVar32 = uVar13 - iVar30;
            puVar36 = (undefined1 *)((long)iVar30 + *plVar23);
            if (0 < (int)uVar32) {
              uVar33 = -(int)puVar36 & 0xf;
              if (uVar32 < uVar33) {
                uVar33 = uVar32;
              }
              if (uVar32 < 0x13) {
                uVar33 = uVar32;
              }
              uVar24 = 0;
              puVar22 = puVar36;
              if (uVar33 != 0) {
                do {
                  uVar24 = uVar24 + 1;
                  *puVar22 = 0;
                  puVar22 = puVar22 + 1;
                } while (uVar24 < uVar33);
                if (uVar32 == uVar33) goto LAB_01372670;
              }
              uVar34 = uVar32 - uVar33 >> 4;
              if (uVar34 != 0) {
                pauVar21 = (undefined1 (*) [16])(puVar36 + uVar33);
                uVar25 = 0;
                do {
                  uVar25 = uVar25 + 1;
                  *pauVar21 = (undefined1  [16])0x0;
                  pauVar21 = pauVar21 + 1;
                } while (uVar25 < uVar34);
                uVar24 = uVar24 + uVar34 * 0x10;
                if (uVar32 - uVar33 == uVar34 * 0x10) goto LAB_01372670;
              }
              lVar27 = 0;
              do {
                puVar36[lVar27 + (int)uVar24] = 0;
                lVar27 = lVar27 + 1;
              } while ((int)(uVar24 + (int)lVar27) < (int)uVar32);
            }
LAB_01372670:
            *(uint *)(plVar23 + 1) = uVar13;
            *(int *)(*param_3 + 8) = iVar14;
            *(uint *)(*param_3 + 8) = iVar15 * uVar12 + *(int *)(*param_3 + 8) + 0xf & 0xfffffff0;
            if (0 < (int)uVar12) {
              uVar32 = 0;
              iVar14 = iVar10;
              do {
                local_2a0 = local_1e8;
                local_1e8[0] = (long *)0x0;
                (**(code **)(*param_5 + 0x28))(param_5,local_2a0,param_6);
                plVar23 = local_1e8[0];
                if (*(int *)((long)local_1e8[0] + 0xc) != 1) {
                  plVar23 = (long *)0x0;
                }
                FUN_01370510(phVar20,iVar14,param_3,plVar23,param_5,param_6,param_7,param_8);
                if (local_1e8[0] != (long *)0x0) {
                  (**(code **)(*local_1e8[0] + 8))();
                }
                uVar32 = uVar32 + 1;
                iVar14 = iVar14 + iVar15;
              } while (uVar32 != uVar12);
            }
          }
LAB_0137216c:
          hVar1 = this_00[0x18];
        }
        else {
          if (hVar1 == (hkClassMember)0x18) {
            uVar12 = 0xffffffff;
            goto LAB_0137216c;
          }
          if (hVar1 == (hkClassMember)0x1f) {
            uVar12 = 0xffffffff;
            goto LAB_0137216c;
          }
          iVar14 = hkClassMember::getArrayType(this_00);
          if ((iVar14 == 0x1d) || (iVar14 = hkClassMember::getArrayType(this_00), iVar14 == 0x21)) {
            pcVar31 = (char *)hkXmlParser::StartElement::getAttribute
                                        (this,"numelements",(char *)0x0);
            uVar12 = hkString::atoi(pcVar31,0);
            plVar23 = (long *)*param_3;
            iVar14 = (int)plVar23[1];
            uVar13 = uVar12 * 8 + 0xf + iVar14 & 0xfffffff0;
            uVar32 = *(uint *)((long)plVar23 + 0xc) & 0x3fffffff;
            iVar30 = iVar14;
            if ((int)uVar32 < (int)uVar13) {
              uVar32 = uVar32 * 2;
              if ((int)uVar32 <= (int)uVar13) {
                uVar32 = uVar13;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar23,uVar32,1);
              iVar30 = (int)plVar23[1];
            }
            uVar32 = uVar13 - iVar30;
            puVar36 = (undefined1 *)((long)iVar30 + *plVar23);
            if (0 < (int)uVar32) {
              uVar33 = -(int)puVar36 & 0xf;
              if (uVar32 < uVar33) {
                uVar33 = uVar32;
              }
              if (uVar32 < 0x13) {
                uVar33 = uVar32;
              }
              uVar24 = 0;
              puVar22 = puVar36;
              if (uVar33 != 0) {
                do {
                  uVar24 = uVar24 + 1;
                  *puVar22 = 0;
                  puVar22 = puVar22 + 1;
                } while (uVar24 < uVar33);
                if (uVar32 == uVar33) goto LAB_01371ad0;
              }
              uVar34 = uVar32 - uVar33 >> 4;
              if (uVar34 != 0) {
                pauVar21 = (undefined1 (*) [16])(puVar36 + uVar33);
                uVar25 = 0;
                do {
                  uVar25 = uVar25 + 1;
                  *pauVar21 = (undefined1  [16])0x0;
                  pauVar21 = pauVar21 + 1;
                } while (uVar25 < uVar34);
                uVar24 = uVar24 + uVar34 * 0x10;
                if (uVar32 - uVar33 == uVar34 * 0x10) goto LAB_01371ad0;
              }
              lVar27 = 0;
              do {
                puVar36[lVar27 + (int)uVar24] = 0;
                lVar27 = lVar27 + 1;
              } while ((int)(uVar24 + (int)lVar27) < (int)uVar32);
            }
LAB_01371ad0:
            *(uint *)(plVar23 + 1) = uVar13;
            *(int *)(*param_3 + 8) = iVar14;
            *(uint *)(*param_3 + 8) = *(int *)(*param_3 + 8) + uVar12 * 8 + 0xf & 0xfffffff0;
            if (0 < (int)uVar12) {
              iVar14 = 0;
              do {
                local_2a0 = local_1e8;
                local_208[0] = (long *)0x0;
                (**(code **)(*param_5 + 0x28))(param_5,local_208,param_6);
                local_cc = 0x80000080;
                local_d0 = 1;
                local_c8[0] = '\0';
                local_1e8[0] = (long *)0x0;
                local_d8 = local_c8;
                (**(code **)(*param_5 + 0x28))(param_5,local_2a0,param_6);
                plVar23 = local_1e8[0];
                if (*(int *)((long)local_1e8[0] + 0xc) == 3) {
                  hkStringBuf::operator=
                            ((hkStringBuf *)&local_d8,(char *)(local_1e8[0][2] & 0xfffffffffffffffe)
                            );
                  uVar5 = plVar23[2];
                  if (local_1e8[0] != (long *)0x0) {
                    (**(code **)(*local_1e8[0] + 8))();
                  }
                  if ((uVar5 & 0xfffffffffffffffe) != 0) goto LAB_01371bbb;
                }
                else {
                  if (*(int *)((long)local_1e8[0] + 0xc) == 2) {
                    (**(code **)(*param_5 + 0x30))(param_5,local_1e8[0]);
                  }
LAB_01371bbb:
                  iVar30 = local_d0;
                  if ((local_d0 != 2) || (*local_d8 != '\0')) {
                    plVar23 = (long *)*param_3;
                    iVar15 = (int)plVar23[1];
                    uVar13 = local_d0 + 0xf + iVar15 & 0xfffffff0;
                    uVar32 = *(uint *)((long)plVar23 + 0xc) & 0x3fffffff;
                    if ((int)uVar32 < (int)uVar13) {
                      uVar32 = uVar32 * 2;
                      if ((int)uVar32 <= (int)uVar13) {
                        uVar32 = uVar13;
                      }
                      hkArrayUtil::_reserve
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar23,
                                 uVar32,1);
                      iVar37 = (int)plVar23[1];
                    }
                    else {
                      iVar37 = iVar15;
                    }
                    uVar32 = uVar13 - iVar37;
                    puVar36 = (undefined1 *)((long)iVar37 + *plVar23);
                    if (0 < (int)uVar32) {
                      uVar33 = -(int)puVar36 & 0xf;
                      if (uVar32 < uVar33) {
                        uVar33 = uVar32;
                      }
                      if (uVar32 < 0x13) {
                        uVar33 = uVar32;
                      }
                      uVar24 = 0;
                      puVar22 = puVar36;
                      if (uVar33 != 0) {
                        do {
                          uVar24 = uVar24 + 1;
                          *puVar22 = 0;
                          puVar22 = puVar22 + 1;
                        } while (uVar24 < uVar33);
                        if (uVar32 == uVar33) goto LAB_01371ce7;
                      }
                      uVar34 = uVar32 - uVar33 >> 4;
                      if (uVar34 != 0) {
                        pauVar21 = (undefined1 (*) [16])(puVar36 + uVar33);
                        uVar25 = 0;
                        do {
                          uVar25 = uVar25 + 1;
                          *pauVar21 = (undefined1  [16])0x0;
                          pauVar21 = pauVar21 + 1;
                        } while (uVar25 < uVar34);
                        uVar24 = uVar24 + uVar34 * 0x10;
                        if (uVar32 - uVar33 == uVar34 * 0x10) goto LAB_01371ce7;
                      }
                      lVar27 = 0;
                      do {
                        puVar36[lVar27 + (int)uVar24] = 0;
                        lVar27 = lVar27 + 1;
                      } while ((int)(uVar24 + (int)lVar27) < (int)uVar32);
                    }
LAB_01371ce7:
                    *(uint *)(plVar23 + 1) = uVar13;
                    *(int *)(*param_3 + 8) = iVar15;
                    hkString::memCpy((void *)((long)iVar15 + *(long *)*param_3),local_d8,iVar30);
                    uVar32 = *(uint *)(param_7 + 8);
                    if (uVar32 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
                      hkArrayUtil::_reserveMore
                                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
                      uVar32 = *(uint *)(param_7 + 8);
                    }
                    piVar28 = (int *)(*(long *)param_7 + (long)(int)uVar32 * 8);
                    piVar28[1] = iVar15;
                    *piVar28 = iVar10 + iVar14 * 8;
                    *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
                    *(uint *)(*param_3 + 8) = *(int *)(*param_3 + 8) + iVar30 + 0xfU & 0xfffffff0;
                  }
                }
                if (local_208[0] != (long *)0x0) {
                  (**(code **)(*local_208[0] + 8))();
                }
                (**(code **)(*param_5 + 0x28))(param_5,local_208,param_6);
                if (local_208[0] != (long *)0x0) {
                  (**(code **)(*local_208[0] + 8))();
                }
                local_d0 = 0;
                if (-1 < (int)local_cc) {
                  (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                            (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
                }
                iVar14 = iVar14 + 1;
              } while (iVar14 < (int)uVar12);
            }
            goto LAB_0137216c;
          }
          if (this_00[0x19] != (hkClassMember)0x0) {
            local_cc = 0x80000080;
            local_d0 = 1;
            local_c8[0] = '\0';
            local_d8 = local_c8;
            FUN_0136f240(param_5,param_6,this_00[0x19] != (hkClassMember)0x19,&local_d8);
            uVar12 = FUN_0136fca0(this_00,&local_d8,param_3,param_7);
            local_d0 = 0;
            if (-1 < (int)local_cc) {
              (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                        (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
            }
            goto LAB_0137216c;
          }
          FUN_0136f1a0(param_5,param_6);
          hVar1 = this_00[0x18];
          uVar12 = 0;
        }
        if (hVar1 == (hkClassMember)0x22) {
          puVar17 = (undefined2 *)
                    ((long)(int)((uint)*(ushort *)(this_00 + 0x1e) + param_2) + *(long *)*param_3);
          local_290 = (undefined2)uVar12;
          puVar17[1] = 0;
          *puVar17 = local_290;
          if (0 < (int)uVar12) {
            puVar17[1] = (short)lVar26 - (*(short *)(this_00 + 0x1e) + (short)param_2);
          }
        }
        else {
          puVar38 = (undefined8 *)
                    ((long)(int)((uint)*(ushort *)(this_00 + 0x1e) + param_2) + *(long *)*param_3);
          *puVar38 = 0;
          *(uint *)(puVar38 + 1) = uVar12;
          if (0 < (int)uVar12) {
            uVar3 = *(ushort *)(this_00 + 0x1e);
            uVar32 = *(uint *)(param_7 + 8);
            if (uVar32 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
              uVar32 = *(uint *)(param_7 + 8);
            }
            piVar28 = (int *)(*(long *)param_7 + (long)(int)uVar32 * 8);
            *piVar28 = (uint)uVar3 + param_2;
            piVar28[1] = iVar10;
            *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
          }
          if (this_00[0x18] != (hkClassMember)0x1a) {
            *(uint *)((long)puVar38 + 0xc) = uVar12 | 0x80000000;
          }
        }
        break;
      case (hkClassMember)0x18:
        local_cc = 0x80000080;
        local_c8[0] = '\0';
        local_d0 = 1;
        local_1e8[0] = (long *)0x0;
        local_d8 = local_c8;
        (**(code **)(*param_5 + 0x28))(param_5,local_1e8,param_6);
        if (*(int *)((long)local_1e8[0] + 0xc) == 3) {
          hkStringBuf::operator=
                    ((hkStringBuf *)&local_d8,(char *)(local_1e8[0][2] & 0xfffffffffffffffe));
          if (local_1e8[0] != (long *)0x0) {
            (**(code **)(*local_1e8[0] + 8))();
          }
        }
        else if (*(int *)((long)local_1e8[0] + 0xc) == 2) {
          (**(code **)(*param_5 + 0x30))(param_5);
        }
        if (local_d0 != 1) {
          phVar18 = (hkClassEnum *)hkClassMember::getEnumType(this_00);
          local_1e8[0] = (long *)((ulong)local_1e8[0] & 0xffffffff00000000);
          hkClassEnum::getValueOfName(phVar18,local_d8,(int *)local_1e8);
          hkClassMember::setEnumValue
                    (this_00,(void *)((long)(int)((uint)*(ushort *)(this_00 + 0x1e) + param_2) +
                                     *(long *)*param_3),(uint)local_1e8[0]);
        }
        goto LAB_01370f78;
      case (hkClassMember)0x19:
        iVar10 = 0;
        while( true ) {
          local_2a0 = local_1e8;
          iVar14 = hkClassMember::getCstyleArraySize(this_00);
          if (iVar14 == 0) {
            iVar14 = 1;
          }
          if (iVar14 <= iVar10) goto switchD_0137062f_default;
          local_1e8[0] = (long *)0x0;
          (**(code **)(*param_5 + 0x28))(param_5,local_2a0,param_6);
          plVar23 = local_1e8[0];
          if (*(int *)((long)local_1e8[0] + 0xc) != 1) break;
          lVar26 = hkClassMember::getClass(this_00);
          if (lVar26 == 0) {
            FUN_0136f1a0(param_5,param_6);
          }
          else {
            uVar3 = *(ushort *)(this_00 + 0x1e);
            phVar20 = (hkClass *)hkClassMember::getStructClass(this_00);
            iVar14 = hkClass::getObjectSize(phVar20);
            uVar19 = hkClassMember::getStructClass(this_00);
            FUN_01370510(uVar19,(uint)uVar3 + param_2 + iVar14 * iVar10,param_3,plVar23,param_5,
                         param_6,param_7,param_8);
            if (local_1e8[0] != (long *)0x0) {
              (**(code **)(*local_1e8[0] + 8))();
            }
          }
          iVar10 = iVar10 + 1;
        }
        (**(code **)(*param_5 + 0x30))(param_5,local_1e8[0]);
        break;
      case (hkClassMember)0x1b:
        pcVar31 = (char *)hkXmlParser::StartElement::getAttribute(this,"numelements",(char *)0x0);
        iVar10 = hkString::atoi(pcVar31,0);
        local_208[0] = (long *)0x0;
        (**(code **)(*param_5 + 0x28))(param_5,local_208,param_6);
        (**(code **)(*param_5 + 0x30))(param_5,local_208[0]);
        if (*(int *)((long)local_208[0] + 0xc) != 2) {
          local_1d8 = (void *)0x0;
          local_1d0 = 0;
          local_1cc = 0x80000000;
          local_1c0 = 0x400;
          phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
          pvVar16 = *(void **)(phVar4 + 0x18);
          if ((*(int *)(phVar4 + 0x10) < 0x400) ||
             (*(ulong *)(phVar4 + 0x20) < (long)pvVar16 + 0x400U)) {
            hkLifoAllocator::allocateFromNewSlab(phVar4,0x400);
            pvVar16 = extraout_RAX;
          }
          else {
            *(ulong *)(phVar4 + 0x18) = (long)pvVar16 + 0x400U;
          }
          local_1f8[0] = &local_1d8;
          local_1cc = 0x80000400;
          local_1d8 = pvVar16;
          local_1c8 = pvVar16;
          if (*(int *)((long)local_208[0] + 0xc) == 1) {
            local_1e8[0] = (long *)0x0;
            (**(code **)(*param_5 + 0x28))(param_5,local_1e8,param_6);
            local_1b8 = (char *)0x0;
            local_1b0 = 0;
            local_1ac = 0x80000000;
            local_1a8 = (char *)0x0;
            plVar23 = local_1e8[0];
            if (*(int *)((long)local_1e8[0] + 0xc) != 1) {
              plVar23 = (long *)0x0;
            }
            local_1a0 = 0;
            local_19c = 0x80000000;
            local_198 = 0;
            local_190 = 0;
            local_18c = 0x80000000;
            local_188 = 0;
            local_180 = 0;
            local_17c = 0x80000000;
            local_178 = 0;
            iVar30 = hkClass::getObjectSize((hkClass *)hkClassClass);
            ppvVar8 = local_1f8[0];
            iVar14 = *(int *)(local_1f8[0] + 1);
            uVar32 = iVar30 + 0xf + iVar14 & 0xfffffff0;
            uVar12 = *(uint *)((long)local_1f8[0] + 0xc) & 0x3fffffff;
            iVar30 = iVar14;
            if ((int)uVar12 < (int)uVar32) {
              uVar12 = uVar12 * 2;
              if ((int)uVar12 <= (int)uVar32) {
                uVar12 = uVar32;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_1f8[0],uVar12
                         ,1);
              iVar30 = *(int *)(ppvVar8 + 1);
            }
            ppvVar9 = local_1f8[0];
            uVar12 = uVar32 - iVar30;
            puVar36 = (undefined1 *)((long)iVar30 + (long)*ppvVar8);
            if (0 < (int)uVar12) {
              uVar13 = -(int)puVar36 & 0xf;
              if (uVar12 < uVar13) {
                uVar13 = uVar12;
              }
              if (uVar12 < 0x13) {
                uVar13 = uVar12;
              }
              uVar33 = 0;
              puVar22 = puVar36;
              if (uVar13 != 0) {
                do {
                  uVar33 = uVar33 + 1;
                  *puVar22 = 0;
                  puVar22 = puVar22 + 1;
                } while (uVar33 < uVar13);
                if (uVar12 == uVar13) goto LAB_013729e0;
              }
              uVar24 = uVar12 - uVar13 >> 4;
              if (uVar24 != 0) {
                pauVar21 = (undefined1 (*) [16])(puVar36 + uVar13);
                uVar34 = 0;
                do {
                  uVar34 = uVar34 + 1;
                  *pauVar21 = (undefined1  [16])0x0;
                  pauVar21 = pauVar21 + 1;
                } while (uVar34 < uVar24);
                uVar33 = uVar33 + uVar24 * 0x10;
                if (uVar12 - uVar13 == uVar24 * 0x10) goto LAB_013729e0;
              }
              lVar26 = 0;
              do {
                puVar36[lVar26 + (int)uVar33] = 0;
                lVar26 = lVar26 + 1;
              } while ((int)(uVar33 + (int)lVar26) < (int)uVar12);
            }
LAB_013729e0:
            *(uint *)(ppvVar8 + 1) = uVar32;
            *(int *)(ppvVar9 + 1) = iVar14;
            iVar14 = hkClass::getObjectSize((hkClass *)hkClassClass);
            *(uint *)(local_1f8[0] + 1) = iVar14 + *(int *)(local_1f8[0] + 1) + 0xfU & 0xfffffff0;
            FUN_01370510(hkClassClass,0,local_1f8,plVar23,param_5,param_6,
                         (hkRelocationInfo *)&local_1b8,param_8);
            ppvVar8 = local_1f8[0];
            iVar14 = *(int *)(local_1f8[0] + 1);
            uVar32 = iVar14 + 0xfU & 0xfffffff0;
            uVar12 = *(uint *)((long)local_1f8[0] + 0xc) & 0x3fffffff;
            iVar30 = iVar14;
            if ((int)uVar12 < (int)uVar32) {
              uVar12 = uVar12 * 2;
              uVar13 = uVar32;
              if ((int)uVar32 <= (int)uVar12) {
                uVar13 = uVar12;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_1f8[0],uVar13
                         ,1);
              iVar30 = *(int *)(ppvVar8 + 1);
            }
            uVar12 = uVar32 - iVar30;
            puVar36 = (undefined1 *)((long)iVar30 + (long)*ppvVar8);
            if (0 < (int)uVar12) {
              uVar13 = -(int)puVar36 & 0xf;
              if (uVar12 < uVar13) {
                uVar13 = uVar12;
              }
              if (uVar12 < 0x13) {
                uVar13 = uVar12;
              }
              uVar33 = 0;
              puVar22 = puVar36;
              if (uVar13 != 0) {
                do {
                  uVar33 = uVar33 + 1;
                  *puVar22 = 0;
                  puVar22 = puVar22 + 1;
                } while (uVar33 < uVar13);
                if (uVar12 == uVar13) goto LAB_01372b10;
              }
              uVar24 = uVar12 - uVar13 >> 4;
              if (uVar24 != 0) {
                pauVar21 = (undefined1 (*) [16])(puVar36 + uVar13);
                uVar34 = 0;
                do {
                  uVar34 = uVar34 + 1;
                  *pauVar21 = (undefined1  [16])0x0;
                  pauVar21 = pauVar21 + 1;
                } while (uVar34 < uVar24);
                uVar33 = uVar33 + uVar24 * 0x10;
                if (uVar12 - uVar13 == uVar24 * 0x10) goto LAB_01372b10;
              }
              lVar26 = 0;
              do {
                puVar36[lVar26 + (int)uVar33] = 0;
                lVar26 = lVar26 + 1;
              } while ((int)(uVar33 + (int)lVar26) < (int)uVar12);
            }
LAB_01372b10:
            *(uint *)(ppvVar8 + 1) = uVar32;
            *(int *)(local_1f8[0] + 1) = iVar14;
            plVar23 = (long *)*param_3;
            iVar30 = (int)plVar23[1];
            uVar32 = iVar14 + 0xf + iVar30 & 0xfffffff0;
            uVar12 = *(uint *)((long)plVar23 + 0xc) & 0x3fffffff;
            iVar15 = iVar30;
            if ((int)uVar12 < (int)uVar32) {
              uVar12 = uVar12 * 2;
              if ((int)uVar12 <= (int)uVar32) {
                uVar12 = uVar32;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar23,uVar12,1);
              iVar15 = (int)plVar23[1];
            }
            uVar12 = uVar32 - iVar15;
            puVar36 = (undefined1 *)((long)iVar15 + *plVar23);
            if (0 < (int)uVar12) {
              uVar13 = -(int)puVar36 & 0xf;
              if (uVar12 < uVar13) {
                uVar13 = uVar12;
              }
              if (uVar12 < 0x13) {
                uVar13 = uVar12;
              }
              uVar33 = 0;
              puVar22 = puVar36;
              if (uVar13 != 0) {
                do {
                  uVar33 = uVar33 + 1;
                  *puVar22 = 0;
                  puVar22 = puVar22 + 1;
                } while (uVar33 < uVar13);
                if (uVar12 == uVar13) goto LAB_01372bf0;
              }
              uVar24 = uVar12 - uVar13 >> 4;
              if (uVar24 != 0) {
                pauVar21 = (undefined1 (*) [16])(puVar36 + uVar13);
                uVar34 = 0;
                do {
                  uVar34 = uVar34 + 1;
                  *pauVar21 = (undefined1  [16])0x0;
                  pauVar21 = pauVar21 + 1;
                } while (uVar34 < uVar24);
                uVar33 = uVar33 + uVar24 * 0x10;
                if (uVar12 - uVar13 == uVar24 * 0x10) goto LAB_01372bf0;
              }
              lVar26 = 0;
              do {
                puVar36[lVar26 + (int)uVar33] = 0;
                lVar26 = lVar26 + 1;
              } while ((int)(uVar33 + (int)lVar26) < (int)uVar12);
            }
LAB_01372bf0:
            *(uint *)(plVar23 + 1) = uVar32;
            *(int *)(*param_3 + 8) = iVar30;
            *(uint *)(*param_3 + 8) = *(int *)(*param_3 + 8) + iVar14 + 0xfU & 0xfffffff0;
            hkString::memCpy((void *)((long)iVar30 + *(long *)*param_3),*local_1f8[0],iVar14);
            if (0 < (int)local_1b0) {
              lVar26 = 0;
              iVar14 = 0;
              uVar12 = *(uint *)(param_7 + 8);
              do {
                iVar15 = *(int *)((long)(local_1b8 + lVar26) + 4);
                iVar37 = *(int *)(local_1b8 + lVar26);
                if ((*(uint *)(param_7 + 0xc) & 0x3fffffff) == uVar12) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
                  uVar12 = *(uint *)(param_7 + 8);
                }
                iVar14 = iVar14 + 1;
                lVar26 = lVar26 + 8;
                piVar28 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
                *piVar28 = iVar37 + iVar30;
                piVar28[1] = iVar15 + iVar30;
                uVar12 = *(int *)(param_7 + 8) + 1;
                *(uint *)(param_7 + 8) = uVar12;
              } while (iVar14 < (int)local_1b0);
            }
            if (0 < (int)local_1a0) {
              lVar26 = 0;
              iVar14 = 0;
              uVar12 = *(uint *)(param_7 + 0x18);
              do {
                piVar28 = (int *)(local_1a8 + lVar26);
                iVar15 = *piVar28;
                uVar19 = *(undefined8 *)(piVar28 + 2);
                uVar6 = *(undefined8 *)(piVar28 + 4);
                if ((*(uint *)(param_7 + 0x1c) & 0x3fffffff) == uVar12) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7 + 0x10,
                             0x20);
                  uVar12 = *(uint *)(param_7 + 0x18);
                }
                iVar14 = iVar14 + 1;
                lVar26 = lVar26 + 0x20;
                piVar28 = (int *)((long)(int)uVar12 * 0x20 + *(long *)(param_7 + 0x10));
                *piVar28 = iVar15 + iVar30;
                *(undefined8 *)(piVar28 + 2) = uVar19;
                *(undefined8 *)(piVar28 + 4) = uVar6;
                piVar28[6] = 0;
                uVar12 = *(int *)(param_7 + 0x18) + 1;
                *(uint *)(param_7 + 0x18) = uVar12;
              } while (iVar14 < (int)local_1a0);
            }
            if (0 < local_190) {
              lVar26 = 0;
              iVar14 = 0;
              uVar12 = *(uint *)(param_7 + 0x28);
              do {
                iVar15 = *(int *)(local_198 + lVar26);
                uVar19 = *(undefined8 *)((int *)(local_198 + lVar26) + 2);
                if (uVar12 == (*(uint *)(param_7 + 0x2c) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7 + 0x20,
                             0x10);
                  uVar12 = *(uint *)(param_7 + 0x28);
                }
                iVar14 = iVar14 + 1;
                lVar26 = lVar26 + 0x10;
                piVar28 = (int *)((long)(int)uVar12 * 0x10 + *(long *)(param_7 + 0x20));
                *piVar28 = iVar15 + iVar30;
                *(undefined8 *)(piVar28 + 2) = uVar19;
                uVar12 = *(int *)(param_7 + 0x28) + 1;
                *(uint *)(param_7 + 0x28) = uVar12;
              } while (iVar14 < local_190);
            }
            lVar26 = 0;
            if (0 < local_180) {
              do {
                piVar28 = (int *)(lVar26 * 0x10 + local_188);
                hkRelocationInfo::addImport(param_7,*piVar28 + iVar30,*(char **)(piVar28 + 2));
                iVar14 = (int)lVar26;
                lVar26 = lVar26 + 1;
              } while (iVar14 + 1 < local_180);
            }
            hkRelocationInfo::applyLocalAndGlobal((hkRelocationInfo *)&local_1b8,*local_1f8[0]);
            if (local_1e8[0] != (long *)0x0) {
              (**(code **)(*local_1e8[0] + 8))();
            }
            hkRelocationInfo::~hkRelocationInfo((hkRelocationInfo *)&local_1b8);
            uVar3 = *(ushort *)(this_00 + 0x1e);
            local_270 = *local_1f8[0];
            uVar12 = *(uint *)(param_7 + 8);
            if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
              uVar12 = *(uint *)(param_7 + 8);
            }
            piVar28 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
            *piVar28 = (uint)uVar3 + param_2;
            piVar28[1] = iVar30;
            *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
          }
          else {
            local_270 = (hkClass *)0x0;
            if (*(int *)((long)local_208[0] + 0xc) == 3) {
              local_cc = 0x80000080;
              local_d0 = 1;
              local_c8[0] = '\0';
              local_d8 = local_c8;
              FUN_0136f240(param_5,param_6,1,&local_d8);
              local_270 = (hkClass *)
                          hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::
                          getWithDefault(param_8,(ulong)local_d8,0);
              hkRelocationInfo::addImport
                        (param_7,(uint)*(ushort *)(this_00 + 0x1e) + param_2,local_d8);
              local_d0 = 0;
              if (-1 < (int)local_cc) {
                (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                          (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
              }
            }
          }
          local_2a0 = local_1e8;
          iVar30 = hkClass::getObjectSize(local_270);
          plVar23 = (long *)*param_3;
          iVar14 = (int)plVar23[1];
          uVar12 = *(uint *)((long)plVar23 + 0xc) & 0x3fffffff;
          if ((int)uVar12 < iVar14) {
            iVar15 = uVar12 * 2;
            iVar37 = iVar14;
            if (iVar14 <= iVar15) {
              iVar37 = iVar15;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar23,iVar37,1);
            uVar12 = iVar14 - (int)plVar23[1];
            puVar36 = (undefined1 *)((long)(int)plVar23[1] + *plVar23);
            if (0 < (int)uVar12) {
              uVar32 = -(int)puVar36 & 0xf;
              if (uVar12 < uVar32) {
                uVar32 = uVar12;
              }
              if (uVar12 < 0x13) {
                uVar32 = uVar12;
              }
              uVar13 = 0;
              puVar22 = puVar36;
              if (uVar32 != 0) {
                do {
                  uVar13 = uVar13 + 1;
                  *puVar22 = 0;
                  puVar22 = puVar22 + 1;
                } while (uVar13 < uVar32);
                if (uVar12 == uVar32) goto LAB_01370bb0;
              }
              uVar33 = uVar12 - uVar32 >> 4;
              if (uVar33 != 0) {
                pauVar21 = (undefined1 (*) [16])(puVar36 + uVar32);
                uVar24 = 0;
                do {
                  uVar24 = uVar24 + 1;
                  *pauVar21 = (undefined1  [16])0x0;
                  pauVar21 = pauVar21 + 1;
                } while (uVar24 < uVar33);
                uVar13 = uVar13 + uVar33 * 0x10;
                if (uVar12 - uVar32 == uVar33 * 0x10) goto LAB_01370bb0;
              }
              lVar26 = 0;
              do {
                puVar36[lVar26 + (int)uVar13] = 0;
                lVar26 = lVar26 + 1;
              } while ((int)(uVar13 + (int)lVar26) < (int)uVar12);
            }
          }
LAB_01370bb0:
          *(int *)(plVar23 + 1) = iVar14;
          *(int *)(*param_3 + 8) = iVar14;
          plVar23 = (long *)*param_3;
          iVar15 = (int)plVar23[1];
          uVar32 = iVar10 * iVar30 + 0xf + iVar15 & 0xfffffff0;
          uVar12 = *(uint *)((long)plVar23 + 0xc) & 0x3fffffff;
          iVar37 = iVar15;
          if ((int)uVar12 < (int)uVar32) {
            uVar12 = uVar12 * 2;
            if ((int)uVar12 <= (int)uVar32) {
              uVar12 = uVar32;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar23,uVar12,1);
            iVar37 = (int)plVar23[1];
          }
          uVar12 = uVar32 - iVar37;
          puVar36 = (undefined1 *)((long)iVar37 + *plVar23);
          if (0 < (int)uVar12) {
            uVar13 = -(int)puVar36 & 0xf;
            if (uVar12 < uVar13) {
              uVar13 = uVar12;
            }
            if (uVar12 < 0x13) {
              uVar13 = uVar12;
            }
            uVar33 = 0;
            puVar22 = puVar36;
            if (uVar13 != 0) {
              do {
                uVar33 = uVar33 + 1;
                *puVar22 = 0;
                puVar22 = puVar22 + 1;
              } while (uVar33 < uVar13);
              if (uVar12 == uVar13) goto LAB_01370cc0;
            }
            uVar24 = uVar12 - uVar13 >> 4;
            if (uVar24 != 0) {
              pauVar21 = (undefined1 (*) [16])(puVar36 + uVar13);
              uVar34 = 0;
              do {
                uVar34 = uVar34 + 1;
                *pauVar21 = (undefined1  [16])0x0;
                pauVar21 = pauVar21 + 1;
              } while (uVar34 < uVar24);
              uVar33 = uVar33 + uVar24 * 0x10;
              if (uVar12 - uVar13 == uVar24 * 0x10) goto LAB_01370cc0;
            }
            lVar26 = 0;
            do {
              puVar36[lVar26 + (int)uVar33] = 0;
              lVar26 = lVar26 + 1;
            } while ((int)(uVar33 + (int)lVar26) < (int)uVar12);
          }
LAB_01370cc0:
          *(uint *)(plVar23 + 1) = uVar32;
          iVar37 = 0;
          *(int *)(*param_3 + 8) = iVar15;
          *(uint *)(*param_3 + 8) = iVar10 * iVar30 + *(int *)(*param_3 + 8) + 0xfU & 0xfffffff0;
          if (iVar10 < 1) {
            puVar38 = (undefined8 *)
                      ((long)(int)((uint)*(ushort *)(this_00 + 0x1e) + param_2) + *(long *)*param_3)
            ;
            *puVar38 = 0;
            puVar38[1] = 0;
            *(int *)(puVar38 + 2) = iVar10;
          }
          else {
            iVar15 = iVar14;
            do {
              local_1e8[0] = (long *)0x0;
              (**(code **)(*param_5 + 0x28))(param_5,local_2a0,param_6);
              plVar23 = local_1e8[0];
              if (*(int *)((long)local_1e8[0] + 0xc) != 1) {
                plVar23 = (long *)0x0;
              }
              FUN_01370510(local_270,iVar15,param_3,plVar23,param_5,param_6,param_7,param_8);
              if (local_1e8[0] != (long *)0x0) {
                (**(code **)(*local_1e8[0] + 8))();
              }
              iVar37 = iVar37 + 1;
              iVar15 = iVar15 + iVar30;
            } while (iVar37 != iVar10);
            puVar38 = (undefined8 *)
                      ((long)(int)((uint)*(ushort *)(this_00 + 0x1e) + param_2) + *(long *)*param_3)
            ;
            *puVar38 = 0;
            puVar38[1] = 0;
            *(int *)(puVar38 + 2) = iVar37;
            uVar12 = *(uint *)(param_7 + 8);
            uVar3 = *(ushort *)(this_00 + 0x1e);
            if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
              uVar12 = *(uint *)(param_7 + 8);
            }
            piVar28 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
            *piVar28 = param_2 + 8 + (uint)uVar3;
            piVar28[1] = iVar14;
            *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
          }
          uVar11 = 0;
          if (local_1d8 != local_1c8) {
            uVar11 = local_1d0;
          }
          uVar12 = local_1c0 + 0x7fU & 0xffffff80;
          phVar4 = *(hkLifoAllocator **)*in_FS_OFFSET;
          if (((*(int *)(phVar4 + 0x10) < (int)uVar12) ||
              (*(long *)(phVar4 + 0x18) != (long)(int)uVar12 + (long)local_1c8)) ||
             (local_1c8 == *(void **)(phVar4 + 0x28))) {
            local_1d0 = uVar11;
            hkLifoAllocator::slowBlockFree(phVar4,local_1c8,uVar12);
          }
          else {
            *(void **)(phVar4 + 0x18) = local_1c8;
          }
          local_1d0 = 0;
          if (-1 < (int)local_1cc) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_1d8,local_1cc & 0x3fffffff);
          }
        }
        break;
      case (hkClassMember)0x1c:
        local_15c = 0x80000080;
        local_160 = 1;
        local_158[0] = 0;
        local_168 = local_158;
        FUN_0136f240(param_5,param_6,1,&local_168);
        iVar10 = hkStringBuf::indexOf((hkStringBuf *)&local_168,' ',0,0x7fffffff);
        if (iVar10 != -1) {
          uVar3 = *(ushort *)(this_00 + 0x1e);
          hkStringBuf::hkStringBuf((hkStringBuf *)&local_d8,(hkStringBuf *)&local_168);
          hkStringBuf::slice((hkStringBuf *)&local_d8,0,iVar10);
          hkRelocationInfo::addImport(param_7,(uint)uVar3 + param_2,local_d8);
          hkStringBuf::operator=((hkStringBuf *)&local_d8,(hkStringBuf *)&local_168);
          hkStringBuf::chompStart((hkStringBuf *)&local_d8,iVar10 + 1);
          hkRelocationInfo::addImport(param_7,(uint)uVar3 + param_2 + 8,local_d8);
          local_d0 = 0;
          if (-1 < (int)local_cc) {
            (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                      (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
          }
        }
        local_160 = 0;
        if (-1 < (int)local_15c) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_168,local_15c & 0x3fffffff);
        }
        break;
      case (hkClassMember)0x1d:
      case (hkClassMember)0x21:
        local_cc = 0x80000080;
        local_c8[0] = '\0';
        local_d0 = 1;
        local_1e8[0] = (long *)0x0;
        local_d8 = local_c8;
        (**(code **)(*param_5 + 0x28))(param_5,local_1e8,param_6);
        plVar23 = local_1e8[0];
        if (*(int *)((long)local_1e8[0] + 0xc) == 3) {
          hkStringBuf::operator=
                    ((hkStringBuf *)&local_d8,(char *)(local_1e8[0][2] & 0xfffffffffffffffe));
          uVar5 = plVar23[2];
          if (local_1e8[0] != (long *)0x0) {
            (**(code **)(*local_1e8[0] + 8))();
          }
          if ((uVar5 & 0xfffffffffffffffe) == 0) goto LAB_01370f78;
        }
        else if (*(int *)((long)local_1e8[0] + 0xc) == 2) {
          (**(code **)(*param_5 + 0x30))(param_5,local_1e8[0]);
        }
        iVar10 = local_d0;
        uVar3 = *(ushort *)(this_00 + 0x1e);
        if ((local_d0 != 2) || (*local_d8 != '\0')) {
          plVar23 = (long *)*param_3;
          iVar14 = (int)plVar23[1];
          uVar32 = local_d0 + 0xf + iVar14 & 0xfffffff0;
          uVar12 = *(uint *)((long)plVar23 + 0xc) & 0x3fffffff;
          iVar30 = iVar14;
          if ((int)uVar12 < (int)uVar32) {
            uVar12 = uVar12 * 2;
            if ((int)uVar12 <= (int)uVar32) {
              uVar12 = uVar32;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,plVar23,uVar12,1);
            iVar30 = (int)plVar23[1];
          }
          uVar12 = uVar32 - iVar30;
          puVar36 = (undefined1 *)((long)iVar30 + *plVar23);
          if (0 < (int)uVar12) {
            uVar13 = -(int)puVar36 & 0xf;
            if (uVar12 < uVar13) {
              uVar13 = uVar12;
            }
            if (uVar12 < 0x13) {
              uVar13 = uVar12;
            }
            uVar33 = 0;
            puVar22 = puVar36;
            if (uVar13 != 0) {
              do {
                uVar33 = uVar33 + 1;
                *puVar22 = 0;
                puVar22 = puVar22 + 1;
              } while (uVar33 < uVar13);
              if (uVar12 == uVar13) goto LAB_01370790;
            }
            uVar24 = uVar12 - uVar13 >> 4;
            if (uVar24 != 0) {
              pauVar21 = (undefined1 (*) [16])(puVar36 + uVar13);
              uVar34 = 0;
              do {
                uVar34 = uVar34 + 1;
                *pauVar21 = (undefined1  [16])0x0;
                pauVar21 = pauVar21 + 1;
              } while (uVar34 < uVar24);
              uVar33 = uVar33 + uVar24 * 0x10;
              if (uVar12 - uVar13 == uVar24 * 0x10) goto LAB_01370790;
            }
            lVar26 = 0;
            do {
              puVar36[lVar26 + (int)uVar33] = 0;
              lVar26 = lVar26 + 1;
            } while ((int)(uVar33 + (int)lVar26) < (int)uVar12);
          }
LAB_01370790:
          *(uint *)(plVar23 + 1) = uVar32;
          *(int *)(*param_3 + 8) = iVar14;
          hkString::memCpy((void *)((long)iVar14 + *(long *)*param_3),local_d8,iVar10);
          uVar12 = *(uint *)(param_7 + 8);
          if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
            uVar12 = *(uint *)(param_7 + 8);
          }
          piVar28 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
          piVar28[1] = iVar14;
          *piVar28 = (uint)uVar3 + param_2;
          *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
          *(uint *)(*param_3 + 8) = *(int *)(*param_3 + 8) + iVar10 + 0xfU & 0xfffffff0;
        }
        goto LAB_01370f78;
      case (hkClassMember)0x1f:
        local_cc = 0x80000080;
        local_d0 = 1;
        local_c8[0] = '\0';
        local_1e8[0] = (long *)0x0;
        local_d8 = local_c8;
        (**(code **)(*param_5 + 0x28))(param_5,local_1e8,param_6);
        if (*(int *)((long)local_1e8[0] + 0xc) == 3) {
          hkStringBuf::operator=
                    ((hkStringBuf *)&local_d8,(char *)(local_1e8[0][2] & 0xfffffffffffffffe));
          if (local_1e8[0] != (long *)0x0) {
            (**(code **)(*local_1e8[0] + 8))();
          }
        }
        else if (*(int *)((long)local_1e8[0] + 0xc) == 2) {
          (**(code **)(*param_5 + 0x30))(param_5);
        }
        if (local_d0 != 1) {
          phVar18 = (hkClassEnum *)hkClassMember::getEnumType(this_00);
          iVar10 = local_d0;
          local_1b8 = (char *)0x0;
          local_1b0 = 0;
          local_1ac = 0x80000000;
          if (0 < local_d0) {
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_1b8,local_d0,1
                      );
          }
          local_2a0 = local_1e8;
          local_1b0 = iVar10;
          uVar12 = 0;
          hkString::strNcpy(local_1b8,local_d8,local_d0);
          if (local_1b8 != (char *)0x0) {
            pcVar31 = local_1b8;
            while( true ) {
              puVar36 = (undefined1 *)hkString::strChr(pcVar31,0x7c);
              if (puVar36 == (undefined1 *)0x0) {
                pcVar35 = (char *)0x0;
              }
              else {
                *puVar36 = 0;
                pcVar35 = puVar36 + 1;
              }
              if ((byte)(*pcVar31 - 0x30U) < 10) {
                uVar32 = hkString::atoi(pcVar31,0);
                uVar12 = uVar12 | uVar32;
              }
              else {
                local_1e8[0] = (long *)((ulong)local_1e8[0] & 0xffffffff00000000);
                iVar10 = hkClassEnum::getValueOfName(phVar18,pcVar31,(int *)local_2a0);
                if (iVar10 == 0) {
                  uVar12 = uVar12 | (uint)local_1e8[0];
                }
              }
              if (pcVar35 == (char *)0x0) break;
              pcVar31 = pcVar35;
            }
          }
          hkClassMember::setEnumValue
                    (this_00,(void *)((long)(int)((uint)*(ushort *)(this_00 + 0x1e) + param_2) +
                                     *(long *)*param_3),uVar12);
          local_1b0 = 0;
          if (-1 < (int)local_1ac) {
            (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                      (&hkContainerHeapAllocator::s_alloc,local_1b8,local_1ac & 0x3fffffff);
          }
        }
LAB_01370f78:
        local_d0 = 0;
        if (-1 < (int)local_cc) {
          (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                    (&hkContainerTempAllocator::s_alloc,local_d8,local_cc & 0x3fffffff);
        }
      }
switchD_0137062f_default:
      local_2a0 = local_1e8;
      local_1e8[0] = (long *)0x0;
      (**(code **)(*param_5 + 0x28))(param_5,local_2a0,param_6);
      if (*(int *)((long)local_1e8[0] + 0xc) == 2) {
        pcVar31 = (char *)(local_1e8[0][2] & 0xfffffffffffffffe);
        pcVar35 = (char *)(*(ulong *)(this + 0x10) & 0xfffffffffffffffe);
        if ((pcVar35 == (char *)0x0) || (pcVar31 == (char *)0x0)) {
          if ((pcVar31 != (char *)0x0) || (pcVar35 != (char *)0x0)) goto LAB_01370fe1;
          bVar39 = false;
        }
        else {
          iVar10 = hkString::strCmp(pcVar31,pcVar35);
          if (iVar10 != 0) goto LAB_01370fe1;
          bVar39 = false;
        }
      }
      else {
LAB_01370fe1:
        bVar39 = true;
      }
      if (local_1e8[0] != (long *)0x0) {
        (**(code **)(*local_1e8[0] + 8))();
      }
      if (bVar39) {
        if (local_218[0] != (StartElement *)0x0) {
          (**(code **)(*(long *)local_218[0] + 8))();
        }
        goto LAB_013717aa;
      }
    }
    else {
      if (*(int *)(local_218[0] + 0xc) != 2) goto LAB_013705c7;
      if (param_4 != 0) {
        pcVar35 = (char *)(*(ulong *)(local_218[0] + 0x10) & 0xfffffffffffffffe);
        pcVar31 = (char *)(*(ulong *)(param_4 + 0x10) & 0xfffffffffffffffe);
        if ((pcVar31 != (char *)0x0) && (pcVar35 != (char *)0x0)) {
          iVar10 = hkString::strCmp(pcVar35,pcVar31);
          if (iVar10 == 0) {
            if (local_218[0] != (StartElement *)0x0) {
              (**(code **)(*(long *)local_218[0] + 8))(local_218[0]);
            }
            goto LAB_01371788;
          }
          goto LAB_01371002;
        }
        if ((pcVar35 == (char *)0x0) && (pcVar31 == (char *)0x0)) {
          (**(code **)(*(long *)local_218[0] + 8))(local_218[0]);
LAB_01371788:
          uVar19 = 0;
          goto LAB_013717af;
        }
      }
    }
LAB_01371002:
    if (local_218[0] != (StartElement *)0x0) {
LAB_013705c7:
      (**(code **)(*(long *)local_218[0] + 8))(local_218[0]);
    }
  } while( true );
  local_1b8 = (char *)0x0;
  (**(code **)(*param_5 + 0x38))(param_5,this,&local_1b8,param_6);
  if (*(short *)(this + 10) != 0) {
    do {
      uVar12 = *(uint *)(this + 8);
      LOCK();
      bVar39 = uVar12 == *(uint *)(this + 8);
      if (bVar39) {
        *(uint *)(this + 8) = uVar12 - 1 & 0xffff | uVar12 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar39);
    if ((short)(uVar12 - 1) == 0) {
      (**(code **)(*(long *)this + 0x20))(this);
    }
  }
  if (local_1b8 != (char *)0x0) {
    puVar38 = *(undefined8 **)(local_1b8 + 0x10);
    pcVar31 = local_1b8;
    if (puVar38 != (undefined8 *)0x0) {
      pcVar35 = (char *)*puVar38;
      if (local_1b8 == (char *)*puVar38) {
        *puVar38 = 0;
      }
      else {
        for (; local_1b8 != *(char **)(pcVar35 + 8); pcVar35 = *(char **)(pcVar35 + 8)) {
        }
        *(undefined8 *)(pcVar35 + 8) = *(undefined8 *)(local_1b8 + 8);
      }
      local_1b8[0x10] = '\0';
      local_1b8[0x11] = '\0';
      local_1b8[0x12] = '\0';
      local_1b8[0x13] = '\0';
      local_1b8[0x14] = '\0';
      local_1b8[0x15] = '\0';
      local_1b8[0x16] = '\0';
      local_1b8[0x17] = '\0';
    }
    do {
      for (; *(char **)pcVar31 != (char *)0x0; pcVar31 = *(char **)pcVar31) {
      }
      if (*(char **)(pcVar31 + 8) == (char *)0x0) {
        pcVar35 = *(char **)(pcVar31 + 0x10);
        pcVar29 = pcVar35;
      }
      else {
        pcVar35 = *(char **)(pcVar31 + 0x10);
        pcVar29 = *(char **)(pcVar31 + 8);
      }
      if (pcVar35 != (char *)0x0) {
        pcVar35[0] = '\0';
        pcVar35[1] = '\0';
        pcVar35[2] = '\0';
        pcVar35[3] = '\0';
        pcVar35[4] = '\0';
        pcVar35[5] = '\0';
        pcVar35[6] = '\0';
        pcVar35[7] = '\0';
      }
      plVar23 = *(long **)(pcVar31 + 0x18);
      if ((plVar23 != (long *)0x0) && (*(short *)((long)plVar23 + 10) != 0)) {
        do {
          uVar12 = *(uint *)(plVar23 + 1);
          LOCK();
          bVar39 = uVar12 == *(uint *)(plVar23 + 1);
          if (bVar39) {
            *(uint *)(plVar23 + 1) = uVar12 - 1 & 0xffff | uVar12 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar39);
        if ((short)(uVar12 - 1) == 0) {
          (**(code **)(*plVar23 + 0x20))();
        }
      }
      pcVar31[0x18] = '\0';
      pcVar31[0x19] = '\0';
      pcVar31[0x1a] = '\0';
      pcVar31[0x1b] = '\0';
      pcVar31[0x1c] = '\0';
      pcVar31[0x1d] = '\0';
      pcVar31[0x1e] = '\0';
      pcVar31[0x1f] = '\0';
      (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                (*(long **)(*(long *)*in_FS_OFFSET + 0x58),pcVar31,0x20);
      pcVar31 = pcVar29;
    } while (pcVar29 != (char *)0x0);
  }
  goto LAB_01370590;
}

