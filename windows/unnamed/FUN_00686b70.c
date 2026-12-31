// FUN_00686b70  Windows 0x686b70

void __thiscall
FUN_00686b70(int param_1,int *param_2,undefined4 *param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  undefined4 uVar8;
  int *piVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  float fVar18;
  int *piVar19;
  byte bVar20;
  byte bVar21;
  int *piVar22;
  int iVar23;
  int *piVar24;
  undefined4 *puVar25;
  float *pfVar26;
  undefined4 uStack_4ec;
  undefined1 local_4e8 [8];
  int iStack_4d4;
  int *piStack_4cc;
  float local_4c8;
  uint uStack_4c4;
  int *piStack_4c0;
  int local_4b8;
  float fStack_4ac;
  float fStack_4a8;
  float fStack_4a4;
  undefined4 local_4a0;
  int *piStack_49c;
  float fStack_498;
  float fStack_494;
  undefined4 uStack_490;
  undefined4 *puStack_48c;
  undefined1 auStack_47c [512];
  int *piStack_27c;
  float fStack_278;
  int iStack_274;
  int iStack_270;
  undefined1 *puStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined1 auStack_260 [604];
  
  local_4b8 = param_1;
  FUN_006450c0();
  local_4c8 = (float)param_4[1] * 0.5 + (float)param_4[1];
  (**(code **)(*(int *)*param_2 + 0x1c))();
  if (DAT_008677ec != '\0') {
    if (fStack_4ac < *(float *)(param_1 + 0x20)) {
      bVar20 = 0;
    }
    else {
      bVar20 = 8;
    }
    if (fStack_4a8 < *(float *)(param_1 + 0x24)) {
      bVar14 = 0;
    }
    else {
      bVar14 = 4;
    }
    if (fStack_4a4 < *(float *)(param_1 + 0x28)) {
      bVar10 = 0;
    }
    else {
      bVar10 = 2;
    }
    if (*(float *)(param_1 + 0x30) < (float)piStack_49c) {
      bVar21 = 0;
    }
    else {
      bVar21 = 8;
    }
    if (*(float *)(param_1 + 0x34) < fStack_498) {
      bVar15 = 0;
    }
    else {
      bVar15 = 4;
    }
    if (*(float *)(param_1 + 0x38) < fStack_494) {
      bVar11 = 0;
    }
    else {
      bVar11 = 2;
    }
    if ((byte)((bVar11 | bVar15 | bVar21) & (bVar10 | bVar14 | bVar20)) == 0xe) {
      return;
    }
    *(float *)(param_1 + 0x20) = fStack_4ac;
    *(float *)(param_1 + 0x24) = fStack_4a8;
    *(float *)(param_1 + 0x28) = fStack_4a4;
    *(undefined4 *)(param_1 + 0x2c) = local_4a0;
    *(int **)(param_1 + 0x30) = piStack_49c;
    *(float *)(param_1 + 0x34) = fStack_498;
    *(float *)(param_1 + 0x38) = fStack_494;
    *(undefined4 *)(param_1 + 0x3c) = uStack_490;
  }
  piVar9 = (int *)*param_3;
  puStack_26c = auStack_260;
  uStack_268 = 0;
  uStack_264 = 0x80000080;
  pfVar26 = &fStack_4ac;
  (**(code **)(*piVar9 + 0x30))(pfVar26,&puStack_26c);
  uVar4 = *(uint *)(param_1 + 0x10);
  pcVar2 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(local_4e8 + 0xb,(iStack_270 - uVar4) * 0x80);
  if (*pcVar2 == '\0') {
    DAT_02dad1f0[1] = 1;
    if (iStack_274 < 0) {
      return;
    }
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(piStack_27c,iStack_274 * 4,0x18);
    return;
  }
  piStack_49c = (int *)(**(code **)(*piVar9 + 0x10))();
  uStack_490 = param_3[2];
  puStack_48c = param_3;
  if (DAT_02daf4e0 != '\0') {
    uVar8 = *(undefined4 *)(param_1 + 8);
    piVar22 = *(int **)(param_1 + 0xc);
    piVar19 = (int *)(param_1 + 0xc);
    uStack_4ec = piVar22 + *(int *)(param_1 + 0x10) * 3;
    piVar9 = piStack_27c + (int)fStack_278;
    piVar6 = piStack_27c;
    piVar24 = piStack_27c;
    if (piVar22 != uStack_4ec) {
      do {
        if ((piVar24 == piVar9) || (*piVar22 != *piVar24)) {
          piVar24 = piVar6;
          if (piVar6 != piVar9) {
            do {
              if (*piVar22 == *piVar24) goto LAB_00686e1a;
              piVar24 = piVar24 + 1;
            } while (piVar24 != piVar9);
          }
          (**(code **)(*(int *)piVar22[2] + 0x1c))(param_5);
          *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
          iVar5 = ((int)piVar22 - *piVar19) / 0xc;
          if (iVar5 < *(int *)(param_1 + 0x10)) {
            iVar23 = iVar5 * 0xc;
            do {
              puVar3 = (undefined4 *)(*piVar19 + iVar23);
              *puVar3 = *(undefined4 *)(*piVar19 + 0xc + iVar23);
              puVar3[1] = puVar3[4];
              iVar5 = iVar5 + 1;
              puVar3[2] = puVar3[5];
              iVar23 = iVar23 + 0xc;
            } while (iVar5 < *(int *)(param_1 + 0x10));
          }
          piVar22 = piVar22 + -3;
          uStack_4ec = uStack_4ec + -3;
          piVar6 = piStack_27c;
        }
        else {
LAB_00686e1a:
          piVar24 = piVar24 + 1;
        }
        piVar22 = piVar22 + 3;
      } while (piVar22 != uStack_4ec);
    }
    fVar18 = *(float *)(param_1 + 0x10);
    if (fStack_278 != fVar18) {
      piVar24 = (int *)*piVar19;
      piVar9 = piVar6 + (int)fStack_278;
      piVar22 = piVar24 + (int)fVar18 * 3;
      if (piVar6 != piVar9) {
        uStack_4ec = piVar6;
        do {
          if ((piVar24 == piVar22) || (*piVar24 != *uStack_4ec)) {
            iVar5 = (int)fVar18 + 1;
            iVar23 = (int)uStack_4ec - (int)piVar6 >> 2;
            uVar4 = *(uint *)(param_1 + 0x14) & 0x3fffffff;
            if ((int)uVar4 < iVar5) {
              iVar16 = uVar4 * 2;
              iVar12 = iVar5;
              if (iVar5 < iVar16) {
                iVar12 = iVar16;
              }
              FUN_00645390(piVar19,iVar12,0xc);
            }
            iVar12 = iVar23 * 0xc;
            iVar16 = iVar12 + *piVar19;
            iVar13 = ((int)fVar18 - iVar23) + -1;
            iVar23 = iVar16 + 0xc;
            if (-1 < iVar13) {
              puVar3 = (undefined4 *)(iVar23 + iVar13 * 0xc);
              iVar16 = iVar16 - iVar23;
              do {
                *puVar3 = *(undefined4 *)(iVar16 + (int)puVar3);
                puVar3[1] = *(undefined4 *)(iVar16 + 4 + (int)puVar3);
                puVar3[2] = *(undefined4 *)(iVar16 + 8 + (int)puVar3);
                iVar13 = iVar13 + -1;
                puVar3 = puVar3 + -3;
              } while (-1 < iVar13);
            }
            *(int *)(param_1 + 0x10) = iVar5;
            piVar24 = (int *)(*piVar19 + iVar12);
            piVar6 = (int *)*uStack_4ec;
            local_4a0 = (**(code **)(*piStack_49c + 0x14))(piVar6,auStack_47c);
            piStack_49c = piVar6;
            pcVar2 = (char *)(**(code **)(*(int *)(param_4[2] + 0xc) + 4))
                                       (local_4e8 + -5,param_4,param_2,param_3,piVar22,*pfVar26);
            if (*pcVar2 == '\0') {
              iVar5 = FUN_0069f7d0();
            }
            else {
              iVar23 = *param_4;
              iVar5 = iVar23 + 0x5a0;
              if (param_4[4] == 0) {
                iVar5 = iVar23 + 0x1a0;
              }
              iVar5 = (**(code **)(iVar23 + 0x9a0 +
                                  (uint)*(byte *)(*(int *)(*param_2 + 0xc) * 0x20 + iVar5 +
                                                 *(int *)((int)fStack_498 + 0xc)) * 0x14))
                                (param_2,&fStack_498,param_4,uVar8);
            }
            piVar24[2] = iVar5;
            *piVar24 = *uStack_4ec;
            fVar18 = *(float *)(param_1 + 0x10);
            piVar22 = (int *)(*piVar19 + (int)fVar18 * 0xc);
            piVar6 = piStack_27c;
          }
          uStack_4ec = uStack_4ec + 1;
          piVar24 = piVar24 + 3;
        } while (uStack_4ec != piVar9);
      }
    }
    goto LAB_00687470;
  }
  if (1 < (int)fStack_278) {
    FUN_00685970(piStack_27c,0,(int)fStack_278 + -1,uVar4 & 0xffffff00);
  }
  fVar18 = fStack_278;
  piVar22 = piStack_27c;
  uVar8 = *(undefined4 *)(param_1 + 8);
  puVar25 = *(undefined4 **)(param_1 + 0xc);
  puVar3 = puVar25 + *(int *)(param_1 + 0x10) * 3;
  piVar9 = piStack_27c + (int)fStack_278;
  piStack_4cc = (int *)0x0;
  local_4c8 = 0.0;
  uStack_4c4 = 0x80000000;
  piVar6 = TlsGetValue(DAT_02dad240);
  piStack_4c0 = (int *)piVar6[8];
  uVar17 = (int)fVar18 * 0xc + 0x10U & 0xfffffff0;
  uVar4 = (int)piStack_4c0 + uVar17;
  if ((uint)piVar6[0xb] < uVar4) {
    piStack_4c0 = (int *)(**(code **)(*piVar6 + 0x14))(uVar17);
  }
  else {
    piVar6[8] = uVar4;
  }
  uStack_4c4 = (uint)fVar18 | 0x80000000;
  piStack_4cc = piStack_4c0;
  if ((int)((uint)fVar18 & 0x3fffffff) < (int)fStack_278) {
    fVar18 = (float)(((uint)fVar18 & 0x3fffffff) * 2);
    fVar7 = fStack_278;
    if ((int)fStack_278 < (int)fVar18) {
      fVar7 = fVar18;
    }
    FUN_00645390(&piStack_4cc,fVar7,0xc);
  }
  local_4c8 = fStack_278;
  piVar6 = piStack_4cc;
  piVar24 = piStack_4cc;
  while (puVar25 != puVar3) {
    if (piVar22 == piVar9) goto joined_r0x00687299;
    piVar19 = (int *)*piVar22;
    piVar1 = (int *)*puVar25;
    if (piVar19 == piVar1) {
      *piVar24 = (int)piVar1;
      piVar24[1] = puVar25[1];
      piVar24[2] = puVar25[2];
      piVar6 = piVar24 + 3;
      puVar25 = puVar25 + 3;
      piVar22 = piVar22 + 1;
      piVar24 = piVar6;
    }
    else if (piVar19 < piVar1) {
      local_4a0 = (**(code **)(*piStack_49c + 0x14))(piVar19,auStack_47c);
      piStack_49c = piVar19;
      pcVar2 = (char *)(**(code **)(*(int *)(param_4[2] + 0xc) + 4))
                                 (local_4e8 + -5,param_4,param_2,param_3,piVar9,*piVar22);
      if (*pcVar2 == '\0') {
        iVar5 = FUN_0069f7d0();
        piVar6[2] = iVar5;
      }
      else {
        iVar23 = *param_4;
        iVar5 = iVar23 + 0x5a0;
        if (param_4[4] == 0) {
          iVar5 = iVar23 + 0x1a0;
        }
        iVar5 = (**(code **)(iVar23 + 0x9a0 +
                            (uint)*(byte *)(*(int *)(*param_2 + 0xc) * 0x20 + iVar5 +
                                           *(int *)((int)fStack_498 + 0xc)) * 0x14))
                          (param_2,&fStack_498,param_4,uVar8);
        piVar6[2] = iVar5;
      }
      *piVar6 = *piVar22;
      piVar6 = piVar6 + 3;
      piVar22 = piVar22 + 1;
      piVar24 = piVar6;
    }
    else {
      if (puVar25[2] != 0) {
        (**(code **)(*(int *)puVar25[2] + 0x1c))(param_5);
        piVar24 = piVar6;
      }
      puVar25 = puVar25 + 3;
    }
  }
joined_r0x006872c1:
  for (; piVar22 != piVar9; piVar22 = piVar22 + 1) {
    piVar24 = (int *)*piVar22;
    local_4a0 = (**(code **)(*piStack_49c + 0x14))(piVar24,auStack_47c);
    piStack_49c = piVar24;
    pcVar2 = (char *)(**(code **)(*(int *)(param_4[2] + 0xc) + 4))
                               (local_4e8 + -5,param_4,param_2,param_3,piVar9,*piVar22);
    if (*pcVar2 == '\0') {
      iVar5 = FUN_0069f7d0();
      piVar6[2] = iVar5;
    }
    else {
      iVar23 = *param_4;
      iVar5 = iVar23 + 0x5a0;
      if (param_4[4] == 0) {
        iVar5 = iVar23 + 0x1a0;
      }
      iVar5 = (**(code **)(iVar23 + 0x9a0 +
                          (uint)*(byte *)(*(int *)(*param_2 + 0xc) * 0x20 + iVar5 +
                                         *(int *)((int)fStack_498 + 0xc)) * 0x14))
                        (param_2,&fStack_498,param_4,uVar8);
      piVar6[2] = iVar5;
    }
    *piVar6 = *piVar22;
    piVar6 = piVar6 + 3;
  }
  uVar4 = *(uint *)(iStack_4d4 + 0x14) & 0x3fffffff;
  if ((int)uVar4 < (int)local_4c8) {
    if (-1 < (int)*(uint *)(iStack_4d4 + 0x14)) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*(undefined4 *)(iStack_4d4 + 0xc),uVar4 * 0xc,0x18);
    }
    TlsGetValue(DAT_02dad240);
    uVar8 = FUN_00645ab0((int)local_4c8 * 0xc,0x18);
    *(undefined4 *)(iStack_4d4 + 0xc) = uVar8;
    *(uint *)(iStack_4d4 + 0x14) = *(uint *)(iStack_4d4 + 0x14) & 0x40000000 | (uint)local_4c8;
  }
  piVar22 = piStack_4c0;
  piVar9 = *(int **)(iStack_4d4 + 0xc);
  *(float *)(iStack_4d4 + 0x10) = local_4c8;
  if (0 < (int)local_4c8) {
    piVar6 = piStack_4cc;
    fVar18 = local_4c8;
    do {
      *piVar9 = *piVar6;
      piVar9[1] = piVar6[1];
      piVar9[2] = piVar6[2];
      piVar6 = piVar6 + 3;
      piVar9 = piVar9 + 3;
      fVar18 = (float)((int)fVar18 + -1);
    } while (fVar18 != 0.0);
  }
  piVar9 = TlsGetValue(DAT_02dad240);
  piVar9[8] = (int)piVar22;
  if (piVar22 == (int *)piVar9[10]) {
    (**(code **)(*piVar9 + 0x18))(piVar22);
  }
  if (-1 < (int)uStack_4c4) {
    uVar4 = uStack_4c4 & 0x3fffffff;
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(piStack_4cc,uVar4 * 0xc,0x18);
  }
LAB_00687470:
  if (iStack_274 < 0) {
    return;
  }
  TlsGetValue(DAT_02dad240);
  FUN_00645b20(piStack_27c,iStack_274 * 4,0x18);
  return;
joined_r0x00687299:
  for (; puVar25 != puVar3; puVar25 = puVar25 + 3) {
    if (puVar25[2] != 0) {
      (**(code **)(*(int *)puVar25[2] + 0x1c))(param_5);
    }
  }
  goto joined_r0x006872c1;
}

