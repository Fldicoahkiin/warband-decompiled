// FUN_0055fb50  Windows 0x55fb50

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

uint __thiscall
FUN_0055fb50(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5,int *param_6,
            int *param_7,undefined4 param_8,uint param_9,int param_10,int param_11,int param_12,
            uint param_13,char *param_14)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  float fVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  float10 fVar16;
  float10 fVar17;
  float local_8094;
  int *local_8088;
  float local_8084;
  float local_8080;
  int local_8078;
  float local_8074;
  float local_8070;
  int local_806c;
  float local_8068;
  float local_8064;
  int local_8060;
  int local_805c;
  float local_8058;
  float local_8054;
  float local_8050;
  float local_804c;
  int local_8048;
  float local_8044;
  float local_8040;
  float local_803c;
  float local_8038;
  float local_8034;
  float local_802c;
  float local_8028;
  float local_8024;
  int local_801c;
  float local_8018;
  float local_8014;
  int aiStack_8010 [8195];
  undefined4 uStack_4;
  
  uStack_4 = 0x55fb5a;
  if (((-1 < (int)param_9) || (-1 < param_10)) || (bVar7 = false, -1 < param_11)) {
    bVar7 = true;
  }
  if ((-1 < param_12) || (bVar8 = false, -1 < (int)param_13)) {
    bVar8 = true;
  }
  if (((((!bVar7) ||
        ((-1 < (int)param_9 &&
         (*(uint *)(param_3 * 0x88 + 0x24 + *(int *)(param_1 + 0x14)) == param_9)))) ||
       ((uVar9 = param_9, -1 < param_10 &&
        (uVar9 = param_3 * 0x88, *(int *)(uVar9 + 0x24 + *(int *)(param_1 + 0x14)) == param_10))))
      || ((-1 < param_11 &&
          (uVar9 = param_3 * 0x88,
          *(int *)(param_3 * 0x88 + 0x24U + *(int *)(param_1 + 0x14)) == param_11)))) &&
     (((param_12 < 0 ||
       (uVar9 = *(uint *)(param_1 + 0x14),
       *(int *)(param_3 * 0x88 + 0x24 + *(uint *)(param_1 + 0x14)) != param_12)) &&
      (((int)param_13 < 0 ||
       (uVar9 = param_13, *(uint *)(param_3 * 0x88 + 0x24 + *(int *)(param_1 + 0x14)) != param_13)))
      ))) {
    iVar12 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34);
    iVar10 = iVar12 >> 0x1f;
    if (iVar12 / 0xc + iVar10 != iVar10) {
      do {
        uVar2 = *(undefined1 *)(param_1 + 0x40);
        iVar10 = *(int *)(param_1 + 0x38);
        puVar15 = *(undefined4 **)(param_1 + 0x34);
        if (1 < (iVar10 - (int)puVar15) / 0xc) {
          local_8040 = *(float *)(iVar10 + -4);
          uVar3 = *(undefined4 *)(iVar10 + -8);
          puVar1 = (undefined4 *)(iVar10 + -0xc);
          uVar4 = *puVar1;
          *puVar1 = *puVar15;
          *(undefined4 *)(iVar10 + -8) = puVar15[1];
          *(undefined4 *)(iVar10 + -4) = puVar15[2];
          FUN_0055bf80(puVar15,0,((int)puVar1 - (int)puVar15) / 0xc,uVar4,uVar3,local_8040,uVar2);
        }
        iVar12 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34);
        iVar10 = iVar12 >> 0x1f;
        if (iVar12 / 0xc + iVar10 != iVar10) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -0xc;
        }
        iVar12 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34);
        iVar10 = iVar12 >> 0x1f;
      } while (iVar12 / 0xc + iVar10 != iVar10);
    }
    FUN_0055a310();
    local_8074 = 0.0;
    local_8070 = 0.0;
    local_8060 = param_2 * 0x88;
    *(int *)(local_8060 + 0x6c + *(int *)(param_1 + 0x14)) = *(int *)(param_1 + 100) + 1;
    *(int *)(local_8060 + 0x70 + *(int *)(param_1 + 0x14)) = param_2;
    local_8078 = param_2;
    FUN_0055e840(&local_8078);
    FUN_0055e050(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
                 *(undefined1 *)(param_1 + 0x40));
    local_8080 = 0.0;
    *param_7 = 0;
    local_8064 = 10000.0;
    if (*param_14 != '\0') {
      local_8064 = 1e+06;
    }
    iVar10 = param_3 * 0x88;
    if (*(int *)(iVar10 + 0x6c + *(int *)(param_1 + 0x14)) <= *(int *)(param_1 + 100)) {
      do {
        iVar13 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34);
        iVar12 = iVar13 >> 0x1f;
        if ((iVar13 / 0xc + iVar12 == iVar12) || (local_8064 <= local_8070)) break;
        *param_7 = *param_7 + 1;
        piVar11 = *(int **)(param_1 + 0x34);
        local_8074 = (float)piVar11[1];
        iVar12 = *piVar11;
        local_8070 = (float)piVar11[2];
        local_8078 = iVar12;
        FUN_0055e0f0(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
                     *(undefined1 *)(param_1 + 0x40));
        iVar14 = *(int *)(param_1 + 0x38) - *(int *)(param_1 + 0x34);
        iVar13 = iVar14 >> 0x1f;
        if (iVar14 / 0xc + iVar13 != iVar13) {
          *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + -0xc;
        }
        local_8084 = 0.25;
        if (*param_14 != '\0') {
          local_8084 = 0.8;
        }
        iVar13 = *(int *)(param_1 + 0x14);
        iVar12 = iVar12 * 0x88;
        local_806c = 0;
        if (0 < *(int *)(iVar13 + iVar12)) {
          local_805c = local_8078 * 0x22;
          local_8088 = (int *)(local_8078 * 0x88 + 0x28);
          do {
            iVar14 = *(int *)((int)local_8088 + iVar13);
            if (iVar14 != -1) {
              iVar5 = iVar14 * 0x88;
              if (*(int *)(iVar5 + 0x6c + iVar13) <= *(int *)(param_1 + 100)) {
                *(int *)(iVar5 + 0x6c + *(int *)(param_1 + 0x14)) = *(int *)(param_1 + 100) + 1;
                *(int *)(iVar5 + 0x70 + *(int *)(param_1 + 0x14)) = local_8078;
                local_8094 = *(float *)(*(int *)(param_1 + 0x14) + 0x38 +
                                       (local_805c + local_806c) * 4);
                if (((((bVar7) &&
                      (((int)param_9 < 0 ||
                       (*(uint *)(iVar5 + 0x24 + *(int *)(param_1 + 0x14)) != param_9)))) &&
                     ((param_10 < 0 ||
                      (*(int *)(iVar5 + 0x24 + *(int *)(param_1 + 0x14)) != param_10)))) &&
                    ((param_11 < 0 ||
                     (*(int *)(iVar5 + 0x24 + *(int *)(param_1 + 0x14)) != param_11)))) ||
                   (((-1 < param_12 &&
                     (*(int *)(iVar5 + 0x24 + *(int *)(param_1 + 0x14)) == param_12)) ||
                    ((-1 < (int)param_13 &&
                     (*(uint *)(iVar5 + 0x24 + *(int *)(param_1 + 0x14)) == param_13)))))) {
                  local_8094 = local_8094 + 10000.0;
                }
                if (!NAN(local_8094) && local_8094 < 1000.0 != (local_8094 == 1000.0)) {
                  if ((bVar8) || (bVar7)) {
                    iVar13 = *(int *)(param_1 + 0x14);
                    local_8050 = *(float *)(iVar13 + 0x74 + iVar10) -
                                 *(float *)(iVar13 + 0x74 + iVar5);
                    local_804c = *(float *)(iVar13 + 0x78 + iVar10) -
                                 *(float *)(iVar13 + 0x78 + iVar5);
                    local_8058 = *(float *)(iVar13 + 0x74 + iVar12) -
                                 *(float *)(iVar13 + 0x74 + iVar5);
                    local_8054 = *(float *)(iVar13 + 0x78 + iVar12) -
                                 *(float *)(iVar13 + 0x78 + iVar5);
                    fVar16 = (float10)FUN_00623ff0();
                    fVar6 = local_8074 + (float)fVar16;
                    if (local_8080 < local_8074) {
                      local_8080 = local_8074;
                    }
                    local_8044 = fVar6;
                    fVar16 = (float10)FUN_00623ff0();
                    local_8040 = (float)fVar16 + fVar6;
                    local_8048 = iVar14;
                    FUN_0055e840(&local_8048);
                    FUN_0055e050(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x38),
                                 *(undefined1 *)(param_1 + 0x40));
                  }
                  else {
                    iVar13 = *(int *)(param_1 + 0x14);
                    local_803c = *(float *)(iVar13 + 0x74 + iVar10) -
                                 *(float *)(iVar13 + 0x74 + iVar5);
                    local_8038 = *(float *)(iVar13 + 0x78 + iVar10) -
                                 *(float *)(iVar13 + 0x78 + iVar5);
                    local_8034 = *(float *)(iVar13 + 0x7c + iVar10) -
                                 *(float *)(iVar13 + 0x7c + iVar5);
                    local_802c = *(float *)(iVar13 + 0x74 + local_8060) -
                                 *(float *)(iVar13 + 0x74 + iVar5);
                    local_8028 = *(float *)(iVar13 + 0x78 + local_8060) -
                                 *(float *)(iVar13 + 0x78 + iVar5);
                    local_8024 = *(float *)(iVar13 + 0x7c + local_8060) -
                                 *(float *)(iVar13 + 0x7c + iVar5);
                    fVar16 = (float10)FUN_00623ff0();
                    fVar17 = (float10)FUN_00623ff0();
                    local_8068 = (float)fVar17;
                    local_8018 = local_8074 + local_8094;
                    if (local_8080 < local_8074) {
                      local_8080 = local_8074;
                    }
                    local_8014 = (local_8068 / (float)fVar16) * (1.0 - local_8084) * local_8018 +
                                 local_8018;
                    local_801c = iVar14;
                    FUN_0055ecb0(&local_801c);
                  }
                }
              }
            }
            iVar13 = *(int *)(param_1 + 0x14);
            local_8088 = (int *)((int)local_8088 + 4);
            local_806c = local_806c + 1;
          } while (local_806c < *(int *)(iVar13 + iVar12));
        }
        *(int *)(*(int *)(param_1 + 0x14) + 0x6c + iVar12) = *(int *)(param_1 + 100) + 2;
      } while (*(int *)(iVar10 + 0x6c + *(int *)(param_1 + 0x14)) <= *(int *)(param_1 + 100));
    }
    iVar12 = *(int *)(param_1 + 0x14);
    uVar9 = *(uint *)(iVar10 + 0x6c + iVar12);
    if (*(int *)(param_1 + 100) < (int)uVar9) {
      for (iVar10 = 0; (param_3 != param_2 && (iVar10 < 0x2000)); iVar10 = iVar10 + 1) {
        aiStack_8010[iVar10] = param_3;
        param_3 = *(int *)(iVar12 + 0x70 + param_3 * 0x88);
      }
      aiStack_8010[iVar10] = param_2;
      iVar12 = iVar10 + 1;
      if (0x3ff < iVar12) {
        iVar12 = 0x400;
      }
      iVar13 = 0;
      *param_6 = iVar12;
      if (0 < iVar12) {
        local_8088 = aiStack_8010 + iVar10;
        puVar15 = param_5;
        do {
          iVar10 = *local_8088;
          *(int *)(param_4 + iVar13 * 4) = iVar10;
          piVar11 = (int *)(*(int *)(param_1 + 0x14) + param_2 * 0x88);
          iVar12 = *piVar11;
          iVar14 = 0;
          local_8084 = 0.0;
          if (0 < iVar12) {
            piVar11 = piVar11 + 10;
            do {
              if (*piVar11 == iVar10) {
                local_8084 = (float)iVar14;
                break;
              }
              iVar14 = iVar14 + 1;
              piVar11 = piVar11 + 1;
            } while (iVar14 < iVar12);
          }
          local_8088 = local_8088 + -1;
          puVar1 = (undefined4 *)
                   (*(int *)(param_1 + 0x24) + 0x14 +
                   *(int *)(*(int *)(param_1 + 0x14) + 0x14 + ((int)local_8084 + param_2 * 0x22) * 4
                           ) * 0x24);
          *puVar15 = *puVar1;
          puVar15[1] = puVar1[1];
          puVar15[2] = puVar1[2];
          puVar15[3] = puVar1[3];
          param_2 = *(int *)(param_4 + iVar13 * 4);
          iVar13 = iVar13 + 1;
          puVar15 = puVar15 + 4;
        } while (iVar13 < *param_6);
      }
      iVar10 = 1;
      puVar15 = param_5;
      if (1 < *param_6) {
        do {
          *puVar15 = puVar15[4];
          puVar15[1] = puVar15[5];
          puVar15[2] = puVar15[6];
          puVar15[3] = puVar15[7];
          iVar10 = iVar10 + 1;
          puVar15 = puVar15 + 4;
        } while (iVar10 < *param_6);
      }
      puVar15 = (undefined4 *)
                (*(int *)(param_1 + 0x14) + 0x74 + *(int *)(param_4 + -4 + *param_6 * 4) * 0x88);
      param_5 = param_5 + *param_6 * 4 + -4;
      *param_5 = *puVar15;
      param_5[1] = puVar15[1];
      param_5[2] = puVar15[2];
      uVar3 = puVar15[3];
      param_5[3] = uVar3;
      return CONCAT31((int3)((uint)uVar3 >> 8),local_8080 < 10000.0);
    }
    *param_6 = 0;
  }
  return uVar9 & 0xffffff00;
}

