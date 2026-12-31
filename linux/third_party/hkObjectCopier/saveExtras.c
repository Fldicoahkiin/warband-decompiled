// hkObjectCopier::saveExtras(void const*, hkClass const&, hkOArchive&, hkClass const&, int, int, hkRelocationInfo&, hkLocalArray<char>&, int)  Linux 0x1362530

/* hkObjectCopier::saveExtras(void const*, hkClass const&, hkOArchive&, hkClass const&, int, int,
   hkRelocationInfo&, hkLocalArray<char>&, int) */

void __thiscall
hkObjectCopier::saveExtras
          (hkObjectCopier *this,void *param_1,hkClass *param_2,hkOArchive *param_3,hkClass *param_4,
          int param_5,int param_6,hkRelocationInfo *param_7,hkLocalArray *param_8,int param_9)

{
  hkRelocationInfo *phVar1;
  hkClassMember hVar2;
  hkObjectCopier hVar3;
  ushort uVar4;
  hkLifoAllocator *phVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  hkClassMember *this_00;
  hkClassMember *this_01;
  undefined8 uVar17;
  long *plVar18;
  undefined1 *extraout_RAX;
  undefined1 *extraout_RAX_00;
  undefined1 *extraout_RAX_01;
  undefined1 *extraout_RAX_02;
  hkClass *phVar19;
  hkClass *phVar20;
  int *piVar21;
  int iVar22;
  undefined1 *puVar23;
  char *pcVar24;
  long lVar25;
  ulong uVar26;
  ulong *puVar27;
  int iVar28;
  int iVar29;
  undefined8 *in_FS_OFFSET;
  undefined8 local_278 [2];
  undefined8 local_268;
  undefined8 local_260;
  char local_248 [520];
  long local_40;
  
  local_40 = in_FS_OFFSET[5];
  if (param_9 == 0) {
    uVar17 = hkClass::getName(param_4);
    uVar12 = *(uint *)(param_7 + 0x28);
    if (uVar12 == (*(uint *)(param_7 + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7 + 0x20,0x10);
      uVar12 = *(uint *)(param_7 + 0x28);
    }
    piVar21 = (int *)((long)(int)uVar12 * 0x10 + *(long *)(param_7 + 0x20));
    *piVar21 = param_5;
    *(undefined8 *)(piVar21 + 2) = uVar17;
    *(int *)(param_7 + 0x28) = *(int *)(param_7 + 0x28) + 1;
  }
  iVar22 = param_9 + 1;
  iVar29 = 0;
  iVar10 = hkClass::getNumMembers(param_4);
  if (0 < iVar10) {
    phVar1 = param_7 + 0x10;
    do {
      this_00 = (hkClassMember *)hkClass::getMember(param_4,iVar29);
      this_01 = this_00;
      if (param_2 != param_4) {
        this_01 = (hkClassMember *)hkClass::getMemberByName(param_2,*(char **)this_00);
      }
      if (this_01 == (hkClassMember *)0x0) goto LAB_013626c0;
      uVar4 = *(ushort *)(this_01 + 0x1e);
      iVar11 = (**(code **)(*(long *)this + 0x30))(this,this_01,this_00);
      if ((iVar11 == 0) || ((((byte)this[0x14] & 2) != 0 && (((byte)this_00[0x1d] & 4) != 0))))
      goto LAB_013626c0;
      puVar27 = (ulong *)((ulong)uVar4 + (long)param_1);
      switch(this_00[0x18]) {
      default:
        hkErrStream::hkErrStream((hkErrStream *)&local_268,local_248,0x200);
        hkOstream::operator<<
                  ((hkOstream *)&local_268,"Unknown class member found during write of data.");
        iVar11 = 0x41c;
        goto LAB_01362680;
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
      case (hkClassMember)0x15:
      case (hkClassMember)0x18:
      case (hkClassMember)0x1e:
      case (hkClassMember)0x1f:
      case (hkClassMember)0x20:
      case (hkClassMember)0x22:
        break;
      case (hkClassMember)0x13:
        hkErrStream::hkErrStream((hkErrStream *)&local_268,local_248,0x200);
        hkOstream::operator<<((hkOstream *)&local_268,"TYPE_ZERO should not occur.");
        iVar11 = 0x417;
LAB_01362680:
        iVar11 = hkErrorFwd::messageError(0x641e3e05,local_248,"Copier/hkObjectCopier.cpp",iVar11);
joined_r0x01362e22:
        if (iVar11 != 0) {
          pcVar9 = (code *)swi(3);
          (*pcVar9)();
          return;
        }
        hkErrStream::~hkErrStream((hkErrStream *)&local_268);
        break;
      case (hkClassMember)0x14:
        iVar11 = 1;
        iVar14 = hkClassMember::getCstyleArraySize(this_00);
        if (iVar14 != 0) {
          iVar11 = hkClassMember::getCstyleArraySize(this_00);
        }
        iVar14 = hkClassMember::getCstyleArraySize(this_01);
        iVar15 = 1;
        if (iVar14 != 0) {
          iVar15 = hkClassMember::getCstyleArraySize(this_01);
        }
        if (iVar15 <= iVar11) {
          iVar11 = iVar15;
        }
        iVar14 = hkClassMember::getSizeInBytes(this_01);
        iVar15 = hkClassMember::getCstyleArraySize(this_01);
        iVar13 = 1;
        if (iVar15 != 0) {
          iVar13 = hkClassMember::getCstyleArraySize(this_01);
        }
        if (0 < iVar11) {
          iVar15 = 0;
          do {
            pcVar24 = (char *)*puVar27;
            if (pcVar24 != (char *)0x0) {
              iVar28 = (uint)*(ushort *)(this_00 + 0x1e) + (uint)(byte)this[0x10] * iVar15;
              if (this_00[0x19] == (hkClassMember)0x2) {
                plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
                uVar12 = (**(code **)(*plVar18 + 0x50))(plVar18);
                phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
                puVar23 = *(undefined1 **)(phVar5 + 0x18);
                if ((*(int *)(phVar5 + 0x10) < 0x80) ||
                   (*(undefined1 **)(phVar5 + 0x20) < puVar23 + 0x80)) {
                  hkLifoAllocator::allocateFromNewSlab(phVar5,0x80);
                  puVar23 = extraout_RAX_00;
                }
                else {
                  *(undefined1 **)(phVar5 + 0x18) = puVar23 + 0x80;
                }
                *puVar23 = 0;
                puVar23[1] = 0;
                if ((uVar12 & 1) != 0) {
                  (**(code **)(*plVar18 + 0x30))(plVar18,puVar23,1);
                }
                phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
                if (((*(int *)(phVar5 + 0x10) < 0x80) ||
                    (*(undefined1 **)(phVar5 + 0x18) != puVar23 + 0x80)) ||
                   (puVar23 == *(undefined1 **)(phVar5 + 0x28))) {
                  hkLifoAllocator::slowBlockFree(phVar5,puVar23,0x80);
                }
                else {
                  *(undefined1 **)(phVar5 + 0x18) = puVar23;
                }
                plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
                iVar16 = (**(code **)(*plVar18 + 0x50))(plVar18);
                uVar12 = *(uint *)(param_7 + 8);
                if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
                  uVar12 = *(uint *)(param_7 + 8);
                }
                piVar21 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
                *piVar21 = iVar28 + param_5;
                piVar21[1] = param_6 + iVar16;
                *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
                hkString::strLen(pcVar24);
                hkOArchive::writeRaw(param_3,(int)pcVar24);
              }
              else if (this_00[0x19] != (hkClassMember)0x0) {
                uVar17 = hkClassMember::getClass(this_01);
                uVar12 = *(uint *)(param_7 + 0x18);
                if (uVar12 == (*(uint *)(param_7 + 0x1c) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,0x20);
                  uVar12 = *(uint *)(param_7 + 0x18);
                }
                piVar21 = (int *)((long)(int)uVar12 * 0x20 + *(long *)(param_7 + 0x10));
                *piVar21 = iVar28 + param_5;
                *(char **)(piVar21 + 2) = pcVar24;
                *(undefined8 *)(piVar21 + 4) = uVar17;
                piVar21[6] = 0;
                *(int *)(param_7 + 0x18) = *(int *)(param_7 + 0x18) + 1;
              }
            }
            iVar15 = iVar15 + 1;
            puVar27 = (ulong *)((long)puVar27 + (long)(iVar14 / iVar13));
          } while (iVar15 != iVar11);
        }
        break;
      case (hkClassMember)0x16:
      case (hkClassMember)0x17:
      case (hkClassMember)0x1a:
        if (((int)puVar27[1] == 0) || (hVar2 = this_00[0x19], hVar2 == (hkClassMember)0x0)) break;
        if (hVar2 == (hkClassMember)0x14) {
          plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
          iVar11 = (**(code **)(*plVar18 + 0x50))(plVar18);
          uVar4 = *(ushort *)(this_00 + 0x1e);
          uVar12 = *(uint *)(param_7 + 8);
          if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
            uVar12 = *(uint *)(param_7 + 8);
          }
          piVar21 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
          *piVar21 = (uint)uVar4 + param_5;
          iVar14 = 0;
          piVar21[1] = iVar11 + param_6;
          *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
          local_278[0] = 0;
          iVar11 = hkClassMember::getArrayMemberSize(this_01);
          if (0 < (int)puVar27[1]) {
            lVar25 = 0;
            do {
              lVar7 = *(long *)(*puVar27 + lVar25);
              if ((lVar7 != 0) && (this_00[0x19] != (hkClassMember)0x0)) {
                uVar17 = hkClassMember::getClass(this_01);
                plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
                iVar15 = (**(code **)(*plVar18 + 0x50))(plVar18);
                uVar12 = *(uint *)(param_7 + 0x18);
                if (uVar12 == (*(uint *)(param_7 + 0x1c) & 0x3fffffff)) {
                  hkArrayUtil::_reserveMore
                            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,0x20);
                  uVar12 = *(uint *)(param_7 + 0x18);
                }
                piVar21 = (int *)((long)(int)uVar12 * 0x20 + *(long *)(param_7 + 0x10));
                *piVar21 = iVar15 + param_6;
                *(long *)(piVar21 + 2) = lVar7;
                *(undefined8 *)(piVar21 + 4) = uVar17;
                piVar21[6] = 0;
                *(int *)(param_7 + 0x18) = *(int *)(param_7 + 0x18) + 1;
              }
              iVar14 = iVar14 + 1;
              hkOArchive::writeRaw(param_3,(int)local_278);
              lVar25 = lVar25 + iVar11;
            } while (iVar14 < (int)puVar27[1]);
          }
          break;
        }
        if (hVar2 == (hkClassMember)0x1d) {
          plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
          iVar11 = (**(code **)(*plVar18 + 0x50))(plVar18);
          uVar4 = *(ushort *)(this_00 + 0x1e);
          uVar12 = *(uint *)(param_7 + 8);
          if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
            uVar12 = *(uint *)(param_7 + 8);
          }
          piVar21 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
          *piVar21 = (uint)uVar4 + param_5;
          iVar14 = 0;
          piVar21[1] = param_6 + iVar11;
          *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
          local_278[0] = 0;
          plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
          iVar11 = (**(code **)(*plVar18 + 0x50))(plVar18);
          if (0 < (int)puVar27[1]) {
            do {
              iVar14 = iVar14 + 1;
              hkOArchive::writeRaw(param_3,(int)local_278);
            } while (iVar14 < (int)puVar27[1]);
            if (0 < (int)puVar27[1]) {
              lVar25 = 0;
              do {
                pcVar24 = *(char **)(*puVar27 + lVar25 * 8);
                iVar14 = (int)lVar25;
                if (pcVar24 != (char *)0x0) {
                  hVar3 = this[0x10];
                  plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
                  uVar12 = (**(code **)(*plVar18 + 0x50))(plVar18);
                  phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
                  puVar23 = *(undefined1 **)(phVar5 + 0x18);
                  if ((*(int *)(phVar5 + 0x10) < 0x80) ||
                     (*(undefined1 **)(phVar5 + 0x20) < puVar23 + 0x80)) {
                    hkLifoAllocator::allocateFromNewSlab(phVar5,0x80);
                    puVar23 = extraout_RAX_01;
                  }
                  else {
                    *(undefined1 **)(phVar5 + 0x18) = puVar23 + 0x80;
                  }
                  *puVar23 = 0;
                  puVar23[1] = 0;
                  if ((uVar12 & 1) != 0) {
                    (**(code **)(*plVar18 + 0x30))(plVar18,puVar23,1);
                  }
                  phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
                  if (((*(int *)(phVar5 + 0x10) < 0x80) ||
                      (*(undefined1 **)(phVar5 + 0x18) != puVar23 + 0x80)) ||
                     (puVar23 == *(undefined1 **)(phVar5 + 0x28))) {
                    hkLifoAllocator::slowBlockFree(phVar5,puVar23,0x80);
                  }
                  else {
                    *(undefined1 **)(phVar5 + 0x18) = puVar23;
                  }
                  plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
                  iVar15 = (**(code **)(*plVar18 + 0x50))(plVar18);
                  uVar12 = *(uint *)(param_7 + 8);
                  if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
                    uVar12 = *(uint *)(param_7 + 8);
                  }
                  piVar21 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
                  *piVar21 = (uint)(byte)hVar3 * iVar14 + iVar11 + param_6;
                  piVar21[1] = param_6 + iVar15;
                  *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
                  hkString::strLen(pcVar24);
                  hkOArchive::writeRaw(param_3,(int)pcVar24);
                }
                lVar25 = lVar25 + 1;
              } while (iVar14 + 1 < (int)puVar27[1]);
            }
          }
          break;
        }
        if (hVar2 == (hkClassMember)0x21) {
          plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
          iVar11 = (**(code **)(*plVar18 + 0x50))(plVar18);
          uVar4 = *(ushort *)(this_00 + 0x1e);
          uVar12 = *(uint *)(param_7 + 8);
          if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
            uVar12 = *(uint *)(param_7 + 8);
          }
          piVar21 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
          *piVar21 = (uint)uVar4 + param_5;
          iVar14 = 0;
          piVar21[1] = param_6 + iVar11;
          *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
          local_278[0] = 0;
          plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
          iVar11 = (**(code **)(*plVar18 + 0x50))(plVar18);
          if (0 < (int)puVar27[1]) {
            do {
              iVar14 = iVar14 + 1;
              hkOArchive::writeRaw(param_3,(int)local_278);
            } while (iVar14 < (int)puVar27[1]);
            if (0 < (int)puVar27[1]) {
              lVar25 = 0;
              do {
                pcVar24 = (char *)(*(ulong *)(*puVar27 + lVar25 * 8) & 0xfffffffffffffffe);
                iVar14 = (int)lVar25;
                if (pcVar24 != (char *)0x0) {
                  hVar3 = this[0x10];
                  plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
                  uVar12 = (**(code **)(*plVar18 + 0x50))(plVar18);
                  phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
                  puVar23 = *(undefined1 **)(phVar5 + 0x18);
                  if ((*(int *)(phVar5 + 0x10) < 0x80) ||
                     (*(undefined1 **)(phVar5 + 0x20) < puVar23 + 0x80)) {
                    hkLifoAllocator::allocateFromNewSlab(phVar5,0x80);
                    puVar23 = extraout_RAX_02;
                  }
                  else {
                    *(undefined1 **)(phVar5 + 0x18) = puVar23 + 0x80;
                  }
                  *puVar23 = 0;
                  puVar23[1] = 0;
                  if ((uVar12 & 1) != 0) {
                    (**(code **)(*plVar18 + 0x30))(plVar18,puVar23,1);
                  }
                  phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
                  if (((*(int *)(phVar5 + 0x10) < 0x80) ||
                      (*(undefined1 **)(phVar5 + 0x18) != puVar23 + 0x80)) ||
                     (puVar23 == *(undefined1 **)(phVar5 + 0x28))) {
                    hkLifoAllocator::slowBlockFree(phVar5,puVar23,0x80);
                  }
                  else {
                    *(undefined1 **)(phVar5 + 0x18) = puVar23;
                  }
                  plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
                  iVar15 = (**(code **)(*plVar18 + 0x50))(plVar18);
                  uVar12 = *(uint *)(param_7 + 8);
                  if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
                    uVar12 = *(uint *)(param_7 + 8);
                  }
                  piVar21 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
                  piVar21[1] = param_6 + iVar15;
                  *piVar21 = (uint)(byte)hVar3 * iVar14 + iVar11 + param_6;
                  *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
                  hkString::strLen(pcVar24);
                  hkOArchive::writeRaw(param_3,(int)pcVar24);
                }
                lVar25 = lVar25 + 1;
              } while (iVar14 + 1 < (int)puVar27[1]);
            }
          }
          break;
        }
        if (hVar2 == (hkClassMember)0x19) {
          plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
          iVar11 = (**(code **)(*plVar18 + 0x50))(plVar18);
          uVar4 = *(ushort *)(this_00 + 0x1e);
          uVar12 = *(uint *)(param_7 + 8);
          if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
            uVar12 = *(uint *)(param_7 + 8);
          }
          piVar21 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
          *piVar21 = (uint)uVar4 + param_5;
          piVar21[1] = iVar11 + param_6;
          *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
          phVar19 = (hkClass *)hkClassMember::getClass(this_01);
          phVar20 = (hkClass *)hkClassMember::getClass(this_00);
          if (((phVar20 != (hkClass *)0x0) && (phVar19 != (hkClass *)0x0)) &&
             (uVar26 = *puVar27, 0 < (int)puVar27[1])) {
            iVar14 = 0;
            do {
              iVar15 = hkClass::getObjectSize(phVar19);
              iVar15 = iVar15 * iVar14;
              iVar14 = iVar14 + 1;
              saveBody(this,(void *)(uVar26 + (long)iVar15),phVar19,param_3,phVar20,param_8);
            } while (iVar14 < (int)puVar27[1]);
            if (0 < (int)puVar27[1]) {
              iVar14 = 0;
              do {
                iVar15 = hkClass::getObjectSize(phVar20);
                iVar15 = iVar15 * iVar14;
                iVar13 = hkClass::getObjectSize(phVar19);
                iVar13 = iVar13 * iVar14;
                iVar14 = iVar14 + 1;
                saveExtras(this,(void *)(uVar26 + (long)iVar13),phVar19,param_3,phVar20,
                           iVar11 + param_6 + iVar15,param_6,param_7,param_8,iVar22);
              } while (iVar14 < (int)puVar27[1]);
            }
          }
          break;
        }
        if (hVar2 == (hkClassMember)0x1c) {
          plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
          iVar11 = (**(code **)(*plVar18 + 0x50))(plVar18);
          iVar11 = iVar11 + param_6;
          uVar4 = *(ushort *)(this_00 + 0x1e);
          uVar12 = *(uint *)(param_7 + 8);
          if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
            uVar12 = *(uint *)(param_7 + 8);
          }
          piVar21 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
          *piVar21 = (uint)uVar4 + param_5;
          piVar21[1] = iVar11;
          *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
          if (0 < (int)puVar27[1]) {
            iVar14 = 0;
            do {
              iVar14 = iVar14 + 1;
              local_268 = 0;
              local_260 = 0;
              hkOArchive::writeArrayGeneric(param_3,&local_268,(uint)(byte)this[0x10],2);
            } while (iVar14 < (int)puVar27[1]);
            if (0 < (int)puVar27[1]) {
              hVar3 = this[0x10];
              lVar25 = 0;
              while( true ) {
                iVar15 = (int)lVar25;
                iVar14 = (uint)(byte)hVar3 * iVar15 * 2;
                plVar18 = (long *)(*puVar27 + lVar25 * 0x10);
                lVar7 = *plVar18;
                if (lVar7 != 0) {
                  lVar8 = plVar18[1];
                  uVar12 = *(uint *)(param_7 + 0x18);
                  if (uVar12 == (*(uint *)(param_7 + 0x1c) & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,0x20);
                    uVar12 = *(uint *)(param_7 + 0x18);
                  }
                  piVar21 = (int *)((long)(int)uVar12 * 0x20 + *(long *)(param_7 + 0x10));
                  *piVar21 = iVar11 + iVar14;
                  *(long *)(piVar21 + 2) = lVar7;
                  *(long *)(piVar21 + 4) = lVar8;
                  piVar21[6] = 0;
                  *(int *)(param_7 + 0x18) = *(int *)(param_7 + 0x18) + 1;
                  plVar18 = (long *)(*puVar27 + lVar25 * 0x10);
                }
                lVar7 = plVar18[1];
                if (lVar7 != 0) {
                  hVar3 = this[0x10];
                  uVar12 = *(uint *)(param_7 + 0x18);
                  if (uVar12 == (*(uint *)(param_7 + 0x1c) & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,0x20);
                    uVar12 = *(uint *)(param_7 + 0x18);
                  }
                  piVar21 = (int *)((long)(int)uVar12 * 0x20 + *(long *)(param_7 + 0x10));
                  *piVar21 = iVar14 + iVar11 + (uint)(byte)hVar3;
                  *(long *)(piVar21 + 2) = lVar7;
                  *(undefined1 **)(piVar21 + 4) = ::hkClassClass;
                  piVar21[6] = 0;
                  *(int *)(param_7 + 0x18) = *(int *)(param_7 + 0x18) + 1;
                }
                lVar25 = lVar25 + 1;
                if ((int)puVar27[1] <= iVar15 + 1) break;
                hVar3 = this[0x10];
              }
            }
          }
          break;
        }
        plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
        iVar11 = (**(code **)(*plVar18 + 0x50))(plVar18);
        uVar4 = *(ushort *)(this_00 + 0x1e);
        uVar12 = *(uint *)(param_7 + 8);
        if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
          uVar12 = *(uint *)(param_7 + 8);
        }
        piVar21 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
        *piVar21 = (uint)uVar4 + param_5;
        piVar21[1] = param_6 + iVar11;
        *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
        if (this_00[0x19] == (hkClassMember)0x1e) {
          FUN_01360740(param_3,this[0x10],(int)puVar27[1],*puVar27);
          break;
        }
        pvVar6 = (void *)*puVar27;
        iVar11 = (int)puVar27[1];
        iVar14 = hkClassMember::getArrayMemberSize(this_00);
        if ((byte)this_00[0x19] < 0x21) {
          uVar26 = 1L << ((byte)this_00[0x19] & 0x3f);
          if ((uVar26 & 0x100000ffe) == 0) {
            if ((uVar26 & 0x7f000) == 0) goto LAB_01362dd4;
            iVar11 = iVar11 * (int)((ulong)(long)iVar14 >> 2);
            iVar14 = 4;
          }
          hkOArchive::writeArrayGeneric(param_3,pvVar6,iVar14,iVar11);
          break;
        }
LAB_01362dd4:
        hkErrStream::hkErrStream((hkErrStream *)&local_268,local_248,0x200);
        hkOstream::operator<<
                  ((hkOstream *)&local_268,
                   "Unknown class member found during write of plain data array.");
        iVar11 = hkErrorFwd::messageError(0x747e1e03,local_248,"Copier/hkObjectCopier.cpp",0x103);
        goto joined_r0x01362e22;
      case (hkClassMember)0x19:
        phVar19 = (hkClass *)hkClassMember::getClass(this_01);
        phVar20 = (hkClass *)hkClassMember::getClass(this_00);
        if ((phVar20 != (hkClass *)0x0) && (phVar19 != (hkClass *)0x0)) {
          uVar4 = *(ushort *)(this_00 + 0x1e);
          iVar14 = hkClassMember::getCstyleArraySize(this_01);
          iVar11 = 1;
          if (iVar14 != 0) {
            iVar11 = hkClassMember::getCstyleArraySize(this_01);
          }
          iVar15 = 1;
          iVar14 = hkClassMember::getCstyleArraySize(this_00);
          if (iVar14 != 0) {
            iVar15 = hkClassMember::getCstyleArraySize(this_00);
          }
          if (iVar15 <= iVar11) {
            iVar11 = iVar15;
          }
          if (0 < iVar11) {
            iVar14 = 0;
            do {
              iVar15 = hkClass::getObjectSize(phVar19);
              iVar15 = iVar15 * iVar14;
              iVar13 = hkClass::getObjectSize(phVar20);
              iVar13 = iVar13 * iVar14;
              iVar14 = iVar14 + 1;
              saveExtras(this,(void *)((long)puVar27 + (long)iVar15),phVar19,param_3,phVar20,
                         iVar13 + (uint)uVar4 + param_5,param_6,param_7,param_8,iVar22);
            } while (iVar14 != iVar11);
          }
        }
        break;
      case (hkClassMember)0x1b:
        phVar19 = (hkClass *)*puVar27;
        if (phVar19 != (hkClass *)0x0) {
          uVar4 = *(ushort *)(this_00 + 0x1e);
          uVar12 = *(uint *)(param_7 + 0x18);
          if (uVar12 == (*(uint *)(param_7 + 0x1c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,0x20);
            uVar12 = *(uint *)(param_7 + 0x18);
          }
          piVar21 = (int *)((long)(int)uVar12 * 0x20 + *(long *)(param_7 + 0x10));
          *(undefined1 **)(piVar21 + 4) = ::hkClassClass;
          *piVar21 = (uint)uVar4 + param_5;
          *(hkClass **)(piVar21 + 2) = phVar19;
          piVar21[6] = 1;
          *(int *)(param_7 + 0x18) = *(int *)(param_7 + 0x18) + 1;
          plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
          iVar11 = (**(code **)(*plVar18 + 0x50))(plVar18);
          uVar4 = *(ushort *)(this_00 + 0x1e);
          uVar12 = *(uint *)(param_7 + 8);
          hVar3 = this[0x10];
          if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
            uVar12 = *(uint *)(param_7 + 8);
          }
          piVar21 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
          *piVar21 = (uint)uVar4 + param_5 + (uint)(byte)hVar3;
          piVar21[1] = iVar11 + param_6;
          *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
          uVar26 = puVar27[1];
          if (0 < (int)puVar27[2]) {
            iVar14 = 0;
            do {
              iVar15 = hkClass::getObjectSize(phVar19);
              iVar15 = iVar15 * iVar14;
              iVar14 = iVar14 + 1;
              saveBody(this,(void *)(uVar26 + (long)iVar15),phVar19,param_3,phVar19,param_8);
            } while (iVar14 < (int)puVar27[2]);
            if (0 < (int)puVar27[2]) {
              iVar14 = 0;
              do {
                iVar15 = hkClass::getObjectSize(phVar19);
                iVar15 = iVar15 * iVar14;
                iVar13 = hkClass::getObjectSize(phVar19);
                iVar13 = iVar13 * iVar14;
                iVar14 = iVar14 + 1;
                saveExtras(this,(void *)(uVar26 + (long)iVar13),phVar19,param_3,phVar19,
                           iVar11 + param_6 + iVar15,param_6,param_7,param_8,iVar22);
              } while (iVar14 < (int)puVar27[2]);
            }
          }
        }
        break;
      case (hkClassMember)0x1c:
        iVar14 = 1;
        iVar11 = hkClassMember::getCstyleArraySize(this_01);
        if (iVar11 != 0) {
          iVar14 = hkClassMember::getCstyleArraySize(this_01);
        }
        iVar15 = hkClassMember::getCstyleArraySize(this_00);
        iVar11 = 1;
        if (iVar15 != 0) {
          iVar11 = hkClassMember::getCstyleArraySize(this_00);
        }
        if (iVar14 < iVar11) {
          iVar11 = iVar14;
        }
        if (0 < iVar11) {
          hVar3 = this[0xc];
          iVar14 = 0;
          while( true ) {
            lVar25 = *(long *)((long)puVar27 + (long)(int)(iVar14 * (uint)(byte)hVar3));
            lVar7 = *(long *)((long)puVar27 + (long)(int)((uint)(byte)hVar3 * (iVar14 + 1)));
            if (lVar25 != 0) {
              hVar3 = this[0x10];
              uVar4 = *(ushort *)(this_00 + 0x1e);
              uVar12 = *(uint *)(param_7 + 0x18);
              if (uVar12 == (*(uint *)(param_7 + 0x1c) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,0x20);
                uVar12 = *(uint *)(param_7 + 0x18);
              }
              piVar21 = (int *)((long)(int)uVar12 * 0x20 + *(long *)(param_7 + 0x10));
              *piVar21 = (uint)(byte)hVar3 * iVar14 + (uint)uVar4 + param_5;
              *(long *)(piVar21 + 2) = lVar25;
              *(long *)(piVar21 + 4) = lVar7;
              piVar21[6] = 0;
              *(int *)(param_7 + 0x18) = *(int *)(param_7 + 0x18) + 1;
            }
            if (lVar7 != 0) {
              hVar3 = this[0x10];
              uVar4 = *(ushort *)(this_00 + 0x1e);
              uVar12 = *(uint *)(param_7 + 0x18);
              if (uVar12 == (*(uint *)(param_7 + 0x1c) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,phVar1,0x20);
                uVar12 = *(uint *)(param_7 + 0x18);
              }
              piVar21 = (int *)((long)(int)uVar12 * 0x20 + *(long *)(param_7 + 0x10));
              *piVar21 = (uint)uVar4 + param_5 + (uint)(byte)hVar3 * (iVar14 + 1);
              *(long *)(piVar21 + 2) = lVar7;
              *(undefined1 **)(piVar21 + 4) = ::hkClassClass;
              piVar21[6] = 0;
              *(int *)(param_7 + 0x18) = *(int *)(param_7 + 0x18) + 1;
            }
            iVar14 = iVar14 + 2;
            if (iVar14 == iVar11 * 2) break;
            hVar3 = this[0xc];
          }
        }
        break;
      case (hkClassMember)0x1d:
        pcVar24 = (char *)*puVar27;
        goto joined_r0x013628ec;
      case (hkClassMember)0x21:
        pcVar24 = (char *)(*puVar27 & 0xfffffffffffffffe);
joined_r0x013628ec:
        if (pcVar24 != (char *)0x0) {
          uVar4 = *(ushort *)(this_00 + 0x1e);
          plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
          uVar12 = (**(code **)(*plVar18 + 0x50))(plVar18);
          phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
          puVar23 = *(undefined1 **)(phVar5 + 0x18);
          if ((*(int *)(phVar5 + 0x10) < 0x80) || (*(undefined1 **)(phVar5 + 0x20) < puVar23 + 0x80)
             ) {
            hkLifoAllocator::allocateFromNewSlab(phVar5,0x80);
            puVar23 = extraout_RAX;
          }
          else {
            *(undefined1 **)(phVar5 + 0x18) = puVar23 + 0x80;
          }
          *puVar23 = 0;
          puVar23[1] = 0;
          if ((uVar12 & 1) != 0) {
            (**(code **)(*plVar18 + 0x30))(plVar18,puVar23,1);
          }
          phVar5 = *(hkLifoAllocator **)*in_FS_OFFSET;
          if (((*(int *)(phVar5 + 0x10) < 0x80) ||
              (*(undefined1 **)(phVar5 + 0x18) != puVar23 + 0x80)) ||
             (puVar23 == *(undefined1 **)(phVar5 + 0x28))) {
            hkLifoAllocator::slowBlockFree(phVar5,puVar23,0x80);
          }
          else {
            *(undefined1 **)(phVar5 + 0x18) = puVar23;
          }
          plVar18 = (long *)hkOArchive::getStreamWriter(param_3);
          iVar11 = (**(code **)(*plVar18 + 0x50))(plVar18);
          uVar12 = *(uint *)(param_7 + 8);
          if (uVar12 == (*(uint *)(param_7 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_7,8);
            uVar12 = *(uint *)(param_7 + 8);
          }
          piVar21 = (int *)(*(long *)param_7 + (long)(int)uVar12 * 8);
          *piVar21 = (uint)uVar4 + param_5;
          piVar21[1] = param_6 + iVar11;
          *(int *)(param_7 + 8) = *(int *)(param_7 + 8) + 1;
          hkString::strLen(pcVar24);
          hkOArchive::writeRaw(param_3,(int)pcVar24);
        }
      }
      uVar17 = hkOArchive::getStreamWriter(param_3);
      FUN_01360ed0(uVar17);
LAB_013626c0:
      iVar29 = iVar29 + 1;
    } while (iVar29 != iVar10);
  }
  if (local_40 != in_FS_OFFSET[5]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

