// hkpCollectionCollectionAgent3::process_gatherShapeKeys(hkpAgent3ProcessInput const&, hkpShapeContainer const*, hkpShapeContainer const*, hkpShapeKeyPair*)  Windows 0x6f21b0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_006f21b0(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  LPVOID pvVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  LPVOID pvVar11;
  float *pfVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  code *pcVar16;
  int iVar17;
  bool bVar18;
  float10 fVar19;
  float fStack_4a1c;
  bool local_4a15;
  int iStack_4a14;
  int *piStack_4a10;
  int iStack_4a0c;
  int local_4a08;
  int iStack_4a04;
  float fStack_4a00;
  float fStack_49fc;
  float fStack_49f8;
  float fStack_49f4;
  byte local_49e1;
  float fStack_49e0;
  float fStack_49dc;
  float fStack_49d8;
  float fStack_49d4;
  float fStack_49d0;
  float fStack_49cc;
  float fStack_49c8;
  float fStack_49c4;
  byte local_49b9;
  int iStack_49b8;
  float fStack_49b4;
  int *piStack_49b0;
  int iStack_49ac;
  int iStack_49a8;
  int iStack_49a4;
  float fStack_49a0;
  float fStack_499c;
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
  int iStack_494c;
  int iStack_4948;
  int iStack_4944;
  int iStack_4940;
  int iStack_493c;
  int *piStack_4938;
  int iStack_4934;
  float fStack_4930;
  float fStack_492c;
  float fStack_4928;
  float fStack_4924;
  int iStack_4914;
  float fStack_4910;
  float fStack_490c;
  float fStack_4908;
  float fStack_4904;
  float fStack_48f8;
  int iStack_48f4;
  float fStack_48f0;
  float fStack_48ec;
  float fStack_48e8;
  undefined4 uStack_48e4;
  float fStack_48d8;
  int *piStack_48d4;
  float fStack_48d0;
  float fStack_48cc;
  float fStack_48c8;
  float fStack_48c0;
  float fStack_48bc;
  float fStack_48b8;
  float fStack_48b0;
  float fStack_48ac;
  float fStack_48a8;
  float fStack_48a0;
  float fStack_489c;
  float fStack_4898;
  int iStack_4894;
  int aiStack_4890 [2];
  undefined4 uStack_4888;
  int iStack_4830;
  int iStack_482c;
  int iStack_4820;
  int iStack_481c;
  int iStack_4818;
  int iStack_4814;
  int local_4810 [12];
  float afStack_47e0 [56];
  int iStack_4700;
  float fStack_46f0;
  float fStack_46ec;
  float fStack_46e8;
  float fStack_46e0;
  float fStack_46dc;
  float fStack_46d8;
  float fStack_46d0;
  float fStack_46cc;
  float fStack_46c8;
  float fStack_46c0;
  float fStack_46bc;
  float fStack_46b8;
  float fStack_46b0;
  float fStack_46ac;
  float fStack_46a8;
  float fStack_46a0;
  float fStack_469c;
  float fStack_4698;
  float fStack_4690;
  float fStack_468c;
  float fStack_4688;
  float fStack_4680;
  float fStack_467c;
  float fStack_4678;
  undefined1 auStack_4610 [512];
  undefined1 local_4410 [512];
  undefined1 local_4210 [512];
  int aiStack_4010 [4095];
  undefined4 uStack_14;
  
  uStack_14 = 0x6f21c0;
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar10 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar10 = "LtCollColl3";
    puVar10[3] = "StInit";
    uVar2 = rdtsc();
    local_4a08 = (int)uVar2;
    puVar10[1] = local_4a08;
    *(undefined4 **)((int)pvVar6 + 4) = puVar10 + 4;
  }
  piVar7 = (int *)*param_1;
  piVar8 = (int *)param_1[1];
  local_49b9 = ~(byte)((uint)*(undefined4 *)
                              (*(int *)param_1[3] + 0x110 + *(int *)(*piVar8 + 0xc) * 4) >> 8) & 1;
  local_49e1 = ~(byte)((uint)*(undefined4 *)
                              (*(int *)param_1[3] + 0x110 + *(int *)(*piVar7 + 0xc) * 4) >> 8) & 1;
  if (local_49b9 == 0 && (bool)local_49e1 == false) {
    if ((piVar7[3] == 0) && (piVar7[0x11] != 0)) {
      local_4a15 = true;
    }
    else {
      local_4a15 = false;
    }
    if ((piVar8[3] == 0) && (piVar8[0x11] != 0)) {
      bVar18 = true;
    }
    else {
      bVar18 = false;
    }
    if (local_4a15 == bVar18) {
      iVar14 = FUN_006ef310(piVar7,local_4210);
      iVar15 = FUN_006ef310(param_1[1],local_4810);
      if (iVar14 == 0) {
        local_4a15 = false;
      }
      else {
        local_4a15 = *(int *)(iVar14 + 0xc) == 9;
      }
      if (iVar15 == 0) {
        bVar18 = false;
      }
      else {
        bVar18 = *(int *)(iVar15 + 0xc) == 9;
      }
      if ((local_4a15 == false) || (!bVar18)) {
        if (!(bVar18 || local_4a15 != false)) {
          if (*(float *)(*(int *)(param_1[1] + 8) + 0xa0) <
              *(float *)(*(int *)(*param_1 + 8) + 0xa0)) {
            local_4a15 = false;
          }
          else {
            local_4a15 = true;
          }
        }
      }
      else {
        local_4a15 = (int)(*(int *)(iVar14 + 0x1c) - (uint)*(ushort *)(iVar14 + 0x26)) <=
                     (int)(*(int *)(iVar15 + 0x1c) - (uint)*(ushort *)(iVar15 + 0x26));
      }
    }
  }
  else {
    local_4a15 = (bool)local_49e1;
  }
  piVar7 = (int *)FUN_006ef2b0(*param_1,local_4410);
  piStack_48d4 = piVar7;
  piStack_49b0 = (int *)FUN_006ef2b0(param_1[1],auStack_4610);
  piVar8 = TlsGetValue(DAT_02dad240);
  iStack_4a04 = piVar8[8];
  if ((uint)piVar8[0xb] < iStack_4a04 + 0x8010U) {
    iStack_4a04 = (**(code **)(*piVar8 + 0x14))(0x8010);
  }
  else {
    piVar8[8] = iStack_4a04 + 0x8010U;
  }
  if ((local_49b9 & local_49e1) == 0) {
    pvVar6 = TlsGetValue(DAT_02dad244);
    puVar10 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar10 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar10 = "StqueryTree";
      uVar2 = rdtsc();
      local_4a08 = (int)uVar2;
      puVar10[1] = local_4a08;
      *(undefined4 **)((int)pvVar6 + 4) = puVar10 + 3;
    }
    if (local_4a15 == false) {
      fStack_48a0 = -(float)param_1[0x1c];
      fStack_489c = -(float)param_1[0x1d];
      fStack_4898 = -(float)param_1[0x1e];
      iStack_4894 = param_1[0x1f];
      iStack_4a0c = FUN_006ef340(param_1[1],*param_1,param_1 + 8,&fStack_48a0,param_1[3],0,
                                 aiStack_4010,0x1000);
      local_4a08 = param_1[1];
      iStack_49a4 = *param_1;
      piStack_4a10 = piStack_49b0;
      piStack_4938 = piVar7;
    }
    else {
      FUN_00644ed0(param_1 + 8);
      iStack_4a0c = FUN_006ef340(*param_1,param_1[1],aiStack_4890,param_1 + 0x1c,param_1[3],0,
                                 aiStack_4010,0x1000);
      iStack_49a4 = param_1[1];
      local_4a08 = *param_1;
      piStack_4938 = piStack_49b0;
      piStack_4a10 = piVar7;
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    iStack_4a14 = piVar7[8];
    iVar14 = iStack_4a0c * 0x20 + 0x90;
    uVar9 = iStack_4a14 + iVar14;
    if ((uint)piVar7[0xb] < uVar9) {
      iStack_4a14 = (**(code **)(*piVar7 + 0x14))(iVar14);
    }
    else {
      piVar7[8] = uVar9;
    }
    iStack_49a8 = iStack_4a14;
    pvVar6 = TlsGetValue(DAT_02dad244);
    puVar10 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar10 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar10 = "StConvertHitlist";
      uVar2 = rdtsc();
      iStack_49b8 = (int)uVar2;
      puVar10[1] = iStack_49b8;
      *(undefined4 **)((int)pvVar6 + 4) = puVar10 + 3;
    }
    iStack_48f4 = *(int *)(*(int *)(param_1[3] + 0x60) + 0x10);
    if (iStack_48f4 != 0) {
      iVar15 = *(int *)(iStack_49a4 + 0xc);
      iVar14 = iStack_49a4;
      while (iVar17 = iVar15, iVar17 != 0) {
        iVar14 = iVar17;
        iVar15 = *(int *)(iVar17 + 0xc);
      }
      FUN_0069e700(*(undefined4 *)(iVar14 + 8),local_4810);
    }
    iStack_49b8 = 0;
    if (0 < iStack_4a0c) {
      piVar7 = (int *)(iStack_4a14 + 0x18);
      do {
        iVar14 = aiStack_4010[iStack_49b8];
        piVar8 = (int *)(**(code **)(*piStack_4938 + 0x14))(iVar14,local_4210);
        (**(code **)(*piVar8 + 0x1c))
                  (*(undefined4 *)(iStack_49ac + 8),*(undefined4 *)(param_1[3] + 4),&fStack_4988);
        if (iStack_48f4 != 0) {
          fStack_4a00 = (fStack_4970 - fStack_4980) * 0.5;
          fStack_49fc = (fStack_496c - fStack_497c) * 0.5;
          fStack_49f8 = (fStack_4968 - fStack_4978) * 0.5;
          fStack_49f4 = (fStack_4964 - fStack_4974) * 0.5;
          fStack_4930 = fStack_4980 * 0.5 + fStack_4970 * 0.5;
          fStack_492c = fStack_497c * 0.5 + fStack_496c * 0.5;
          fStack_4928 = fStack_4978 * 0.5 + fStack_4968 * 0.5;
          fStack_4924 = fStack_4964 * 0.5 + fStack_4974 * 0.5;
          fStack_48b0 = fStack_4680 +
                        fStack_4928 * fStack_4690 +
                        fStack_4930 * fStack_46b0 + fStack_492c * fStack_46a0;
          fStack_48ac = fStack_4928 * fStack_468c +
                        fStack_492c * fStack_469c + fStack_4930 * fStack_46ac + fStack_467c;
          fStack_48a8 = fStack_4930 * fStack_46a8 + fStack_4698 * fStack_492c +
                        fStack_4688 * fStack_4928 + fStack_4678;
          fStack_48d0 = fStack_48b0 * fStack_46f0 + fStack_48ac * fStack_46e0 +
                        fStack_48a8 * fStack_46d0 + fStack_46c0;
          fStack_48cc = fStack_46cc * fStack_48a8 +
                        fStack_48b0 * fStack_46ec + fStack_46dc * fStack_48ac + fStack_46bc;
          fStack_48c8 = fStack_46c8 * fStack_48a8 +
                        fStack_48b0 * fStack_46e8 + fStack_46d8 * fStack_48ac + fStack_46b8;
          fStack_4990 = fStack_4930;
          if (fStack_48d0 <= fStack_4930) {
            fStack_4990 = fStack_48d0;
          }
          if (fStack_492c < fStack_48cc) {
            fStack_498c = fStack_492c;
          }
          else {
            fStack_498c = fStack_48cc;
          }
          fStack_4988 = fStack_4928;
          if (fStack_48c8 <= fStack_4928) {
            fStack_4988 = fStack_48c8;
          }
          fStack_4984 = fStack_4924;
          if (0.0 <= fStack_4924) {
            fStack_4984 = 0.0;
          }
          if (fStack_48d0 < fStack_4930) {
            fStack_49a0 = fStack_4930;
          }
          else {
            fStack_49a0 = fStack_48d0;
          }
          if (fStack_48cc < fStack_492c) {
            fStack_499c = fStack_492c;
          }
          else {
            fStack_499c = fStack_48cc;
          }
          if (fStack_48c8 < fStack_4928) {
            fStack_4998 = fStack_4928;
          }
          else {
            fStack_4998 = fStack_48c8;
          }
          fStack_4994 = fStack_4924;
          if (fStack_4924 <= 0.0) {
            fStack_4994 = 0.0;
          }
          fStack_48ec = *(float *)(local_4810[0] + 0x84);
          fStack_48f0 = *(float *)(local_4810[0] + 0x80);
          uStack_48e4 = *(undefined4 *)(local_4810[0] + 0x8c);
          fStack_48e8 = *(float *)(local_4810[0] + 0x88);
          if (0 < iStack_4700) {
            pfVar12 = afStack_47e0;
            fStack_48d8 = fStack_48b0 - fStack_48f0;
            fStack_48f8 = fStack_48ac - fStack_48ec;
            fStack_49b4 = fStack_48a8 - fStack_48e8;
            iVar15 = iStack_4700;
            do {
              fVar1 = pfVar12[7];
              fStack_4960 = fVar1 * fStack_48d8 + fStack_48f0;
              fStack_495c = fVar1 * fStack_48f8 + fStack_48ec;
              fStack_4958 = fVar1 * fStack_49b4 + fStack_48e8;
              fStack_48c0 = pfVar12[4] +
                            fStack_4958 * *pfVar12 +
                            fStack_4960 * pfVar12[-8] + fStack_495c * pfVar12[-4];
              fStack_48bc = pfVar12[1] * fStack_4958 +
                            pfVar12[-3] * fStack_495c + pfVar12[-7] * fStack_4960 + pfVar12[5];
              fStack_48b8 = fStack_4958 * pfVar12[2] +
                            pfVar12[-6] * fStack_4960 + pfVar12[-2] * fStack_495c + pfVar12[6];
              if (fStack_48c0 <= fStack_4990) {
                fStack_4990 = fStack_48c0;
              }
              if (fStack_48bc <= fStack_498c) {
                fStack_498c = fStack_48bc;
              }
              if (fStack_48b8 <= fStack_4988) {
                fStack_4988 = fStack_48b8;
              }
              if (0.0 <= fStack_4984) {
                fStack_4984 = 0.0;
              }
              if (fStack_49a0 <= fStack_48c0) {
                fStack_49a0 = fStack_48c0;
              }
              if (fStack_499c <= fStack_48bc) {
                fStack_499c = fStack_48bc;
              }
              if (fStack_4998 <= fStack_48b8) {
                fStack_4998 = fStack_48b8;
              }
              if (fStack_4994 <= 0.0) {
                fStack_4994 = 0.0;
              }
              pfVar12 = pfVar12 + 0x10;
              iVar15 = iVar15 + -1;
            } while (iVar15 != 0);
          }
          fVar19 = (float10)FUN_00623ff0();
          fVar1 = (float)fVar19;
          fStack_49b4 = *(float *)(local_4810[0] + 0x9c);
          fVar3 = fVar1 * fStack_49b4;
          fStack_4a00 = fStack_4a00 + fVar3;
          fStack_49fc = fStack_49fc + fVar3;
          fStack_49f8 = fStack_49f8 + fVar3;
          fStack_49f4 = fVar3 + fStack_49f4;
          if (fVar1 < fStack_4a00) {
            fStack_4a00 = fVar1;
          }
          if (fVar1 < fStack_49fc) {
            fStack_49fc = fVar1;
          }
          if (fVar1 < fStack_49f8) {
            fStack_49f8 = fVar1;
          }
          if (fVar1 < fStack_49f4) {
            fStack_49f4 = fVar1;
          }
          fStack_4980 = fStack_4990 - fStack_4a00;
          fStack_497c = fStack_498c - fStack_49fc;
          fStack_4978 = fStack_4988 - fStack_49f8;
          fStack_4974 = fStack_4984 - fStack_49f4;
          fStack_4970 = fStack_49a0 + fStack_4a00;
          fStack_496c = fStack_49fc + fStack_499c;
          fStack_4968 = fStack_49f8 + fStack_4998;
          fStack_4964 = fStack_49f4 + fStack_4994;
        }
        fVar5 = DAT_0086b57c;
        fVar4 = DAT_0086b578;
        fVar3 = DAT_0086b574;
        fVar1 = DAT_0086b570;
        iVar15 = param_1[3];
        fStack_4910 = DAT_0086b570;
        fStack_490c = DAT_0086b574;
        fStack_4904 = DAT_0086b57c;
        fStack_4908 = DAT_0086b578;
        fStack_49d0 = *(float *)(iVar15 + 0x40) * (*(float *)(iVar15 + 0x20) + fStack_4980);
        fStack_49cc = (*(float *)(iVar15 + 0x24) + fStack_497c) * *(float *)(iVar15 + 0x44);
        fStack_49c8 = (*(float *)(iVar15 + 0x28) + fStack_4978) * *(float *)(iVar15 + 0x48);
        fStack_49c4 = (*(float *)(iVar15 + 0x2c) + fStack_4974) * *(float *)(iVar15 + 0x4c);
        if (DAT_0086b570 <= fStack_49d0) {
          fStack_49d0 = DAT_0086b570;
        }
        if (DAT_0086b574 <= fStack_49cc) {
          fStack_49cc = DAT_0086b574;
        }
        if (DAT_0086b578 <= fStack_49c8) {
          fStack_49c8 = DAT_0086b578;
        }
        if (DAT_0086b57c <= fStack_49c4) {
          fStack_49c4 = DAT_0086b57c;
        }
        if (fStack_49d0 <= DAT_02dad250) {
          fStack_49d0 = DAT_02dad250;
        }
        if (fStack_49cc <= DAT_02dad254) {
          fStack_49cc = DAT_02dad254;
        }
        if (fStack_49c8 <= DAT_02dad258) {
          fStack_49c8 = DAT_02dad258;
        }
        if (fStack_49c4 <= DAT_02dad25c) {
          fStack_49c4 = DAT_02dad25c;
        }
        iStack_4914 = (int)ROUND(fStack_49d0);
        piVar7[-6] = iStack_4914;
        iStack_4948 = (int)ROUND(fStack_49cc);
        piVar7[-5] = iStack_4948;
        iStack_4940 = (int)ROUND(fStack_49c8);
        piVar7[-4] = iStack_4940;
        iStack_494c = (int)ROUND(fStack_49c4);
        piVar7[-3] = iStack_494c;
        fStack_49e0 = *(float *)(iVar15 + 0x40) * (*(float *)(iVar15 + 0x30) + fStack_4970);
        fStack_49dc = (*(float *)(iVar15 + 0x34) + fStack_496c) * *(float *)(iVar15 + 0x44);
        fStack_49d8 = (*(float *)(iVar15 + 0x38) + fStack_4968) * *(float *)(iVar15 + 0x48);
        fStack_49d4 = (*(float *)(iVar15 + 0x3c) + fStack_4964) * *(float *)(iVar15 + 0x4c);
        if (fVar1 <= fStack_49e0) {
          fStack_49e0 = fVar1;
        }
        if (fVar3 <= fStack_49dc) {
          fStack_49dc = fVar3;
        }
        if (fVar4 <= fStack_49d8) {
          fStack_49d8 = fVar4;
        }
        if (fVar5 <= fStack_49d4) {
          fStack_49d4 = fVar5;
        }
        if (fStack_49e0 <= DAT_02dad250) {
          fStack_49e0 = DAT_02dad250;
        }
        if (fStack_49dc <= DAT_02dad254) {
          fStack_49dc = DAT_02dad254;
        }
        if (fStack_49d8 <= DAT_02dad258) {
          fStack_49d8 = DAT_02dad258;
        }
        if (fStack_49d4 <= DAT_02dad25c) {
          fStack_49d4 = DAT_02dad25c;
        }
        iStack_4944 = (int)ROUND(fStack_49e0);
        piVar7[-2] = iStack_4944;
        iStack_4934 = (int)ROUND(fStack_49dc);
        piVar7[-1] = iStack_4934;
        iStack_493c = (int)ROUND(fStack_49d8);
        fStack_4a1c = fStack_49d4;
        *piVar7 = iStack_493c;
        iStack_49ac = (int)ROUND(fStack_49d4);
        piVar7[1] = iStack_49ac;
        iStack_49b8 = iStack_49b8 + 1;
        piVar7[-3] = iVar14;
        piVar7 = piVar7 + 8;
      } while (iStack_49b8 < iStack_4a0c);
    }
    pvVar6 = TlsGetValue(DAT_02dad244);
    iVar14 = iStack_4a0c;
    puVar10 = *(undefined4 **)((int)pvVar6 + 4);
    if (puVar10 < *(undefined4 **)((int)pvVar6 + 0xc)) {
      *puVar10 = "StSortHitList";
      uVar2 = rdtsc();
      puVar10[1] = (int)uVar2;
      *(undefined4 **)((int)pvVar6 + 4) = puVar10 + 3;
    }
    fStack_4a1c = (float)((uint)fStack_4a1c & 0xffffff00);
    if (1 < iStack_4a0c) {
      FUN_006f3750(iStack_4a14,0,iStack_4a0c + -1,fStack_4a1c);
    }
  }
  else {
    uVar9 = (**(code **)(*piVar7 + 4))();
    iVar14 = *param_1;
    if (((*(int *)(iVar14 + 0xc) == 0) && (*(int *)(iVar14 + 0x44) != 0)) &&
       (*(uint *)(iVar14 + 0x20) <= *(uint *)(iVar14 + 0x30))) {
      if ((int)uVar9 <= (int)(uint)*(ushort *)(iVar14 + 0x40)) {
        uVar9 = (uint)*(ushort *)(iVar14 + 0x40);
      }
    }
    piVar8 = TlsGetValue(DAT_02dad240);
    iStack_49a8 = piVar8[8];
    iVar14 = uVar9 * 0x20 + 0x90;
    uVar9 = iStack_49a8 + iVar14;
    if ((uint)piVar8[0xb] < uVar9) {
      iStack_49a8 = (**(code **)(*piVar8 + 0x14))(iVar14);
    }
    else {
      piVar8[8] = uVar9;
    }
    iVar14 = FUN_006f1440(*param_1,param_1[2],piVar7,iStack_49a8);
    iStack_49a4 = *param_1;
    local_4a08 = param_1[1];
    piStack_4a10 = piStack_49b0;
    iStack_4a0c = iVar14;
  }
  if (iVar14 == 0) {
    iVar15 = 0;
    piVar7 = TlsGetValue(DAT_02dad240);
    iVar14 = piVar7[8];
    if ((uint)piVar7[0xb] < iVar14 + 0x90U) {
      iVar14 = (**(code **)(*piVar7 + 0x14))(0x90);
    }
    else {
      piVar7[8] = iVar14 + 0x90U;
    }
  }
  else {
    uVar9 = (**(code **)(*piStack_4a10 + 4))();
    iVar15 = local_4a08;
    if (((*(int *)(local_4a08 + 0xc) == 0) && (*(int *)(local_4a08 + 0x44) != 0)) &&
       (*(uint *)(local_4a08 + 0x20) <= *(uint *)(local_4a08 + 0x30))) {
      if ((int)uVar9 <= (int)(uint)*(ushort *)(local_4a08 + 0x40)) {
        uVar9 = (uint)*(ushort *)(local_4a08 + 0x40);
      }
    }
    piVar7 = TlsGetValue(DAT_02dad240);
    iVar14 = piVar7[8];
    iVar17 = uVar9 * 0x20 + 0x90;
    uVar9 = iVar14 + iVar17;
    if ((uint)piVar7[0xb] < uVar9) {
      iVar14 = (**(code **)(*piVar7 + 0x14))(iVar17);
    }
    else {
      piVar7[8] = uVar9;
    }
    iVar15 = FUN_006f1440(iVar15,0,piStack_4a10,iVar14);
  }
  if (iStack_4a0c < iStack_4a0c + 4) {
    puVar10 = (undefined4 *)(iStack_4a0c * 0x20 + iStack_49a8);
    iVar17 = (iStack_4a0c + 4) - iStack_4a0c;
    do {
      *puVar10 = 0xffffffff;
      puVar10 = puVar10 + 8;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  if (iVar15 < iVar15 + 4) {
    puVar10 = (undefined4 *)(iVar15 * 0x20 + iVar14);
    iVar17 = (iVar15 + 4) - iVar15;
    do {
      *puVar10 = 0xffffffff;
      puVar10 = puVar10 + 8;
      iVar17 = iVar17 + -1;
    } while (iVar17 != 0);
  }
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar10 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar10 = "St1-Axis";
    uVar2 = rdtsc();
    puVar10[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar6 + 4) = puVar10 + 3;
  }
  piStack_4a10 = (int *)0x0;
  if (iStack_49a4 == *param_1) {
    iStack_49ac = FUN_00760ca0(iStack_49a8,iStack_4a0c,iVar14,iVar15,iStack_4a04,0xfff,&piStack_4a10
                              );
  }
  else {
    iStack_49ac = FUN_00760ca0(iVar14,iVar15,iStack_49a8,iStack_4a0c,iStack_4a04,0xfff,&piStack_4a10
                              );
  }
  iVar15 = iStack_49ac;
  piVar7 = TlsGetValue(DAT_02dad240);
  piVar7[8] = iVar14;
  if (iVar14 == piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(iVar14);
  }
  piVar7 = TlsGetValue(DAT_02dad240);
  piVar7[8] = iStack_49a8;
  if (iStack_49a8 == piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(iStack_49a8);
  }
  pvVar11 = TlsGetValue(DAT_02dad244);
  puVar10 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar10 = "StSortHits";
    uVar2 = rdtsc();
    puVar10[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar11 + 4) = puVar10 + 3;
  }
  pvVar11 = TlsGetValue(DAT_02dad244);
  iVar14 = iStack_4a04;
  puVar10 = *(undefined4 **)((int)pvVar11 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar11 + 0xc)) {
    *puVar10 = "MiNumHits";
    puVar10[1] = (float)iStack_49ac;
    *(undefined4 **)((int)pvVar11 + 4) = puVar10 + 2;
  }
  fStack_4a1c = (float)((uint)pvVar6 & 0xffffff00);
  if (1 < iVar15) {
    FUN_006f3910(iStack_4a04,0,iVar15 + -1,fStack_4a1c);
  }
  *(undefined4 *)(iVar14 + iVar15 * 8) = 0xffffffff;
  *(undefined4 *)(iVar14 + 4 + iVar15 * 8) = 0xffffffff;
  if (iVar15 + 1 < 0x1000) {
    pvVar6 = TlsGetValue(DAT_02dad240);
    *(uint *)((int)pvVar6 + 0x20) = ((iVar15 + 1) * 8 + 0x10U & 0xfffffff0) + iVar14;
  }
  iVar14 = param_1[0x19];
  fStack_49b4 = (float)(iVar14 + param_3);
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar10 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar10 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar10 = "StNarrow";
    uVar2 = rdtsc();
    puVar10[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar6 + 4) = puVar10 + 3;
  }
  if (param_1[2] == 0) {
    FUN_006fd010(param_3,iVar14 + param_3,param_1,piStack_48d4,piStack_49b0,iStack_4a04,param_5);
    pcVar16 = TlsGetValue_exref;
  }
  else {
    piVar7 = TlsGetValue(DAT_02dad240);
    iVar14 = piVar7[8];
    uVar13 = iVar15 * 4 + 0x14U & 0xfffffff0;
    uVar9 = iVar14 + uVar13;
    if ((uint)piVar7[0xb] < uVar9) {
      iVar14 = (**(code **)(*piVar7 + 0x14))(uVar13);
    }
    else {
      piVar7[8] = uVar9;
    }
    iVar17 = 0;
    if (-1 < iVar15) {
      puVar10 = (undefined4 *)(iStack_4a04 + 4);
      do {
        *(undefined4 *)(iVar14 + iVar17 * 4) = *puVar10;
        iVar17 = iVar17 + 1;
        puVar10 = puVar10 + 2;
      } while (iVar17 <= iVar15);
    }
    FUN_006f0730(param_1);
    iStack_482c = param_1[0x19];
    iStack_4830 = param_1[0x18];
    iStack_4820 = param_1[0x1c];
    iStack_4818 = param_1[0x1e];
    iStack_481c = param_1[0x1d];
    iStack_4814 = param_1[0x1f];
    aiStack_4890[0] = param_1[2];
    uStack_4888 = 0;
    FUN_006fe0b0(param_3,fStack_49b4,aiStack_4890,piStack_49b0,iVar14,param_5);
    pcVar16 = TlsGetValue_exref;
    piVar7 = TlsGetValue(DAT_02dad240);
    piVar7[8] = iVar14;
    if (iVar14 == piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(iVar14);
    }
  }
  piVar7 = (int *)(*pcVar16)(DAT_02dad240);
  piVar7[8] = local_4a08;
  if (local_4a08 == piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(local_4a08);
  }
  iVar14 = (*pcVar16)(DAT_02dad244);
  puVar10 = *(undefined4 **)(iVar14 + 4);
  if (puVar10 < *(undefined4 **)(iVar14 + 0xc)) {
    *puVar10 = &DAT_007c0b54;
    uVar2 = rdtsc();
    puVar10[1] = (int)uVar2;
    *(undefined4 **)(iVar14 + 4) = puVar10 + 3;
  }
  return param_3 + 0x10;
}

