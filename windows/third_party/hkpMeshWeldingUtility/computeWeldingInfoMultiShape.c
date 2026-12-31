// hkpMeshWeldingUtility::computeWeldingInfoMultiShape(hkTransformf const&, hkpShapeCollection*, hkpWeldingUtility::WeldingType, hkArray<hkpMeshWeldingUtility::ShapeInfo, hkContainerHeapAllocator>&, bool, bool)  Windows 0x6825f0

undefined4 FUN_006825f0(undefined4 param_1,int param_2,int *param_3,char param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  float fVar4;
  int *piVar5;
  char *pcVar6;
  LPVOID pvVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  float10 fVar15;
  float fStack_820;
  int iStack_81c;
  uint uStack_818;
  undefined4 *local_814;
  uint local_810;
  uint local_80c;
  undefined4 *local_808;
  float fStack_804;
  float fStack_800;
  float fStack_7fc;
  float *pfStack_7ec;
  uint uStack_7e8;
  undefined1 uStack_7e4;
  undefined1 uStack_7e3;
  undefined1 uStack_7e2;
  undefined1 uStack_7e1;
  int iStack_7e0;
  undefined1 uStack_7d9;
  float fStack_7d8;
  float fStack_7d4;
  float fStack_7d0;
  float fStack_7cc;
  float fStack_7c8;
  float fStack_7c4;
  float fStack_7c0;
  undefined4 uStack_7bc;
  float fStack_7b8;
  float fStack_7b4;
  float fStack_7b0;
  float fStack_7ac;
  float fStack_7a0;
  int iStack_79c;
  float fStack_798;
  float fStack_794;
  float fStack_790;
  undefined4 uStack_78c;
  float fStack_788;
  float fStack_784;
  float fStack_780;
  undefined4 uStack_77c;
  float fStack_778;
  float fStack_774;
  float fStack_770;
  undefined4 uStack_76c;
  int iStack_75c;
  float fStack_758;
  float fStack_754;
  float fStack_750;
  undefined4 uStack_74c;
  undefined4 uStack_748;
  float *pfStack_744;
  int iStack_740;
  uint uStack_73c;
  float fStack_738;
  float fStack_734;
  float fStack_730;
  float fStack_720;
  float fStack_71c;
  float fStack_718;
  float fStack_714;
  float fStack_710;
  undefined4 uStack_70c;
  float fStack_6fc;
  float fStack_6f8;
  float fStack_6f4;
  float fStack_6f0;
  undefined4 uStack_6ec;
  float fStack_6e8;
  float fStack_6e4;
  float fStack_6e0;
  float fStack_6d8;
  float fStack_6d4;
  float fStack_6d0;
  float fStack_6c8;
  float fStack_6c4;
  float fStack_6c0;
  float fStack_6b8;
  float fStack_6b4;
  float fStack_6b0;
  float fStack_6a8;
  float fStack_6a4;
  float fStack_6a0;
  undefined4 uStack_69c;
  float fStack_694;
  float fStack_690;
  float fStack_68c;
  float afStack_688 [4];
  float afStack_678 [20];
  undefined4 *puStack_628;
  int iStack_624;
  int iStack_620;
  undefined4 auStack_61c [129];
  undefined1 auStack_418 [520];
  undefined1 auStack_210 [524];
  
  iVar9 = 0;
  uVar13 = 0;
  iVar11 = 0;
  *(undefined4 *)(param_2 + 0xcc) = 0;
  if (0 < *(int *)(param_2 + 0xb8)) {
    iVar10 = *(int *)(param_2 + 0xb4);
    do {
      *(uint *)(iVar10 + 0x4c + iVar9) = uVar13;
      iVar10 = *(int *)(param_2 + 0xb4);
      uVar13 = uVar13 + *(int *)(iVar10 + 0x14 + iVar9);
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 0x60;
    } while (iVar11 < *(int *)(param_2 + 0xb8));
  }
  local_814 = (undefined4 *)0x0;
  local_810 = 0;
  local_80c = 0x80000000;
  piVar3 = TlsGetValue(DAT_02dad240);
  local_808 = (undefined4 *)piVar3[8];
  uVar12 = uVar13 * 2 + 0x10 & 0xfffffff0;
  uVar1 = (int)local_808 + uVar12;
  if ((uint)piVar3[0xb] < uVar1) {
    local_808 = (undefined4 *)(**(code **)(*piVar3 + 0x14))(uVar12);
  }
  else {
    piVar3[8] = uVar1;
  }
  local_80c = uVar13 | 0x80000000;
  local_814 = local_808;
  fVar4 = (float)(**(code **)(*(int *)(param_2 + 0x10) + 8))();
  do {
    fStack_798 = fVar4;
    if (fVar4 == -NAN) {
      uVar13 = *(uint *)(param_2 + 0xd0) & 0x3fffffff;
      if ((int)uVar13 < (int)local_810) {
        if (-1 < (int)*(uint *)(param_2 + 0xd0)) {
          pvVar7 = TlsGetValue(DAT_02dad240);
          FUN_00645b20(pvVar7,*(undefined4 **)(param_2 + 200),uVar13 * 2,0x18);
        }
        pvVar7 = TlsGetValue(DAT_02dad240);
        uVar8 = FUN_00645ab0(pvVar7,local_810 * 2,0x18);
        *(undefined4 *)(param_2 + 200) = uVar8;
        *(uint *)(param_2 + 0xd0) = *(uint *)(param_2 + 0xd0) & 0x40000000 | local_810;
      }
      puVar2 = local_808;
      iVar9 = *(int *)(param_2 + 200);
      iVar11 = 0;
      *(uint *)(param_2 + 0xcc) = local_810;
      if (0 < (int)local_810) {
        do {
          *(undefined2 *)(iVar9 + iVar11 * 2) = *(undefined2 *)((int)local_814 + iVar11 * 2);
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)local_810);
      }
      piVar3 = TlsGetValue(DAT_02dad240);
      piVar3[8] = (int)puVar2;
      if (puVar2 == (undefined4 *)piVar3[10]) {
        (**(code **)(*piVar3 + 0x18))(puVar2);
      }
      if (-1 < (int)local_80c) {
        uVar13 = local_80c & 0x3fffffff;
        pvVar7 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar7,local_814,uVar13 * 2,0x18);
      }
      return 0;
    }
    iStack_75c = (**(code **)(*(int *)(param_2 + 0x10) + 0x14))(fVar4,auStack_210);
    if (*(int *)(iStack_75c + 0xc) == 3) {
      pfVar14 = (float *)(iStack_75c + 0x20);
      uStack_7e8 = 0;
      FUN_00681f40(pfVar14,iStack_75c + 0x30,iStack_75c + 0x40,&fStack_738);
      local_80c = 0;
      pfStack_7ec = pfVar14;
      do {
        pfStack_744 = (float *)0x0;
        iStack_740 = 0;
        uStack_73c = 0x80000000;
        if (param_4 == '\0') {
          uStack_748 = 0x40490fdb;
        }
        else {
          uStack_748 = 0;
        }
        fStack_7b8 = *pfStack_7ec;
        fStack_7b4 = pfStack_7ec[1];
        fStack_7ac = pfStack_7ec[3];
        fStack_7b0 = pfStack_7ec[2];
        iStack_79c = 0;
        iVar9 = ((int)(local_80c + 1) % 3 + 2) * 0x10;
        fStack_7c8 = *(float *)(iVar9 + iStack_75c);
        iVar9 = iVar9 + iStack_75c;
        fStack_7c4 = *(float *)(iVar9 + 4);
        fStack_7c0 = *(float *)(iVar9 + 8);
        uStack_7bc = *(undefined4 *)(iVar9 + 0xc);
        iVar9 = ((int)(local_80c + 2) % 3 + 2) * 0x10;
        fStack_718 = *(float *)(iVar9 + iStack_75c);
        fStack_714 = *(float *)(iVar9 + 4 + iStack_75c);
        fStack_710 = *(float *)(iVar9 + iStack_75c + 8);
        uStack_70c = *(undefined4 *)(iVar9 + iStack_75c + 0xc);
        if (0 < param_3[1]) {
          uStack_6ec = 0;
          iStack_7e0 = 0;
          uStack_74c = 0;
          uStack_76c = 0;
          uStack_69c = 0;
          fStack_6fc = 0.0;
          do {
            piVar3 = *(int **)(*param_3 + 0x40 + iStack_7e0);
            FUN_006450c0(*param_3 + iStack_7e0,param_1);
            fStack_6f8 = fStack_6c8 * fStack_730 + fStack_734 * fStack_6d8 + fStack_738 * fStack_6e8
            ;
            fStack_6f4 = fStack_6c4 * fStack_730 + fStack_6d4 * fStack_734 + fStack_6e4 * fStack_738
            ;
            fStack_6f0 = fStack_6c0 * fStack_730 + fStack_6e0 * fStack_738 + fStack_6d0 * fStack_734
            ;
            fStack_758 = fStack_7b0 * fStack_6c8 + fStack_7b8 * fStack_6e8 + fStack_7b4 * fStack_6d8
                         + fStack_6b8;
            fStack_754 = fStack_7b0 * fStack_6c4 + fStack_7b8 * fStack_6e4 + fStack_7b4 * fStack_6d4
                         + fStack_6b4;
            fStack_750 = fStack_7b0 * fStack_6c0 + fStack_7b8 * fStack_6e0 + fStack_7b4 * fStack_6d0
                         + fStack_6b0;
            fStack_778 = fStack_7c0 * fStack_6c8 + fStack_7c8 * fStack_6e8 + fStack_7c4 * fStack_6d8
                         + fStack_6b8;
            fStack_774 = fStack_7c0 * fStack_6c4 + fStack_7c8 * fStack_6e4 + fStack_7c4 * fStack_6d4
                         + fStack_6b4;
            fStack_770 = fStack_6b0 +
                         fStack_7c0 * fStack_6c0 + fStack_7c8 * fStack_6e0 + fStack_7c4 * fStack_6d0
            ;
            fStack_6a8 = fStack_6b8 +
                         fStack_714 * fStack_6d8 + fStack_718 * fStack_6e8 + fStack_710 * fStack_6c8
            ;
            fStack_6a4 = fStack_6b4 +
                         fStack_710 * fStack_6c4 + fStack_714 * fStack_6d4 + fStack_718 * fStack_6e4
            ;
            fStack_6a0 = fStack_6b0 +
                         fStack_6d0 * fStack_714 + fStack_6e0 * fStack_718 + fStack_6c0 * fStack_710
            ;
            local_808 = (undefined4 *)(fStack_778 - fStack_758);
            fStack_804 = fStack_774 - fStack_754;
            fStack_800 = fStack_770 - fStack_750;
            fStack_7fc = fStack_6fc;
            if (fStack_800 * fStack_800 +
                fStack_804 * fStack_804 + (float)local_808 * (float)local_808 == 0.0) {
              fStack_820 = 0.0;
            }
            else {
              fVar15 = (float10)FUN_00623ff0();
              fStack_820 = 1.0 / (float)fVar15;
            }
            puStack_628 = auStack_61c;
            local_808 = (undefined4 *)(fStack_820 * (float)local_808);
            iStack_624 = 0;
            iStack_620 = -0x7fffff80;
            fStack_804 = fStack_804 * fStack_820;
            fStack_800 = fStack_800 * fStack_820;
            fStack_7fc = fStack_820 * fStack_7fc;
            fStack_798 = 3.40282e+38;
            fStack_794 = 3.40282e+38;
            fStack_790 = 3.40282e+38;
            if (fStack_758 <= 3.40282e+38) {
              fStack_798 = fStack_758;
            }
            if (fStack_754 <= 3.40282e+38) {
              fStack_794 = fStack_754;
            }
            if (fStack_750 <= 3.40282e+38) {
              fStack_790 = fStack_750;
            }
            if (-3.40282e+38 <= fStack_758) {
              fStack_820 = fStack_758;
            }
            else {
              fStack_820 = -3.40282e+38;
            }
            fStack_788 = fStack_820;
            if (-3.40282e+38 <= fStack_754) {
              fStack_820 = fStack_754;
            }
            else {
              fStack_820 = -3.40282e+38;
            }
            if (-3.40282e+38 <= fStack_750) {
              fStack_780 = fStack_750;
            }
            else {
              fStack_780 = -3.40282e+38;
            }
            if (fStack_778 <= fStack_798) {
              fStack_798 = fStack_778;
            }
            if (fStack_774 <= fStack_794) {
              fStack_794 = fStack_774;
            }
            if (fStack_770 <= fStack_790) {
              fStack_790 = fStack_770;
            }
            uStack_78c = 0;
            if (fStack_788 <= fStack_778) {
              fStack_788 = fStack_778;
            }
            else {
            }
            if (fStack_820 <= fStack_774) {
              fStack_820 = fStack_774;
            }
            if (fStack_780 <= fStack_770) {
              fStack_780 = fStack_770;
            }
            else {
            }
            uStack_77c = 0;
            fStack_784 = fStack_820;
            (**(code **)(*piVar3 + 0x30))(&fStack_798,&puStack_628);
            iVar9 = 0;
            if (0 < iStack_624) {
              do {
                uVar8 = puStack_628[iVar9];
                piVar5 = (int *)(**(code **)(*piVar3 + 0x10))();
                iVar11 = (**(code **)(*piVar5 + 0x14))(uVar8,auStack_418);
                if ((((*(int *)(iVar11 + 0xc) == 3) &&
                     (pcVar6 = (char *)FUN_00681270(&uStack_7e1,iStack_75c,iVar11), *pcVar6 == '\0')
                     ) && (pcVar6 = (char *)FUN_00681530(&uStack_7e3,&fStack_778,&fStack_6a8,iVar11)
                          , *pcVar6 == '\0')) &&
                   (pcVar6 = (char *)FUN_00681530(&uStack_7d9,&fStack_6a8,&fStack_758,iVar11),
                   *pcVar6 == '\0')) {
                  FUN_00681f40(iVar11 + 0x20,iVar11 + 0x30,iVar11 + 0x40,afStack_688);
                  pcVar6 = (char *)FUN_00681a60(&uStack_7e4,(float *)&local_808,afStack_688);
                  if (*pcVar6 != '\0') {
                    fStack_7d8 = fStack_804 * fStack_6f0 - fStack_800 * fStack_6f4;
                    fStack_7d4 = fStack_6f8 * fStack_800 - (float)local_808 * fStack_6f0;
                    fStack_7d0 = fStack_6f4 * (float)local_808 - fStack_804 * fStack_6f8;
                    fVar4 = 0.0;
                    if (fStack_7d0 * fStack_7d0 + fStack_7d8 * fStack_7d8 + fStack_7d4 * fStack_7d4
                        != 0.0) {
                      fVar15 = (float10)FUN_00623ff0();
                      fVar4 = 1.0 / (float)fVar15;
                    }
                    fStack_7d8 = fVar4 * fStack_7d8;
                    fStack_7d4 = fStack_7d4 * fVar4;
                    fStack_7d0 = fStack_7d0 * fVar4;
                    fStack_7cc = fVar4 * 0.0;
                    fVar4 = FUN_00681ee0(&fStack_6f8,&fStack_7d8,afStack_688);
                    FUN_00682080(afStack_678,iVar11,0x3d4ccccd);
                    pcVar6 = (char *)FUN_00681ab0(&uStack_7e2,&fStack_758,&fStack_778,5,afStack_678,
                                                  &fStack_720,&fStack_71c);
                    if (*pcVar6 != '\0') {
                      iVar10 = 0;
                      iVar11 = iStack_740;
                      if (0 < iStack_740) {
                        pfVar14 = pfStack_744;
                        do {
                          if (*pfVar14 < fStack_720) {
                            iVar11 = iVar10 + 1;
                            break;
                          }
                          iVar10 = iVar10 + 1;
                          pfVar14 = pfVar14 + 3;
                        } while (iVar10 < iStack_740);
                      }
                      fStack_694 = fStack_720;
                      fStack_690 = fStack_71c;
                      fStack_68c = fVar4;
                      FUN_00683940(iVar11,&fStack_694);
                    }
                  }
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 < iStack_624);
            }
            iVar9 = iStack_620;
            if (-1 < iStack_620) {
              pvVar7 = TlsGetValue(DAT_02dad240);
              FUN_00645b20(pvVar7,puStack_628,iVar9 * 4,0x18);
            }
            iStack_7e0 = iStack_7e0 + 0x50;
            iStack_79c = iStack_79c + 1;
          } while (iStack_79c < param_3[1]);
        }
        fVar15 = (float10)FUN_00683960();
        uVar8 = FUN_006811b0((float)fVar15);
        uStack_7e8 = FUN_00681250(uStack_7e8,local_80c,uVar8);
        uStack_7e8 = uStack_7e8 & 0xffff;
        if (-1 < (int)uStack_73c) {
          uVar13 = uStack_73c & 0x3fffffff;
          pvVar7 = TlsGetValue(DAT_02dad240);
          FUN_00645b20(pvVar7,pfStack_744,uVar13 * 0xc,0x18);
        }
        pfStack_7ec = pfStack_7ec + 4;
        local_80c = local_80c + 1;
      } while ((int)local_80c < 3);
      if (uStack_818 == ((uint)local_814 & 0x3fffffff)) {
        FUN_00645410(&iStack_81c,2);
      }
      *(undefined2 *)(iStack_81c + uStack_818 * 2) = (undefined2)uStack_7e8;
      uStack_818 = uStack_818 + 1;
      fVar4 = fStack_7a0;
    }
    fVar4 = (float)(**(code **)(*(int *)(param_2 + 0x10) + 0xc))(fVar4);
  } while( true );
}

