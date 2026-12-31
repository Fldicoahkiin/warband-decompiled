// hkDataObjectToNative::copyIntoNativeArray(void*, hkClassMember const&, hkDataArray const&, hkDataObjectToNative::CopyInfoOut&)  Linux 0x1378e80

/* hkDataObjectToNative::copyIntoNativeArray(void*, hkClassMember const&, hkDataArray const&,
   hkDataObjectToNative::CopyInfoOut&) */

ulong __thiscall
hkDataObjectToNative::copyIntoNativeArray
          (hkDataObjectToNative *this,void *param_1,hkClassMember *param_2,hkDataArray *param_3,
          CopyInfoOut *param_4)

{
  int *piVar1;
  hkClassMember hVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  hkClass *this_00;
  uint uVar17;
  long *plVar18;
  void *pvVar19;
  undefined1 (*pauVar20) [16];
  undefined8 *in_FS_OFFSET;
  undefined2 extraout_XMM0_Wb;
  undefined4 uVar21;
  undefined1 auVar22 [16];
  byte local_c8;
  uint local_bc;
  uint local_b8;
  void *local_b0;
  void *local_a8;
  uint local_88 [4];
  undefined1 local_78 [16];
  int local_68;
  undefined1 local_58 [16];
  int local_48;
  int local_44;
  
  uVar13 = (**(code **)(**(long **)param_3 + 0x30))();
  if ((int)uVar13 == 0) {
    return uVar13;
  }
  hVar2 = param_2[0x19];
  lVar14 = hkClassMember::getClassMemberTypeProperties(CONCAT31(0,hVar2));
  if (((0 < *(short *)(lVar14 + 0x10)) && ((byte)hVar2 < 0x1f)) &&
     (uVar13 = 1L << ((byte)hVar2 & 0x3f), (uVar13 & 0x4007fffe) != 0)) {
    iVar7 = (**(code **)(**(long **)param_3 + 0x48))(*(long **)param_3,local_78);
    iVar9 = local_68;
    if (iVar7 == 0) {
      iVar7 = (int)*(short *)(lVar14 + 0x10);
      uVar17 = local_68 * iVar7;
      local_88[0] = uVar17;
      uVar15 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
      local_58._4_4_ = 1;
      local_58._0_4_ = CONCAT31(0,hVar2);
      uVar8 = (int)local_88[0] / iVar7;
      local_48 = local_68;
      if ((byte)hVar2 < 0x13) {
        if ((uVar13 & 0x60000) == 0) {
          if ((uVar13 & 0x1c000) == 0) {
            if ((uVar13 & 0x3000) != 0) {
              local_58._0_8_ = 0x40000000b;
            }
          }
          else {
            local_58._0_8_ = 0xc0000000b;
          }
        }
        else {
          local_58._0_8_ = 0x100000000b;
        }
      }
      local_58._8_8_ = uVar15;
      local_44 = iVar7;
      hkVariantDataUtil::convertArray
                ((hkStridedBasicArray *)local_78,(hkStridedBasicArray *)local_58);
      if (0 < iVar7) {
        *(undefined8 *)param_1 = uVar15;
        *(int *)((long)param_1 + 8) = iVar9;
        uVar12 = *(uint *)(param_4 + 0x18);
        if (uVar12 == (*(uint *)(param_4 + 0x1c) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_4 + 0x10,0x10);
          uVar12 = *(uint *)(param_4 + 0x18);
        }
        *(uint *)(param_4 + 0x18) = uVar12 + 1;
        puVar16 = (undefined8 *)((long)(int)uVar12 * 0x10 + *(long *)(param_4 + 0x10));
        *puVar16 = uVar15;
        *(uint *)(puVar16 + 1) = uVar17;
      }
      if (param_2[0x18] != (hkClassMember)0x16) {
        return 0;
      }
      uVar17 = uVar8 | 0x80000000;
      if (*(int *)(this + 8) != 0) {
        uVar17 = uVar8;
      }
      *(uint *)((long)param_1 + 0xc) = uVar17;
      return 0;
    }
  }
  bVar3 = (byte)((ushort)*(undefined2 *)(param_2 + 0x1c) >> 9);
  bVar4 = (bVar3 ^ 1) & 1;
  local_c8 = (bVar3 ^ 1) & 1;
  uVar8 = (**(code **)(**(long **)param_3 + 0x30))();
  local_88[0] = uVar8;
  switch(param_2[0x19]) {
  case (hkClassMember)0x0:
    goto switchD_013790bb_caseD_0;
  case (hkClassMember)0x1:
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = local_88[0];
    if (0 < (int)uVar8) {
      uVar13 = 0;
      do {
        iVar9 = (**(code **)(**(long **)param_3 + 0x90))(*(long **)param_3,uVar13 & 0xffffffff);
        *(bool *)((long)local_b0 + uVar13) = iVar9 != 0;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar8);
    }
    goto LAB_0137927f;
  case (hkClassMember)0x2:
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = local_88[0];
    if (0 < (int)uVar8) {
      uVar13 = 0;
      do {
        uVar5 = (**(code **)(**(long **)param_3 + 0x90))(*(long **)param_3,uVar13 & 0xffffffff);
        *(undefined1 *)((long)local_b0 + uVar13) = uVar5;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar8);
    }
    goto LAB_0137927f;
  case (hkClassMember)0x3:
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = local_88[0];
    if (0 < (int)uVar8) {
      uVar13 = 0;
      do {
        uVar5 = (**(code **)(**(long **)param_3 + 0x90))(*(long **)param_3,uVar13 & 0xffffffff);
        *(undefined1 *)((long)local_b0 + uVar13) = uVar5;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar8);
    }
    goto LAB_0137927f;
  case (hkClassMember)0x4:
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = local_88[0];
    if (0 < (int)uVar8) {
      uVar13 = 0;
      do {
        uVar5 = (**(code **)(**(long **)param_3 + 0x90))(*(long **)param_3,uVar13 & 0xffffffff);
        *(undefined1 *)((long)local_b0 + uVar13) = uVar5;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar8);
    }
LAB_0137927f:
    local_b8 = uVar8;
    break;
  case (hkClassMember)0x5:
    local_b8 = uVar8 * 2;
    local_88[0] = local_b8;
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = (int)local_88[0] / 2;
    if (0 < (int)uVar8) {
      uVar13 = 0;
      do {
        uVar6 = (**(code **)(**(long **)param_3 + 0x90))(*(long **)param_3,uVar13 & 0xffffffff);
        *(undefined2 *)((long)local_b0 + uVar13 * 2) = uVar6;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar8);
    }
    break;
  case (hkClassMember)0x6:
    local_b8 = uVar8 * 2;
    local_88[0] = local_b8;
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = (int)local_88[0] / 2;
    if (0 < (int)uVar8) {
      uVar13 = 0;
      do {
        uVar6 = (**(code **)(**(long **)param_3 + 0x90))(*(long **)param_3,uVar13 & 0xffffffff);
        *(undefined2 *)((long)local_b0 + uVar13 * 2) = uVar6;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar8);
    }
    break;
  case (hkClassMember)0x7:
    local_b8 = uVar8 * 4;
    local_88[0] = local_b8;
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = local_88[0];
    if ((int)local_88[0] < 0) {
      local_bc = local_88[0] + 3;
    }
    local_bc = (int)local_bc >> 2;
    if (0 < (int)uVar8) {
      uVar13 = 0;
      do {
        uVar21 = (**(code **)(**(long **)param_3 + 0x90))(*(long **)param_3,uVar13 & 0xffffffff);
        *(undefined4 *)((long)local_b0 + uVar13 * 4) = uVar21;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar8);
    }
    break;
  case (hkClassMember)0x8:
    local_b8 = uVar8 * 4;
    local_88[0] = local_b8;
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = local_88[0];
    if ((int)local_88[0] < 0) {
      local_bc = local_88[0] + 3;
    }
    local_bc = (int)local_bc >> 2;
    if (0 < (int)uVar8) {
      uVar13 = 0;
      do {
        uVar21 = (**(code **)(**(long **)param_3 + 0x90))(*(long **)param_3,uVar13 & 0xffffffff);
        *(undefined4 *)((long)local_b0 + uVar13 * 4) = uVar21;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar8);
    }
    break;
  case (hkClassMember)0x9:
    local_b8 = uVar8 * 8;
    local_88[0] = local_b8;
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = local_88[0];
    if ((int)local_88[0] < 0) {
      local_bc = local_88[0] + 7;
    }
    local_bc = (int)local_bc >> 3;
    if (0 < (int)uVar8) {
      uVar13 = 0;
      do {
        uVar15 = (**(code **)(**(long **)param_3 + 0xa0))(*(long **)param_3,uVar13 & 0xffffffff);
        *(undefined8 *)((long)local_b0 + uVar13 * 8) = uVar15;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar8);
    }
    break;
  case (hkClassMember)0xa:
    local_b8 = uVar8 * 8;
    local_88[0] = local_b8;
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = local_88[0];
    if ((int)local_88[0] < 0) {
      local_bc = local_88[0] + 7;
    }
    local_bc = (int)local_bc >> 3;
    if (0 < (int)uVar8) {
      uVar13 = 0;
      do {
        uVar15 = (**(code **)(**(long **)param_3 + 0xa0))(*(long **)param_3,uVar13 & 0xffffffff);
        *(undefined8 *)((long)local_b0 + uVar13 * 8) = uVar15;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar8);
    }
    break;
  case (hkClassMember)0xb:
    local_b8 = uVar8 * 4;
    local_88[0] = local_b8;
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = local_88[0];
    if ((int)local_88[0] < 0) {
      local_bc = local_88[0] + 3;
    }
    local_bc = (int)local_bc >> 2;
    if (0 < (int)uVar8) {
      uVar13 = 0;
      do {
        uVar21 = (**(code **)(**(long **)param_3 + 0x80))(*(long **)param_3,uVar13 & 0xffffffff);
        *(undefined4 *)((long)local_b0 + uVar13 * 4) = uVar21;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar8);
    }
    break;
  case (hkClassMember)0xc:
    plVar18 = *(long **)(*(long *)*in_FS_OFFSET + 0x58);
    goto LAB_01379b85;
  case (hkClassMember)0xd:
    plVar18 = *(long **)(*(long *)*in_FS_OFFSET + 0x58);
LAB_01379b85:
    local_88[0] = uVar8 << 4;
    local_b8 = local_88[0];
    local_b0 = (void *)(**(code **)(*plVar18 + 0x20))(plVar18,local_88);
    local_bc = local_88[0];
    if ((int)local_88[0] < 0) {
      local_bc = local_88[0] + 0xf;
    }
    local_bc = (int)local_bc >> 4;
LAB_0137917e:
    pvVar19 = (void *)(**(code **)(**(long **)param_3 + 0x60))(*(long **)param_3,0);
    hkString::memCpy(local_b0,pvVar19,local_b8);
    break;
  case (hkClassMember)0xe:
    plVar18 = *(long **)(*(long *)*in_FS_OFFSET + 0x58);
    goto LAB_01379157;
  case (hkClassMember)0xf:
  case (hkClassMember)0x10:
    plVar18 = *(long **)(*(long *)*in_FS_OFFSET + 0x58);
LAB_01379157:
    local_88[0] = uVar8 * 0x30;
    local_b8 = local_88[0];
    local_b0 = (void *)(**(code **)(*plVar18 + 0x20))(plVar18,local_88);
    local_bc = (int)local_88[0] / 0x30;
    goto LAB_0137917e;
  case (hkClassMember)0x11:
    plVar18 = *(long **)(*(long *)*in_FS_OFFSET + 0x58);
    goto LAB_01379844;
  case (hkClassMember)0x12:
    plVar18 = *(long **)(*(long *)*in_FS_OFFSET + 0x58);
LAB_01379844:
    local_88[0] = uVar8 << 6;
    local_b8 = local_88[0];
    local_b0 = (void *)(**(code **)(*plVar18 + 0x20))(plVar18,local_88);
    local_bc = local_88[0];
    if ((int)local_88[0] < 0) {
      local_bc = local_88[0] + 0x3f;
    }
    local_bc = (int)local_bc >> 6;
    goto LAB_0137917e;
  default:
    return 1;
  case (hkClassMember)0x14:
    local_b8 = uVar8 * 8;
    local_88[0] = local_b8;
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))();
    local_bc = local_88[0];
    if ((int)local_88[0] < 0) {
      local_bc = local_88[0] + 7;
    }
    local_bc = (int)local_bc >> 3;
    hkString::memSet(local_b0,0,local_b8);
    if ((int)uVar8 < 1) break;
    uVar17 = 0;
    pvVar19 = local_b0;
    do {
      plVar18 = (long *)(**(code **)(**(long **)param_3 + 0xb0))(*(long **)param_3,uVar17);
      if (plVar18 != (long *)0x0) {
        *(int *)((long)plVar18 + 0xc) = *(int *)((long)plVar18 + 0xc) + 1;
        *(uint *)(plVar18 + 1) =
             *(uint *)(plVar18 + 1) + 1 & 0xffff | *(uint *)(plVar18 + 1) & 0xffff0000;
        auVar22 = (**(code **)(*plVar18 + 0x10))(plVar18);
        if ((auVar22._0_8_ != 0) || (auVar22._8_8_ != 0)) {
          uVar12 = *(uint *)(param_4 + 8);
          local_78 = auVar22;
          if (uVar12 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_4,0x20);
            uVar12 = *(uint *)(param_4 + 8);
          }
          *(uint *)(param_4 + 8) = uVar12 + 1;
          pauVar20 = (undefined1 (*) [16])((long)(int)uVar12 * 0x20 + *(long *)param_4);
          *pauVar20 = auVar22;
          *(void **)pauVar20[1] = pvVar19;
          pauVar20[1][9] = local_c8;
          pauVar20[1][8] = 0;
          auVar22 = local_78;
        }
        piVar1 = (int *)((long)plVar18 + 0xc);
        *piVar1 = *piVar1 + -1;
        *(uint *)(plVar18 + 1) =
             *(uint *)(plVar18 + 1) - 1 & 0xffff | *(uint *)(plVar18 + 1) & 0xffff0000;
        local_78 = auVar22;
        if (*piVar1 == 0) {
          (**(code **)(*plVar18 + 8))(plVar18);
        }
      }
      uVar17 = uVar17 + 1;
      pvVar19 = (void *)((long)pvVar19 + 8);
      local_a8 = local_b0;
    } while (uVar17 != uVar8);
LAB_01379f40:
    uVar13 = 0;
    local_b0 = local_a8;
    goto LAB_0137919b;
  case (hkClassMember)0x19:
    local_58._0_8_ = (**(code **)(**(long **)param_3 + 0xb0))(*(long **)param_3,0);
    if ((long *)local_58._0_8_ != (long *)0x0) {
      *(int *)(local_58._0_8_ + 0xc) = *(int *)(local_58._0_8_ + 0xc) + 1;
      *(uint *)(local_58._0_8_ + 8) =
           *(uint *)(local_58._0_8_ + 8) + 1 & 0xffff | *(uint *)(local_58._0_8_ + 8) & 0xffff0000;
    }
    this_00 = (hkClass *)getMemberClassAndCheck(this,param_2,(hkDataObject *)local_58);
    if ((long *)local_58._0_8_ != (long *)0x0) {
      piVar1 = (int *)(local_58._0_8_ + 0xc);
      *piVar1 = *piVar1 + -1;
      *(uint *)(local_58._0_8_ + 8) =
           *(uint *)(local_58._0_8_ + 8) - 1 & 0xffff | *(uint *)(local_58._0_8_ + 8) & 0xffff0000;
      if (*piVar1 == 0) {
        (**(code **)(*(long *)local_58._0_8_ + 8))();
      }
    }
    if (this_00 != (hkClass *)0x0) {
      iVar9 = hkClass::getObjectSize(this_00);
      local_88[0] = iVar9 * uVar8;
      local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))();
      local_bc = local_88[0];
      iVar9 = hkClass::getObjectSize(this_00);
      iVar7 = hkClass::getObjectSize(this_00);
      iVar10 = (**(code **)(**(long **)param_3 + 0x30))();
      iVar11 = hkClass::getObjectSize(this_00);
      hkString::memSet(local_b0,0,iVar11 * iVar10);
      uVar13 = 0;
      if (0 < (int)uVar8) {
        uVar17 = 0;
        do {
          iVar10 = hkClass::getObjectSize(this_00);
          local_58._0_8_ = (**(code **)(**(long **)param_3 + 0xb0))(*(long **)param_3,uVar17);
          if ((long *)local_58._0_8_ != (long *)0x0) {
            *(int *)(local_58._0_8_ + 0xc) = *(int *)(local_58._0_8_ + 0xc) + 1;
            *(uint *)(local_58._0_8_ + 8) =
                 *(uint *)(local_58._0_8_ + 8) + 1 & 0xffff |
                 *(uint *)(local_58._0_8_ + 8) & 0xffff0000;
          }
          uVar12 = fillNativeMembers(this,(void *)((long)local_b0 + (long)(int)(iVar10 * uVar17)),
                                     (hkDataObject *)local_58,param_4);
          if ((long *)local_58._0_8_ != (long *)0x0) {
            piVar1 = (int *)(local_58._0_8_ + 0xc);
            *piVar1 = *piVar1 + -1;
            *(uint *)(local_58._0_8_ + 8) =
                 *(uint *)(local_58._0_8_ + 8) - 1 & 0xffff |
                 *(uint *)(local_58._0_8_ + 8) & 0xffff0000;
            if (*piVar1 == 0) {
              (**(code **)(*(long *)local_58._0_8_ + 8))();
            }
          }
          uVar17 = uVar17 + 1;
        } while ((uVar17 != uVar8) && (uVar12 == 0));
        uVar13 = (ulong)uVar12;
      }
      local_bc = (int)local_bc / iVar9;
      if (iVar7 < 1) goto LAB_013791d8;
      local_b8 = iVar7 * uVar8;
      goto LAB_0137919b;
    }
    goto switchD_013790bb_caseD_0;
  case (hkClassMember)0x1c:
    local_b8 = uVar8 << 4;
    local_88[0] = local_b8;
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))();
    local_bc = local_88[0];
    if ((int)local_88[0] < 0) {
      local_bc = local_88[0] + 0xf;
    }
    local_bc = (int)local_bc >> 4;
    hkString::memSet(local_b0,0,local_b8);
    if (0 < (int)uVar8) {
      uVar17 = 0;
      pvVar19 = local_b0;
      do {
        plVar18 = (long *)(**(code **)(**(long **)param_3 + 0xb0))(*(long **)param_3,uVar17);
        if (plVar18 != (long *)0x0) {
          *(int *)((long)plVar18 + 0xc) = *(int *)((long)plVar18 + 0xc) + 1;
          *(uint *)(plVar18 + 1) =
               *(uint *)(plVar18 + 1) + 1 & 0xffff | *(uint *)(plVar18 + 1) & 0xffff0000;
          auVar22 = (**(code **)(*plVar18 + 0x10))(plVar18);
          if ((auVar22._0_8_ != 0) || (auVar22._8_8_ != 0)) {
            uVar12 = *(uint *)(param_4 + 8);
            local_58 = auVar22;
            if (uVar12 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_4,0x20);
              uVar12 = *(uint *)(param_4 + 8);
            }
            *(uint *)(param_4 + 8) = uVar12 + 1;
            pauVar20 = (undefined1 (*) [16])((long)(int)uVar12 * 0x20 + *(long *)param_4);
            *pauVar20 = auVar22;
            *(void **)pauVar20[1] = pvVar19;
            pauVar20[1][9] = local_c8;
            pauVar20[1][8] = 1;
            auVar22 = local_58;
          }
          piVar1 = (int *)((long)plVar18 + 0xc);
          *piVar1 = *piVar1 + -1;
          *(uint *)(plVar18 + 1) =
               *(uint *)(plVar18 + 1) - 1 & 0xffff | *(uint *)(plVar18 + 1) & 0xffff0000;
          local_58 = auVar22;
          if (*piVar1 == 0) {
            (**(code **)(*plVar18 + 8))(plVar18);
          }
        }
        uVar17 = uVar17 + 1;
        pvVar19 = (void *)((long)pvVar19 + 0x10);
        local_a8 = local_b0;
      } while (uVar17 != uVar8);
      goto LAB_01379f40;
    }
    break;
  case (hkClassMember)0x1d:
    local_88[0] = uVar8 * 8;
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = local_88[0];
    if ((int)local_88[0] < 0) {
      local_bc = local_88[0] + 7;
    }
    local_bc = (int)local_bc >> 3;
    local_b8 = uVar8 * 8;
    if (0 < (int)uVar8) {
      uVar17 = 0;
      pvVar19 = local_b0;
      do {
        local_58._0_8_ = *(undefined8 *)param_3;
        local_58._8_4_ = uVar17;
        uVar17 = uVar17 + 1;
        uVar12 = fillNativeSimpleMember<hkDataArray_Value>
                           (this,pvVar19,param_2[0x19],local_58,0,bVar4,param_4);
        if (uVar17 == uVar8) break;
        pvVar19 = (void *)((long)pvVar19 + 8);
      } while (uVar12 == 0);
LAB_013797e7:
      local_b8 = uVar8 * 8;
      uVar13 = (ulong)uVar12;
      goto LAB_0137919b;
    }
    break;
  case (hkClassMember)0x1e:
    local_b8 = uVar8 * 8;
    local_88[0] = local_b8;
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = local_88[0];
    if ((int)local_88[0] < 0) {
      local_bc = local_88[0] + 7;
    }
    local_bc = (int)local_bc >> 3;
    if (0 < (int)uVar8) {
      uVar13 = 0;
      do {
        uVar15 = (**(code **)(**(long **)param_3 + 0xa0))(*(long **)param_3,uVar13 & 0xffffffff);
        *(undefined8 *)((long)local_b0 + uVar13 * 8) = uVar15;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar8);
    }
    break;
  case (hkClassMember)0x20:
    local_b8 = uVar8 * 2;
    local_88[0] = local_b8;
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = (int)local_88[0] / 2;
    if (0 < (int)uVar8) {
      uVar13 = 0;
      do {
        (**(code **)(**(long **)param_3 + 0x80))(*(long **)param_3,uVar13 & 0xffffffff);
        *(undefined2 *)((long)local_b0 + uVar13 * 2) = extraout_XMM0_Wb;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < (int)uVar8);
    }
    break;
  case (hkClassMember)0x21:
    local_88[0] = uVar8 * 8;
    local_b0 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x20))
                                 (*(long **)(*(long *)*in_FS_OFFSET + 0x58),local_88);
    local_bc = local_88[0];
    if ((int)local_88[0] < 0) {
      local_bc = local_88[0] + 7;
    }
    local_bc = (int)local_bc >> 3;
    local_b8 = uVar8 * 8;
    if (0 < (int)uVar8) {
      uVar17 = 0;
      pvVar19 = local_b0;
      do {
        local_58._0_8_ = *(undefined8 *)param_3;
        local_58._8_4_ = uVar17;
        uVar17 = uVar17 + 1;
        uVar12 = fillNativeSimpleMember<hkDataArray_Value>
                           (this,pvVar19,param_2[0x19],local_58,0,bVar4,param_4);
        if (uVar17 == uVar8) break;
        pvVar19 = (void *)((long)pvVar19 + 8);
      } while (uVar12 == 0);
      goto LAB_013797e7;
    }
  }
  uVar13 = 0;
LAB_0137919b:
  *(void **)param_1 = local_b0;
  *(uint *)((long)param_1 + 8) = uVar8;
  uVar8 = *(uint *)(param_4 + 0x18);
  if (uVar8 == (*(uint *)(param_4 + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_4 + 0x10,0x10);
    uVar8 = *(uint *)(param_4 + 0x18);
  }
  *(uint *)(param_4 + 0x18) = uVar8 + 1;
  plVar18 = (long *)((long)(int)uVar8 * 0x10 + *(long *)(param_4 + 0x10));
  *plVar18 = (long)local_b0;
  *(uint *)(plVar18 + 1) = local_b8;
LAB_013791d8:
  if (param_2[0x18] == (hkClassMember)0x16) {
    uVar8 = local_bc | 0x80000000;
    if (*(int *)(this + 8) != 0) {
      uVar8 = local_bc;
    }
    *(uint *)((long)param_1 + 0xc) = uVar8;
  }
  return uVar13;
switchD_013790bb_caseD_0:
  local_bc = 0xffffffff;
  uVar13 = 0;
  goto LAB_013791d8;
}

