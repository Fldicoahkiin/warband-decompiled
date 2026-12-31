// FUN_013747f0  Linux 0x13747f0

void FUN_013747f0(long *param_1,hkClassMember *param_2,long param_3,hkOstream *param_4,long param_5)

{
  hkClassMember hVar1;
  bool bVar2;
  code *pcVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  hkClassEnum *phVar10;
  byte *pbVar11;
  hkClass *phVar12;
  hkOstream *this;
  byte *pbVar13;
  byte bVar14;
  undefined8 *puVar15;
  uint uVar16;
  undefined1 *extraout_RDX;
  undefined1 *puVar17;
  undefined1 *extraout_RDX_00;
  undefined1 *extraout_RDX_01;
  undefined *puVar18;
  undefined1 *extraout_RDX_02;
  undefined1 *extraout_RDX_03;
  undefined1 *extraout_RDX_04;
  undefined1 *extraout_RDX_05;
  undefined1 *extraout_RDX_06;
  undefined1 *extraout_RDX_07;
  undefined1 *puVar19;
  undefined1 *extraout_RDX_08;
  undefined1 *extraout_RDX_09;
  undefined1 *extraout_RDX_10;
  undefined1 *extraout_RDX_11;
  undefined1 *extraout_RDX_12;
  undefined1 *extraout_RDX_13;
  undefined1 *extraout_RDX_14;
  undefined1 *extraout_RDX_15;
  undefined1 *extraout_RDX_16;
  undefined1 *extraout_RDX_17;
  undefined1 *extraout_RDX_18;
  undefined1 *extraout_RDX_19;
  undefined1 *extraout_RDX_20;
  undefined1 *extraout_RDX_21;
  undefined1 *extraout_RDX_22;
  undefined1 *extraout_RDX_23;
  undefined1 *extraout_RDX_24;
  undefined1 *extraout_RDX_25;
  undefined1 *extraout_RDX_26;
  undefined1 *extraout_RDX_27;
  undefined1 *extraout_RDX_28;
  ushort *puVar20;
  char *pcVar21;
  uint uVar22;
  uint uVar23;
  long lVar24;
  byte *pbVar25;
  long in_FS_OFFSET;
  char *local_388 [2];
  undefined *local_378;
  undefined8 local_370;
  undefined *local_368;
  undefined *local_360;
  undefined *local_358;
  undefined8 local_350;
  undefined1 local_348 [256];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  puVar20 = (ushort *)((ulong)*(ushort *)(param_2 + 0x1e) + param_3);
  if ((((byte)param_2[0x1d] & 4) != 0) && (*(char *)(param_5 + 0x38) == '\0')) {
    hkOstream::printf((char *)param_4,"\n%s<!-- %s SERIALIZE_IGNORED -->",*param_1,
                      *(undefined8 *)param_2);
    goto LAB_0137484b;
  }
  if (((param_2[0x18] == (hkClassMember)0x14) && (param_2[0x19] == (hkClassMember)0x2)) &&
     (*(long *)puVar20 == 0)) {
    hkOstream::printf((char *)param_4,"\n%s<!-- <hkparam name=\"%s\">(null)</hkparam> -->",*param_1,
                      *(undefined8 *)param_2);
    goto LAB_0137484b;
  }
  hkOstream::printf((char *)param_4,"\n%s<hkparam name=\"%s\"",*param_1,*(undefined8 *)param_2);
  switch(param_2[0x18]) {
  case (hkClassMember)0x16:
  case (hkClassMember)0x17:
  case (hkClassMember)0x1a:
    hkOstream::printf((char *)param_4," numelements=\"%i\"",(ulong)*(uint *)(puVar20 + 4));
    break;
  case (hkClassMember)0x1b:
    hkOstream::printf((char *)param_4," numelements=\"%i\"",(ulong)*(uint *)(puVar20 + 8));
    break;
  case (hkClassMember)0x22:
    hkOstream::printf((char *)param_4," numelements=\"%i\"",(ulong)*puVar20);
  }
  hkOstream::printf((char *)param_4,">");
  if ((byte)param_2[0x18] < 0x23) {
    puVar17 = (undefined1 *)
              (long)(int)(&switchD_0137496b::switchdataD_014f51e0)[(byte)param_2[0x18]];
    switch(param_2[0x18]) {
    case (hkClassMember)0x0:
      goto switchD_0137496b_caseD_0;
    default:
      iVar5 = hkClassMember::getCstyleArraySize(param_2);
      if (iVar5 == 0) {
        iVar9 = hkClassMember::getSizeInBytes(param_2);
        iVar5 = 1;
      }
      else {
        iVar8 = hkClassMember::getSizeInBytes(param_2);
        iVar9 = iVar8 / iVar5;
        puVar17 = (undefined1 *)((long)iVar8 % (long)iVar5 & 0xffffffff);
        if (iVar5 < 1) break;
      }
      iVar8 = 0;
      do {
        hVar1 = param_2[0x18];
        if (hVar1 == (hkClassMember)0x2) {
          hkOstream::printf((char *)param_4,&DAT_014f4fe2,(ulong)(uint)(int)(char)*puVar20);
          puVar17 = extraout_RDX_15;
        }
        else {
          if (iVar8 != 0) {
            pcVar21 = "\n";
            if (iVar8 != (iVar8 / 0x32) * 0x32) {
              pcVar21 = " ";
            }
            hkOstream::printf((char *)param_4,pcVar21);
            hVar1 = param_2[0x18];
          }
          FUN_01373a70(hVar1,puVar20,param_4,param_5);
          puVar17 = extraout_RDX_14;
        }
        iVar8 = iVar8 + 1;
        puVar20 = (ushort *)((long)puVar20 + (long)iVar9);
      } while (iVar8 < iVar5);
      break;
    case (hkClassMember)0x13:
      hkOstream::printf((char *)param_4,"<!-- zero %s -->",*(undefined8 *)param_2);
      puVar17 = extraout_RDX_16;
      break;
    case (hkClassMember)0x14:
      iVar5 = hkClassMember::getCstyleArraySize(param_2);
      if (iVar5 == 0) {
        iVar9 = 1;
        iVar5 = 1;
        if (param_2[0x19] == (hkClassMember)0x2) goto LAB_01375573;
LAB_01375344:
        lVar24 = 0;
        do {
          if (*(long *)(puVar20 + lVar24 * 4) == 0) {
            hkOstream::operator<<(param_4,"null");
            puVar17 = extraout_RDX_24;
          }
          else {
            (**(code **)(**(long **)(param_5 + 0x30) + 0x10))
                      (*(long **)(param_5 + 0x30),*(long *)(puVar20 + lVar24 * 4),local_248,0x100);
            hkOstream::printf((char *)param_4,&DAT_014f50f6,local_248);
            puVar17 = extraout_RDX_18;
          }
          if ((int)lVar24 < iVar5 + -1) {
            hkOstream::operator<<(param_4," ");
            puVar17 = extraout_RDX_19;
          }
          lVar24 = lVar24 + 1;
        } while ((int)lVar24 < iVar5);
      }
      else {
        iVar9 = iVar5;
        if (param_2[0x19] == (hkClassMember)0x2) {
LAB_01375573:
          FUN_01373890(puVar20,iVar9,param_4);
          puVar17 = extraout_RDX_28;
        }
        else {
          puVar17 = extraout_RDX_17;
          if (0 < iVar5) goto LAB_01375344;
        }
      }
      break;
    case (hkClassMember)0x15:
      iVar5 = hkClassMember::getCstyleArraySize(param_2);
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      else {
        puVar17 = extraout_RDX_20;
        if (iVar5 < 1) break;
      }
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        hkOstream::operator<<(param_4,"null");
        puVar17 = extraout_RDX_21;
      } while (iVar9 < iVar5);
      break;
    case (hkClassMember)0x16:
    case (hkClassMember)0x17:
    case (hkClassMember)0x1a:
      FUN_013758a0(param_1,param_2,*(undefined8 *)puVar20,*(undefined4 *)(puVar20 + 4),param_4,
                   param_5);
      puVar17 = extraout_RDX_22;
      break;
    case (hkClassMember)0x18:
      phVar10 = (hkClassEnum *)hkClassMember::getEnumType(param_2);
      uVar6 = hkClassMember::getEnumValue(param_2,puVar20);
      local_388[0] = (char *)0x0;
      iVar5 = hkClassEnum::getNameOfValue(phVar10,uVar6,local_388);
      if (iVar5 == 0) {
        hkOstream::printf((char *)param_4,local_388[0]);
        puVar17 = extraout_RDX_23;
      }
      else {
        hkOstream::printf((char *)param_4,"INVALID_VALUE_%i",(ulong)uVar6);
        puVar17 = extraout_RDX_27;
      }
      break;
    case (hkClassMember)0x19:
      iVar5 = (int)param_1[1];
      iVar9 = iVar5 + 2;
      uVar6 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
      if ((int)uVar6 < iVar9) {
        iVar5 = uVar6 * 2;
        iVar8 = iVar9;
        if (iVar9 <= iVar5) {
          iVar8 = iVar5;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar8,1);
        iVar5 = (int)param_1[1];
      }
      uVar6 = iVar9 - iVar5;
      puVar17 = (undefined1 *)((long)iVar5 + *param_1);
      if (0 < (int)uVar6) {
        uVar22 = -(int)puVar17 & 0xf;
        if (uVar6 < uVar22) {
          uVar22 = uVar6;
        }
        if (uVar6 < 0x13) {
          uVar22 = uVar6;
        }
        uVar7 = 0;
        puVar19 = puVar17;
        if (uVar22 != 0) {
          do {
            uVar7 = uVar7 + 1;
            *puVar19 = 9;
            puVar19 = puVar19 + 1;
          } while (uVar7 < uVar22);
          if (uVar6 == uVar22) goto LAB_01374d4f;
        }
        uVar23 = uVar6 - uVar22 >> 4;
        if (uVar23 != 0) {
          puVar15 = (undefined8 *)(puVar17 + uVar22);
          uVar16 = 0;
          do {
            uVar16 = uVar16 + 1;
            *puVar15 = 0x909090909090909;
            puVar15[1] = 0x909090909090909;
            puVar15 = puVar15 + 2;
          } while (uVar16 < uVar23);
          uVar7 = uVar7 + uVar23 * 0x10;
          if (uVar6 - uVar22 == uVar23 * 0x10) goto LAB_01374d4f;
        }
        lVar24 = 0;
        do {
          puVar17[lVar24 + (int)uVar7] = 9;
          lVar24 = lVar24 + 1;
        } while ((int)(uVar7 + (int)lVar24) < (int)uVar6);
      }
LAB_01374d4f:
      *(int *)(param_1 + 1) = iVar9;
      *(undefined1 *)(*param_1 + -1 + (long)iVar9) = 0;
      *(int *)(param_1 + 1) = (int)param_1[1] + -1;
      phVar12 = (hkClass *)hkClassMember::getStructClass(param_2);
      iVar5 = hkClassMember::getCstyleArraySize(param_2);
      if (iVar5 == 0) {
        iVar5 = 1;
        iVar9 = hkClass::getObjectSize(phVar12);
LAB_01374d96:
        iVar8 = 0;
        do {
          iVar8 = iVar8 + 1;
          FUN_01375620(param_1,phVar12,puVar20,param_4,param_5);
          puVar20 = (ushort *)((long)puVar20 + (long)iVar9);
        } while (iVar8 < iVar5);
      }
      else {
        iVar9 = hkClass::getObjectSize(phVar12);
        if (0 < iVar5) goto LAB_01374d96;
      }
      iVar5 = (int)param_1[1];
      uVar6 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
      if ((int)uVar6 < iVar5) {
        iVar9 = uVar6 * 2;
        iVar8 = iVar5;
        if (iVar5 <= iVar9) {
          iVar8 = iVar9;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar8,1);
        uVar6 = iVar5 - (int)param_1[1];
        puVar17 = (undefined1 *)((long)(int)param_1[1] + *param_1);
        if (0 < (int)uVar6) {
          uVar22 = -(int)puVar17 & 0xf;
          if (uVar6 < uVar22) {
            uVar22 = uVar6;
          }
          if (uVar6 < 0x13) {
            uVar22 = uVar6;
          }
          uVar7 = 0;
          puVar19 = puVar17;
          if (uVar22 != 0) {
            do {
              uVar7 = uVar7 + 1;
              *puVar19 = 9;
              puVar19 = puVar19 + 1;
            } while (uVar7 < uVar22);
            if (uVar22 == uVar6) goto LAB_01374e9f;
          }
          uVar23 = uVar6 - uVar22 >> 4;
          if (uVar23 != 0) {
            puVar15 = (undefined8 *)(puVar17 + uVar22);
            uVar16 = 0;
            do {
              uVar16 = uVar16 + 1;
              *puVar15 = 0x909090909090909;
              puVar15[1] = 0x909090909090909;
              puVar15 = puVar15 + 2;
            } while (uVar16 < uVar23);
            uVar7 = uVar7 + uVar23 * 0x10;
            if (uVar6 - uVar22 == uVar23 * 0x10) goto LAB_01374e9f;
          }
          lVar24 = 0;
          do {
            puVar17[lVar24 + (int)uVar7] = 9;
            lVar24 = lVar24 + 1;
          } while ((int)(uVar7 + (int)lVar24) < (int)uVar6);
        }
      }
LAB_01374e9f:
      *(int *)(param_1 + 1) = iVar5;
      *(undefined1 *)(*param_1 + -1 + (long)iVar5) = 0;
      *(int *)(param_1 + 1) = (int)param_1[1] + -1;
      pcVar21 = (char *)*param_1;
      this = (hkOstream *)hkOstream::operator<<(param_4,'\n');
      hkOstream::operator<<(this,pcVar21);
      puVar17 = extraout_RDX_07;
      break;
    case (hkClassMember)0x1b:
      phVar12 = *(hkClass **)puVar20;
      if (phVar12 != (hkClass *)0x0) {
        iVar5 = (int)param_1[1];
        iVar9 = iVar5 + 2;
        uVar6 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
        if ((int)uVar6 < iVar9) {
          iVar5 = uVar6 * 2;
          iVar8 = iVar9;
          if (iVar9 <= iVar5) {
            iVar8 = iVar5;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar8,1);
          iVar5 = (int)param_1[1];
        }
        uVar6 = iVar9 - iVar5;
        puVar17 = (undefined1 *)((long)iVar5 + *param_1);
        if (0 < (int)uVar6) {
          uVar22 = -(int)puVar17 & 0xf;
          if (uVar6 < uVar22) {
            uVar22 = uVar6;
          }
          if (uVar6 < 0x13) {
            uVar22 = uVar6;
          }
          uVar7 = 0;
          puVar19 = puVar17;
          if (uVar22 != 0) {
            do {
              uVar7 = uVar7 + 1;
              *puVar19 = 9;
              puVar19 = puVar19 + 1;
            } while (uVar7 < uVar22);
            if (uVar6 == uVar22) goto LAB_01374fcf;
          }
          uVar23 = uVar6 - uVar22 >> 4;
          if (uVar23 != 0) {
            puVar15 = (undefined8 *)(puVar17 + uVar22);
            uVar16 = 0;
            do {
              uVar16 = uVar16 + 1;
              *puVar15 = 0x909090909090909;
              puVar15[1] = 0x909090909090909;
              puVar15 = puVar15 + 2;
            } while (uVar16 < uVar23);
            uVar7 = uVar7 + uVar23 * 0x10;
            if (uVar6 - uVar22 == uVar23 * 0x10) goto LAB_01374fcf;
          }
          lVar24 = 0;
          do {
            puVar17[lVar24 + (int)uVar7] = 9;
            lVar24 = lVar24 + 1;
          } while ((int)(uVar7 + (int)lVar24) < (int)uVar6);
        }
LAB_01374fcf:
        *(int *)(param_1 + 1) = iVar9;
        lVar24 = 0;
        *(undefined1 *)(*param_1 + -1 + (long)iVar9) = 0;
        iVar9 = 0;
        *(int *)(param_1 + 1) = (int)param_1[1] + -1;
        hkOstream::printf((char *)param_4,"\n%s<!-- Homogeneous Class -->",*param_1);
        (**(code **)(**(long **)(param_5 + 0x30) + 0x10))
                  (*(long **)(param_5 + 0x30),phVar12,local_248,0x100);
        hkOstream::printf((char *)param_4,&DAT_014f50f6,local_248);
        iVar5 = hkClass::getObjectSize(phVar12);
        puVar17 = extraout_RDX_08;
        if (0 < *(int *)(puVar20 + 8)) {
          do {
            iVar9 = iVar9 + 1;
            FUN_01375620(param_1,phVar12,*(long *)(puVar20 + 4) + lVar24,param_4,param_5);
            lVar24 = lVar24 + iVar5;
            puVar17 = extraout_RDX_09;
          } while (iVar9 < *(int *)(puVar20 + 8));
        }
        iVar5 = (int)param_1[1];
        uVar6 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
        if ((int)uVar6 < iVar5) {
          iVar9 = uVar6 * 2;
          iVar8 = iVar5;
          if (iVar5 <= iVar9) {
            iVar8 = iVar9;
          }
          hkArrayUtil::_reserve
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar8,1);
          uVar6 = iVar5 - (int)param_1[1];
          puVar19 = (undefined1 *)((long)(int)param_1[1] + *param_1);
          puVar17 = extraout_RDX_10;
          if (0 < (int)uVar6) {
            uVar22 = -(int)puVar19 & 0xf;
            if (uVar6 < uVar22) {
              uVar22 = uVar6;
            }
            if (uVar6 < 0x13) {
              uVar22 = uVar6;
            }
            uVar7 = 0;
            puVar17 = puVar19;
            if (uVar22 != 0) {
              do {
                uVar7 = uVar7 + 1;
                *puVar17 = 9;
                puVar17 = puVar17 + 1;
              } while (uVar7 < uVar22);
              if (uVar6 == uVar22) goto LAB_0137514f;
            }
            uVar23 = uVar6 - uVar22 >> 4;
            if (uVar23 != 0) {
              puVar15 = (undefined8 *)(puVar19 + uVar22);
              puVar17 = (undefined1 *)0x0;
              do {
                uVar16 = (int)puVar17 + 1;
                puVar17 = (undefined1 *)(ulong)uVar16;
                *puVar15 = 0x909090909090909;
                puVar15[1] = 0x909090909090909;
                puVar15 = puVar15 + 2;
              } while (uVar16 < uVar23);
              uVar7 = uVar7 + uVar23 * 0x10;
              if (uVar6 - uVar22 == uVar23 * 0x10) goto LAB_0137514f;
            }
            puVar17 = (undefined1 *)0x0;
            do {
              (puVar19 + (int)uVar7)[(long)puVar17] = 9;
              puVar17 = puVar17 + 1;
            } while ((int)(uVar7 + (int)puVar17) < (int)uVar6);
          }
        }
LAB_0137514f:
        *(int *)(param_1 + 1) = iVar5;
        *(undefined1 *)(*param_1 + -1 + (long)iVar5) = 0;
        *(int *)(param_1 + 1) = (int)param_1[1] + -1;
      }
      break;
    case (hkClassMember)0x1c:
      iVar5 = hkClassMember::getCstyleArraySize(param_2);
      puVar17 = extraout_RDX_11;
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      else if (iVar5 < 1) break;
      iVar9 = 1;
      do {
        if ((*(long *)puVar20 != 0) && (*(long *)(puVar20 + 4) != 0)) {
          (**(code **)(**(long **)(param_5 + 0x30) + 0x10))
                    (*(long **)(param_5 + 0x30),*(long *)puVar20,local_348,0x100);
          (**(code **)(**(long **)(param_5 + 0x30) + 0x10))
                    (*(long **)(param_5 + 0x30),*(undefined8 *)(puVar20 + 4),local_248,0x100);
          puVar18 = &DAT_01446b80;
          if (iVar9 < iVar5) {
            puVar18 = &DAT_0142687a;
          }
          hkOstream::printf((char *)param_4,"(%s %s%s)",local_348,local_248,puVar18);
          puVar17 = extraout_RDX_12;
        }
        puVar20 = puVar20 + 8;
        bVar2 = iVar9 < iVar5;
        iVar9 = iVar9 + 1;
      } while (bVar2);
      break;
    case (hkClassMember)0x1d:
      iVar5 = hkClassMember::getCstyleArraySize(param_2);
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      FUN_01373890(puVar20,iVar5,param_4);
      puVar17 = extraout_RDX_13;
      break;
    case (hkClassMember)0x1f:
      phVar10 = (hkClassEnum *)hkClassMember::getEnumType(param_2);
      iVar5 = hkClassMember::getEnumValue(param_2,puVar20);
      local_378 = (undefined *)0x0;
      local_370 = (undefined1 *)0x8000000000000000;
      hkClassEnum::decomposeFlags(phVar10,iVar5,(hkArray *)&local_378,(int *)local_388);
      puVar17 = extraout_RDX_01;
      if (0 < (int)local_370) {
        lVar24 = 0;
        iVar5 = 0;
        do {
          puVar18 = &DAT_01446b80;
          if (iVar5 != 0) {
            puVar18 = &DAT_014f5020;
          }
          iVar5 = iVar5 + 1;
          puVar15 = (undefined8 *)(local_378 + lVar24);
          lVar24 = lVar24 + 8;
          hkOstream::printf((char *)param_4,"%s%s",puVar18,*puVar15);
          puVar17 = extraout_RDX_02;
        } while (iVar5 < (int)local_370);
      }
      if ((int)local_388[0] == 0) {
        if ((int)local_370 == 0) {
          hkOstream::printf((char *)param_4,&DAT_01442633);
          puVar17 = extraout_RDX_26;
        }
      }
      else {
        puVar18 = &DAT_01446b80;
        if ((int)local_370 != 0) {
          puVar18 = &DAT_014f5020;
        }
        hkOstream::printf((char *)param_4,"%s<!-- UNKNOWN BITS -->0x%x",puVar18);
        puVar17 = extraout_RDX_03;
      }
      lVar24 = (long)local_370;
      uVar6 = local_370._4_4_;
      local_370 = (undefined1 *)((ulong)local_370._4_4_ << 0x20);
      if (-1 < lVar24) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_378,uVar6 * 8);
        puVar17 = extraout_RDX_04;
      }
      break;
    case (hkClassMember)0x21:
      iVar5 = hkClassMember::getCstyleArraySize(param_2);
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      else {
        puVar17 = extraout_RDX_05;
        if (iVar5 < 1) break;
      }
      lVar24 = 0;
      do {
        pbVar11 = (byte *)(*(ulong *)(puVar20 + lVar24 * 4) & 0xfffffffffffffffe);
        if (pbVar11 == (byte *)0x0) {
          hkOstream::operator<<(param_4,"&#9216;");
          puVar17 = extraout_RDX_25;
        }
        else {
          bVar14 = *pbVar11;
          if (bVar14 != 0) {
            pbVar4 = pbVar11;
            do {
              pbVar25 = pbVar4 + 1;
              if ((byte)(bVar14 - 0x15) < 0x6a) {
                if ((bVar14 < 0x3f) && ((1L << (bVar14 & 0x3f) & 0x500000c400000000U) != 0)) {
                  hkOstream::write((char *)param_4,(int)pbVar11);
                  local_350 = 0;
                  local_378 = &DAT_014f4fb1;
                  local_370 = &DAT_014f4fbd;
                  local_368 = &DAT_014f4fc3;
                  local_360 = &DAT_014f4fca;
                  local_358 = &DAT_014f4fd2;
                  puVar15 = &local_370;
                  if (*pbVar4 == 0x3c) {
                    pbVar13 = &DAT_014f4fb1;
                  }
                  else {
                    do {
                      pbVar13 = (byte *)*puVar15;
                      pbVar11 = pbVar25;
                      if (pbVar13 == (byte *)0x0) goto LAB_01374c3b;
                      puVar15 = puVar15 + 1;
                    } while (*pbVar13 != *pbVar4);
                  }
                  hkString::strLen((char *)(pbVar13 + 1));
                  hkOstream::write((char *)param_4,(int)(pbVar13 + 1));
                  pbVar11 = pbVar25;
                }
              }
              else {
                hkOstream::write((char *)param_4,(int)pbVar11);
                hkOstream::printf((char *)param_4,"&#%u;",(ulong)*pbVar4);
                pbVar11 = pbVar25;
              }
LAB_01374c3b:
              bVar14 = *pbVar25;
              pbVar4 = pbVar25;
            } while (bVar14 != 0);
          }
          hkOstream::write((char *)param_4,(int)pbVar11);
          puVar17 = extraout_RDX_06;
        }
        lVar24 = lVar24 + 1;
      } while ((int)lVar24 < iVar5);
      break;
    case (hkClassMember)0x22:
      FUN_013758a0(param_1,param_2,(char *)((ulong)puVar20[1] + (long)puVar20),*puVar20,param_4,
                   param_5);
      puVar17 = extraout_RDX_00;
    }
  }
  else {
switchD_0137496b_caseD_0:
    hkErrStream::hkErrStream((hkErrStream *)&local_378,local_248,0x200);
    hkOstream::operator<<((hkOstream *)&local_378,"Unhandled member type found!");
    iVar5 = hkErrorFwd::messageError
                      (0x40a18b57,local_248,"Serialize/Xml/hkXmlObjectWriter.cpp",0x322);
    if (iVar5 != 0) {
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    hkErrStream::~hkErrStream((hkErrStream *)&local_378);
    puVar17 = extraout_RDX;
  }
  hkOstream::printf((char *)param_4,"</hkparam>",puVar17);
LAB_0137484b:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

