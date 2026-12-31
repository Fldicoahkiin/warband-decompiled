// get_available_screen_sizes_list(bool)  Windows 0x5aa760

int FUN_005aa760(int param_1,char param_2)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int unaff_retaddr;
  uint uVar13;
  uint uStack_668;
  uint uStack_664;
  uint uStack_660;
  uint uStack_65c;
  uint uStack_658;
  int iStack_654;
  uint uStack_650;
  uint uStack_64c;
  int iStack_644;
  uint *local_640;
  int local_63c;
  undefined4 local_638;
  int iStack_634;
  int *local_630;
  int local_62c;
  undefined4 local_628;
  uint *puStack_624;
  uint *local_620;
  int local_61c;
  undefined4 local_618;
  int iStack_614;
  int local_610;
  undefined4 local_60c;
  uint local_608 [6];
  undefined1 auStack_5f0 [144];
  undefined1 auStack_560 [144];
  char acStack_4d0 [128];
  undefined1 auStack_450 [1104];
  
  puVar7 = (uint *)0x0;
  puVar9 = (uint *)0x0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_610 = 0;
  local_60c = 0;
  local_608[0] = 0;
  local_640 = (uint *)0x0;
  local_63c = 0;
  local_638 = 0;
  local_620 = (uint *)0x0;
  local_61c = 0;
  local_618 = 0;
  local_630 = (int *)0x0;
  local_62c = 0;
  local_628 = 0;
  if (DAT_008613dd != '\0') {
    if (param_2 != '\0') {
      FUN_0046b630(1);
      FUN_0046b610(1);
    }
    FUN_0046b610(1);
  }
  uStack_64c = (**(code **)(*DAT_02dab818 + 0x10))(DAT_02dab818);
  uVar13 = 0;
  if (uStack_64c != 0) {
    local_608[0] = 0x17;
    local_608[1] = 0x16;
    do {
      (**(code **)(*DAT_02dab818 + 0x14))(DAT_02dab818,uVar13,0,auStack_450);
      uStack_664 = 0;
      do {
        uVar10 = uStack_664;
        uStack_658 = local_608[uStack_664];
        uStack_650 = (**(code **)(*DAT_02dab818 + 0x18))(DAT_02dab818,uVar13,uStack_658);
        uStack_65c = 0;
        if (uStack_650 != 0) {
          do {
            uVar11 = uStack_65c;
            (**(code **)(*DAT_02dab818 + 0x1c))
                      (DAT_02dab818,uVar13,uStack_658,uStack_65c,local_608 + 2);
            if (0x27f < local_608[2]) {
              if (0x1df < local_608[3]) {
                uStack_660 = local_608[3];
                uStack_668 = local_608[2];
                pcVar2 = __itoa(local_608[2],acStack_4d0,10);
                FUN_00452e60(pcVar2);
                FUN_00453220(0x78);
                pcVar2 = __itoa(local_608[3],acStack_4d0,10);
                FUN_00452e60(pcVar2);
                FUN_00453740(auStack_5f0);
                FUN_00452ed0();
                pcVar2 = " 16 bits";
                if (uVar10 != 0) {
                  pcVar2 = " 32 bits";
                }
                FUN_00452e60(pcVar2);
                FUN_00453740(auStack_5f0);
                FUN_00452ed0();
                uVar11 = (int)puVar7 - iStack_644 >> 2;
                bVar1 = false;
                if (uVar11 == 0) {
LAB_005aa9c4:
                  FUN_00440810(auStack_560);
                  if (iStack_644 == 0) {
                    uVar3 = 0;
                  }
                  else {
                    uVar3 = local_63c - iStack_644 >> 2;
                  }
                  if (uVar11 < uVar3) {
                    *puVar7 = uStack_668;
                    local_640 = puVar7 + 1;
                  }
                  else {
                    FUN_00438900(puVar7,1,&uStack_668);
                  }
                  puVar7 = local_640;
                  if (puStack_624 == (uint *)0x0) {
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = local_61c - (int)puStack_624 >> 2;
                  }
                  if ((uint)((int)local_620 - (int)puStack_624 >> 2) < uVar11) {
                    *local_620 = uStack_660;
                    local_620 = local_620 + 1;
                  }
                  else {
                    FUN_00438900(local_620,1,&uStack_660);
                  }
                  iStack_654 = (-(uint)(uVar10 != 0) & 0x10) + 0x10;
                  if (iStack_634 == 0) {
                    uVar11 = 0;
                  }
                  else {
                    uVar11 = local_62c - iStack_634 >> 2;
                  }
                  if ((uint)((int)local_630 - iStack_634 >> 2) < uVar11) {
                    *local_630 = iStack_654;
                    local_630 = local_630 + 1;
                  }
                  else {
                    FUN_00438900(local_630,1,&iStack_654);
                  }
                }
                else {
                  iVar12 = iStack_644 - (int)puVar9;
                  iVar5 = iStack_634 - (int)puVar9;
                  uVar10 = uVar11;
                  do {
                    if (((uStack_668 == *(uint *)(iVar12 + (int)puVar9)) && (uStack_660 == *puVar9))
                       && (*(int *)(iVar5 + (int)puVar9) == (-(uint)(uStack_664 != 0) & 0x10) + 0x10
                          )) {
                      bVar1 = true;
                    }
                    puVar9 = puVar9 + 1;
                    uVar10 = uVar10 - 1;
                  } while (uVar10 != 0);
                  puVar7 = local_640;
                  uVar10 = uStack_664;
                  if (!bVar1) goto LAB_005aa9c4;
                }
                FUN_00452ed0();
                puVar9 = puStack_624;
                uVar11 = uStack_65c;
              }
            }
            uStack_65c = uVar11 + 1;
          } while (uStack_65c < uStack_650);
        }
        uStack_664 = uVar10 + 1;
      } while ((int)uStack_664 < 2);
      uVar13 = uVar13 + 1;
    } while (uVar13 < uStack_64c);
    param_1 = unaff_retaddr;
  }
  uStack_65c = 0;
  uStack_650 = (int)puVar7 - iStack_644 >> 2;
  uStack_660 = 0;
  iStack_654 = 0;
  if (uStack_650 == 0) {
    iVar5 = iStack_614;
  }
  else {
    uStack_658 = uStack_650;
    do {
      iVar5 = iStack_614;
      uVar10 = 0;
      uStack_64c = iStack_644 - (int)puVar9;
      iVar12 = 1000000;
      iVar8 = iStack_634 - (int)puVar9;
      uStack_664 = 0xffffffff;
      uStack_668 = 1000000;
      uVar13 = 1000000;
      do {
        uVar11 = *(uint *)((int)puVar9 + uStack_64c);
        if (uVar11 == uStack_65c) {
          uVar3 = *puVar9;
          if (uVar3 == uStack_660) {
            iVar6 = *(int *)((int)puVar9 + iVar8);
            if (iStack_654 < iVar6) {
LAB_005aabd2:
              uVar3 = *puVar9;
              goto LAB_005aabd8;
            }
          }
          else if ((int)uStack_660 < (int)uVar3) {
            if ((uVar13 != uVar3) || (iVar6 = *(int *)((int)puVar9 + iVar8), iVar12 < iVar6)) {
              if ((int)uVar13 <= (int)uVar3) goto LAB_005aabdc;
              iVar6 = *(int *)((int)puVar9 + iVar8);
            }
            goto LAB_005aabd8;
          }
        }
        else if ((int)uStack_65c < (int)uVar11) {
          if (uStack_668 == uVar11) {
            uVar3 = *puVar9;
            if ((uVar13 != uVar3) || (iVar6 = *(int *)((int)puVar9 + iVar8), iVar12 < iVar6)) {
              if ((int)uVar13 <= (int)uVar3) goto LAB_005aabdc;
              iVar6 = *(int *)((int)puVar9 + iVar8);
            }
LAB_005aabd8:
            uVar13 = uVar3;
            iVar12 = iVar6;
            uStack_668 = uVar11;
            uStack_664 = uVar10;
          }
          else if ((int)uVar11 < (int)uStack_668) {
            iVar6 = *(int *)((int)puVar9 + iVar8);
            goto LAB_005aabd2;
          }
        }
LAB_005aabdc:
        uVar10 = uVar10 + 1;
        puVar9 = puVar9 + 1;
      } while (uVar10 < uStack_650);
      if (-1 < (int)uStack_664) {
        uStack_65c = uStack_668;
        uStack_660 = uVar13;
        iStack_654 = iVar12;
        uVar4 = FUN_00452f30();
        FUN_00452e60(uVar4);
        FUN_00440810(auStack_5f0);
        FUN_00452ed0();
      }
      uStack_658 = uStack_658 - 1;
      puVar9 = puStack_624;
    } while (uStack_658 != 0);
    uStack_658 = 0;
    param_1 = unaff_retaddr;
  }
  if (DAT_008613dd != '\0') {
    FUN_0046b630(1);
  }
  if (iStack_634 != 0) {
    FUN_00624159(iStack_634);
  }
  if (puVar9 != (uint *)0x0) {
    FUN_00624159(puVar9);
  }
  if (iStack_644 != 0) {
    FUN_00624159(iStack_644);
  }
  iVar8 = local_610;
  iVar12 = iVar5;
  if (iVar5 == 0) {
    return param_1;
  }
  for (; iVar12 != iVar8; iVar12 = iVar12 + 0x90) {
    FUN_00452ed0();
  }
  FUN_00624159(iVar5);
  return unaff_retaddr;
}

