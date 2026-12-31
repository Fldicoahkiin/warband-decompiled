// hkObjectCopier::saveBody(void const*, hkClass const&, hkOArchive&, hkClass const&, hkLocalArray<char>&)  Linux 0x1361260

/* hkObjectCopier::saveBody(void const*, hkClass const&, hkOArchive&, hkClass const&,
   hkLocalArray<char>&) */

void __thiscall
hkObjectCopier::saveBody
          (hkObjectCopier *this,void *param_1,hkClass *param_2,hkOArchive *param_3,hkClass *param_4,
          hkLocalArray *param_5)

{
  hkClassMember hVar1;
  ushort uVar2;
  undefined4 uVar3;
  void *pvVar4;
  hkLifoAllocator *phVar5;
  char *pcVar6;
  code *pcVar7;
  ulong uVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  long *plVar17;
  hkClassMember *phVar18;
  hkClassMember *phVar19;
  undefined8 *puVar20;
  undefined1 (*extraout_RAX) [16];
  hkClassEnum *phVar21;
  hkClassEnum *phVar22;
  hkClass *phVar23;
  hkClass *phVar24;
  char *pcVar25;
  hkOstream *phVar26;
  uint uVar27;
  uint uVar28;
  long lVar29;
  int iVar30;
  undefined1 (*pauVar31) [16];
  ulong uVar32;
  uint uVar33;
  undefined1 *puVar34;
  undefined1 *puVar35;
  uint uVar36;
  int iVar37;
  undefined8 *in_FS_OFFSET;
  long *local_2e8;
  int local_2d8;
  int local_2d0;
  uint local_298 [4];
  char *local_288 [2];
  long local_278;
  uint local_270;
  uint local_26c;
  long local_268;
  ulong local_260;
  char local_248 [520];
  long local_40;
  
  iVar37 = 0;
  local_40 = in_FS_OFFSET[5];
  plVar17 = (long *)hkOArchive::getStreamWriter(param_3);
  iVar10 = (**(code **)(*plVar17 + 0x50))(plVar17);
  local_278 = 0;
  local_270 = 0;
  local_26c = 0x80000000;
  iVar11 = hkClass::getNumMembers(param_4);
  if (0 < iVar11) {
LAB_013612f8:
    do {
      phVar18 = (hkClassMember *)hkClass::getMember(param_4,iVar37);
      uVar2 = *(ushort *)(phVar18 + 0x1e);
      plVar17 = (long *)hkOArchive::getStreamWriter(param_3);
      iVar12 = (**(code **)(*plVar17 + 0x50))(plVar17);
      iVar12 = (uint)uVar2 + (iVar10 - iVar12);
      if ((int)(*(uint *)(param_5 + 0xc) & 0x3fffffff) < iVar12) {
        iVar30 = (*(uint *)(param_5 + 0xc) & 0x3fffffff) * 2;
        if (iVar30 <= iVar12) {
          iVar30 = iVar12;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,iVar30,1);
      }
      uVar33 = iVar12 - *(int *)(param_5 + 8);
      puVar35 = (undefined1 *)((long)*(int *)(param_5 + 8) + *(long *)param_5);
      if (0 < (int)uVar33) {
        uVar27 = -(int)puVar35 & 0xf;
        if (uVar33 <= uVar27) {
          uVar27 = uVar33;
        }
        if (uVar33 < 0x13) {
          uVar27 = uVar33;
        }
        uVar13 = 0;
        puVar34 = puVar35;
        if (uVar27 != 0) {
          do {
            uVar13 = uVar13 + 1;
            *puVar34 = 0;
            puVar34 = puVar34 + 1;
          } while (uVar13 < uVar27);
          if (uVar33 == uVar27) goto LAB_013613f7;
        }
        uVar36 = uVar33 - uVar27 >> 4;
        if (uVar36 != 0) {
          pauVar31 = (undefined1 (*) [16])(puVar35 + uVar27);
          uVar28 = 0;
          do {
            uVar28 = uVar28 + 1;
            *pauVar31 = (undefined1  [16])0x0;
            pauVar31 = pauVar31 + 1;
          } while (uVar28 < uVar36);
          uVar13 = uVar13 + uVar36 * 0x10;
          if (uVar33 - uVar27 == uVar36 * 0x10) goto LAB_013613f7;
        }
        lVar29 = 0;
        do {
          puVar35[lVar29 + (int)uVar13] = 0;
          lVar29 = lVar29 + 1;
        } while ((int)(uVar13 + (int)lVar29) < (int)uVar33);
      }
LAB_013613f7:
      *(int *)(param_5 + 8) = iVar12;
      hkOArchive::writeRaw(param_3,(int)*(undefined8 *)param_5);
      if (((byte)phVar18[0x1d] & 4) != 0) {
        if ((*(uint *)(this + 0x14) & 2) != 0) {
          writeZero(this,param_3,phVar18,param_5);
          goto switchD_01361921_caseD_13;
        }
        if ((*(uint *)(this + 0x14) & 1) == 0) goto LAB_01361424;
LAB_013618c0:
        hkOArchive::getStreamWriter(param_3);
        FUN_01360900(param_4,phVar18,iVar37);
        goto switchD_01361921_caseD_13;
      }
LAB_01361424:
      if (param_2 == param_4) {
        phVar19 = phVar18;
      }
      else {
        phVar19 = (hkClassMember *)hkClass::getMemberByName(param_2,*(char **)phVar18);
        if (phVar19 == (hkClassMember *)0x0) goto LAB_013618c0;
      }
      iVar12 = (**(code **)(*(long *)this + 0x30))(this,phVar19,phVar18);
      if (iVar12 == 0) goto LAB_013618c0;
      local_2e8 = (long *)((ulong)*(ushort *)(phVar19 + 0x1e) + (long)param_1);
      switch(phVar18[0x18]) {
      default:
        hkErrStream::hkErrStream((hkErrStream *)&local_268,local_248,0x200);
        hkOstream::operator<<
                  ((hkOstream *)&local_268,"Unknown class member found during write of data.");
        iVar12 = hkErrorFwd::messageError(0x641e3e03,local_248,"Copier/hkObjectCopier.cpp",0x249);
        goto joined_r0x013620f4;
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
      case (hkClassMember)0x20:
        iVar30 = hkClassMember::getCstyleArraySize(phVar19);
        iVar12 = 1;
        if (iVar30 != 0) {
          iVar12 = hkClassMember::getCstyleArraySize(phVar19);
        }
        iVar16 = 1;
        iVar30 = hkClassMember::getCstyleArraySize(phVar18);
        if (iVar30 != 0) {
          iVar16 = hkClassMember::getCstyleArraySize(phVar18);
        }
        if (iVar16 <= iVar12) {
          iVar12 = iVar16;
        }
        iVar30 = hkClassMember::getSizeInBytes(phVar18);
        iVar30 = iVar30 / iVar16;
        if ((byte)phVar18[0x18] < 0x21) {
          uVar32 = 1L << ((byte)phVar18[0x18] & 0x3f);
          if ((uVar32 & 0x100000ffe) == 0) {
            if ((uVar32 & 0x7f000) == 0) goto LAB_013620a6;
            iVar12 = iVar12 * (int)((ulong)(long)iVar30 >> 2);
            iVar30 = 4;
          }
          hkOArchive::writeArrayGeneric(param_3,local_2e8,iVar30,iVar12);
          break;
        }
LAB_013620a6:
        hkErrStream::hkErrStream((hkErrStream *)&local_268,local_248,0x200);
        hkOstream::operator<<
                  ((hkOstream *)&local_268,
                   "Unknown class member found during write of plain data array.");
        iVar12 = hkErrorFwd::messageError(0x747e1e03,local_248,"Copier/hkObjectCopier.cpp",0x103);
joined_r0x013620f4:
        if (iVar12 != 0) {
          pcVar7 = (code *)swi(3);
          (*pcVar7)();
          return;
        }
        iVar37 = iVar37 + 1;
        hkErrStream::~hkErrStream((hkErrStream *)&local_268);
        if (iVar37 == iVar11) goto LAB_013614f0;
        goto LAB_013612f8;
      case (hkClassMember)0x13:
        break;
      case (hkClassMember)0x14:
      case (hkClassMember)0x15:
      case (hkClassMember)0x1d:
      case (hkClassMember)0x21:
        iVar12 = hkClassMember::getCstyleArraySize(phVar18);
        if (iVar12 == 0) {
          iVar12 = 1;
        }
        else {
          iVar12 = hkClassMember::getCstyleArraySize(phVar18);
          local_288[0] = (char *)0x0;
          if (iVar12 < 1) break;
        }
        local_288[0] = (char *)0x0;
        iVar30 = 0;
        do {
          iVar30 = iVar30 + 1;
          hkOArchive::writeRaw(param_3,(int)local_288);
        } while (iVar30 < iVar12);
        break;
      case (hkClassMember)0x16:
      case (hkClassMember)0x1a:
      case (hkClassMember)0x1b:
        if (phVar18[0x18] == (hkClassMember)0x1b) {
          local_288[0] = (char *)0x0;
          hkOArchive::writeArrayGeneric(param_3,local_288,(uint)(byte)this[0x10],1);
          if (*local_2e8 == 0) {
            hkErrStream::hkErrStream((hkErrStream *)&local_268,local_248,0x200);
            pcVar6 = *(char **)phVar19;
            pcVar25 = (char *)hkClass::getName(param_2);
            phVar26 = (hkOstream *)
                      hkOstream::operator<<
                                ((hkOstream *)&local_268,
                                 "Can\'t copy homogeneous array. No hkClass for ");
            phVar26 = (hkOstream *)hkOstream::operator<<(phVar26,pcVar25);
            phVar26 = (hkOstream *)hkOstream::operator<<(phVar26,"::");
            uVar33 = 0;
            phVar26 = (hkOstream *)hkOstream::operator<<(phVar26,pcVar6);
            hkOstream::operator<<(phVar26,".");
            hkErrorFwd::messageWarning(-0x5445a5ab,local_248,"Copier/hkObjectCopier.cpp",0x1ce);
            hkErrStream::~hkErrStream((hkErrStream *)&local_268);
          }
          else {
            uVar33 = *(uint *)(local_2e8 + 2);
          }
        }
        else if (phVar18[0x19] == (hkClassMember)0x0) {
          uVar33 = 0;
        }
        else {
          uVar33 = *(uint *)(local_2e8 + 1);
        }
        local_288[0] = (char *)0x0;
        hkOArchive::writeArrayGeneric(param_3,local_288,(uint)(byte)this[0x10],1);
        hkOArchive::write32(param_3,uVar33);
        if (phVar18[0x18] == (hkClassMember)0x16) {
          hkOArchive::write32(param_3,uVar33 | 0x80000000);
        }
        break;
      case (hkClassMember)0x18:
        if ((*(long *)(phVar19 + 0x10) != 0) && (*(long *)(phVar18 + 0x10) != 0)) {
          iVar12 = hkClassMember::getCstyleArraySize(phVar19);
          if (iVar12 == 0) {
            local_2d8 = 1;
          }
          else {
            local_2d8 = hkClassMember::getCstyleArraySize(phVar19);
          }
          iVar30 = hkClassMember::getCstyleArraySize(phVar18);
          iVar12 = 1;
          if (iVar30 != 0) {
            iVar12 = hkClassMember::getCstyleArraySize(phVar18);
          }
          if (local_2d8 < iVar12) {
            iVar12 = local_2d8;
          }
          phVar21 = (hkClassEnum *)hkClassMember::getEnumClass(phVar19);
          phVar22 = (hkClassEnum *)hkClassMember::getEnumClass(phVar18);
          iVar30 = hkClassMember::getSizeInBytes(phVar19);
          iVar30 = iVar30 / local_2d8;
          if (0 < iVar12) {
            iVar16 = 0;
            if (iVar30 == 2) {
              do {
                iVar30 = hkClassMember::getEnumValue(phVar19,local_2e8);
                local_298[0] = 0;
                iVar30 = hkClassEnum::getNameOfValue(phVar21,iVar30,local_288);
                if (iVar30 == 0) {
                  hkClassEnum::getValueOfName(phVar22,local_288[0],(int *)local_298);
                }
                iVar16 = iVar16 + 1;
                hkOArchive::write16(param_3,(short)local_298[0]);
                local_2e8 = (long *)((long)local_2e8 + 2);
              } while (iVar16 != iVar12);
            }
            else if (iVar30 == 4) {
              do {
                iVar30 = hkClassMember::getEnumValue(phVar19,local_2e8);
                local_298[0] = 0;
                iVar30 = hkClassEnum::getNameOfValue(phVar21,iVar30,local_288);
                if (iVar30 == 0) {
                  hkClassEnum::getValueOfName(phVar22,local_288[0],(int *)local_298);
                }
                iVar16 = iVar16 + 1;
                hkOArchive::write32(param_3,local_298[0]);
                local_2e8 = (long *)((long)local_2e8 + 4);
              } while (iVar16 != iVar12);
            }
            else if (iVar30 == 1) {
              do {
                iVar30 = hkClassMember::getEnumValue(phVar19,local_2e8);
                local_298[0] = 0;
                iVar30 = hkClassEnum::getNameOfValue(phVar21,iVar30,local_288);
                if (iVar30 == 0) {
                  hkClassEnum::getValueOfName(phVar22,local_288[0],(int *)local_298);
                }
                iVar16 = iVar16 + 1;
                hkOArchive::write8(param_3,(int)(char)local_298[0]);
                local_2e8 = (long *)((long)local_2e8 + 1);
              } while (iVar16 != iVar12);
            }
            else {
              iVar16 = 0;
              do {
                iVar14 = hkClassMember::getEnumValue(phVar19,local_2e8);
                local_298[0] = 0;
                iVar14 = hkClassEnum::getNameOfValue(phVar21,iVar14,local_288);
                if (iVar14 == 0) {
                  hkClassEnum::getValueOfName(phVar22,local_288[0],(int *)local_298);
                }
                iVar16 = iVar16 + 1;
                local_2e8 = (long *)((long)local_2e8 + (long)iVar30);
              } while (iVar16 != iVar12);
            }
          }
        }
        break;
      case (hkClassMember)0x19:
        phVar23 = (hkClass *)hkClassMember::getClass(phVar19);
        phVar24 = (hkClass *)hkClassMember::getClass(phVar18);
        if ((phVar24 != (hkClass *)0x0) && (phVar23 != (hkClass *)0x0)) {
          iVar30 = hkClassMember::getCstyleArraySize(phVar18);
          iVar12 = 1;
          if (iVar30 != 0) {
            iVar12 = hkClassMember::getCstyleArraySize(phVar18);
          }
          iVar30 = hkClassMember::getCstyleArraySize(phVar19);
          iVar16 = 1;
          if (iVar30 != 0) {
            iVar16 = hkClassMember::getCstyleArraySize(phVar19);
          }
          if (iVar16 <= iVar12) {
            iVar12 = iVar16;
          }
          if (0 < iVar12) {
            iVar30 = 0;
            do {
              iVar16 = hkClass::getObjectSize(phVar23);
              iVar16 = iVar16 * iVar30;
              iVar30 = iVar30 + 1;
              saveBody(this,(void *)((long)local_2e8 + (long)iVar16),phVar23,param_3,phVar24,param_5
                      );
            } while (iVar30 != iVar12);
          }
        }
        break;
      case (hkClassMember)0x1c:
        local_268 = 0;
        local_260 = 0;
        iVar12 = hkClassMember::getCstyleArraySize(phVar18);
        iVar30 = 1;
        if (iVar12 != 0) {
          iVar30 = hkClassMember::getCstyleArraySize(phVar18);
        }
        iVar12 = 1;
        iVar16 = hkClassMember::getCstyleArraySize(phVar19);
        if (iVar16 != 0) {
          iVar12 = hkClassMember::getCstyleArraySize(phVar19);
        }
        if (iVar30 < iVar12) {
          iVar12 = iVar30;
        }
        iVar30 = 0;
        if (0 < iVar12) {
          do {
            iVar30 = iVar30 + 1;
            hkOArchive::writeArrayGeneric(param_3,&local_268,(uint)(byte)this[0x10],2);
          } while (iVar30 != iVar12);
        }
        break;
      case (hkClassMember)0x1e:
        iVar12 = hkClassMember::getCstyleArraySize(phVar19);
        iVar30 = 1;
        if (iVar12 != 0) {
          iVar30 = hkClassMember::getCstyleArraySize(phVar19);
        }
        iVar16 = hkClassMember::getCstyleArraySize(phVar18);
        iVar12 = 1;
        if (iVar16 != 0) {
          iVar12 = hkClassMember::getCstyleArraySize(phVar18);
        }
        if (iVar30 < iVar12) {
          iVar12 = iVar30;
        }
        FUN_01360740(param_3,this[0x10],iVar12);
        break;
      case (hkClassMember)0x1f:
        if ((*(long *)(phVar19 + 0x10) != 0) && (*(long *)(phVar18 + 0x10) != 0)) {
          iVar12 = hkClassMember::getCstyleArraySize(phVar19);
          if (iVar12 == 0) {
            local_2d0 = 1;
          }
          else {
            local_2d0 = hkClassMember::getCstyleArraySize(phVar19);
          }
          iVar30 = hkClassMember::getCstyleArraySize(phVar18);
          iVar12 = 1;
          if (iVar30 != 0) {
            iVar12 = hkClassMember::getCstyleArraySize(phVar18);
          }
          if (local_2d0 < iVar12) {
            iVar12 = local_2d0;
          }
          phVar21 = (hkClassEnum *)hkClassMember::getEnumClass(phVar19);
          phVar22 = (hkClassEnum *)hkClassMember::getEnumClass(phVar18);
          iVar30 = hkClassMember::getSizeInBytes(phVar19);
          iVar30 = iVar30 / local_2d0;
          if (0 < iVar12) {
            iVar16 = 0;
            do {
              iVar14 = hkClassMember::getEnumValue(phVar19,local_2e8);
              local_268 = 0;
              local_260 = 0x8000000000000000;
              local_298[0] = 0;
              hkClassEnum::decomposeFlags(phVar21,iVar14,(hkArray *)&local_268,(int *)local_298);
              if ((int)local_260 < 1) {
                uVar33 = 0;
              }
              else {
                lVar29 = 0;
                uVar33 = 0;
                do {
                  while( true ) {
                    iVar15 = hkClassEnum::getValueOfName
                                       (phVar22,*(char **)(local_268 + lVar29 * 8),(int *)local_288)
                    ;
                    iVar14 = (int)lVar29;
                    if (iVar15 == 0) break;
                    local_298[0] = local_298[0] | (uint)local_288[0];
                    lVar29 = lVar29 + 1;
                    if ((int)local_260 <= iVar14 + 1) goto LAB_01361b75;
                  }
                  uVar33 = uVar33 | (uint)local_288[0];
                  lVar29 = lVar29 + 1;
                } while (iVar14 + 1 < (int)local_260);
              }
LAB_01361b75:
              if (local_298[0] == 0) {
                if (iVar30 == 2) goto LAB_013622b8;
LAB_01361b8e:
                if (iVar30 == 4) {
                  hkOArchive::write32(param_3,uVar33);
                }
                else if (iVar30 == 1) {
                  hkOArchive::write8(param_3,(int)(char)uVar33);
                }
              }
              else {
                local_288[0] = (char *)((ulong)local_288[0] & 0xffffffff00000000);
                hkClassEnum::decomposeFlags
                          (phVar22,local_298[0],(hkArray *)&local_268,(int *)local_288);
                uVar33 = uVar33 | (uint)local_288[0];
                if (iVar30 != 2) goto LAB_01361b8e;
LAB_013622b8:
                hkOArchive::write16(param_3,(short)uVar33);
              }
              uVar8 = local_260;
              uVar32 = local_260 >> 0x20;
              local_260 = local_260 & 0xffffffff00000000;
              local_2e8 = (long *)((long)local_2e8 + (long)iVar30);
              if (-1 < (long)uVar8) {
                (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                          (&hkContainerHeapAllocator::s_alloc,local_268,(int)uVar32 * 8);
              }
              iVar16 = iVar16 + 1;
            } while (iVar16 != iVar12);
          }
        }
        break;
      case (hkClassMember)0x22:
        plVar17 = (long *)hkOArchive::getStreamWriter(param_3);
        iVar12 = (**(code **)(*plVar17 + 0x50))(plVar17);
        uVar2 = *(ushort *)((long)local_2e8 + 2);
        lVar29 = *local_2e8;
        hkOArchive::write16u(param_3,0);
        hkOArchive::write16u(param_3,0);
        if (local_270 == (local_26c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_278,0x28);
        }
        puVar20 = (undefined8 *)(local_278 + (long)(int)local_270 * 0x28);
        *(int *)(puVar20 + 2) = iVar12 - iVar10;
        *puVar20 = phVar19;
        puVar20[1] = phVar18;
        local_270 = local_270 + 1;
        *(short *)(puVar20 + 4) = (short)lVar29;
        puVar20[3] = (ulong)uVar2 + (long)local_2e8;
      }
switchD_01361921_caseD_13:
      iVar37 = iVar37 + 1;
    } while (iVar37 != iVar11);
  }
LAB_013614f0:
  iVar11 = hkClass::getObjectSize(param_4);
  plVar17 = (long *)hkOArchive::getStreamWriter(param_3);
  iVar37 = (**(code **)(*plVar17 + 0x50))(plVar17);
  iVar11 = iVar11 + (iVar10 - iVar37);
  if ((int)(*(uint *)(param_5 + 0xc) & 0x3fffffff) < iVar11) {
    iVar37 = (*(uint *)(param_5 + 0xc) & 0x3fffffff) * 2;
    if (iVar37 <= iVar11) {
      iVar37 = iVar11;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_5,iVar37,1);
  }
  uVar33 = iVar11 - *(int *)(param_5 + 8);
  puVar35 = (undefined1 *)((long)*(int *)(param_5 + 8) + *(long *)param_5);
  if (0 < (int)uVar33) {
    uVar27 = -(int)puVar35 & 0xf;
    if (uVar33 <= uVar27) {
      uVar27 = uVar33;
    }
    if (uVar33 < 0x13) {
      uVar27 = uVar33;
    }
    uVar13 = 0;
    puVar34 = puVar35;
    if (uVar27 != 0) {
      do {
        uVar13 = uVar13 + 1;
        *puVar34 = 0;
        puVar34 = puVar34 + 1;
      } while (uVar13 < uVar27);
      if (uVar27 == uVar33) goto LAB_013615df;
    }
    uVar36 = uVar33 - uVar27 >> 4;
    if (uVar36 != 0) {
      pauVar31 = (undefined1 (*) [16])(puVar35 + uVar27);
      uVar28 = 0;
      do {
        uVar28 = uVar28 + 1;
        *pauVar31 = (undefined1  [16])0x0;
        pauVar31 = pauVar31 + 1;
      } while (uVar28 < uVar36);
      uVar13 = uVar13 + uVar36 * 0x10;
      if (uVar36 * 0x10 == uVar33 - uVar27) goto LAB_013615df;
    }
    lVar29 = 0;
    do {
      puVar35[lVar29 + (int)uVar13] = 0;
      lVar29 = lVar29 + 1;
    } while ((int)(uVar13 + (int)lVar29) < (int)uVar33);
  }
LAB_013615df:
  *(int *)(param_5 + 8) = iVar11;
  lVar29 = 0;
  hkOArchive::writeRaw(param_3,(int)*(undefined8 *)param_5);
  iVar11 = 0;
  if (0 < (int)local_270) {
    do {
      puVar20 = (undefined8 *)(local_278 + lVar29);
      phVar18 = (hkClassMember *)*puVar20;
      phVar19 = (hkClassMember *)puVar20[1];
      uVar2 = *(ushort *)(puVar20 + 4);
      pvVar4 = (void *)puVar20[3];
      plVar17 = (long *)hkOArchive::getStreamWriter(param_3);
      uVar33 = (**(code **)(*plVar17 + 0x50))(plVar17);
      phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
      pauVar31 = *(undefined1 (**) [16])(phVar5 + 0x18);
      if ((*(int *)(phVar5 + 0x10) < 0x80) ||
         (*(undefined1 (**) [16])(phVar5 + 0x20) < pauVar31 + 8)) {
        hkLifoAllocator::allocateFromNewSlab(phVar5,0x80);
        pauVar31 = extraout_RAX;
      }
      else {
        *(undefined1 (**) [16])(phVar5 + 0x18) = pauVar31 + 8;
      }
      *pauVar31 = (undefined1  [16])0x0;
      if ((uVar33 & 0xf) != 0) {
        (**(code **)(*plVar17 + 0x30))(plVar17,pauVar31,0x10 - (uVar33 & 0xf));
      }
      phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
      if (((*(int *)(phVar5 + 0x10) < 0x80) ||
          (*(undefined1 (**) [16])(phVar5 + 0x18) != pauVar31 + 8)) ||
         (pauVar31 == *(undefined1 (**) [16])(phVar5 + 0x28))) {
        hkLifoAllocator::slowBlockFree(phVar5,pauVar31,0x80);
      }
      else {
        *(undefined1 (**) [16])(phVar5 + 0x18) = pauVar31;
      }
      uVar3 = *(undefined4 *)(local_278 + 0x10 + lVar29);
      plVar17 = (long *)hkOArchive::getStreamWriter(param_3);
      sVar9 = (**(code **)(*plVar17 + 0x50))(plVar17);
      plVar17 = (long *)hkOArchive::getStreamWriter(param_3);
      (**(code **)(*plVar17 + 0x48))(plVar17,uVar3,0);
      uVar33 = (uint)uVar2;
      uVar27 = (uint)uVar2;
      hkOArchive::write16u(param_3,uVar2);
      hkOArchive::write16u(param_3,(sVar9 - (short)iVar10) - (short)uVar3);
      plVar17 = (long *)hkOArchive::getStreamWriter(param_3);
      (**(code **)(*plVar17 + 0x48))(plVar17,0,2);
      if (((uVar2 != 0) && (hVar1 = phVar19[0x19], hVar1 != (hkClassMember)0x0)) &&
         ((hVar1 != (hkClassMember)0x14 &&
          ((hVar1 != (hkClassMember)0x1d && (hVar1 != (hkClassMember)0x21)))))) {
        if (hVar1 == (hkClassMember)0x19) {
          phVar23 = (hkClass *)hkClassMember::getClass(phVar18);
          phVar24 = (hkClass *)hkClassMember::getClass(phVar19);
          if (((phVar24 != (hkClass *)0x0) && (phVar23 != (hkClass *)0x0)) && (uVar27 != 0)) {
            iVar37 = 1;
            do {
              iVar12 = hkClass::getObjectSize(phVar23);
              iVar30 = iVar37 + -1;
              iVar37 = iVar37 + 1;
              saveBody(this,(void *)((long)pvVar4 + (long)(iVar12 * iVar30)),phVar23,param_3,phVar24
                       ,param_5);
            } while (iVar37 != uVar27 + 1);
          }
        }
        else if (hVar1 != (hkClassMember)0x1c) {
          if (hVar1 == (hkClassMember)0x1e) {
            FUN_01360740(param_3,this[0x10],uVar27,pvVar4);
          }
          else {
            iVar37 = hkClassMember::getArrayMemberSize(phVar19);
            if ((byte)phVar19[0x19] < 0x21) {
              uVar32 = 1L << ((byte)phVar19[0x19] & 0x3f);
              if ((uVar32 & 0x100000ffe) == 0) {
                if ((uVar32 & 0x7f000) == 0) goto LAB_013617e4;
                uVar33 = uVar27 * (int)((ulong)(long)iVar37 >> 2);
                iVar37 = 4;
              }
              hkOArchive::writeArrayGeneric(param_3,pvVar4,iVar37,uVar33);
            }
            else {
LAB_013617e4:
              hkErrStream::hkErrStream((hkErrStream *)&local_268,local_248,0x200);
              hkOstream::operator<<
                        ((hkOstream *)&local_268,
                         "Unknown class member found during write of plain data array.");
              iVar37 = hkErrorFwd::messageError
                                 (0x747e1e03,local_248,"Copier/hkObjectCopier.cpp",0x103);
              if (iVar37 != 0) {
                pcVar7 = (code *)swi(3);
                (*pcVar7)();
                return;
              }
              hkErrStream::~hkErrStream((hkErrStream *)&local_268);
            }
          }
        }
      }
      iVar11 = iVar11 + 1;
      lVar29 = lVar29 + 0x28;
    } while (iVar11 < (int)local_270);
  }
  local_270 = 0;
  if (-1 < (int)local_26c) {
    (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
              (&hkContainerTempAllocator::s_alloc,local_278,local_26c * 0x28);
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

