// FUN_005e54a0  Windows 0x5e54a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005e54a0(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  float *pfVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int *piVar9;
  undefined4 *puVar10;
  bool bVar11;
  float10 fVar12;
  float fVar13;
  char *pcVar14;
  undefined ***local_7fc;
  float local_7f8;
  float local_7f4;
  float local_7f0;
  float local_7ec;
  int local_7e8;
  float local_7e4 [6];
  float local_7cc;
  float local_7c8;
  float local_7c4;
  float local_7c0;
  float local_7bc;
  float local_7b8;
  float local_7b4;
  float local_7b0;
  undefined4 local_7ac;
  float local_7a8;
  float local_7a4;
  float local_7a0;
  float local_79c;
  undefined4 local_798;
  float fStack_794;
  float fStack_790;
  float fStack_78c;
  undefined4 uStack_788;
  float local_784;
  float local_780;
  float local_77c;
  float local_778;
  float fStack_774;
  float fStack_770;
  float fStack_76c;
  float fStack_764;
  float fStack_760;
  float fStack_75c;
  float local_754;
  float local_750;
  float local_74c;
  undefined **local_744 [17];
  float local_700;
  float local_6fc;
  float local_6f8;
  undefined4 local_6f4;
  float local_6e0;
  undefined1 local_6dc [16];
  float local_6cc;
  float local_6c8;
  float local_6c4;
  undefined4 local_6b8 [3];
  int local_6ac;
  undefined4 local_628 [3];
  int local_61c;
  undefined4 local_598 [16];
  undefined4 local_558 [16];
  undefined4 local_518 [3];
  int local_50c;
  undefined1 local_488 [136];
  undefined1 local_400 [512];
  undefined1 local_200 [512];
  
  *(undefined1 *)(*(int *)(DAT_008b829c + 0xc670) + 0x134) = 0;
  local_7e8 = param_1;
  if (*(int *)(DAT_008b82a0 + 0x19538) != 0) {
    FUN_00456dc0(0,1);
    local_7e4[0] = 0.5;
    local_7e4[1] = 0.23;
    FUN_0045b600(local_7e4,1);
    return;
  }
  FUN_0053ece0(&local_784,&local_7a4);
  local_7cc = 1e+09;
  local_7f4 = 1e+09;
  local_7c8 = local_784;
  local_7bc = local_778;
  local_7c0 = local_77c;
  local_7b0 = local_79c;
  local_7c4 = local_780;
  local_7b4 = local_7a0;
  local_7a8 = -NAN;
  local_7ec = -NAN;
  local_7b8 = local_7a4;
  local_7ac = local_798;
  FUN_00435660(0x3ac49ba6,&local_7c8,&local_7b8);
  uVar2 = FUN_004146c0(local_598);
  FUN_004112e0(uVar2);
  FUN_00410da0();
  piVar9 = (int *)(DAT_008b829c + 0xc75c);
  local_744[0] = rglSphere::vftable;
  local_7f0 = (float)FUN_00475010(piVar9);
  if ((int)local_7f0 < *piVar9) {
    do {
      fVar8 = local_7f0;
      fVar12 = (float10)0.5;
      local_7e4[2] = 0.0;
      local_7e4[3] = 0.0;
      local_7e4[4] = 0.0;
      local_7f8 = (float)fVar12;
      iVar7 = ((uint)local_7f0 & 0xf) * 0x298 +
              *(int *)(*(int *)(DAT_008b829c + 0xc778) + ((uint)local_7f0 >> 4) * 4);
      piVar9 = (int *)0x0;
      local_7fc = (undefined ***)0x0;
      if ((*(int *)(iVar7 + 0x254) != 0) && (*(char *)(*(int *)(iVar7 + 0x254) + 0x134) != '\0')) {
        iVar4 = *(int *)(iVar7 + 0x1ac);
        if (iVar4 == 2) {
          fVar12 = (float10)FUN_00623ff0();
          fVar12 = (float10)(float)fVar12 * (float10)0.5;
LAB_005e59fd:
          local_7fc = local_744;
          local_7f8 = (float)fVar12;
        }
        else {
          if (iVar4 == 1) {
            goto LAB_005e59fd;
          }
          if (iVar4 == 4) {
            iVar4 = *(int *)(iVar7 + 0x1b0);
            local_7fc = local_744;
            if ((-1 < iVar4) && (iVar4 < DAT_008b8578)) {
              iVar6 = *(int *)(iVar7 + 0x244);
              if ((iVar6 < 0) || (*(int *)(iVar4 * 0xa8 + 0x98 + DAT_008b8574) <= iVar6)) {
                *(int *)(iVar7 + 0x244) = iVar6 % *(int *)(iVar4 * 0xa8 + 0x98 + DAT_008b8574);
              }
              iVar4 = *(int *)(iVar4 * 0xa8 + 0xa4 + DAT_008b8574);
              iVar6 = *(int *)(iVar7 + 0x244) * 0xbc;
              if (*(int *)(iVar6 + 0x94 + iVar4) != 0) {
                piVar9 = *(int **)(iVar6 + 0x98 + iVar4);
                puVar5 = (undefined4 *)(iVar7 + 0x18);
                puVar10 = local_558;
                for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *puVar10 = *puVar5;
                  puVar5 = puVar5 + 1;
                  puVar10 = puVar10 + 1;
                }
                FUN_00446cc0(local_558,(float *)(iVar7 + 0x158));
                (**(code **)(*piVar9 + 0x20))(local_558);
                pfVar3 = (float *)(**(code **)(*piVar9 + 0x2c))();
                local_778 = *pfVar3;
                fStack_774 = pfVar3[1];
                fStack_770 = pfVar3[2];
                fStack_76c = pfVar3[3];
                pfVar3 = (float *)(**(code **)(*piVar9 + 0x28))();
                local_7c8 = *pfVar3;
                local_7c4 = pfVar3[1];
                local_7a4 = fStack_774 - local_7c8;
                local_7c0 = pfVar3[2];
                local_7bc = pfVar3[3];
                local_7a0 = fStack_770 - local_7c4;
                local_79c = fStack_76c - local_7c0;
                local_7e4[2] = local_7a4 * 0.5;
                local_7e4[3] = local_7a0 * 0.5;
                local_7e4[5] = (float)uStack_788;
                local_7e4[4] = local_79c * 0.5;
                fStack_764 = fStack_774 - local_7e4[2];
                fStack_760 = fStack_770 - local_7e4[3];
                fStack_75c = fStack_76c - local_7e4[4];
                fStack_794 = local_7e4[2];
                fStack_790 = local_7e4[3];
                fStack_78c = local_7e4[4];
                fVar12 = (float10)FUN_0040f310();
                fVar8 = local_7f0;
                goto LAB_005e59fd;
              }
              fVar12 = (float10)FUN_0040f310();
              local_7f8 = (float)(fVar12 * (float10)0.75);
              local_7b8 = 0.0;
              local_7b4 = 0.0;
              local_7b0 = 1.0;
              local_7e4[2] = 0.0;
              local_7e4[3] = 0.0;
              local_7e4[4] = 1.0;
              local_7e4[5] = (float)local_7ac;
            }
          }
          else {
            if (iVar4 == 5) {
              fVar12 = ((float10)*(float *)(iVar7 + 0x15c) + (float10)*(float *)(iVar7 + 0x158)) *
                       (float10)0.5;
              goto LAB_005e59fd;
            }
            if ((iVar4 == 0) || (iVar4 == 10)) {
              iVar4 = *(int *)(iVar7 + 0x1b0) * 0xf0;
              local_7e4[2] = *(float *)(iVar4 + 0xd0 + DAT_008b8560);
              iVar4 = iVar4 + DAT_008b8560;
              local_7e4[4] = *(float *)(iVar4 + 0xd8);
              local_7e4[3] = *(float *)(iVar4 + 0xd4);
              local_7e4[5] = *(float *)(iVar4 + 0xdc);
              fVar12 = (float10)FUN_0040f310();
              local_7fc = local_744;
              local_7f8 = (float)(fVar12 * (float10)*(float *)(iVar4 + 0xe0));
              if (*(int *)(iVar4 + 0xcc) == 0) {
                local_7e4[0] = 1.5;
                fVar12 = (float10)FUN_0041ea60(&local_7f8,local_7e4);
                goto LAB_005e59fd;
              }
              piVar9 = *(int **)(iVar4 + 0xcc);
              puVar5 = (undefined4 *)(iVar7 + 0x18);
              puVar10 = local_598;
              for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
                *puVar10 = *puVar5;
                puVar5 = puVar5 + 1;
                puVar10 = puVar10 + 1;
              }
              FUN_00446cc0(local_598,(float *)(iVar7 + 0x158));
              (**(code **)(*piVar9 + 0x20))(local_598);
              fVar8 = local_7f0;
            }
          }
        }
        local_6e0 = local_7f8;
        local_700 = local_7e4[2];
        local_6fc = local_7e4[3];
        local_6f8 = local_7e4[4];
        local_6f4 = local_7e4[5];
        (*(code *)local_744[0][0xe])();
        FUN_00410f60(iVar7 + 0x18);
        if ((local_7fc != (undefined ***)0x0) &&
           (iVar7 = FUN_00414470(local_7fc,local_488,1,local_6dc), iVar7 != 0)) {
          bVar11 = true;
          if (piVar9 != (int *)0x0) {
            iVar7 = FUN_00414470(piVar9,local_488,1,local_6dc);
            bVar11 = iVar7 != 0;
          }
          if (bVar11) {
            local_754 = local_784 - local_6cc;
            local_750 = local_780 - local_6c8;
            local_74c = local_77c - local_6c4;
            fVar13 = FUN_0040f340(&local_754);
            if (piVar9 == (int *)0x0) {
              if (fVar13 < local_7f4) {
                local_7f4 = fVar13;
                local_7ec = fVar8;
              }
            }
            else if (fVar13 < local_7cc) {
              local_7cc = fVar13;
              local_7a8 = fVar8;
            }
          }
        }
      }
      piVar9 = (int *)(DAT_008b829c + 0xc75c);
      FUN_00474fd0(&local_7f0);
    } while ((int)local_7f0 < *piVar9);
    param_1 = local_7e8;
  }
  if (local_7f4 * 0.8 <= local_7cc) {
    fVar8 = local_7ec;
  }
  else {
    fVar8 = local_7a8;
    local_7f4 = local_7cc;
  }
  iVar7 = *(int *)(param_1 + 0x150);
  local_7e4[0] = local_7f4 / *(float *)(iVar7 + 0x468);
  if (0.0 <= local_7e4[0]) {
    if ((NAN(local_7e4[0]) || 1.0 < local_7e4[0] == (local_7e4[0] == 1.0)) &&
       (local_7ec = local_7e4[0], local_7e4[0] != 1.0)) {
      *(float *)(iVar7 + 0x314) = local_7e4[0];
    }
  }
  else {
    local_7ec = 0.0;
    *(undefined4 *)(iVar7 + 0x314) = 0;
  }
  *(float *)(param_1 + 0x40c) = fVar8;
  fVar8 = -NAN;
  fVar13 = -NAN;
  FUN_00456dc0(0,1);
  local_7e4[0] = 0.1;
  local_7e4[1] = 0.13;
  FUN_0045b600(local_7e4,1);
  iVar7 = local_7e8;
  if (*(int *)(local_7e8 + 0x40c) == -1) goto LAB_005e6049;
  if (*(int *)(local_7e8 + 0x40c) == *(int *)(DAT_008b82a0 + 0x194e4)) {
    fVar8 = -NAN;
    fVar13 = -NAN;
  }
  FUN_00452e40(local_6b8);
  FUN_00452e40(local_628);
  FUN_00452e40(local_518);
  iVar4 = (*(uint *)(iVar7 + 0x40c) & 0xf) * 0x298 +
          *(int *)(*(int *)(DAT_008b829c + 0xc778) + (*(uint *)(iVar7 + 0x40c) >> 4) * 4);
  iVar7 = *(int *)(iVar4 + 0x1ac);
  if (iVar7 == 4) {
    FUN_00453000("FLORA");
LAB_005e5e38:
    puVar5 = local_628;
LAB_005e5e3f:
    FUN_00452fb0(puVar5,(undefined4 *)(iVar4 + 0x1b4));
  }
  else {
    if (iVar7 == 2) {
      pcVar14 = "ITEM";
LAB_005e5e25:
      FUN_00453000(pcVar14);
      goto LAB_005e5e38;
    }
    if ((iVar7 == 0) || (iVar7 == 10)) {
      pcVar14 = "OBJECT";
      goto LAB_005e5e25;
    }
    if (iVar7 == 3) {
      puVar5 = local_6b8;
      goto LAB_005e5e3f;
    }
    if (iVar7 == 1) {
      FUN_00453000("ENTRY");
      FUN_00404380(local_400,0x200,"point no: %d",*(undefined4 *)(iVar4 + 0x244));
      FUN_00453000(local_400);
    }
    else if (iVar7 == 5) {
      FUN_00453000("PASSAGE");
      FUN_00404380(local_400,0x200,"Menu item no: %d",*(undefined4 *)(iVar4 + 0x248));
      FUN_00404380(local_200,0x200,"Target Entry Point: %d",*(undefined4 *)(iVar4 + 0x244));
      FUN_00453000(local_400);
      FUN_00453000(local_200);
    }
    else {
      cVar1 = FUN_004dcb40((int *)(iVar4 + 0x1ac));
      if (cVar1 != '\0') {
        FUN_00453000("SPAWNED ITEM");
        goto LAB_005e5e38;
      }
      if (*(int *)(iVar4 + 0x1ac) == 9) {
        FUN_00453000("SHIELD");
      }
    }
  }
  if (local_6ac != 0) {
    FUN_004633c0(&DAT_0086c2a8,local_6b8,0.03,fVar13,1.4013e-45);
  }
  if (local_61c != 0) {
    FUN_004633c0(&DAT_0086c2a8,local_628,0.027,fVar8,1.4013e-45);
  }
  if (local_50c != 0) {
    FUN_004633c0(&DAT_0086c2a8,local_518,0.027,fVar8,1.4013e-45);
  }
  iVar7 = local_7e8;
  puVar5 = (undefined4 *)(iVar4 + 0x18);
  puVar10 = (undefined4 *)(*(int *)(DAT_008b829c + 0xc670) + 0x58);
  for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar10 = puVar10 + 1;
  }
  if ((*(char *)(local_7e8 + 0x434) == '\0') && (*(int *)(DAT_008b82a0 + 0x19538) == 0)) {
    if ((DAT_02dabd30 & 1) == 0) {
      DAT_02dabd30 = DAT_02dabd30 | 1;
      _DAT_02dabd20 = 0;
      _DAT_02dabd24 = 0;
      _DAT_02dabd28 = 0;
      _DAT_02dabd2c = 0;
    }
    if ((DAT_02dabd30 & 2) == 0) {
      DAT_02dabd30 = DAT_02dabd30 | 2;
      _DAT_02dabd10 = 0xbf800000;
      _DAT_02dabd14 = 0xbf800000;
      _DAT_02dabd18 = 0xbf800000;
      _DAT_02dabd1c = 0xbf800000;
    }
    if (((DAT_00862330 != *(int *)(local_7e8 + 0x40c)) ||
        (cVar1 = FUN_00479c00(iVar4 + 0x158), cVar1 != '\0')) ||
       (cVar1 = FUN_00479c00(*(int *)(iVar4 + 0x254) + 0x88), cVar1 != '\0')) {
      FUN_005da980(*(undefined4 *)(DAT_008b829c + 0xc674),iVar4,0x80229933);
    }
    DAT_00862330 = *(int *)(iVar7 + 0x40c);
    _DAT_02dabd20 = *(undefined4 *)(iVar4 + 0x158);
    _DAT_02dabd24 = *(undefined4 *)(iVar4 + 0x15c);
    _DAT_02dabd28 = *(undefined4 *)(iVar4 + 0x160);
    _DAT_02dabd2c = *(undefined4 *)(iVar4 + 0x164);
    iVar4 = *(int *)(iVar4 + 0x254);
    _DAT_02dabd10 = *(undefined4 *)(iVar4 + 0x88);
    _DAT_02dabd14 = *(undefined4 *)(iVar4 + 0x8c);
    _DAT_02dabd18 = *(undefined4 *)(iVar4 + 0x90);
    _DAT_02dabd1c = *(undefined4 *)(iVar4 + 0x94);
    *(undefined1 *)(*(int *)(DAT_008b829c + 0xc670) + 0x134) = 1;
  }
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452ed0();
LAB_005e6049:
  *(undefined4 *)(iVar7 + 0x408) = 0xffffffff;
  return;
}

