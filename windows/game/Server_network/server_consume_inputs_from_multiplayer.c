// Server_network::server_consume_inputs_from_multiplayer()  Windows 0x4907a0

void FUN_004907a0(void)

{
  float10 fVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  float10 fVar11;
  undefined1 local_75;
  int local_74 [2];
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  int iStack_5c;
  double local_58;
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  
  if (DAT_0087c36c == 0) {
    return;
  }
  FUN_0046b610(1);
  local_75 = 1;
  FUN_0046e970(DAT_0087c36c,&local_75);
  fVar11 = (float10)FUN_0040e890(5);
  local_58 = (double)fVar11;
  local_74[0] = 1;
  iVar7 = DAT_008b829c;
  do {
    iVar2 = local_74[0];
    iVar9 = local_74[0] * 0x10210;
    if ((&DAT_00dd9df0)[local_74[0] * 0x4084] != 0) {
      if ((&DAT_00dd9df0)[local_74[0] * 0x4084] == 2) {
        fVar1 = (float10)20.0;
      }
      else {
        fVar1 = (float10)3.0;
      }
      if (fVar11 - fVar1 <= (float10)*(double *)(&DAT_00de9108 + iVar9)) {
        if ((&DAT_00dd9e10)[iVar9] == '\0') {
LAB_004908c2:
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          local_40 = 0;
          local_2c = 0;
          local_3c = 0x3f800000;
          local_10 = 0;
          local_28 = 0x3f800000;
          local_38 = 0;
          local_30 = 0;
          local_24 = 0;
          local_20 = local_34;
          local_6c = 0.0;
          if (0 < *(int *)(iVar9 + 0xde8e58)) {
            iVar8 = iVar9 + 0xde1658;
            do {
              if (1 < *(int *)(iVar8 + 0x5ec)) {
                uVar10 = (&DAT_00de9004)[iVar2 * 0x4084];
                if (((-1 < (int)uVar10) && ((int)uVar10 < *(int *)(iVar7 + 8))) &&
                   (*(int *)(*(int *)(*(int *)(iVar7 + 0x20) + (uVar10 >> 4) * 4) + 4 +
                            (uVar10 & 0xf) * 0x6200) != 0)) {
                  local_10 = *(uint *)(*(int *)(*(int *)(iVar7 + 0x20) + (uVar10 >> 4) * 4) + 0x61d4
                                      + (uVar10 & 0xf) * 0x6200);
                }
                FUN_0048ff40(iVar8,&local_30,local_74);
                uVar10 = (&DAT_00de9004)[iVar2 * 0x4084];
                iVar7 = DAT_008b829c;
                if (((-1 < (int)uVar10) && ((int)uVar10 < *(int *)(DAT_008b829c + 8))) &&
                   ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar10 >> 4) * 4) + 4 +
                             (uVar10 & 0xf) * 0x6200) != 0 &&
                    (iVar4 = (uVar10 & 0xf) * 0x6200 +
                             *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar10 >> 4) * 4),
                    *(int *)(iVar4 + 0x28) == 0)))) {
                  local_68 = local_24;
                  FUN_004ac350(&local_68);
                  local_68 = local_30;
                  FUN_004ac200(&local_68);
                  uVar10 = local_10;
                  if ((local_10 & 0x1e00) != 0) {
                    piVar5 = (int *)FUN_004a38d0(local_50,0);
                    if (-1 < *piVar5) {
                      FUN_004a38d0(local_48,0);
                      cVar3 = FUN_00490d70();
                      if (cVar3 != '\0') goto LAB_00490a87;
                    }
                    local_64 = FUN_0049e880(uVar10);
                    uVar10 = uVar10 & 0xffffe1ff;
                    local_10 = uVar10;
                    cVar3 = FUN_004a8450(0,local_64);
                    if (cVar3 != '\0') {
                      uVar6 = FUN_0049f1f0(&local_64);
                      uVar10 = uVar10 | uVar6;
                      local_10 = uVar10;
                    }
                  }
LAB_00490a87:
                  *(uint *)(iVar4 + 0x61d4) = uVar10;
                  *(undefined4 *)(iVar4 + 0x61d0) = local_14;
                  iVar7 = DAT_008b829c;
                }
              }
              local_6c = (float)((int)local_6c + 1);
              iVar8 = iVar8 + 0x600;
            } while ((int)local_6c < *(int *)(iVar9 + 0xde8e58));
          }
          *(undefined4 *)(iVar9 + 0xde8e58) = 0;
          goto LAB_00490ac6;
        }
        if (fVar11 - (float10)1.0 <= (float10)*(double *)(&DAT_00de9108 + iVar9)) {
          local_60 = (&DAT_008b84c8)[*(int *)(iVar9 + 0xdd9e18) * 2] - *(uint *)(iVar9 + 0xdd9e20);
          iStack_5c = ((&DAT_008b84cc)[*(int *)(iVar9 + 0xdd9e18) * 2] - *(int *)(iVar9 + 0xdd9e24))
                      - (uint)((uint)(&DAT_008b84c8)[*(int *)(iVar9 + 0xdd9e18) * 2] <
                              *(uint *)(iVar9 + 0xdd9e20));
          local_6c = (float)((float10)CONCAT44(iStack_5c,local_60) / (float10)100000.0);
          if (local_6c < 0.0) goto LAB_004908c2;
        }
      }
      FUN_0048c2e0(local_74);
      iVar7 = DAT_008b829c;
    }
LAB_00490ac6:
    local_74[0] = local_74[0] + 1;
    if (0xf9 < local_74[0]) {
      DAT_01d9a46c = 1;
      FUN_0046b630(1);
      return;
    }
    fVar11 = (float10)local_58;
  } while( true );
}

