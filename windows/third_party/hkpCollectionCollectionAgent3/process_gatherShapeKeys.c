// hkpCollectionCollectionAgent3::process_gatherShapeKeys(hkpAgent3ProcessInput const&, hkpShapeContainer const*, hkpShapeContainer const*, hkpShapeKeyPair*)  Windows 0x6f21b0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_006f21b0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  LPVOID pvVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  LPVOID pvVar12;
  byte bVar13;
  char cVar14;
  float *pfVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  code *pcVar19;
  int iVar20;
  float10 fVar21;
  float fStack_4a14;
  char cStack_4a0d;
  int iStack_4a0c;
  int *local_4a08;
  int iStack_4a04;
  int iStack_4a00;
  int iStack_49fc;
  float fStack_49f8;
  float fStack_49f4;
  float fStack_49f0;
  float fStack_49ec;
  byte local_49e1;
  byte bStack_49d9;
  float fStack_49d8;
  float fStack_49d4;
  float fStack_49d0;
  float fStack_49cc;
  float fStack_49c8;
  float fStack_49c4;
  float fStack_49c0;
  float fStack_49bc;
  byte bStack_49b1;
  int iStack_49b0;
  float fStack_49ac;
  int *piStack_49a8;
  int iStack_49a4;
  int iStack_49a0;
  int iStack_499c;
  float fStack_4998;
  float fStack_4994;
  float fStack_4990;
  float fStack_498c;
  float fStack_4988;
  float fStack_4984;
  float fStack_4980;
  float fStack_497c;
  float fStack_4978;
  float fStack_4974;
  float fStack_4970;
  float fStack_496c;
  float fStack_4968;
  float fStack_4964;
  float fStack_4960;
  float fStack_495c;
  float fStack_4958;
  float fStack_4954;
  float fStack_4950;
  int iStack_4944;
  int iStack_4940;
  int iStack_493c;
  int iStack_4938;
  int iStack_4934;
  int *piStack_4930;
  int iStack_492c;
  float fStack_4928;
  float fStack_4924;
  float fStack_4920;
  float fStack_491c;
  int iStack_490c;
  float fStack_4908;
  float fStack_4904;
  float fStack_4900;
  float fStack_48fc;
  float fStack_48f0;
  int iStack_48ec;
  float fStack_48e8;
  float fStack_48e4;
  float fStack_48e0;
  undefined4 uStack_48dc;
  int *piStack_48d0;
  undefined4 uStack_48cc;
  float fStack_48c8;
  float fStack_48c4;
  float fStack_48c0;
  float fStack_48b8;
  float fStack_48b4;
  float fStack_48b0;
  float fStack_48a8;
  float fStack_48a4;
  float fStack_48a0;
  float fStack_4898;
  float fStack_4894;
  float fStack_4890;
  int iStack_488c;
  int aiStack_4888 [2];
  undefined4 uStack_4880;
  int iStack_4828;
  int iStack_4824;
  int iStack_4818;
  int iStack_4814;
  int local_4810;
  int iStack_480c;
  int aiStack_4808 [12];
  float afStack_47d8 [56];
  int iStack_46f8;
  float fStack_46e8;
  float fStack_46e4;
  float fStack_46e0;
  float fStack_46d8;
  float fStack_46d4;
  float fStack_46d0;
  float fStack_46c8;
  float fStack_46c4;
  float fStack_46c0;
  float fStack_46b8;
  float fStack_46b4;
  float fStack_46b0;
  float fStack_46a8;
  float fStack_46a4;
  float fStack_46a0;
  float fStack_4698;
  float fStack_4694;
  float fStack_4690;
  float fStack_4688;
  float fStack_4684;
  float fStack_4680;
  float fStack_4678;
  float fStack_4674;
  float fStack_4670;
  undefined1 local_4210 [8];
  undefined1 auStack_4208 [512];
  int aiStack_4008 [4093];
  undefined4 uStack_14;
  
  uStack_14 = 0x6f21c0;
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar11 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar11 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar11 = "LtCollColl3";
    puVar11[3] = "StInit";
    uVar2 = rdtsc();
    local_4a08 = (int *)uVar2;
    puVar11[1] = local_4a08;
    *(undefined4 **)((int)pvVar7 + 4) = puVar11 + 4;
  }
  piVar8 = (int *)*param_1;
  piVar9 = (int *)param_1[1];
  bVar13 = ~(byte)((uint)*(undefined4 *)(*(int *)param_1[3] + 0x110 + *(int *)(*piVar9 + 0xc) * 4)
                  >> 8);
  local_49e1 = ~(byte)((uint)*(undefined4 *)
                              (*(int *)param_1[3] + 0x110 + *(int *)(*piVar8 + 0xc) * 4) >> 8) & 1;
  fStack_49bc = (float)(CONCAT13(bVar13,fStack_49bc._0_3_) & 0x1ffffff);
  if ((bVar13 & 1) == 0 && local_49e1 == 0) {
    if ((piVar8[3] == 0) && (piVar8[0x11] != 0)) {
      cVar14 = '\x01';
    }
    else {
      cVar14 = '\0';
    }
    if ((piVar9[3] == 0) && (piVar9[0x11] != 0)) {
      cVar6 = '\x01';
    }
    else {
      cVar6 = '\0';
    }
    if (cVar14 == cVar6) {
      FUN_006ef310(piVar8,local_4210);
      FUN_006ef310(param_1[1],&local_4810);
    }
  }
  piVar8 = (int *)FUN_006ef2b0((undefined4 *)*param_1);
  piStack_48d0 = piVar8;
  piStack_49a8 = (int *)FUN_006ef2b0((undefined4 *)param_1[1]);
  piVar9 = TlsGetValue(DAT_02dad240);
  iStack_49fc = piVar9[8];
  if ((uint)piVar9[0xb] < iStack_49fc + 0x8010U) {
    iStack_49fc = (**(code **)(*piVar9 + 0x14))(0x8010);
  }
  else {
    piVar9[8] = iStack_49fc + 0x8010U;
  }
  if ((bStack_49b1 & bStack_49d9) == 0) {
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar11 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar11 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar11 = "StqueryTree";
      uVar2 = rdtsc();
      iStack_4a00 = (int)uVar2;
      puVar11[1] = iStack_4a00;
      *(undefined4 **)((int)pvVar7 + 4) = puVar11 + 3;
    }
    if (cStack_4a0d == '\0') {
      fStack_4898 = -(float)param_1[0x1c];
      fStack_4894 = -(float)param_1[0x1d];
      fStack_4890 = -(float)param_1[0x1e];
      iStack_488c = param_1[0x1f];
      iStack_4a04 = FUN_006ef340(param_1[1],*param_1,param_1 + 8,&fStack_4898,param_1[3],0,
                                 aiStack_4008,0x1000);
      iStack_4a00 = param_1[1];
      iStack_499c = *param_1;
      local_4a08 = piStack_49a8;
      piStack_4930 = piVar8;
    }
    else {
      FUN_00644ed0(param_1 + 8);
      iStack_4a04 = FUN_006ef340(*param_1,param_1[1],aiStack_4888,param_1 + 0x1c,param_1[3],0,
                                 aiStack_4008,0x1000);
      iStack_499c = param_1[1];
      iStack_4a00 = *param_1;
      piStack_4930 = piStack_49a8;
      local_4a08 = piVar8;
    }
    piVar8 = TlsGetValue(DAT_02dad240);
    iStack_4a0c = piVar8[8];
    iVar17 = iStack_4a04 * 0x20 + 0x90;
    uVar10 = iStack_4a0c + iVar17;
    if ((uint)piVar8[0xb] < uVar10) {
      iStack_4a0c = (**(code **)(*piVar8 + 0x14))(iVar17);
    }
    else {
      piVar8[8] = uVar10;
    }
    iStack_49a0 = iStack_4a0c;
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar11 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar11 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar11 = "StConvertHitlist";
      uVar2 = rdtsc();
      iStack_49b0 = (int)uVar2;
      puVar11[1] = iStack_49b0;
      *(undefined4 **)((int)pvVar7 + 4) = puVar11 + 3;
    }
    iStack_48ec = *(int *)(*(int *)(param_1[3] + 0x60) + 0x10);
    if (iStack_48ec != 0) {
      iVar18 = *(int *)(iStack_499c + 0xc);
      iVar17 = iStack_499c;
      while (iVar20 = iVar18, iVar20 != 0) {
        iVar17 = iVar20;
        iVar18 = *(int *)(iVar20 + 0xc);
      }
      FUN_0069e700(*(int *)(iVar17 + 8),aiStack_4808);
    }
    iStack_49b0 = 0;
    if (0 < iStack_4a04) {
      piVar8 = (int *)(iStack_4a0c + 0x18);
      do {
        iVar17 = aiStack_4008[iStack_49b0];
        piVar9 = (int *)(**(code **)(*piStack_4930 + 0x14))(iVar17,auStack_4208);
        (**(code **)(*piVar9 + 0x1c))
                  (*(undefined4 *)(iStack_49a4 + 8),*(undefined4 *)(param_1[3] + 4),&fStack_4980);
        if (iStack_48ec != 0) {
          fStack_49f8 = (fStack_4968 - fStack_4978) * 0.5;
          fStack_49f4 = (fStack_4964 - fStack_4974) * 0.5;
          fStack_49f0 = (fStack_4960 - fStack_4970) * 0.5;
          fStack_49ec = (fStack_495c - fStack_496c) * 0.5;
          fStack_4928 = fStack_4978 * 0.5 + fStack_4968 * 0.5;
          fStack_4924 = fStack_4974 * 0.5 + fStack_4964 * 0.5;
          fStack_4920 = fStack_4970 * 0.5 + fStack_4960 * 0.5;
          fStack_491c = fStack_495c * 0.5 + fStack_496c * 0.5;
          fStack_48a8 = fStack_4678 +
                        fStack_4920 * fStack_4688 +
                        fStack_4928 * fStack_46a8 + fStack_4924 * fStack_4698;
          fStack_48a4 = fStack_4920 * fStack_4684 +
                        fStack_4924 * fStack_4694 + fStack_4928 * fStack_46a4 + fStack_4674;
          fStack_48a0 = fStack_4928 * fStack_46a0 + fStack_4690 * fStack_4924 +
                        fStack_4680 * fStack_4920 + fStack_4670;
          fStack_48c8 = fStack_48a8 * fStack_46e8 + fStack_48a4 * fStack_46d8 +
                        fStack_48a0 * fStack_46c8 + fStack_46b8;
          fStack_48c4 = fStack_46c4 * fStack_48a0 +
                        fStack_48a8 * fStack_46e4 + fStack_46d4 * fStack_48a4 + fStack_46b4;
          fStack_48c0 = fStack_46c0 * fStack_48a0 +
                        fStack_48a8 * fStack_46e0 + fStack_46d0 * fStack_48a4 + fStack_46b0;
          fStack_4988 = fStack_4928;
          if (fStack_48c8 <= fStack_4928) {
            fStack_4988 = fStack_48c8;
          }
          if (fStack_4924 < fStack_48c4) {
            fStack_4984 = fStack_4924;
          }
          else {
            fStack_4984 = fStack_48c4;
          }
          fStack_4980 = fStack_4920;
          if (fStack_48c0 <= fStack_4920) {
            fStack_4980 = fStack_48c0;
          }
          fStack_497c = fStack_491c;
          if (0.0 <= fStack_491c) {
            fStack_497c = 0.0;
          }
          if (fStack_48c8 < fStack_4928) {
            fStack_4998 = fStack_4928;
          }
          else {
            fStack_4998 = fStack_48c8;
          }
          if (fStack_48c4 < fStack_4924) {
            fStack_4994 = fStack_4924;
          }
          else {
            fStack_4994 = fStack_48c4;
          }
          if (fStack_48c0 < fStack_4920) {
            fStack_4990 = fStack_4920;
          }
          else {
            fStack_4990 = fStack_48c0;
          }
          fStack_498c = fStack_491c;
          if (fStack_491c <= 0.0) {
            fStack_498c = 0.0;
          }
          fStack_48e4 = *(float *)(aiStack_4808[0] + 0x84);
          fStack_48e8 = *(float *)(aiStack_4808[0] + 0x80);
          uStack_48dc = *(undefined4 *)(aiStack_4808[0] + 0x8c);
          fStack_48e0 = *(float *)(aiStack_4808[0] + 0x88);
          if (0 < iStack_46f8) {
            pfVar15 = afStack_47d8;
            piStack_48d0 = (int *)(fStack_48a8 - fStack_48e8);
            fStack_48f0 = fStack_48a4 - fStack_48e4;
            fStack_49ac = fStack_48a0 - fStack_48e0;
            iVar18 = iStack_46f8;
            do {
              fVar1 = pfVar15[7];
              fStack_4958 = fVar1 * (float)piStack_48d0 + fStack_48e8;
              fStack_4954 = fVar1 * fStack_48f0 + fStack_48e4;
              fStack_4950 = fVar1 * fStack_49ac + fStack_48e0;
              fStack_48b8 = pfVar15[4] +
                            fStack_4950 * *pfVar15 +
                            fStack_4958 * pfVar15[-8] + fStack_4954 * pfVar15[-4];
              fStack_48b4 = pfVar15[1] * fStack_4950 +
                            pfVar15[-3] * fStack_4954 + pfVar15[-7] * fStack_4958 + pfVar15[5];
              fStack_48b0 = fStack_4950 * pfVar15[2] +
                            pfVar15[-6] * fStack_4958 + pfVar15[-2] * fStack_4954 + pfVar15[6];
              if (fStack_48b8 <= fStack_4988) {
                fStack_4988 = fStack_48b8;
              }
              if (fStack_48b4 <= fStack_4984) {
                fStack_4984 = fStack_48b4;
              }
              if (fStack_48b0 <= fStack_4980) {
                fStack_4980 = fStack_48b0;
              }
              if (0.0 <= fStack_497c) {
                fStack_497c = 0.0;
              }
              if (fStack_4998 <= fStack_48b8) {
                fStack_4998 = fStack_48b8;
              }
              if (fStack_4994 <= fStack_48b4) {
                fStack_4994 = fStack_48b4;
              }
              if (fStack_4990 <= fStack_48b0) {
                fStack_4990 = fStack_48b0;
              }
              if (fStack_498c <= 0.0) {
                fStack_498c = 0.0;
              }
              pfVar15 = pfVar15 + 0x10;
              iVar18 = iVar18 + -1;
            } while (iVar18 != 0);
          }
          fVar21 = (float10)FUN_00623ff0();
          fVar1 = (float)fVar21;
          fStack_49ac = *(float *)(aiStack_4808[0] + 0x9c);
          fVar3 = fVar1 * fStack_49ac;
          fStack_49f8 = fStack_49f8 + fVar3;
          fStack_49f4 = fStack_49f4 + fVar3;
          fStack_49f0 = fStack_49f0 + fVar3;
          fStack_49ec = fVar3 + fStack_49ec;
          if (fVar1 < fStack_49f8) {
            fStack_49f8 = fVar1;
          }
          if (fVar1 < fStack_49f4) {
            fStack_49f4 = fVar1;
          }
          if (fVar1 < fStack_49f0) {
            fStack_49f0 = fVar1;
          }
          if (fVar1 < fStack_49ec) {
            fStack_49ec = fVar1;
          }
          fStack_4978 = fStack_4988 - fStack_49f8;
          fStack_4974 = fStack_4984 - fStack_49f4;
          fStack_4970 = fStack_4980 - fStack_49f0;
          fStack_496c = fStack_497c - fStack_49ec;
          fStack_4968 = fStack_4998 + fStack_49f8;
          fStack_4964 = fStack_49f4 + fStack_4994;
          fStack_4960 = fStack_49f0 + fStack_4990;
          fStack_495c = fStack_49ec + fStack_498c;
        }
        fVar5 = DAT_0086b57c;
        fVar4 = DAT_0086b578;
        fVar3 = DAT_0086b574;
        fVar1 = DAT_0086b570;
        iVar18 = param_1[3];
        fStack_4908 = DAT_0086b570;
        fStack_4904 = DAT_0086b574;
        fStack_48fc = DAT_0086b57c;
        fStack_4900 = DAT_0086b578;
        fStack_49c8 = *(float *)(iVar18 + 0x40) * (*(float *)(iVar18 + 0x20) + fStack_4978);
        fStack_49c4 = (*(float *)(iVar18 + 0x24) + fStack_4974) * *(float *)(iVar18 + 0x44);
        fStack_49c0 = (*(float *)(iVar18 + 0x28) + fStack_4970) * *(float *)(iVar18 + 0x48);
        fStack_49bc = (*(float *)(iVar18 + 0x2c) + fStack_496c) * *(float *)(iVar18 + 0x4c);
        if (DAT_0086b570 <= fStack_49c8) {
          fStack_49c8 = DAT_0086b570;
        }
        if (DAT_0086b574 <= fStack_49c4) {
          fStack_49c4 = DAT_0086b574;
        }
        if (DAT_0086b578 <= fStack_49c0) {
          fStack_49c0 = DAT_0086b578;
        }
        if (DAT_0086b57c <= fStack_49bc) {
          fStack_49bc = DAT_0086b57c;
        }
        if (fStack_49c8 <= DAT_02dad250) {
          fStack_49c8 = DAT_02dad250;
        }
        if (fStack_49c4 <= DAT_02dad254) {
          fStack_49c4 = DAT_02dad254;
        }
        if (fStack_49c0 <= DAT_02dad258) {
          fStack_49c0 = DAT_02dad258;
        }
        if (fStack_49bc <= DAT_02dad25c) {
          fStack_49bc = DAT_02dad25c;
        }
        iStack_490c = (int)ROUND(fStack_49c8);
        piVar8[-6] = iStack_490c;
        iStack_4940 = (int)ROUND(fStack_49c4);
        piVar8[-5] = iStack_4940;
        iStack_4938 = (int)ROUND(fStack_49c0);
        piVar8[-4] = iStack_4938;
        iStack_4944 = (int)ROUND(fStack_49bc);
        piVar8[-3] = iStack_4944;
        fStack_49d8 = *(float *)(iVar18 + 0x40) * (*(float *)(iVar18 + 0x30) + fStack_4968);
        fStack_49d4 = (*(float *)(iVar18 + 0x34) + fStack_4964) * *(float *)(iVar18 + 0x44);
        fStack_49d0 = (*(float *)(iVar18 + 0x38) + fStack_4960) * *(float *)(iVar18 + 0x48);
        fStack_49cc = (*(float *)(iVar18 + 0x3c) + fStack_495c) * *(float *)(iVar18 + 0x4c);
        if (fVar1 <= fStack_49d8) {
          fStack_49d8 = fVar1;
        }
        if (fVar3 <= fStack_49d4) {
          fStack_49d4 = fVar3;
        }
        if (fVar4 <= fStack_49d0) {
          fStack_49d0 = fVar4;
        }
        if (fVar5 <= fStack_49cc) {
          fStack_49cc = fVar5;
        }
        if (fStack_49d8 <= DAT_02dad250) {
          fStack_49d8 = DAT_02dad250;
        }
        if (fStack_49d4 <= DAT_02dad254) {
          fStack_49d4 = DAT_02dad254;
        }
        if (fStack_49d0 <= DAT_02dad258) {
          fStack_49d0 = DAT_02dad258;
        }
        if (fStack_49cc <= DAT_02dad25c) {
          fStack_49cc = DAT_02dad25c;
        }
        iStack_493c = (int)ROUND(fStack_49d8);
        piVar8[-2] = iStack_493c;
        iStack_492c = (int)ROUND(fStack_49d4);
        piVar8[-1] = iStack_492c;
        iStack_4934 = (int)ROUND(fStack_49d0);
        fStack_4a14 = fStack_49cc;
        *piVar8 = iStack_4934;
        iStack_49a4 = (int)ROUND(fStack_49cc);
        piVar8[1] = iStack_49a4;
        iStack_49b0 = iStack_49b0 + 1;
        piVar8[-3] = iVar17;
        piVar8 = piVar8 + 8;
      } while (iStack_49b0 < iStack_4a04);
    }
    pvVar7 = TlsGetValue(DAT_02dad244);
    iVar17 = iStack_4a04;
    puVar11 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar11 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar11 = "StSortHitList";
      uVar2 = rdtsc();
      puVar11[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar7 + 4) = puVar11 + 3;
    }
    fStack_4a14 = (float)((uint)fStack_4a14 & 0xffffff00);
    if (1 < iStack_4a04) {
      FUN_006f3750(iStack_4a0c,0,iStack_4a04 + -1,fStack_4a14);
    }
  }
  else {
    uVar10 = (**(code **)(*piVar8 + 4))();
    iVar17 = *param_1;
    if (((*(int *)(iVar17 + 0xc) == 0) && (*(int *)(iVar17 + 0x44) != 0)) &&
       (*(uint *)(iVar17 + 0x20) <= *(uint *)(iVar17 + 0x30))) {
      if ((int)uVar10 <= (int)(uint)*(ushort *)(iVar17 + 0x40)) {
        uVar10 = (uint)*(ushort *)(iVar17 + 0x40);
      }
    }
    piVar9 = TlsGetValue(DAT_02dad240);
    iStack_49a0 = piVar9[8];
    iVar17 = uVar10 * 0x20 + 0x90;
    uVar10 = iStack_49a0 + iVar17;
    if ((uint)piVar9[0xb] < uVar10) {
      iStack_49a0 = (**(code **)(*piVar9 + 0x14))(iVar17);
    }
    else {
      piVar9[8] = uVar10;
    }
    iVar17 = FUN_006f1440(*param_1,param_1[2],piVar8,iStack_49a0);
    iStack_499c = *param_1;
    iStack_4a00 = param_1[1];
    local_4a08 = piStack_49a8;
    iStack_4a04 = iVar17;
  }
  if (iVar17 == 0) {
    iVar18 = 0;
    piVar8 = TlsGetValue(DAT_02dad240);
    iVar17 = piVar8[8];
    if ((uint)piVar8[0xb] < iVar17 + 0x90U) {
      iVar17 = (**(code **)(*piVar8 + 0x14))(0x90);
    }
    else {
      piVar8[8] = iVar17 + 0x90U;
    }
  }
  else {
    uVar10 = (**(code **)(*local_4a08 + 4))();
    iVar18 = iStack_4a00;
    if (((*(int *)(iStack_4a00 + 0xc) == 0) && (*(int *)(iStack_4a00 + 0x44) != 0)) &&
       (*(uint *)(iStack_4a00 + 0x20) <= *(uint *)(iStack_4a00 + 0x30))) {
      if ((int)uVar10 <= (int)(uint)*(ushort *)(iStack_4a00 + 0x40)) {
        uVar10 = (uint)*(ushort *)(iStack_4a00 + 0x40);
      }
    }
    piVar8 = TlsGetValue(DAT_02dad240);
    iVar17 = piVar8[8];
    iVar20 = uVar10 * 0x20 + 0x90;
    uVar10 = iVar17 + iVar20;
    if ((uint)piVar8[0xb] < uVar10) {
      iVar17 = (**(code **)(*piVar8 + 0x14))(iVar20);
    }
    else {
      piVar8[8] = uVar10;
    }
    iVar18 = FUN_006f1440(iVar18,0,local_4a08,iVar17);
  }
  if (iStack_4a04 < iStack_4a04 + 4) {
    puVar11 = (undefined4 *)(iStack_4a04 * 0x20 + iStack_49a0);
    iVar20 = (iStack_4a04 + 4) - iStack_4a04;
    do {
      *puVar11 = 0xffffffff;
      puVar11 = puVar11 + 8;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  if (iVar18 < iVar18 + 4) {
    puVar11 = (undefined4 *)(iVar18 * 0x20 + iVar17);
    iVar20 = (iVar18 + 4) - iVar18;
    do {
      *puVar11 = 0xffffffff;
      puVar11 = puVar11 + 8;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar11 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar11 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar11 = "St1-Axis";
    uVar2 = rdtsc();
    puVar11[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar7 + 4) = puVar11 + 3;
  }
  local_4a08 = (int *)0x0;
  if (iStack_499c == *param_1) {
    iStack_49a4 = FUN_00760ca0(iStack_49a0,iStack_4a04,iVar17,iVar18,iStack_49fc,0xfff,&local_4a08);
  }
  else {
    iStack_49a4 = FUN_00760ca0(iVar17,iVar18,iStack_49a0,iStack_4a04,iStack_49fc,0xfff,&local_4a08);
  }
  iVar18 = iStack_49a4;
  piVar8 = TlsGetValue(DAT_02dad240);
  piVar8[8] = iVar17;
  if (iVar17 == piVar8[10]) {
    (**(code **)(*piVar8 + 0x18))(iVar17);
  }
  piVar8 = TlsGetValue(DAT_02dad240);
  piVar8[8] = iStack_49a0;
  if (iStack_49a0 == piVar8[10]) {
    (**(code **)(*piVar8 + 0x18))(iStack_49a0);
  }
  pvVar12 = TlsGetValue(DAT_02dad244);
  puVar11 = *(undefined4 **)((int)pvVar12 + 4);
  if (puVar11 < *(undefined4 **)((int)pvVar12 + 0xc)) {
    *puVar11 = "StSortHits";
    uVar2 = rdtsc();
    puVar11[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar12 + 4) = puVar11 + 3;
  }
  pvVar12 = TlsGetValue(DAT_02dad244);
  iVar17 = iStack_49fc;
  puVar11 = *(undefined4 **)((int)pvVar12 + 4);
  if (puVar11 < *(undefined4 **)((int)pvVar12 + 0xc)) {
    *puVar11 = "MiNumHits";
    puVar11[1] = (float)iStack_49a4;
    *(undefined4 **)((int)pvVar12 + 4) = puVar11 + 2;
  }
  fStack_4a14 = (float)((uint)pvVar7 & 0xffffff00);
  if (1 < iVar18) {
    FUN_006f3910(iStack_49fc,0,iVar18 + -1,fStack_4a14);
  }
  *(undefined4 *)(iVar17 + iVar18 * 8) = 0xffffffff;
  *(undefined4 *)(iVar17 + 4 + iVar18 * 8) = 0xffffffff;
  if (iVar18 + 1 < 0x1000) {
    pvVar7 = TlsGetValue(DAT_02dad240);
    *(uint *)((int)pvVar7 + 0x20) = ((iVar18 + 1) * 8 + 0x10U & 0xfffffff0) + iVar17;
  }
  iVar17 = param_1[0x19];
  fStack_49ac = (float)(iVar17 + param_3);
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar11 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar11 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar11 = "StNarrow";
    uVar2 = rdtsc();
    puVar11[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar7 + 4) = puVar11 + 3;
  }
  if (param_1[2] == 0) {
    FUN_006fd010(param_3,iVar17 + param_3,param_1,uStack_48cc,piStack_49a8,iStack_49fc,param_5);
    pcVar19 = TlsGetValue_exref;
  }
  else {
    piVar8 = TlsGetValue(DAT_02dad240);
    iVar17 = piVar8[8];
    uVar16 = iVar18 * 4 + 0x14U & 0xfffffff0;
    uVar10 = iVar17 + uVar16;
    if ((uint)piVar8[0xb] < uVar10) {
      iVar17 = (**(code **)(*piVar8 + 0x14))(uVar16);
    }
    else {
      piVar8[8] = uVar10;
    }
    iVar20 = 0;
    if (-1 < iVar18) {
      puVar11 = (undefined4 *)(iStack_49fc + 4);
      do {
        *(undefined4 *)(iVar17 + iVar20 * 4) = *puVar11;
        iVar20 = iVar20 + 1;
        puVar11 = puVar11 + 2;
      } while (iVar20 <= iVar18);
    }
    FUN_006f0730(param_1);
    iStack_4824 = param_1[0x19];
    iStack_4828 = param_1[0x18];
    iStack_4818 = param_1[0x1c];
    local_4810 = param_1[0x1e];
    iStack_4814 = param_1[0x1d];
    iStack_480c = param_1[0x1f];
    aiStack_4888[0] = param_1[2];
    uStack_4880 = 0;
    FUN_006fe0b0(param_3,fStack_49ac,aiStack_4888,piStack_49a8,iVar17,param_5);
    pcVar19 = TlsGetValue_exref;
    piVar8 = TlsGetValue(DAT_02dad240);
    piVar8[8] = iVar17;
    if (iVar17 == piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(iVar17);
    }
  }
  piVar8 = (int *)(*pcVar19)(DAT_02dad240);
  piVar8[8] = iStack_4a00;
  if (iStack_4a00 == piVar8[10]) {
    (**(code **)(*piVar8 + 0x18))(iStack_4a00);
  }
  iVar17 = (*pcVar19)(DAT_02dad244);
  puVar11 = *(undefined4 **)(iVar17 + 4);
  if (puVar11 < *(undefined4 **)(iVar17 + 0xc)) {
    *puVar11 = &DAT_007c0b54;
    uVar2 = rdtsc();
    puVar11[1] = (int)uVar2;
    *(undefined4 **)(iVar17 + 4) = puVar11 + 3;
  }
  return param_3 + 0x10;
}

