// Meeting_redirector::redirect(bool&)  macOS 0x100939e46

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100939e46(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined1 *param_9)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  uint *puVar11;
  size_t sVar12;
  int iVar13;
  ulong uVar14;
  undefined4 uVar15;
  undefined8 in_R8;
  undefined8 in_R9;
  long lVar16;
  undefined1 in_stack_ffffffffffffff28;
  undefined4 local_cc;
  undefined4 local_c8 [2];
  undefined1 *local_c0;
  undefined1 local_b0 [136];
  long local_28;
  
  lVar8 = DAT_1018450c0;
  local_28 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_103886de0 != '\x01') goto LAB_100939eb5;
  iVar6 = *(int *)(DAT_1018450c0 + 0x774);
  if (DAT_103886de4 < 1) {
    if (iVar6 == 0) {
      *(undefined4 *)(DAT_1018450c0 + 0x774) = 1;
      iVar6 = 1;
    }
LAB_100939e9f:
    param_1 = FUN_10093a670(iVar6);
    *(undefined4 *)(lVar8 + 0x774) = 0;
  }
  else if (iVar6 != 0) goto LAB_100939e9f;
  DAT_103886de0 = '\0';
LAB_100939eb5:
  lVar8 = DAT_1018450c0;
  if (*(int *)(DAT_1018450c0 + 0x76c) != 0) {
    param_1 = FUN_10093a670();
    *(undefined4 *)(lVar8 + 0x76c) = 0;
  }
  lVar8 = DAT_1018450c0;
  *(undefined4 *)(DAT_1018450c0 + 0x76c) = 0;
  puVar11 = &DAT_100b4fa40;
  uVar14 = 0xffffffffffffffff;
  do {
    uVar3 = *puVar11;
    if ((DAT_10184511c & uVar3) != 0) {
      puVar11 = (uint *)(ulong)~uVar3;
      DAT_10184511c = DAT_10184511c & ~uVar3;
      *param_9 = 1;
      lVar5 = DAT_101846b58;
      lVar16 = DAT_101846b50;
      if ((int)uVar3 < 0x100) {
        if ((int)uVar3 < 0x20) {
          puVar10 = &switchD_100939ffe::switchdataD_10093a650;
          switch(uVar3) {
          case 1:
            DAT_103886de0 = '\x01';
            lVar8 = FUN_100909698(lVar8 + 0x870,(&DAT_1018450e0)[DAT_101845218]);
            uVar15 = *(undefined4 *)(*(long *)(lVar8 + 0x260) + 4);
            iVar4 = (&DAT_1018450e0)[DAT_101845218];
            iVar13 = iVar4;
            if (*(int *)(DAT_1018450c0 + 0x738) == iVar4) {
              iVar6 = *(int *)(DAT_1018450c0 + 0x164e8);
            }
            else {
              if (iVar4 < 0) {
                iVar6 = -0x1bf;
              }
              else {
                lVar8 = FUN_100909698(DAT_1018450c0 + 0x870,iVar4);
                iVar6 = *(int *)(*(long *)(lVar8 + 0x260) + 4) * 0x1bf;
                iVar13 = (&DAT_1018450e0)[DAT_101845218];
              }
              iVar6 = iVar4 * 0x7bb7 + 0x45db + iVar6;
            }
            uVar7 = 1;
            break;
          case 2:
            FUN_100909698(lVar8 + 0x870,(&DAT_1018450e0)[DAT_101845218]);
            iVar6 = -1;
            iVar13 = -1;
            uVar7 = 3;
            uVar15 = DAT_101845220;
            break;
          default:
            goto switchD_100939ffe_caseD_3;
          case 4:
            _DAT_101845124 = DAT_10184510c;
            if ((long)DAT_103839488 < 1) goto LAB_10093a61b;
            puVar11 = (uint *)(DAT_103839480 + 0x1dc);
            lVar8 = 0;
            puVar10 = (uint *)0x0;
            do {
              if (*puVar11 == DAT_10184510c) {
                local_c8[(int)puVar10] = (int)lVar8;
                puVar10 = (uint *)(ulong)((int)puVar10 + 1);
              }
              lVar8 = lVar8 + 1;
              puVar11 = puVar11 + 0x82;
            } while (DAT_103839488 != lVar8);
            iVar6 = (int)puVar10;
            if (iVar6 == 0) {
LAB_10093a61b:
                    /* WARNING: Subroutine does not return */
              FUN_100a66ea3(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            "Unable to find matching mission template for mission type %d.",
                            (ulong)DAT_10184510c,puVar11,puVar10,in_R8,in_R9,
                            in_stack_ffffffffffffff28);
            }
            if (iVar6 < 2) {
              uVar14 = 0;
            }
            else {
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              uVar14 = (long)(ulong)(DAT_1012c4b10 >> 0x10 & 0x7fff) % (long)iVar6 & 0xffffffff;
            }
            FUN_10093ae86(DAT_1018450c8,local_c8[uVar14],0,0,DAT_1018450fc,DAT_101845104,
                          DAT_101845218);
LAB_10093a57c:
            (**(code **)(*DAT_101846b68 + 0x38))();
            *(undefined4 *)((long)DAT_101846b68 + 0x1c) = 100;
            if (*(long *)PTR____stack_chk_guard_100c10798 == local_28) {
              uVar7 = 10;
              goto LAB_10093a604;
            }
            goto LAB_10093a616;
          case 8:
            DAT_101845234 = *(undefined4 *)(lVar8 + 0x14474);
            _DAT_101845238 = *(undefined4 *)(lVar8 + 0x1446c);
            _DAT_10184523c = *(undefined4 *)(lVar8 + 0x14470);
            FUN_10093ae86(DAT_1018450c8);
            FUN_10093b2b2();
            goto LAB_10093a57c;
          }
        }
        else if (uVar3 == 0x20) {
          lVar8 = FUN_100909698(lVar8 + 0x870,DAT_10184521c);
          iVar6 = -1;
          uVar7 = 2;
          uVar15 = *(undefined4 *)(*(long *)(lVar8 + 0x260) + 4);
          iVar13 = DAT_10184521c;
        }
        else {
          if (uVar3 != 0x40) {
            if (uVar3 != 0x80) goto switchD_100939ffe_caseD_3;
            *(undefined4 *)(DAT_101846b50 + 8) = 1;
            *(undefined4 *)(lVar16 + 0x1c) = 100;
            if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) goto LAB_10093a616;
            uVar7 = 7;
            goto LAB_10093a604;
          }
          lVar8 = FUN_100909698(lVar8 + 0x870,(&DAT_1018450e0)[1 - (long)DAT_101845218]);
          iVar6 = -1;
          uVar7 = 4;
          uVar15 = *(undefined4 *)(*(long *)(lVar8 + 0x260) + 4);
          iVar13 = (&DAT_1018450e0)[1 - (long)DAT_101845218];
        }
        FUN_10093aa2e(uVar15,iVar6,iVar13,uVar7);
      }
      else {
        if (0xfff < (int)uVar3) {
          if (uVar3 == 0x1000) {
            *(undefined4 *)(DAT_101846bc8 + 0x1c) = 100;
            if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) goto LAB_10093a616;
            uVar7 = 0x16;
            goto LAB_10093a604;
          }
          if (uVar3 == 0x2000) {
            *(undefined4 *)(DAT_101846bc0 + 0x1c) = 100;
            if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) goto LAB_10093a616;
            uVar7 = 0x15;
          }
          else {
            if (uVar3 != 0x4000) goto switchD_100939ffe_caseD_3;
            *(undefined4 *)(DAT_101846b48 + 0x1c) = 100;
            if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) goto LAB_10093a616;
            uVar7 = 6;
          }
          goto LAB_10093a604;
        }
        if (uVar3 == 0x100) {
          *(undefined4 *)(DAT_101846b58 + 8) = 4;
          *(undefined4 *)(lVar5 + 0x1c) = 100;
          if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) goto LAB_10093a616;
          uVar7 = 8;
          goto LAB_10093a604;
        }
        if (uVar3 == 0x200) {
          FUN_10093b300();
          if (*(int *)(DAT_1018450c0 + 0x778) != 0) goto LAB_10093a493;
          FUN_100ab16ee(local_c8,"ui_autosaving");
          uVar7 = FUN_100919c3a(&DAT_1014652a0,local_c8);
          local_cc = 0xffffffff;
          FUN_100a1fcde(uVar7,&local_cc,0);
          goto LAB_10093a472;
        }
        if (uVar3 != 0x800) goto switchD_100939ffe_caseD_3;
        DAT_101845234 = *(undefined4 *)(lVar8 + 0x14474);
        uVar15 = *(undefined4 *)(lVar8 + 0x14468);
        _DAT_101845238 = *(undefined4 *)(lVar8 + 0x1446c);
        _DAT_10184523c = *(undefined4 *)(lVar8 + 0x14470);
        FUN_10093ae86(DAT_1018450c8);
        FUN_10093b2b2();
        FUN_10093e782(0x3dcccccd,DAT_1018450c8,1);
        FUN_10093e782(0x3dcccccd,DAT_1018450c8,1);
        FUN_10093e782(0x3dcccccd,DAT_1018450c8,1);
        FUN_100908d9c(uVar15,0xffffffff,(&DAT_1018450e0)[DAT_101845218],0,1);
      }
      *(undefined4 *)(DAT_101846b78 + 0x1c) = 100;
      if (*(long *)PTR____stack_chk_guard_100c10798 != local_28) goto LAB_10093a616;
      uVar7 = 0xc;
      goto LAB_10093a604;
    }
    puVar11 = puVar11 + 2;
    uVar14 = uVar14 + 1;
  } while (uVar14 < 0x1f);
  *param_9 = 1;
switchD_100939ffe_caseD_3:
  lVar16 = *(long *)(lVar8 + 0x818);
  lVar5 = *(long *)(lVar8 + 0x820);
  if ((lVar5 - lVar16 == 0) || (*(int *)(lVar5 + -8) != 1)) {
    (**(code **)(*DAT_101846ba8 + 0x38))();
    *(undefined4 *)((long)DAT_101846ba8 + 0x1c) = 100;
    if (*(long *)PTR____stack_chk_guard_100c10798 == local_28) {
      uVar7 = 0x12;
LAB_10093a604:
      FUN_1009249b0(&DAT_101846b18,uVar7);
      return;
    }
  }
  else {
    lVar9 = lVar5 - lVar16 >> 3;
    if (lVar9 != 0) {
      pvVar1 = (void *)(lVar16 + lVar9 * 8);
      pvVar2 = (void *)(lVar16 + -8 + lVar9 * 8);
      sVar12 = lVar5 - (long)pvVar1;
      lVar16 = (long)sVar12 >> 3;
      if (lVar16 != 0) {
        _memmove(pvVar2,pvVar1,sVar12);
      }
      *(void **)(lVar8 + 0x820) = (void *)((long)pvVar2 + lVar16 * 8);
    }
    FUN_10093b300();
    if (*(int *)(DAT_1018450c0 + 0x778) == 0) {
      FUN_100ab16ee(local_c8,"ui_autosaving");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,local_c8);
      local_cc = 0xffffffff;
      FUN_100a1fcde(uVar7,&local_cc,0);
LAB_10093a472:
      if (local_c0 != local_b0) {
        _free(local_c0);
      }
      FUN_10093b670(0xffffffff,0);
    }
LAB_10093a493:
    FUN_1009249b0(&DAT_101846b18,6);
    if (*(long *)PTR____stack_chk_guard_100c10798 == local_28) {
      return;
    }
  }
LAB_10093a616:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

