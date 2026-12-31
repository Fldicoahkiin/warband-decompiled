// hkpMeshWeldingUtility::computeWeldingInfoMultiShape(hkTransformf const&, hkpShapeCollection*, hkpWeldingUtility::WeldingType, hkArray<hkpMeshWeldingUtility::ShapeInfo, hkContainerHeapAllocator>&, bool, bool)  Windows 0x6825f0

undefined4 FUN_006825f0(undefined4 param_1,int param_2,int *param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  float fVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  float *pfVar12;
  float10 fVar13;
  float fStack_820;
  int iStack_81c;
  uint uStack_818;
  float local_814;
  uint local_810;
  uint local_80c;
  float local_808;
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
  undefined4 uStack_71c;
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
  undefined4 uStack_690;
  float fStack_68c;
  undefined1 auStack_688 [16];
  undefined1 auStack_678 [80];
  undefined1 *puStack_628;
  int iStack_624;
  int iStack_620;
  undefined1 auStack_61c [516];
  undefined1 auStack_418 [520];
  undefined1 auStack_210 [524];
  
  iVar7 = 0;
  uVar11 = 0;
  iVar9 = 0;
  *(undefined4 *)(param_2 + 0xcc) = 0;
  if (0 < *(int *)(param_2 + 0xb8)) {
    iVar8 = *(int *)(param_2 + 0xb4);
    do {
      *(uint *)(iVar8 + 0x4c + iVar7) = uVar11;
      iVar8 = *(int *)(param_2 + 0xb4);
      uVar11 = uVar11 + *(int *)(iVar8 + 0x14 + iVar7);
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + 0x60;
    } while (iVar9 < *(int *)(param_2 + 0xb8));
  }
  local_814 = 0.0;
  local_810 = 0;
  local_80c = 0x80000000;
  piVar2 = TlsGetValue(DAT_02dad240);
  local_808 = (float)piVar2[8];
  uVar10 = uVar11 * 2 + 0x10 & 0xfffffff0;
  uVar1 = (int)local_808 + uVar10;
  if ((uint)piVar2[0xb] < uVar1) {
    local_808 = (float)(**(code **)(*piVar2 + 0x14))(uVar10);
  }
  else {
    piVar2[8] = uVar1;
  }
  local_80c = uVar11 | 0x80000000;
  local_814 = local_808;
  fVar3 = (float)(**(code **)(*(int *)(param_2 + 0x10) + 8))();
  do {
    fStack_798 = fVar3;
    if (fVar3 == -NAN) {
      uVar11 = *(uint *)(param_2 + 0xd0) & 0x3fffffff;
      if ((int)uVar11 < (int)local_810) {
        if (-1 < (int)*(uint *)(param_2 + 0xd0)) {
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(*(undefined4 *)(param_2 + 200),uVar11 * 2,0x18);
        }
        TlsGetValue(DAT_02dad240);
        uVar6 = FUN_00645ab0(local_810 * 2,0x18);
        *(undefined4 *)(param_2 + 200) = uVar6;
        *(uint *)(param_2 + 0xd0) = *(uint *)(param_2 + 0xd0) & 0x40000000 | local_810;
      }
      fVar3 = local_808;
      iVar7 = *(int *)(param_2 + 200);
      iVar9 = 0;
      *(uint *)(param_2 + 0xcc) = local_810;
      if (0 < (int)local_810) {
        do {
          *(undefined2 *)(iVar7 + iVar9 * 2) = *(undefined2 *)((int)local_814 + iVar9 * 2);
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)local_810);
      }
      piVar2 = TlsGetValue(DAT_02dad240);
      piVar2[8] = (int)fVar3;
      if (fVar3 == (float)piVar2[10]) {
        (**(code **)(*piVar2 + 0x18))(fVar3);
      }
      if (-1 < (int)local_80c) {
        uVar11 = local_80c & 0x3fffffff;
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_814,uVar11 * 2,0x18);
      }
      return 0;
    }
    iStack_75c = (**(code **)(*(int *)(param_2 + 0x10) + 0x14))(fVar3,auStack_210);
    if (*(int *)(iStack_75c + 0xc) == 3) {
      pfVar12 = (float *)(iStack_75c + 0x20);
      uStack_7e8 = 0;
      FUN_00681f40(pfVar12,iStack_75c + 0x30,iStack_75c + 0x40,&fStack_738);
      local_80c = 0;
      pfStack_7ec = pfVar12;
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
        iVar7 = ((int)(local_80c + 1) % 3 + 2) * 0x10;
        fStack_7c8 = *(float *)(iVar7 + iStack_75c);
        iVar7 = iVar7 + iStack_75c;
        fStack_7c4 = *(float *)(iVar7 + 4);
        fStack_7c0 = *(float *)(iVar7 + 8);
        uStack_7bc = *(undefined4 *)(iVar7 + 0xc);
        iVar7 = ((int)(local_80c + 2) % 3 + 2) * 0x10;
        fStack_718 = *(float *)(iVar7 + iStack_75c);
        fStack_714 = *(float *)(iVar7 + 4 + iStack_75c);
        fStack_710 = *(float *)(iVar7 + iStack_75c + 8);
        uStack_70c = *(undefined4 *)(iVar7 + iStack_75c + 0xc);
        if (0 < param_3[1]) {
          uStack_6ec = 0;
          iStack_7e0 = 0;
          uStack_74c = 0;
          uStack_76c = 0;
          uStack_69c = 0;
          fStack_6fc = 0.0;
          do {
            piVar2 = *(int **)(*param_3 + 0x40 + iStack_7e0);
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
            local_808 = fStack_778 - fStack_758;
            fStack_804 = fStack_774 - fStack_754;
            fStack_800 = fStack_770 - fStack_750;
            fStack_7fc = fStack_6fc;
            if (fStack_800 * fStack_800 + fStack_804 * fStack_804 + local_808 * local_808 == 0.0) {
              fStack_820 = 0.0;
            }
            else {
              fVar13 = (float10)FUN_00623ff0();
              fStack_820 = 1.0 / (float)fVar13;
            }
            puStack_628 = auStack_61c;
            local_808 = fStack_820 * local_808;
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
            (**(code **)(*piVar2 + 0x30))(&fStack_798,&puStack_628);
            iVar7 = 0;
            if (0 < iStack_624) {
              do {
                uVar6 = *(undefined4 *)(puStack_628 + iVar7 * 4);
                piVar4 = (int *)(**(code **)(*piVar2 + 0x10))();
                iVar9 = (**(code **)(*piVar4 + 0x14))(uVar6,auStack_418);
                if ((((*(int *)(iVar9 + 0xc) == 3) &&
                     (pcVar5 = (char *)FUN_00681270(&uStack_7e1,iStack_75c,iVar9), *pcVar5 == '\0'))
                    && (pcVar5 = (char *)FUN_00681530(&uStack_7e3,&fStack_778,&fStack_6a8,iVar9),
                       *pcVar5 == '\0')) &&
                   (pcVar5 = (char *)FUN_00681530(&uStack_7d9,&fStack_6a8,&fStack_758,iVar9),
                   *pcVar5 == '\0')) {
                  FUN_00681f40(iVar9 + 0x20,iVar9 + 0x30,iVar9 + 0x40,auStack_688);
                  pcVar5 = (char *)FUN_00681a60(&uStack_7e4,&local_808,auStack_688);
                  if (*pcVar5 != '\0') {
                    fStack_7d8 = fStack_804 * fStack_6f0 - fStack_800 * fStack_6f4;
                    fStack_7d4 = fStack_6f8 * fStack_800 - local_808 * fStack_6f0;
                    fStack_7d0 = fStack_6f4 * local_808 - fStack_804 * fStack_6f8;
                    fVar3 = 0.0;
                    if (fStack_7d0 * fStack_7d0 + fStack_7d8 * fStack_7d8 + fStack_7d4 * fStack_7d4
                        != 0.0) {
                      fVar13 = (float10)FUN_00623ff0();
                      fVar3 = 1.0 / (float)fVar13;
                    }
                    fStack_7d8 = fVar3 * fStack_7d8;
                    fStack_7d4 = fStack_7d4 * fVar3;
                    fStack_7d0 = fStack_7d0 * fVar3;
                    fStack_7cc = fVar3 * 0.0;
                    fVar13 = (float10)FUN_00681ee0(&fStack_6f8,&fStack_7d8,auStack_688);
                    FUN_00682080(auStack_678,iVar9,0x3d4ccccd);
                    pcVar5 = (char *)FUN_00681ab0(&uStack_7e2,&fStack_758,&fStack_778,5,auStack_678,
                                                  &fStack_720,&uStack_71c);
                    if (*pcVar5 != '\0') {
                      iVar8 = 0;
                      iVar9 = iStack_740;
                      if (0 < iStack_740) {
                        pfVar12 = pfStack_744;
                        do {
                          if (*pfVar12 < fStack_720) {
                            iVar9 = iVar8 + 1;
                            break;
                          }
                          iVar8 = iVar8 + 1;
                          pfVar12 = pfVar12 + 3;
                        } while (iVar8 < iStack_740);
                      }
                      fStack_694 = fStack_720;
                      uStack_690 = uStack_71c;
                      fStack_68c = (float)fVar13;
                      FUN_00683940(iVar9,&fStack_694);
                    }
                  }
                }
                iVar7 = iVar7 + 1;
              } while (iVar7 < iStack_624);
            }
            iVar7 = iStack_620;
            if (-1 < iStack_620) {
              TlsGetValue(DAT_02dad240);
              FUN_00645b20(puStack_628,iVar7 * 4,0x18);
            }
            iStack_7e0 = iStack_7e0 + 0x50;
            iStack_79c = iStack_79c + 1;
          } while (iStack_79c < param_3[1]);
        }
        fVar13 = (float10)FUN_00683960();
        uVar6 = FUN_006811b0((float)fVar13);
        uStack_7e8 = FUN_00681250(uStack_7e8,local_80c,uVar6);
        uStack_7e8 = uStack_7e8 & 0xffff;
        if (-1 < (int)uStack_73c) {
          uVar11 = uStack_73c & 0x3fffffff;
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(pfStack_744,uVar11 * 0xc,0x18);
        }
        pfStack_7ec = pfStack_7ec + 4;
        local_80c = local_80c + 1;
      } while ((int)local_80c < 3);
      if (uStack_818 == ((uint)local_814 & 0x3fffffff)) {
        FUN_00645410(&iStack_81c,2);
      }
      *(undefined2 *)(iStack_81c + uStack_818 * 2) = (undefined2)uStack_7e8;
      uStack_818 = uStack_818 + 1;
      fVar3 = fStack_7a0;
    }
    fVar3 = (float)(**(code **)(*(int *)(param_2 + 0x10) + 0xc))(fVar3);
  } while( true );
}

