// hkDataObjectToNative::copyIntoNativeArray(void*, hkClassMember const&, hkDataArray const&, hkDataObjectToNative::CopyInfoOut&)  macOS 0x100852270

int FUN_100852270(long param_1,long *param_2,long param_3,undefined8 *param_4,long *param_5)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  void *pvVar13;
  long *plVar14;
  long lVar15;
  undefined8 uVar16;
  ushort uVar17;
  ulong uVar18;
  long lVar19;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined2 extraout_XMM0_Wb;
  undefined1 auVar23 [16];
  long local_d0;
  undefined8 local_a0;
  int local_98;
  undefined8 local_90;
  int local_88;
  long *local_80;
  long *local_78;
  uint local_70 [2];
  long local_68;
  int local_60;
  int local_5c;
  int local_54;
  undefined1 local_50 [16];
  int local_40;
  uint local_34;
  
  iVar6 = (**(code **)(*(long *)*param_4 + 0x30))();
  if (iVar6 == 0) {
    return 0;
  }
  bVar2 = *(byte *)(param_3 + 0x19);
  uVar8 = (uint)bVar2;
  lVar12 = FUN_1007fcbd0(uVar8);
  if (((bVar2 - 1 < 0x1e) && (0 < *(short *)(lVar12 + 0x10))) && (10 < bVar2 - 0x13)) {
    iVar7 = (**(code **)(*(long *)*param_4 + 0x48))((long *)*param_4,local_50);
    iVar6 = local_40;
    if (iVar7 == 0) {
      sVar3 = *(short *)(lVar12 + 0x10);
      iVar7 = (int)sVar3;
      iVar20 = local_40 * iVar7;
      local_54 = iVar20;
      pvVar13 = _pthread_getspecific(DAT_103b88b88);
      lVar12 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_54);
      uVar9 = local_54 / iVar7;
      local_60 = local_40;
      local_70[1] = 1;
      uVar21 = (uint)bVar2;
      local_70[0] = uVar8;
      if (uVar21 < 0x13) {
        if ((0x1c000U >> (uVar21 & 0x1f) & 1) == 0) {
          if ((0x3000U >> (uVar21 & 0x1f) & 1) == 0) {
            if ((0x60000U >> (uVar21 & 0x1f) & 1) != 0) {
              local_70[0] = 0xb;
              local_70[1] = 0x10;
            }
          }
          else {
            local_70[0] = 0xb;
            local_70[1] = 4;
          }
        }
        else {
          local_70[0] = 0xb;
          local_70[1] = 0xc;
        }
      }
      local_68 = lVar12;
      local_5c = iVar7;
      FUN_1007f8790(local_50,local_70,(long)local_54 % (long)iVar7 & 0xffffffff);
      if (0 < sVar3) {
        *param_2 = lVar12;
        *(int *)(param_2 + 1) = iVar6;
        uVar8 = *(uint *)(param_5 + 3);
        if (uVar8 == (*(uint *)((long)param_5 + 0x1c) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f50,param_5 + 2,0x10);
          uVar8 = *(uint *)(param_5 + 3);
        }
        *(uint *)(param_5 + 3) = uVar8 + 1;
        lVar19 = param_5[2];
        *(long *)(lVar19 + (long)(int)uVar8 * 0x10) = lVar12;
        *(int *)(lVar19 + 8 + (long)(int)uVar8 * 0x10) = iVar20;
      }
      if (*(char *)(param_3 + 0x18) != '\x16') {
        return 0;
      }
      if (*(int *)(param_1 + 8) == 0) {
        uVar9 = uVar9 | 0x80000000;
      }
      *(uint *)((long)param_2 + 0xc) = uVar9;
      return 0;
    }
  }
  uVar17 = *(ushort *)(param_3 + 0x1c);
  uVar8 = (**(code **)(*(long *)*param_4 + 0x30))();
  if (0x21 < *(byte *)(param_3 + 0x19)) {
    return 1;
  }
  uVar17 = ~(uVar17 >> 9) & 1;
  iVar7 = 0;
  uVar9 = 0xffffffff;
  iVar6 = 1;
  local_34 = uVar8;
  switch(*(byte *)(param_3 + 0x19)) {
  case 0:
    goto switchD_100852345_caseD_0;
  case 1:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = local_34;
    iVar7 = 0;
    iVar6 = 1;
    if (0 < (int)uVar8) {
      uVar18 = 0;
      do {
        iVar6 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar18 & 0xffffffff);
        *(bool *)(local_d0 + uVar18) = iVar6 != 0;
        uVar18 = uVar18 + 1;
      } while (uVar8 != (uint)uVar18);
LAB_1008528a9:
      iVar7 = 0;
      iVar6 = 1;
    }
    break;
  case 2:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = local_34;
    iVar7 = 0;
    iVar6 = 1;
    if (0 < (int)uVar8) {
      uVar18 = 0;
      do {
        uVar4 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar18 & 0xffffffff);
        *(undefined1 *)(local_d0 + uVar18) = uVar4;
        uVar18 = uVar18 + 1;
      } while (uVar8 != (uint)uVar18);
      goto LAB_1008528a9;
    }
    break;
  case 3:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = local_34;
    iVar7 = 0;
    iVar6 = 1;
    if (0 < (int)uVar8) {
      uVar18 = 0;
      do {
        uVar4 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar18 & 0xffffffff);
        *(undefined1 *)(local_d0 + uVar18) = uVar4;
        uVar18 = uVar18 + 1;
      } while (uVar8 != (uint)uVar18);
      goto LAB_1008528a9;
    }
    break;
  case 4:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = local_34;
    iVar7 = 0;
    iVar6 = 1;
    if (0 < (int)uVar8) {
      uVar18 = 0;
      do {
        uVar4 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar18 & 0xffffffff);
        *(undefined1 *)(local_d0 + uVar18) = uVar4;
        uVar18 = uVar18 + 1;
      } while (uVar8 != (uint)uVar18);
      goto LAB_1008528a9;
    }
    break;
  case 5:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 * 2;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = (int)local_34 / 2;
    iVar7 = 0;
    iVar6 = 2;
    if (0 < (int)uVar8) {
      uVar18 = 0;
      do {
        uVar5 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar18 & 0xffffffff);
        *(undefined2 *)(local_d0 + uVar18 * 2) = uVar5;
        uVar18 = uVar18 + 1;
      } while (uVar8 != (uint)uVar18);
LAB_10085328a:
      iVar7 = 0;
      iVar6 = 2;
    }
    break;
  case 6:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 * 2;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = (int)local_34 / 2;
    iVar7 = 0;
    iVar6 = 2;
    if (0 < (int)uVar8) {
      uVar18 = 0;
      do {
        uVar5 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar18 & 0xffffffff);
        *(undefined2 *)(local_d0 + uVar18 * 2) = uVar5;
        uVar18 = uVar18 + 1;
      } while (uVar8 != (uint)uVar18);
      goto LAB_10085328a;
    }
    break;
  case 7:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 * 4;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = (int)(((uint)((int)local_34 >> 0x1f) >> 0x1e) + local_34) >> 2;
    iVar7 = 0;
    iVar6 = 4;
    if (0 < (int)uVar8) {
      uVar18 = 0;
      do {
        uVar22 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar18 & 0xffffffff);
        *(undefined4 *)(local_d0 + uVar18 * 4) = uVar22;
        uVar18 = uVar18 + 1;
      } while (uVar8 != (uint)uVar18);
LAB_100852cea:
      iVar7 = 0;
      iVar6 = 4;
    }
    break;
  case 8:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 * 4;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = (int)(((uint)((int)local_34 >> 0x1f) >> 0x1e) + local_34) >> 2;
    iVar7 = 0;
    iVar6 = 4;
    if (0 < (int)uVar8) {
      uVar18 = 0;
      do {
        uVar22 = (**(code **)(*(long *)*param_4 + 0x90))((long *)*param_4,uVar18 & 0xffffffff);
        *(undefined4 *)(local_d0 + uVar18 * 4) = uVar22;
        uVar18 = uVar18 + 1;
      } while (uVar8 != (uint)uVar18);
      goto LAB_100852cea;
    }
    break;
  case 9:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 * 8;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = (int)(((uint)((int)local_34 >> 0x1f) >> 0x1d) + local_34) >> 3;
    iVar7 = 0;
    iVar6 = 8;
    if (0 < (int)uVar8) {
      uVar18 = 0;
      do {
        uVar16 = (**(code **)(*(long *)*param_4 + 0xa0))((long *)*param_4,uVar18 & 0xffffffff);
        *(undefined8 *)(local_d0 + uVar18 * 8) = uVar16;
        uVar18 = uVar18 + 1;
      } while (uVar8 != (uint)uVar18);
LAB_1008531da:
      iVar7 = 0;
      iVar6 = 8;
    }
    break;
  case 10:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 * 8;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = (int)(((uint)((int)local_34 >> 0x1f) >> 0x1d) + local_34) >> 3;
    iVar7 = 0;
    iVar6 = 8;
    if (0 < (int)uVar8) {
      uVar18 = 0;
      do {
        uVar16 = (**(code **)(*(long *)*param_4 + 0xa0))((long *)*param_4,uVar18 & 0xffffffff);
        *(undefined8 *)(local_d0 + uVar18 * 8) = uVar16;
        uVar18 = uVar18 + 1;
      } while (uVar8 != (uint)uVar18);
      goto LAB_1008531da;
    }
    break;
  case 0xb:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 * 4;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = (int)(((uint)((int)local_34 >> 0x1f) >> 0x1e) + local_34) >> 2;
    iVar7 = 0;
    iVar6 = 4;
    if (0 < (int)uVar8) {
      uVar18 = 0;
      do {
        uVar22 = (**(code **)(*(long *)*param_4 + 0x80))((long *)*param_4,uVar18 & 0xffffffff);
        *(undefined4 *)(local_d0 + uVar18 * 4) = uVar22;
        uVar18 = uVar18 + 1;
      } while (uVar8 != (uint)uVar18);
      goto LAB_100852cea;
    }
    break;
  case 0xc:
  case 0xd:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 << 4;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    iVar20 = ((uint)((int)local_34 >> 0x1f) >> 0x1c) + local_34;
    iVar7 = 0;
    uVar16 = (**(code **)(*(long *)*param_4 + 0x60))((long *)*param_4,0);
    FUN_10080c4b0(local_d0,uVar16,uVar8 << 4);
    iVar6 = 0x10;
    uVar9 = iVar20 >> 4;
    break;
  case 0xe:
  case 0xf:
  case 0x10:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 * 0x30;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = (int)local_34 / 0x30;
    iVar7 = 0;
    uVar16 = (**(code **)(*(long *)*param_4 + 0x60))((long *)*param_4,0);
    FUN_10080c4b0(local_d0,uVar16,uVar8 * 0x30);
    iVar6 = 0x30;
    break;
  case 0x11:
  case 0x12:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 << 6;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    iVar20 = ((uint)((int)local_34 >> 0x1f) >> 0x1a) + local_34;
    iVar7 = 0;
    uVar16 = (**(code **)(*(long *)*param_4 + 0x60))((long *)*param_4,0);
    FUN_10080c4b0(local_d0,uVar16,uVar8 << 6);
    iVar6 = 0x40;
    uVar9 = iVar20 >> 6;
    break;
  default:
    goto switchD_100852345_caseD_13;
  case 0x14:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 * 8;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = (int)(((uint)((int)local_34 >> 0x1f) >> 0x1d) + local_34) >> 3;
    iVar7 = 0;
    FUN_10080c4d0(local_d0,0,uVar8 * 8);
    if ((int)uVar8 < 1) {
      iVar6 = 8;
    }
    else {
      uVar21 = 0;
      lVar12 = local_d0;
      do {
        plVar14 = (long *)(**(code **)(*(long *)*param_4 + 0xb0))((long *)*param_4,uVar21);
        auVar23 = ZEXT816(0);
        if (plVar14 != (long *)0x0) {
          *(short *)(plVar14 + 1) = (short)plVar14[1] + 1;
          *(int *)((long)plVar14 + 0xc) = *(int *)((long)plVar14 + 0xc) + 1;
          auVar23 = (**(code **)(*plVar14 + 0x10))(plVar14);
        }
        if (auVar23._0_8_ != 0 || auVar23._8_8_ != 0) {
          uVar10 = *(uint *)(param_5 + 1);
          if (uVar10 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f50,param_5,0x20);
            uVar10 = *(uint *)(param_5 + 1);
          }
          *(uint *)(param_5 + 1) = uVar10 + 1;
          lVar19 = *param_5;
          lVar15 = (long)(int)uVar10 * 0x20;
          *(long *)(lVar19 + lVar15) = auVar23._0_8_;
          *(long *)(lVar19 + 8 + lVar15) = auVar23._8_8_;
          *(long *)(lVar19 + 0x10 + lVar15) = lVar12;
          *(char *)(lVar19 + 0x19 + lVar15) = (char)uVar17;
          *(undefined1 *)(lVar19 + 0x18 + lVar15) = 0;
        }
        if (plVar14 != (long *)0x0) {
          *(short *)(plVar14 + 1) = (short)plVar14[1] + -1;
          piVar1 = (int *)((long)plVar14 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar14 + 8))(plVar14);
          }
        }
        lVar12 = lVar12 + 8;
        uVar21 = uVar21 + 1;
        iVar7 = 0;
      } while (uVar8 != uVar21);
      iVar6 = 8;
    }
    break;
  case 0x19:
    plVar14 = (long *)(**(code **)(*(long *)*param_4 + 0xb0))((long *)*param_4,0);
    local_78 = plVar14;
    if (plVar14 == (long *)0x0) {
      lVar12 = FUN_100853680(param_1,param_3,&local_78);
    }
    else {
      *(short *)(plVar14 + 1) = (short)plVar14[1] + 1;
      *(int *)((long)plVar14 + 0xc) = *(int *)((long)plVar14 + 0xc) + 1;
      lVar12 = FUN_100853680(param_1,param_3,&local_78);
      *(short *)(plVar14 + 1) = (short)plVar14[1] + -1;
      piVar1 = (int *)((long)plVar14 + 0xc);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)(*plVar14 + 8))(plVar14);
      }
    }
    uVar9 = 0xffffffff;
    iVar7 = 0;
    if (lVar12 != 0) {
      iVar6 = FUN_10080e760(lVar12);
      pvVar13 = _pthread_getspecific(DAT_103b88b88);
      local_34 = iVar6 * uVar8;
      local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                           (*(long **)((long)pvVar13 + 0x58),&local_34);
      uVar9 = local_34;
      iVar6 = FUN_10080e760(lVar12);
      uVar9 = (int)uVar9 / iVar6;
      iVar6 = FUN_10080e760(lVar12);
      iVar20 = (**(code **)(*(long *)*param_4 + 0x30))();
      iVar11 = FUN_10080e760(lVar12);
      iVar7 = 0;
      FUN_10080c4d0(local_d0,0,iVar11 * iVar20);
      if (0 < (int)uVar8) {
        iVar20 = 1;
        do {
          iVar7 = FUN_10080e760(lVar12);
          lVar19 = iVar7 * (iVar20 + -1) + local_d0;
          plVar14 = (long *)(**(code **)(*(long *)*param_4 + 0xb0))();
          local_80 = plVar14;
          if (plVar14 == (long *)0x0) {
            iVar7 = FUN_100853760(param_1,lVar19,&local_80,param_5);
          }
          else {
            *(short *)(plVar14 + 1) = (short)plVar14[1] + 1;
            *(int *)((long)plVar14 + 0xc) = *(int *)((long)plVar14 + 0xc) + 1;
            iVar7 = FUN_100853760(param_1,lVar19,&local_80,param_5);
            *(short *)(plVar14 + 1) = (short)plVar14[1] + -1;
            piVar1 = (int *)((long)plVar14 + 0xc);
            *piVar1 = *piVar1 + -1;
            if (*piVar1 == 0) {
              (**(code **)(*plVar14 + 8))(plVar14);
            }
          }
        } while ((iVar20 < (int)uVar8) && (iVar20 = iVar20 + 1, iVar7 == 0));
      }
      if (0 < iVar6) break;
    }
    goto switchD_100852345_caseD_0;
  case 0x1c:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 << 4;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = (int)(((uint)((int)local_34 >> 0x1f) >> 0x1c) + local_34) >> 4;
    iVar7 = 0;
    FUN_10080c4d0(local_d0,0,uVar8 << 4);
    if ((int)uVar8 < 1) {
      iVar6 = 0x10;
    }
    else {
      uVar21 = 0;
      lVar12 = local_d0;
      do {
        plVar14 = (long *)(**(code **)(*(long *)*param_4 + 0xb0))((long *)*param_4,uVar21);
        auVar23 = ZEXT816(0);
        if (plVar14 != (long *)0x0) {
          *(short *)(plVar14 + 1) = (short)plVar14[1] + 1;
          *(int *)((long)plVar14 + 0xc) = *(int *)((long)plVar14 + 0xc) + 1;
          auVar23 = (**(code **)(*plVar14 + 0x10))(plVar14);
        }
        if (auVar23._0_8_ != 0 || auVar23._8_8_ != 0) {
          uVar10 = *(uint *)(param_5 + 1);
          if (uVar10 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
            FUN_1007fb310(&DAT_103b87f50,param_5,0x20);
            uVar10 = *(uint *)(param_5 + 1);
          }
          *(uint *)(param_5 + 1) = uVar10 + 1;
          lVar19 = *param_5;
          lVar15 = (long)(int)uVar10 * 0x20;
          *(long *)(lVar19 + lVar15) = auVar23._0_8_;
          *(long *)(lVar19 + 8 + lVar15) = auVar23._8_8_;
          *(long *)(lVar19 + 0x10 + lVar15) = lVar12;
          *(char *)(lVar19 + 0x19 + lVar15) = (char)uVar17;
          *(undefined1 *)(lVar19 + 0x18 + lVar15) = 1;
        }
        if (plVar14 != (long *)0x0) {
          *(short *)(plVar14 + 1) = (short)plVar14[1] + -1;
          piVar1 = (int *)((long)plVar14 + 0xc);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)(*plVar14 + 8))(plVar14);
          }
        }
        lVar12 = lVar12 + 0x10;
        uVar21 = uVar21 + 1;
        iVar7 = 0;
      } while (uVar8 != uVar21);
      iVar6 = 0x10;
    }
    break;
  case 0x1d:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 * 8;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = (int)(((uint)((int)local_34 >> 0x1f) >> 0x1d) + local_34) >> 3;
    iVar7 = 0;
    iVar6 = 8;
    if (0 < (int)uVar8) {
      iVar20 = 0;
      iVar6 = 0;
      do {
        local_90 = *param_4;
        local_88 = iVar6;
        iVar7 = hkDataObjectToNative::fillNativeSimpleMember<hkDataArray_Value>
                          (param_1,iVar20 + local_d0,*(undefined1 *)(param_3 + 0x19),&local_90,0,
                           uVar17,param_5);
        iVar6 = iVar6 + 1;
        if ((int)uVar8 <= iVar6) break;
        iVar20 = iVar20 + 8;
      } while (iVar7 == 0);
LAB_100853367:
      iVar6 = 8;
    }
    break;
  case 0x1e:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 * 8;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = (int)(((uint)((int)local_34 >> 0x1f) >> 0x1d) + local_34) >> 3;
    iVar7 = 0;
    iVar6 = 8;
    if (0 < (int)uVar8) {
      uVar18 = 0;
      do {
        uVar16 = (**(code **)(*(long *)*param_4 + 0xa0))((long *)*param_4,uVar18 & 0xffffffff);
        *(undefined8 *)(local_d0 + uVar18 * 8) = uVar16;
        uVar18 = uVar18 + 1;
      } while (uVar8 != (uint)uVar18);
      goto LAB_1008531da;
    }
    break;
  case 0x20:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 * 2;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = (int)local_34 / 2;
    iVar7 = 0;
    iVar6 = 2;
    if (0 < (int)uVar8) {
      uVar18 = 0;
      do {
        (**(code **)(*(long *)*param_4 + 0x80))((long *)*param_4,uVar18 & 0xffffffff);
        *(undefined2 *)(local_d0 + uVar18 * 2) = extraout_XMM0_Wb;
        uVar18 = uVar18 + 1;
      } while (uVar8 != (uint)uVar18);
      goto LAB_10085328a;
    }
    break;
  case 0x21:
    pvVar13 = _pthread_getspecific(DAT_103b88b88);
    local_34 = uVar8 * 8;
    local_d0 = (**(code **)(**(long **)((long)pvVar13 + 0x58) + 0x20))
                         (*(long **)((long)pvVar13 + 0x58),&local_34);
    uVar9 = (int)(((uint)((int)local_34 >> 0x1f) >> 0x1d) + local_34) >> 3;
    iVar7 = 0;
    iVar6 = 8;
    if (0 < (int)uVar8) {
      iVar20 = 0;
      iVar6 = 0;
      do {
        local_a0 = *param_4;
        local_98 = iVar6;
        iVar7 = hkDataObjectToNative::fillNativeSimpleMember<hkDataArray_Value>
                          (param_1,iVar20 + local_d0,*(undefined1 *)(param_3 + 0x19),&local_a0,0,
                           uVar17,param_5);
        iVar6 = iVar6 + 1;
        if ((int)uVar8 <= iVar6) break;
        iVar20 = iVar20 + 8;
      } while (iVar7 == 0);
      goto LAB_100853367;
    }
  }
  *param_2 = local_d0;
  *(uint *)(param_2 + 1) = uVar8;
  uVar21 = *(uint *)(param_5 + 3);
  if (uVar21 == (*(uint *)((long)param_5 + 0x1c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f50,param_5 + 2,0x10);
    uVar21 = *(uint *)(param_5 + 3);
  }
  *(uint *)(param_5 + 3) = uVar21 + 1;
  lVar12 = param_5[2];
  *(long *)(lVar12 + (long)(int)uVar21 * 0x10) = local_d0;
  *(uint *)(lVar12 + 8 + (long)(int)uVar21 * 0x10) = iVar6 * uVar8;
switchD_100852345_caseD_0:
  if (*(char *)(param_3 + 0x18) == '\x16') {
    if (*(int *)(param_1 + 8) == 0) {
      uVar9 = uVar9 | 0x80000000;
    }
    *(uint *)((long)param_2 + 0xc) = uVar9;
  }
  iVar6 = iVar7;
switchD_100852345_caseD_13:
  return iVar6;
}

