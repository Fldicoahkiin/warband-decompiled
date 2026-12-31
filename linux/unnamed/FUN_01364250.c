// FUN_01364250  Linux 0x1364250

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01364250(long param_1,hkClass *param_2,hkArray *param_3)

{
  ushort uVar1;
  ushort uVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  hkClassMember *this;
  undefined8 uVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  long lVar16;
  hkClass *phVar17;
  uint uVar18;
  ushort *puVar19;
  ushort *puVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ushort *puVar25;
  ulong uVar26;
  long *plVar27;
  void *pvVar28;
  int iVar29;
  ushort *puVar30;
  long in_FS_OFFSET;
  uint uVar32;
  undefined1 auVar31 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  int iVar48;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  int local_27c;
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  iVar21 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar10 = hkClass::getNumMembers(param_2);
  if (0 < iVar10) {
    do {
      this = (hkClassMember *)hkClass::getMember(param_2,iVar21);
      uVar1 = *(ushort *)(this + 0x1e);
      puVar30 = (ushort *)(param_1 + (ulong)uVar1);
      switch(this[0x18]) {
      default:
        hkErrStream::hkErrStream(local_268,local_248,0x200);
        hkOstream::operator<<
                  ((hkOstream *)local_268,"Unknown class member found during write of data.");
        iVar10 = hkErrorFwd::messageError(0x641e3e03,local_248,"Util/hkObjectInspector.cpp",0x119);
        if (iVar10 != 0) {
          pcVar3 = (code *)swi(3);
          uVar12 = (*pcVar3)();
          return uVar12;
        }
        hkErrStream::~hkErrStream(local_268);
        uVar12 = 1;
        goto LAB_01364310;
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
      case (hkClassMember)0x13:
      case (hkClassMember)0x15:
      case (hkClassMember)0x18:
      case (hkClassMember)0x1d:
      case (hkClassMember)0x1e:
      case (hkClassMember)0x1f:
      case (hkClassMember)0x20:
      case (hkClassMember)0x21:
        break;
      case (hkClassMember)0x14:
        if (this[0x19] == (hkClassMember)0x19) {
          uVar18 = 1;
          lVar13 = hkClassMember::getStructClass(this);
          iVar10 = hkClassMember::getCstyleArraySize(this);
          if (iVar10 != 0) {
            uVar18 = hkClassMember::getCstyleArraySize(this);
          }
          iVar10 = *(int *)(param_3 + 8);
          iVar11 = uVar18 + iVar10;
          if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar11) {
            iVar29 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
            if (iVar29 <= iVar11) {
              iVar29 = iVar11;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,iVar29,0x10);
            iVar11 = *(int *)(param_3 + 8) + uVar18;
          }
          *(int *)(param_3 + 8) = iVar11;
          plVar27 = (long *)((long)iVar10 * 0x10 + *(long *)param_3);
          if (0 < (int)uVar18) {
            uVar22 = uVar18 >> 2;
            uVar24 = uVar22 * 4;
            if ((uVar22 == 0) || (uVar18 < 6)) {
              uVar24 = 0;
            }
            else {
              uVar23 = 0;
              plVar15 = plVar27;
              auVar38 = _DAT_014f3fb0;
              do {
                uVar23 = uVar23 + 1;
                auVar35._0_4_ = auVar38._0_4_ + 4;
                auVar35._4_4_ = auVar38._4_4_ + 4;
                auVar35._8_4_ = auVar38._8_4_ + 4;
                auVar35._12_4_ = auVar38._12_4_ + 4;
                iVar29 = auVar38._4_4_ * 8;
                iVar48 = auVar38._12_4_ * 8;
                iVar10 = auVar38._0_4_ * 8;
                iVar11 = (int)((auVar38._8_8_ & 0xffffffff) * 8);
                auVar45._4_4_ = iVar29;
                auVar45._0_4_ = iVar10;
                auVar45._8_4_ = iVar29;
                auVar45._12_4_ = -(uint)(iVar29 < 0);
                auVar42._0_8_ = CONCAT44(-(uint)(iVar11 < 0),iVar11);
                auVar42._8_4_ = iVar48;
                auVar42._12_4_ = -(uint)(iVar48 < SUB164((undefined1  [16])0x0,0xc));
                plVar15[2] = auVar45._8_8_ + (long)puVar30;
                plVar15[3] = lVar13;
                *plVar15 = CONCAT44(-(uint)(iVar10 < 0),iVar10) + (long)puVar30;
                plVar15[1] = lVar13;
                plVar15[4] = auVar42._0_8_ + (long)puVar30;
                plVar15[5] = lVar13;
                plVar15[6] = auVar42._8_8_ + (long)puVar30;
                plVar15[7] = lVar13;
                plVar15 = plVar15 + 8;
                auVar38 = auVar35;
              } while (uVar23 < uVar22);
              if (uVar18 == uVar24) break;
            }
            lVar16 = (long)puVar30 + (long)(int)(uVar24 * 8);
            plVar27 = plVar27 + (long)(int)uVar24 * 2;
            do {
              uVar24 = uVar24 + 1;
              *plVar27 = lVar16;
              lVar16 = lVar16 + 8;
              plVar27[1] = lVar13;
              plVar27 = plVar27 + 2;
            } while ((int)uVar24 < (int)uVar18);
            goto LAB_0136438b;
          }
        }
        break;
      case (hkClassMember)0x16:
      case (hkClassMember)0x17:
      case (hkClassMember)0x1a:
        iVar10 = hkClassMember::getArrayType(this);
        lVar13 = *(long *)puVar30;
        if (lVar13 != 0) {
          if (iVar10 == 0x14) {
            lVar16 = hkClassMember::getStructClass(this);
            uVar18 = *(uint *)(puVar30 + 4);
            iVar11 = *(int *)(param_3 + 8);
            lVar13 = *(long *)puVar30;
            iVar10 = uVar18 + iVar11;
            if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar10) {
              iVar29 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
              if (iVar29 < iVar10) {
                iVar29 = iVar10;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,iVar29,0x10
                        );
              iVar10 = *(int *)(param_3 + 8) + uVar18;
            }
            *(int *)(param_3 + 8) = iVar10;
            plVar27 = (long *)((long)iVar11 * 0x10 + *(long *)param_3);
            if (0 < (int)uVar18) {
              uVar22 = uVar18 >> 2;
              uVar24 = uVar22 * 4;
              if ((uVar22 == 0) || (uVar18 < 6)) {
                uVar24 = 0;
              }
              else {
                uVar23 = 0;
                plVar15 = plVar27;
                auVar38 = _DAT_014f3fb0;
                do {
                  uVar23 = uVar23 + 1;
                  auVar37._0_4_ = auVar38._0_4_ + 4;
                  auVar37._4_4_ = auVar38._4_4_ + 4;
                  auVar37._8_4_ = auVar38._8_4_ + 4;
                  auVar37._12_4_ = auVar38._12_4_ + 4;
                  iVar29 = auVar38._4_4_ * 8;
                  iVar48 = auVar38._12_4_ * 8;
                  iVar10 = auVar38._0_4_ * 8;
                  iVar11 = (int)((auVar38._8_8_ & 0xffffffff) * 8);
                  auVar46._4_4_ = iVar29;
                  auVar46._0_4_ = iVar10;
                  auVar46._8_4_ = iVar29;
                  auVar46._12_4_ = -(uint)(iVar29 < 0);
                  auVar43._0_8_ = CONCAT44(-(uint)(iVar11 < 0),iVar11);
                  auVar43._8_4_ = iVar48;
                  auVar43._12_4_ = -(uint)(iVar48 < SUB164((undefined1  [16])0x0,0xc));
                  plVar15[2] = auVar46._8_8_ + lVar13;
                  plVar15[3] = lVar16;
                  *plVar15 = CONCAT44(-(uint)(iVar10 < 0),iVar10) + lVar13;
                  plVar15[1] = lVar16;
                  plVar15[4] = auVar43._0_8_ + lVar13;
                  plVar15[5] = lVar16;
                  plVar15[6] = auVar43._8_8_ + lVar13;
                  plVar15[7] = lVar16;
                  plVar15 = plVar15 + 8;
                  auVar38 = auVar37;
                } while (uVar23 < uVar22);
                if (uVar18 == uVar24) break;
              }
              lVar13 = (int)(uVar24 * 8) + lVar13;
              plVar27 = plVar27 + (long)(int)uVar24 * 2;
              do {
                uVar24 = uVar24 + 1;
                *plVar27 = lVar13;
                lVar13 = lVar13 + 8;
                plVar27[1] = lVar16;
                plVar27 = plVar27 + 2;
              } while ((int)uVar24 < (int)uVar18);
            }
          }
          else if (iVar10 == 0x19) {
            phVar17 = (hkClass *)hkClassMember::getStructClass(this);
            pvVar28 = *(void **)puVar30;
            iVar10 = *(int *)(puVar30 + 4);
            iVar29 = 0;
            iVar11 = hkClass::getObjectSize(phVar17);
            if (0 < iVar10) {
              do {
                uVar12 = hkObjectInspector::getPointers(pvVar28,phVar17,param_3);
                if ((int)uVar12 == 1) goto LAB_01364310;
                iVar29 = iVar29 + 1;
                pvVar28 = (void *)((long)pvVar28 + (long)iVar11);
              } while (iVar29 != iVar10);
            }
          }
          else if (iVar10 == 0x1c) {
            uVar18 = *(uint *)(puVar30 + 4);
            iVar11 = *(int *)(param_3 + 8);
            iVar10 = uVar18 + iVar11;
            if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar10) {
              iVar29 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
              if (iVar10 <= iVar29) {
                iVar10 = iVar29;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,iVar10,0x10
                        );
              iVar10 = *(int *)(param_3 + 8) + uVar18;
            }
            *(int *)(param_3 + 8) = iVar10;
            plVar27 = (long *)((long)iVar11 * 0x10 + *(long *)param_3);
            if (0 < (int)uVar18) {
              plVar15 = (long *)(lVar13 + 8);
              uVar22 = uVar18 - 1 >> 2;
              uVar24 = uVar22 * 4;
              if ((plVar15 < plVar27 + 8 && plVar27 < (long *)(lVar13 + 0x48U) || uVar18 < 0x33) ||
                 (uVar22 == 0)) {
                uVar24 = 0;
              }
              else {
                uVar23 = 0;
                plVar14 = plVar27;
                auVar36 = _DAT_014f3fb0;
                do {
                  iVar10 = auVar36._0_4_;
                  iVar11 = auVar36._4_4_;
                  uVar32 = auVar36._8_4_;
                  iVar29 = auVar36._12_4_;
                  uVar23 = uVar23 + 1;
                  auVar50._0_8_ = auVar36._0_8_;
                  auVar50._8_4_ = iVar11;
                  auVar50._12_4_ = -(uint)(iVar11 < 0);
                  auVar36._0_4_ = iVar10 + 4;
                  auVar36._4_4_ = iVar11 + 4;
                  auVar36._8_4_ = uVar32 + 4;
                  auVar36._12_4_ = iVar29 + 4;
                  auVar41._4_4_ = -(uint)((int)uVar32 < 0);
                  auVar41._0_4_ = uVar32;
                  auVar41._8_4_ = iVar29;
                  auVar41._12_4_ = -(uint)(iVar29 < SUB164((undefined1  [16])0x0,0xc));
                  lVar16 = plVar15[6];
                  lVar4 = *plVar15;
                  lVar5 = plVar15[2];
                  lVar9 = plVar15[4];
                  plVar15 = plVar15 + 8;
                  plVar14[2] = (auVar50._8_8_ & 0xffffffff) * 0x10 +
                               ((auVar50._8_8_ >> 0x20) << 0x24) + lVar13;
                  plVar14[3] = lVar5;
                  *plVar14 = (auVar50._0_8_ & 0xffffffff) * 0x10 +
                             ((ulong)-(uint)(iVar10 < 0) << 0x24) + lVar13;
                  plVar14[1] = lVar4;
                  plVar14[4] = (ulong)uVar32 * 0x10 + ((ulong)-(uint)((int)uVar32 < 0) << 0x24) +
                               lVar13;
                  plVar14[5] = lVar9;
                  plVar14[6] = (auVar41._8_8_ & 0xffffffff) * 0x10 +
                               ((auVar41._8_8_ >> 0x20) << 0x24) + lVar13;
                  plVar14[7] = lVar16;
                  plVar14 = plVar14 + 8;
                } while (uVar23 < uVar22);
                if (uVar18 == uVar24) break;
              }
              plVar27 = plVar27 + (long)(int)uVar24 * 2;
              plVar15 = (long *)(lVar13 + 8 + (long)(int)uVar24 * 0x10);
              do {
                uVar24 = uVar24 + 1;
                *plVar27 = (long)(plVar15 + -1);
                lVar13 = *plVar15;
                plVar15 = plVar15 + 2;
                plVar27[1] = lVar13;
                plVar27 = plVar27 + 2;
              } while ((int)uVar24 < (int)uVar18);
            }
          }
        }
        break;
      case (hkClassMember)0x19:
        phVar17 = (hkClass *)hkClassMember::getStructClass(this);
        iVar10 = hkClassMember::getCstyleArraySize(this);
        if (iVar10 == 0) {
          iVar10 = hkClass::getObjectSize(phVar17);
          local_27c = 1;
        }
        else {
          local_27c = hkClassMember::getCstyleArraySize(this);
          iVar10 = hkClass::getObjectSize(phVar17);
          if (local_27c < 1) break;
        }
        iVar11 = 0;
        do {
          uVar12 = hkObjectInspector::getPointers(puVar30,phVar17,param_3);
          if ((int)uVar12 == 1) goto LAB_01364310;
          iVar11 = iVar11 + 1;
          puVar30 = (ushort *)((long)puVar30 + (long)iVar10);
        } while (iVar11 < local_27c);
        goto LAB_0136438b;
      case (hkClassMember)0x1b:
        pvVar28 = *(void **)(puVar30 + 4);
        if ((pvVar28 != (void *)0x0) && (phVar17 = *(hkClass **)puVar30, phVar17 != (hkClass *)0x0))
        {
          iVar10 = *(int *)(puVar30 + 8);
          iVar11 = hkClass::getObjectSize(phVar17);
          if (0 < iVar10) {
            iVar29 = 0;
            do {
              uVar12 = hkObjectInspector::getPointers(pvVar28,phVar17,param_3);
              if ((int)uVar12 == 1) goto LAB_01364310;
              iVar29 = iVar29 + 1;
              pvVar28 = (void *)((long)pvVar28 + (long)iVar11);
            } while (iVar29 != iVar10);
            goto LAB_0136438b;
          }
        }
        break;
      case (hkClassMember)0x1c:
        uVar18 = 1;
        iVar10 = hkClassMember::getCstyleArraySize(this);
        if (iVar10 != 0) {
          uVar18 = hkClassMember::getCstyleArraySize(this);
        }
        iVar10 = *(int *)(param_3 + 8);
        iVar11 = uVar18 + iVar10;
        if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar11) {
          iVar29 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
          if (iVar29 <= iVar11) {
            iVar29 = iVar11;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,iVar29,0x10);
          iVar11 = *(int *)(param_3 + 8) + uVar18;
        }
        *(int *)(param_3 + 8) = iVar11;
        puVar25 = (ushort *)((long)iVar10 * 0x10 + *(long *)param_3);
        if ((int)uVar18 < 1) break;
        puVar19 = puVar30 + 4;
        uVar22 = uVar18 - 1 >> 2;
        uVar24 = uVar22 * 4;
        if ((uVar22 == 0) || (uVar18 < 0x33 || puVar25 < puVar30 + 0x24 && puVar19 < puVar25 + 0x20)
           ) {
          uVar24 = 0;
        }
        else {
          uVar23 = 0;
          puVar20 = puVar25;
          auVar31 = _DAT_014f3fb0;
          do {
            iVar10 = auVar31._0_4_;
            iVar11 = auVar31._4_4_;
            uVar32 = auVar31._8_4_;
            iVar29 = auVar31._12_4_;
            uVar23 = uVar23 + 1;
            auVar44._0_8_ = auVar31._0_8_;
            auVar44._8_4_ = iVar11;
            auVar44._12_4_ = -(uint)(iVar11 < 0);
            auVar31._0_4_ = iVar10 + 4;
            auVar31._4_4_ = iVar11 + 4;
            auVar31._8_4_ = uVar32 + 4;
            auVar31._12_4_ = iVar29 + 4;
            auVar34._4_4_ = -(uint)((int)uVar32 < 0);
            auVar34._0_4_ = uVar32;
            auVar34._8_4_ = iVar29;
            auVar34._12_4_ = -(uint)(iVar29 < SUB164((undefined1  [16])0x0,0xc));
            uVar12 = *(undefined8 *)(puVar19 + 0x18);
            uVar6 = *(undefined8 *)puVar19;
            uVar7 = *(undefined8 *)(puVar19 + 8);
            uVar8 = *(undefined8 *)(puVar19 + 0x10);
            puVar19 = puVar19 + 0x20;
            *(ulong *)(puVar20 + 8) =
                 (auVar44._8_8_ & 0xffffffff) * 0x10 + ((auVar44._8_8_ >> 0x20) << 0x24) +
                 (long)puVar30;
            *(undefined8 *)(puVar20 + 0xc) = uVar7;
            *(ulong *)puVar20 =
                 (auVar44._0_8_ & 0xffffffff) * 0x10 + ((ulong)-(uint)(iVar10 < 0) << 0x24) +
                 (long)puVar30;
            *(undefined8 *)(puVar20 + 4) = uVar6;
            *(ulong *)(puVar20 + 0x10) =
                 (ulong)uVar32 * 0x10 + ((ulong)-(uint)((int)uVar32 < 0) << 0x24) + (long)puVar30;
            *(undefined8 *)(puVar20 + 0x14) = uVar8;
            *(ulong *)(puVar20 + 0x18) =
                 (auVar34._8_8_ & 0xffffffff) * 0x10 + ((auVar34._8_8_ >> 0x20) << 0x24) +
                 (long)puVar30;
            *(undefined8 *)(puVar20 + 0x1c) = uVar12;
            puVar20 = puVar20 + 0x20;
          } while (uVar23 < uVar22);
          if (uVar18 == uVar24) break;
        }
        puVar25 = puVar25 + (long)(int)uVar24 * 8;
        puVar30 = puVar30 + (long)(int)uVar24 * 8 + 4;
        do {
          uVar24 = uVar24 + 1;
          *(ushort **)puVar25 = puVar30 + -4;
          lVar13 = *(long *)puVar30;
          puVar30 = puVar30 + 8;
          *(long *)(puVar25 + 4) = lVar13;
          puVar25 = puVar25 + 8;
        } while ((int)uVar24 < (int)uVar18);
        goto LAB_0136438b;
      case (hkClassMember)0x22:
        iVar10 = hkClassMember::getArrayType(this);
        uVar2 = *puVar30;
        if (uVar2 != 0) {
          if (iVar10 == 0x14) {
            lVar13 = hkClassMember::getStructClass(this);
            uVar1 = *puVar30;
            iVar11 = *(int *)(param_3 + 8);
            uVar2 = puVar30[1];
            uVar18 = (uint)uVar1;
            iVar10 = uVar18 + iVar11;
            if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar10) {
              iVar29 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
              if (iVar29 <= iVar10) {
                iVar29 = iVar10;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,iVar29,0x10
                        );
              iVar10 = *(int *)(param_3 + 8) + uVar18;
            }
            *(int *)(param_3 + 8) = iVar10;
            plVar27 = (long *)((long)iVar11 * 0x10 + *(long *)param_3);
            if (uVar18 != 0) {
              uVar22 = (uint)(uVar1 >> 2);
              uVar24 = uVar22 * 4;
              if ((uVar22 == 0) || (uVar1 < 6)) {
                uVar24 = 0;
              }
              else {
                uVar23 = 0;
                plVar15 = plVar27;
                auVar38 = _DAT_014f3fb0;
                do {
                  uVar23 = uVar23 + 1;
                  auVar39._0_4_ = auVar38._0_4_ + 4;
                  auVar39._4_4_ = auVar38._4_4_ + 4;
                  auVar39._8_4_ = auVar38._8_4_ + 4;
                  auVar39._12_4_ = auVar38._12_4_ + 4;
                  iVar29 = auVar38._4_4_ * 8;
                  iVar48 = auVar38._12_4_ * 8;
                  iVar10 = auVar38._0_4_ * 8;
                  iVar11 = (int)((auVar38._8_8_ & 0xffffffff) * 8);
                  auVar47._4_4_ = iVar29;
                  auVar47._0_4_ = iVar10;
                  auVar47._8_4_ = iVar29;
                  auVar47._12_4_ = -(uint)(iVar29 < 0);
                  auVar38._0_8_ = CONCAT44(-(uint)(iVar11 < 0),iVar11);
                  auVar38._8_4_ = iVar48;
                  auVar38._12_4_ = -(uint)(iVar48 < SUB164((undefined1  [16])0x0,0xc));
                  plVar15[2] = (long)puVar30 + auVar47._8_8_ + (ulong)uVar2;
                  plVar15[3] = lVar13;
                  *plVar15 = (long)puVar30 + CONCAT44(-(uint)(iVar10 < 0),iVar10) + (ulong)uVar2;
                  plVar15[1] = lVar13;
                  plVar15[4] = (long)puVar30 + auVar38._0_8_ + (ulong)uVar2;
                  plVar15[5] = lVar13;
                  plVar15[6] = (long)puVar30 + auVar38._8_8_ + (ulong)uVar2;
                  plVar15[7] = lVar13;
                  plVar15 = plVar15 + 8;
                  auVar38 = auVar39;
                } while (uVar23 < uVar22);
                if (uVar18 == uVar24) break;
              }
              lVar16 = (long)puVar30 + (long)(int)(uVar24 * 8) + (ulong)uVar2;
              plVar27 = plVar27 + (long)(int)uVar24 * 2;
              do {
                uVar24 = uVar24 + 1;
                *plVar27 = lVar16;
                lVar16 = lVar16 + 8;
                plVar27[1] = lVar13;
                plVar27 = plVar27 + 2;
              } while ((int)uVar24 < (int)uVar18);
            }
          }
          else if (iVar10 == 0x19) {
            phVar17 = (hkClass *)hkClassMember::getStructClass(this);
            uVar1 = *puVar30;
            pvVar28 = (void *)((long)puVar30 + (ulong)puVar30[1]);
            iVar10 = hkClass::getObjectSize(phVar17);
            if (uVar1 != 0) {
              iVar11 = 0;
              do {
                uVar12 = hkObjectInspector::getPointers(pvVar28,phVar17,param_3);
                if ((int)uVar12 == 1) goto LAB_01364310;
                iVar11 = iVar11 + 1;
                pvVar28 = (void *)((long)pvVar28 + (long)iVar10);
              } while (iVar11 < (int)(uint)uVar1);
            }
          }
          else if (iVar10 == 0x1c) {
            iVar10 = *(int *)(param_3 + 8);
            uVar26 = (ulong)puVar30[1];
            iVar11 = (uint)uVar2 + iVar10;
            if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar11) {
              iVar29 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
              if (iVar29 <= iVar11) {
                iVar29 = iVar11;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,iVar29,0x10
                        );
              iVar11 = *(int *)(param_3 + 8) + (uint)uVar2;
            }
            *(int *)(param_3 + 8) = iVar11;
            plVar27 = (long *)((long)iVar10 * 0x10 + *(long *)param_3);
            if (uVar2 != 0) {
              lVar13 = uVar1 + uVar26 + param_1;
              uVar24 = uVar2 - 1 >> 2;
              uVar18 = uVar24 * 4;
              plVar15 = (long *)(lVar13 + 8);
              if ((plVar27 < (long *)(lVar13 + 0x48U) && plVar15 < plVar27 + 8 || uVar2 < 0x33) ||
                 (uVar24 == 0)) {
                uVar18 = 0;
              }
              else {
                uVar22 = 0;
                plVar14 = plVar27;
                auVar33 = _DAT_014f3fb0;
                do {
                  iVar10 = auVar33._0_4_;
                  iVar11 = auVar33._4_4_;
                  uVar23 = auVar33._8_4_;
                  iVar29 = auVar33._12_4_;
                  uVar22 = uVar22 + 1;
                  auVar49._0_8_ = auVar33._0_8_;
                  auVar49._8_4_ = iVar11;
                  auVar49._12_4_ = -(uint)(iVar11 < 0);
                  auVar33._0_4_ = iVar10 + 4;
                  auVar33._4_4_ = iVar11 + 4;
                  auVar33._8_4_ = uVar23 + 4;
                  auVar33._12_4_ = iVar29 + 4;
                  auVar40._4_4_ = -(uint)((int)uVar23 < 0);
                  auVar40._0_4_ = uVar23;
                  auVar40._8_4_ = iVar29;
                  auVar40._12_4_ = -(uint)(iVar29 < SUB164((undefined1  [16])0x0,0xc));
                  lVar13 = plVar15[6];
                  lVar16 = *plVar15;
                  lVar4 = plVar15[2];
                  lVar5 = plVar15[4];
                  plVar15 = plVar15 + 8;
                  plVar14[2] = (long)puVar30 +
                               (auVar49._8_8_ & 0xffffffff) * 0x10 +
                               ((auVar49._8_8_ >> 0x20) << 0x24) + uVar26;
                  plVar14[3] = lVar4;
                  *plVar14 = (long)puVar30 +
                             (auVar49._0_8_ & 0xffffffff) * 0x10 +
                             ((ulong)-(uint)(iVar10 < 0) << 0x24) + uVar26;
                  plVar14[1] = lVar16;
                  plVar14[4] = (long)puVar30 +
                               (ulong)uVar23 * 0x10 + ((ulong)-(uint)((int)uVar23 < 0) << 0x24) +
                               uVar26;
                  plVar14[5] = lVar5;
                  plVar14[6] = (long)puVar30 +
                               (auVar40._8_8_ & 0xffffffff) * 0x10 +
                               ((auVar40._8_8_ >> 0x20) << 0x24) + uVar26;
                  plVar14[7] = lVar13;
                  plVar14 = plVar14 + 8;
                } while (uVar22 < uVar24);
                if (uVar2 == uVar18) break;
              }
              plVar27 = plVar27 + (long)(int)uVar18 * 2;
              plVar15 = (long *)((long)puVar30 + (long)(int)uVar18 * 0x10 + uVar26 + 8);
              do {
                uVar18 = uVar18 + 1;
                *plVar27 = (long)(plVar15 + -1);
                lVar13 = *plVar15;
                plVar15 = plVar15 + 2;
                plVar27[1] = lVar13;
                plVar27 = plVar27 + 2;
              } while ((int)uVar18 < (int)(uint)uVar2);
            }
          }
        }
      }
LAB_0136438b:
      iVar21 = iVar21 + 1;
      iVar10 = hkClass::getNumMembers(param_2);
    } while (iVar21 < iVar10);
  }
  uVar12 = 0;
LAB_01364310:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}

