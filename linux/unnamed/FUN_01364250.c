// FUN_01364250  Linux 0x1364250

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_01364250(long param_1,hkClass *param_2,hkArray *param_3)

{
  ushort uVar1;
  ushort uVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  hkClassMember *this;
  long lVar16;
  long *plVar17;
  long *plVar18;
  long lVar19;
  hkClass *phVar20;
  uint uVar21;
  ushort *puVar22;
  ushort *puVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  ushort *puVar28;
  ulong uVar29;
  long *plVar30;
  void *pvVar31;
  ushort *puVar32;
  long in_FS_OFFSET;
  uint uVar34;
  undefined1 auVar33 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  int local_27c;
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  iVar24 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar11 = hkClass::getNumMembers(param_2);
  if (0 < iVar11) {
    do {
      this = (hkClassMember *)hkClass::getMember(param_2,iVar24);
      uVar1 = *(ushort *)(this + 0x1e);
      puVar32 = (ushort *)(param_1 + (ulong)uVar1);
      switch(this[0x18]) {
      default:
        hkErrStream::hkErrStream(local_268,local_248,0x200);
        hkOstream::operator<<
                  ((hkOstream *)local_268,"Unknown class member found during write of data.");
        iVar11 = hkErrorFwd::messageError(0x641e3e03,local_248,"Util/hkObjectInspector.cpp",0x119);
        if (iVar11 != 0) {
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
          uVar21 = 1;
          lVar16 = hkClassMember::getStructClass(this);
          iVar11 = hkClassMember::getCstyleArraySize(this);
          if (iVar11 != 0) {
            uVar21 = hkClassMember::getCstyleArraySize(this);
          }
          iVar11 = *(int *)(param_3 + 8);
          iVar13 = uVar21 + iVar11;
          if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar13) {
            iVar15 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
            if (iVar15 <= iVar13) {
              iVar15 = iVar13;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,iVar15,0x10);
            iVar13 = *(int *)(param_3 + 8) + uVar21;
          }
          *(int *)(param_3 + 8) = iVar13;
          plVar30 = (long *)((long)iVar11 * 0x10 + *(long *)param_3);
          if (0 < (int)uVar21) {
            uVar25 = uVar21 >> 2;
            uVar27 = uVar25 * 4;
            if ((uVar25 == 0) || (uVar21 < 6)) {
              uVar27 = 0;
            }
            else {
              uVar26 = 0;
              plVar18 = plVar30;
              auVar40 = _DAT_014f3fb0;
              do {
                uVar26 = uVar26 + 1;
                auVar37._0_4_ = auVar40._0_4_ + 4;
                auVar37._4_4_ = auVar40._4_4_ + 4;
                auVar37._8_4_ = auVar40._8_4_ + 4;
                auVar37._12_4_ = auVar40._12_4_ + 4;
                iVar15 = auVar40._4_4_ * 8;
                iVar14 = auVar40._12_4_ * 8;
                iVar11 = auVar40._0_4_ * 8;
                iVar13 = (int)((auVar40._8_8_ & 0xffffffff) * 8);
                auVar47._4_4_ = iVar15;
                auVar47._0_4_ = iVar11;
                auVar47._8_4_ = iVar15;
                auVar47._12_4_ = -(uint)(iVar15 < 0);
                auVar44._0_8_ = CONCAT44(-(uint)(iVar13 < 0),iVar13);
                auVar44._8_4_ = iVar14;
                auVar44._12_4_ = -(uint)(iVar14 < SUB164((undefined1  [16])0x0,0xc));
                plVar18[2] = auVar47._8_8_ + (long)puVar32;
                plVar18[3] = lVar16;
                *plVar18 = CONCAT44(-(uint)(iVar11 < 0),iVar11) + (long)puVar32;
                plVar18[1] = lVar16;
                plVar18[4] = auVar44._0_8_ + (long)puVar32;
                plVar18[5] = lVar16;
                plVar18[6] = auVar44._8_8_ + (long)puVar32;
                plVar18[7] = lVar16;
                plVar18 = plVar18 + 8;
                auVar40 = auVar37;
              } while (uVar26 < uVar25);
              if (uVar21 == uVar27) break;
            }
            lVar19 = (long)puVar32 + (long)(int)(uVar27 * 8);
            plVar30 = plVar30 + (long)(int)uVar27 * 2;
            do {
              uVar27 = uVar27 + 1;
              *plVar30 = lVar19;
              lVar19 = lVar19 + 8;
              plVar30[1] = lVar16;
              plVar30 = plVar30 + 2;
            } while ((int)uVar27 < (int)uVar21);
            goto LAB_0136438b;
          }
        }
        break;
      case (hkClassMember)0x16:
      case (hkClassMember)0x17:
      case (hkClassMember)0x1a:
        iVar11 = hkClassMember::getArrayType(this);
        lVar16 = *(long *)puVar32;
        if (lVar16 != 0) {
          if (iVar11 == 0x14) {
            lVar19 = hkClassMember::getStructClass(this);
            uVar21 = *(uint *)(puVar32 + 4);
            iVar13 = *(int *)(param_3 + 8);
            lVar16 = *(long *)puVar32;
            iVar11 = uVar21 + iVar13;
            if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar11) {
              iVar15 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
              if (iVar15 < iVar11) {
                iVar15 = iVar11;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,iVar15,0x10
                        );
              iVar11 = *(int *)(param_3 + 8) + uVar21;
            }
            *(int *)(param_3 + 8) = iVar11;
            plVar30 = (long *)((long)iVar13 * 0x10 + *(long *)param_3);
            if (0 < (int)uVar21) {
              uVar25 = uVar21 >> 2;
              uVar27 = uVar25 * 4;
              if ((uVar25 == 0) || (uVar21 < 6)) {
                uVar27 = 0;
              }
              else {
                uVar26 = 0;
                plVar18 = plVar30;
                auVar40 = _DAT_014f3fb0;
                do {
                  uVar26 = uVar26 + 1;
                  auVar39._0_4_ = auVar40._0_4_ + 4;
                  auVar39._4_4_ = auVar40._4_4_ + 4;
                  auVar39._8_4_ = auVar40._8_4_ + 4;
                  auVar39._12_4_ = auVar40._12_4_ + 4;
                  iVar15 = auVar40._4_4_ * 8;
                  iVar14 = auVar40._12_4_ * 8;
                  iVar11 = auVar40._0_4_ * 8;
                  iVar13 = (int)((auVar40._8_8_ & 0xffffffff) * 8);
                  auVar48._4_4_ = iVar15;
                  auVar48._0_4_ = iVar11;
                  auVar48._8_4_ = iVar15;
                  auVar48._12_4_ = -(uint)(iVar15 < 0);
                  auVar45._0_8_ = CONCAT44(-(uint)(iVar13 < 0),iVar13);
                  auVar45._8_4_ = iVar14;
                  auVar45._12_4_ = -(uint)(iVar14 < SUB164((undefined1  [16])0x0,0xc));
                  plVar18[2] = auVar48._8_8_ + lVar16;
                  plVar18[3] = lVar19;
                  *plVar18 = CONCAT44(-(uint)(iVar11 < 0),iVar11) + lVar16;
                  plVar18[1] = lVar19;
                  plVar18[4] = auVar45._0_8_ + lVar16;
                  plVar18[5] = lVar19;
                  plVar18[6] = auVar45._8_8_ + lVar16;
                  plVar18[7] = lVar19;
                  plVar18 = plVar18 + 8;
                  auVar40 = auVar39;
                } while (uVar26 < uVar25);
                if (uVar21 == uVar27) break;
              }
              lVar16 = (int)(uVar27 * 8) + lVar16;
              plVar30 = plVar30 + (long)(int)uVar27 * 2;
              do {
                uVar27 = uVar27 + 1;
                *plVar30 = lVar16;
                lVar16 = lVar16 + 8;
                plVar30[1] = lVar19;
                plVar30 = plVar30 + 2;
              } while ((int)uVar27 < (int)uVar21);
            }
          }
          else if (iVar11 == 0x19) {
            phVar20 = (hkClass *)hkClassMember::getStructClass(this);
            pvVar31 = *(void **)puVar32;
            iVar11 = *(int *)(puVar32 + 4);
            iVar15 = 0;
            iVar13 = hkClass::getObjectSize(phVar20);
            if (0 < iVar11) {
              do {
                iVar14 = hkObjectInspector::getPointers(pvVar31,phVar20,param_3);
                uVar12 = 1;
                if (iVar14 == 1) goto LAB_01364310;
                iVar15 = iVar15 + 1;
                pvVar31 = (void *)((long)pvVar31 + (long)iVar13);
              } while (iVar15 != iVar11);
            }
          }
          else if (iVar11 == 0x1c) {
            uVar21 = *(uint *)(puVar32 + 4);
            iVar13 = *(int *)(param_3 + 8);
            iVar11 = uVar21 + iVar13;
            if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar11) {
              iVar15 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
              if (iVar11 <= iVar15) {
                iVar11 = iVar15;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,iVar11,0x10
                        );
              iVar11 = *(int *)(param_3 + 8) + uVar21;
            }
            *(int *)(param_3 + 8) = iVar11;
            plVar30 = (long *)((long)iVar13 * 0x10 + *(long *)param_3);
            if (0 < (int)uVar21) {
              plVar18 = (long *)(lVar16 + 8);
              uVar25 = uVar21 - 1 >> 2;
              uVar27 = uVar25 * 4;
              if ((plVar18 < plVar30 + 8 && plVar30 < (long *)(lVar16 + 0x48U) || uVar21 < 0x33) ||
                 (uVar25 == 0)) {
                uVar27 = 0;
              }
              else {
                uVar26 = 0;
                plVar17 = plVar30;
                auVar38 = _DAT_014f3fb0;
                do {
                  iVar11 = auVar38._0_4_;
                  iVar13 = auVar38._4_4_;
                  uVar34 = auVar38._8_4_;
                  iVar15 = auVar38._12_4_;
                  uVar26 = uVar26 + 1;
                  auVar51._0_8_ = auVar38._0_8_;
                  auVar51._8_4_ = iVar13;
                  auVar51._12_4_ = -(uint)(iVar13 < 0);
                  auVar38._0_4_ = iVar11 + 4;
                  auVar38._4_4_ = iVar13 + 4;
                  auVar38._8_4_ = uVar34 + 4;
                  auVar38._12_4_ = iVar15 + 4;
                  auVar43._4_4_ = -(uint)((int)uVar34 < 0);
                  auVar43._0_4_ = uVar34;
                  auVar43._8_4_ = iVar15;
                  auVar43._12_4_ = -(uint)(iVar15 < SUB164((undefined1  [16])0x0,0xc));
                  lVar19 = plVar18[6];
                  lVar4 = *plVar18;
                  lVar5 = plVar18[2];
                  lVar10 = plVar18[4];
                  plVar18 = plVar18 + 8;
                  plVar17[2] = (auVar51._8_8_ & 0xffffffff) * 0x10 +
                               ((auVar51._8_8_ >> 0x20) << 0x24) + lVar16;
                  plVar17[3] = lVar5;
                  *plVar17 = (auVar51._0_8_ & 0xffffffff) * 0x10 +
                             ((ulong)-(uint)(iVar11 < 0) << 0x24) + lVar16;
                  plVar17[1] = lVar4;
                  plVar17[4] = (ulong)uVar34 * 0x10 + ((ulong)-(uint)((int)uVar34 < 0) << 0x24) +
                               lVar16;
                  plVar17[5] = lVar10;
                  plVar17[6] = (auVar43._8_8_ & 0xffffffff) * 0x10 +
                               ((auVar43._8_8_ >> 0x20) << 0x24) + lVar16;
                  plVar17[7] = lVar19;
                  plVar17 = plVar17 + 8;
                } while (uVar26 < uVar25);
                if (uVar21 == uVar27) break;
              }
              plVar30 = plVar30 + (long)(int)uVar27 * 2;
              plVar18 = (long *)(lVar16 + 8 + (long)(int)uVar27 * 0x10);
              do {
                uVar27 = uVar27 + 1;
                *plVar30 = (long)(plVar18 + -1);
                lVar16 = *plVar18;
                plVar18 = plVar18 + 2;
                plVar30[1] = lVar16;
                plVar30 = plVar30 + 2;
              } while ((int)uVar27 < (int)uVar21);
            }
          }
        }
        break;
      case (hkClassMember)0x19:
        phVar20 = (hkClass *)hkClassMember::getStructClass(this);
        iVar11 = hkClassMember::getCstyleArraySize(this);
        if (iVar11 == 0) {
          iVar11 = hkClass::getObjectSize(phVar20);
          local_27c = 1;
        }
        else {
          local_27c = hkClassMember::getCstyleArraySize(this);
          iVar11 = hkClass::getObjectSize(phVar20);
          if (local_27c < 1) break;
        }
        iVar13 = 0;
        do {
          iVar15 = hkObjectInspector::getPointers(puVar32,phVar20,param_3);
          uVar12 = 1;
          if (iVar15 == 1) goto LAB_01364310;
          iVar13 = iVar13 + 1;
          puVar32 = (ushort *)((long)puVar32 + (long)iVar11);
        } while (iVar13 < local_27c);
        goto LAB_0136438b;
      case (hkClassMember)0x1b:
        pvVar31 = *(void **)(puVar32 + 4);
        if ((pvVar31 != (void *)0x0) && (phVar20 = *(hkClass **)puVar32, phVar20 != (hkClass *)0x0))
        {
          iVar11 = *(int *)(puVar32 + 8);
          iVar13 = hkClass::getObjectSize(phVar20);
          if (0 < iVar11) {
            iVar15 = 0;
            do {
              iVar14 = hkObjectInspector::getPointers(pvVar31,phVar20,param_3);
              uVar12 = 1;
              if (iVar14 == 1) goto LAB_01364310;
              iVar15 = iVar15 + 1;
              pvVar31 = (void *)((long)pvVar31 + (long)iVar13);
            } while (iVar15 != iVar11);
            goto LAB_0136438b;
          }
        }
        break;
      case (hkClassMember)0x1c:
        uVar21 = 1;
        iVar11 = hkClassMember::getCstyleArraySize(this);
        if (iVar11 != 0) {
          uVar21 = hkClassMember::getCstyleArraySize(this);
        }
        iVar11 = *(int *)(param_3 + 8);
        iVar13 = uVar21 + iVar11;
        if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar13) {
          iVar15 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
          if (iVar15 <= iVar13) {
            iVar15 = iVar13;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,iVar15,0x10);
          iVar13 = *(int *)(param_3 + 8) + uVar21;
        }
        *(int *)(param_3 + 8) = iVar13;
        puVar28 = (ushort *)((long)iVar11 * 0x10 + *(long *)param_3);
        if ((int)uVar21 < 1) break;
        puVar22 = puVar32 + 4;
        uVar25 = uVar21 - 1 >> 2;
        uVar27 = uVar25 * 4;
        if ((uVar25 == 0) || (uVar21 < 0x33 || puVar28 < puVar32 + 0x24 && puVar22 < puVar28 + 0x20)
           ) {
          uVar27 = 0;
        }
        else {
          uVar26 = 0;
          puVar23 = puVar28;
          auVar33 = _DAT_014f3fb0;
          do {
            iVar11 = auVar33._0_4_;
            iVar13 = auVar33._4_4_;
            uVar34 = auVar33._8_4_;
            iVar15 = auVar33._12_4_;
            uVar26 = uVar26 + 1;
            auVar46._0_8_ = auVar33._0_8_;
            auVar46._8_4_ = iVar13;
            auVar46._12_4_ = -(uint)(iVar13 < 0);
            auVar33._0_4_ = iVar11 + 4;
            auVar33._4_4_ = iVar13 + 4;
            auVar33._8_4_ = uVar34 + 4;
            auVar33._12_4_ = iVar15 + 4;
            auVar36._4_4_ = -(uint)((int)uVar34 < 0);
            auVar36._0_4_ = uVar34;
            auVar36._8_4_ = iVar15;
            auVar36._12_4_ = -(uint)(iVar15 < SUB164((undefined1  [16])0x0,0xc));
            uVar6 = *(undefined8 *)(puVar22 + 0x18);
            uVar7 = *(undefined8 *)puVar22;
            uVar8 = *(undefined8 *)(puVar22 + 8);
            uVar9 = *(undefined8 *)(puVar22 + 0x10);
            puVar22 = puVar22 + 0x20;
            *(ulong *)(puVar23 + 8) =
                 (auVar46._8_8_ & 0xffffffff) * 0x10 + ((auVar46._8_8_ >> 0x20) << 0x24) +
                 (long)puVar32;
            *(undefined8 *)(puVar23 + 0xc) = uVar8;
            *(ulong *)puVar23 =
                 (auVar46._0_8_ & 0xffffffff) * 0x10 + ((ulong)-(uint)(iVar11 < 0) << 0x24) +
                 (long)puVar32;
            *(undefined8 *)(puVar23 + 4) = uVar7;
            *(ulong *)(puVar23 + 0x10) =
                 (ulong)uVar34 * 0x10 + ((ulong)-(uint)((int)uVar34 < 0) << 0x24) + (long)puVar32;
            *(undefined8 *)(puVar23 + 0x14) = uVar9;
            *(ulong *)(puVar23 + 0x18) =
                 (auVar36._8_8_ & 0xffffffff) * 0x10 + ((auVar36._8_8_ >> 0x20) << 0x24) +
                 (long)puVar32;
            *(undefined8 *)(puVar23 + 0x1c) = uVar6;
            puVar23 = puVar23 + 0x20;
          } while (uVar26 < uVar25);
          if (uVar21 == uVar27) break;
        }
        puVar28 = puVar28 + (long)(int)uVar27 * 8;
        puVar32 = puVar32 + (long)(int)uVar27 * 8 + 4;
        do {
          uVar27 = uVar27 + 1;
          *(ushort **)puVar28 = puVar32 + -4;
          lVar16 = *(long *)puVar32;
          puVar32 = puVar32 + 8;
          *(long *)(puVar28 + 4) = lVar16;
          puVar28 = puVar28 + 8;
        } while ((int)uVar27 < (int)uVar21);
        goto LAB_0136438b;
      case (hkClassMember)0x22:
        iVar11 = hkClassMember::getArrayType(this);
        uVar2 = *puVar32;
        if (uVar2 != 0) {
          if (iVar11 == 0x14) {
            lVar16 = hkClassMember::getStructClass(this);
            uVar1 = *puVar32;
            iVar13 = *(int *)(param_3 + 8);
            uVar2 = puVar32[1];
            uVar21 = (uint)uVar1;
            iVar11 = uVar21 + iVar13;
            if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar11) {
              iVar15 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
              if (iVar15 <= iVar11) {
                iVar15 = iVar11;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,iVar15,0x10
                        );
              iVar11 = *(int *)(param_3 + 8) + uVar21;
            }
            *(int *)(param_3 + 8) = iVar11;
            plVar30 = (long *)((long)iVar13 * 0x10 + *(long *)param_3);
            if (uVar21 != 0) {
              uVar25 = (uint)(uVar1 >> 2);
              uVar27 = uVar25 * 4;
              if ((uVar25 == 0) || (uVar1 < 6)) {
                uVar27 = 0;
              }
              else {
                uVar26 = 0;
                plVar18 = plVar30;
                auVar40 = _DAT_014f3fb0;
                do {
                  uVar26 = uVar26 + 1;
                  auVar41._0_4_ = auVar40._0_4_ + 4;
                  auVar41._4_4_ = auVar40._4_4_ + 4;
                  auVar41._8_4_ = auVar40._8_4_ + 4;
                  auVar41._12_4_ = auVar40._12_4_ + 4;
                  iVar15 = auVar40._4_4_ * 8;
                  iVar14 = auVar40._12_4_ * 8;
                  iVar11 = auVar40._0_4_ * 8;
                  iVar13 = (int)((auVar40._8_8_ & 0xffffffff) * 8);
                  auVar49._4_4_ = iVar15;
                  auVar49._0_4_ = iVar11;
                  auVar49._8_4_ = iVar15;
                  auVar49._12_4_ = -(uint)(iVar15 < 0);
                  auVar40._0_8_ = CONCAT44(-(uint)(iVar13 < 0),iVar13);
                  auVar40._8_4_ = iVar14;
                  auVar40._12_4_ = -(uint)(iVar14 < SUB164((undefined1  [16])0x0,0xc));
                  plVar18[2] = (long)puVar32 + auVar49._8_8_ + (ulong)uVar2;
                  plVar18[3] = lVar16;
                  *plVar18 = (long)puVar32 + CONCAT44(-(uint)(iVar11 < 0),iVar11) + (ulong)uVar2;
                  plVar18[1] = lVar16;
                  plVar18[4] = (long)puVar32 + auVar40._0_8_ + (ulong)uVar2;
                  plVar18[5] = lVar16;
                  plVar18[6] = (long)puVar32 + auVar40._8_8_ + (ulong)uVar2;
                  plVar18[7] = lVar16;
                  plVar18 = plVar18 + 8;
                  auVar40 = auVar41;
                } while (uVar26 < uVar25);
                if (uVar21 == uVar27) break;
              }
              lVar19 = (long)puVar32 + (long)(int)(uVar27 * 8) + (ulong)uVar2;
              plVar30 = plVar30 + (long)(int)uVar27 * 2;
              do {
                uVar27 = uVar27 + 1;
                *plVar30 = lVar19;
                lVar19 = lVar19 + 8;
                plVar30[1] = lVar16;
                plVar30 = plVar30 + 2;
              } while ((int)uVar27 < (int)uVar21);
            }
          }
          else if (iVar11 == 0x19) {
            phVar20 = (hkClass *)hkClassMember::getStructClass(this);
            uVar1 = *puVar32;
            pvVar31 = (void *)((long)puVar32 + (ulong)puVar32[1]);
            iVar11 = hkClass::getObjectSize(phVar20);
            if (uVar1 != 0) {
              iVar13 = 0;
              do {
                iVar15 = hkObjectInspector::getPointers(pvVar31,phVar20,param_3);
                uVar12 = 1;
                if (iVar15 == 1) goto LAB_01364310;
                iVar13 = iVar13 + 1;
                pvVar31 = (void *)((long)pvVar31 + (long)iVar11);
              } while (iVar13 < (int)(uint)uVar1);
            }
          }
          else if (iVar11 == 0x1c) {
            iVar11 = *(int *)(param_3 + 8);
            uVar29 = (ulong)puVar32[1];
            iVar13 = (uint)uVar2 + iVar11;
            if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar13) {
              iVar15 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
              if (iVar15 <= iVar13) {
                iVar15 = iVar13;
              }
              hkArrayUtil::_reserve
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_3,iVar15,0x10
                        );
              iVar13 = *(int *)(param_3 + 8) + (uint)uVar2;
            }
            *(int *)(param_3 + 8) = iVar13;
            plVar30 = (long *)((long)iVar11 * 0x10 + *(long *)param_3);
            if (uVar2 != 0) {
              lVar16 = uVar1 + uVar29 + param_1;
              uVar27 = uVar2 - 1 >> 2;
              uVar21 = uVar27 * 4;
              plVar18 = (long *)(lVar16 + 8);
              if ((plVar30 < (long *)(lVar16 + 0x48U) && plVar18 < plVar30 + 8 || uVar2 < 0x33) ||
                 (uVar27 == 0)) {
                uVar21 = 0;
              }
              else {
                uVar25 = 0;
                plVar17 = plVar30;
                auVar35 = _DAT_014f3fb0;
                do {
                  iVar11 = auVar35._0_4_;
                  iVar13 = auVar35._4_4_;
                  uVar26 = auVar35._8_4_;
                  iVar15 = auVar35._12_4_;
                  uVar25 = uVar25 + 1;
                  auVar50._0_8_ = auVar35._0_8_;
                  auVar50._8_4_ = iVar13;
                  auVar50._12_4_ = -(uint)(iVar13 < 0);
                  auVar35._0_4_ = iVar11 + 4;
                  auVar35._4_4_ = iVar13 + 4;
                  auVar35._8_4_ = uVar26 + 4;
                  auVar35._12_4_ = iVar15 + 4;
                  auVar42._4_4_ = -(uint)((int)uVar26 < 0);
                  auVar42._0_4_ = uVar26;
                  auVar42._8_4_ = iVar15;
                  auVar42._12_4_ = -(uint)(iVar15 < SUB164((undefined1  [16])0x0,0xc));
                  lVar16 = plVar18[6];
                  lVar19 = *plVar18;
                  lVar4 = plVar18[2];
                  lVar5 = plVar18[4];
                  plVar18 = plVar18 + 8;
                  plVar17[2] = (long)puVar32 +
                               (auVar50._8_8_ & 0xffffffff) * 0x10 +
                               ((auVar50._8_8_ >> 0x20) << 0x24) + uVar29;
                  plVar17[3] = lVar4;
                  *plVar17 = (long)puVar32 +
                             (auVar50._0_8_ & 0xffffffff) * 0x10 +
                             ((ulong)-(uint)(iVar11 < 0) << 0x24) + uVar29;
                  plVar17[1] = lVar19;
                  plVar17[4] = (long)puVar32 +
                               (ulong)uVar26 * 0x10 + ((ulong)-(uint)((int)uVar26 < 0) << 0x24) +
                               uVar29;
                  plVar17[5] = lVar5;
                  plVar17[6] = (long)puVar32 +
                               (auVar42._8_8_ & 0xffffffff) * 0x10 +
                               ((auVar42._8_8_ >> 0x20) << 0x24) + uVar29;
                  plVar17[7] = lVar16;
                  plVar17 = plVar17 + 8;
                } while (uVar25 < uVar27);
                if (uVar2 == uVar21) break;
              }
              plVar30 = plVar30 + (long)(int)uVar21 * 2;
              plVar18 = (long *)((long)puVar32 + (long)(int)uVar21 * 0x10 + uVar29 + 8);
              do {
                uVar21 = uVar21 + 1;
                *plVar30 = (long)(plVar18 + -1);
                lVar16 = *plVar18;
                plVar18 = plVar18 + 2;
                plVar30[1] = lVar16;
                plVar30 = plVar30 + 2;
              } while ((int)uVar21 < (int)(uint)uVar2);
            }
          }
        }
      }
LAB_0136438b:
      iVar24 = iVar24 + 1;
      iVar11 = hkClass::getNumMembers(param_2);
    } while (iVar24 < iVar11);
  }
  uVar12 = 0;
LAB_01364310:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}

