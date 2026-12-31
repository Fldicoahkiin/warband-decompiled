// Game::change_day()  Windows 0x5920b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005920b0(int param_1)

{
  int *piVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  byte bVar12;
  char cStack_ad9;
  int local_ad8;
  int iStack_ad4;
  uint local_ad0;
  int iStack_acc;
  int iStack_ac8;
  int iStack_ac4;
  int iStack_ac0;
  int aiStack_abc [11];
  undefined1 auStack_a90 [144];
  undefined1 auStack_a00 [512];
  int aiStack_800 [512];
  
  local_ad8 = param_1;
  local_ad0 = FUN_004e05b0();
  if (local_ad0 < *(uint *)(param_1 + 0x140c4)) {
    do {
      uVar7 = local_ad0;
      if (*(uint *)(param_1 + 0x140c4) <= local_ad0) {
        FUN_00455da0("Hash vector failed at index %d",(char)local_ad0);
      }
      uVar7 = FUN_004a1f70(uVar7);
      *(undefined1 *)
       (*(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar7 >> 4) * 4) + 0x260 +
       (uVar7 & 0xf) * 0x5d28) = 1;
      FUN_004e0530(&local_ad0);
    } while (local_ad0 < *(uint *)(param_1 + 0x140c4));
  }
  uVar7 = *(uint *)(param_1 + 0x6cc);
  if (*(uint *)(param_1 + 0x140c4) <= uVar7) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar7);
  }
  uVar7 = FUN_004a1f70(uVar7);
  iVar8 = (uVar7 & 0xf) * 0x5d28 + *(int *)(*(int *)(param_1 + 0x140b8) + ((int)uVar7 >> 4) * 4);
  iVar11 = *(int *)(iVar8 + 0x250);
  iVar9 = 0;
  if (0 < iVar11) {
    do {
      if (0x1ff < iVar9) break;
      aiStack_800[iVar9] = 0;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar11);
  }
  aiStack_abc[0] = 0;
  aiStack_abc[1] = 4;
  aiStack_abc[2] = 10;
  aiStack_abc[3] = 0x10;
  aiStack_abc[4] = 0x17;
  aiStack_abc[5] = 0x1e;
  aiStack_abc[6] = 0x26;
  aiStack_abc[7] = 0x2e;
  aiStack_abc[8] = 0x37;
  aiStack_abc[9] = 0x41;
  aiStack_abc[10] = 0x50;
  iStack_acc = 0;
  iStack_ac4 = 0;
  if (0 < iVar11) {
    local_ad0 = 0;
    fVar5 = _DAT_00a6f1b8;
    fVar6 = _DAT_00a6f1b4;
    do {
      iVar11 = local_ad8;
      if (0x3fff < (int)local_ad0) break;
      iVar9 = *(int *)(iVar8 + 0x244) + local_ad0;
      if ((*(byte *)(*(int *)(iVar8 + 0x244) + 8 + local_ad0) & 1) == 0) {
        iVar3 = *(int *)(iVar9 + 4);
        iVar4 = *(int *)(param_1 + 0x140f0);
        if ((*(uint *)(iVar3 * 0xfc8 + 0x248 + iVar4) & 0x10) != 0) {
          if (iVar3 == *(int *)(local_ad8 + 0x6e0)) {
            fVar2 = *(float *)(iVar3 * 0xfc8 + 0x2b8 + iVar4);
            bVar12 = fVar2 < fVar5 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar5)) << 10) >> 8)
            ;
          }
          else {
            fVar2 = *(float *)(iVar3 * 0xfc8 + 0x2b8 + iVar4);
            bVar12 = fVar2 < fVar6 | (byte)((ushort)((ushort)(NAN(fVar2) || NAN(fVar6)) << 10) >> 8)
            ;
          }
          if ((POPCOUNT(bVar12) & 1U) == 0) {
            uVar7 = *(uint *)(*(int *)(iVar9 + 4) * 0xfc8 + 0x288 + iVar4);
            DAT_00dd10c0 = 0;
            DAT_00dd10c4 = 0;
            FUN_00488650(0x1b,*(undefined4 *)(iVar9 + 4),0x11);
            iVar9 = (uVar7 >> 4 & 0xf) + DAT_00dd10c0;
            if (iVar9 < 0) {
              iVar9 = 0;
            }
            else if (DAT_02da5398 < iVar9) {
              iVar9 = DAT_02da5398;
            }
            if (10 < iVar9) {
              iVar9 = 10;
            }
            iStack_ac0 = aiStack_abc[iVar9];
            fVar5 = _DAT_00a6f1b8;
            fVar6 = _DAT_00a6f1b4;
            if (iStack_ac0 != 0) {
              iStack_ad4 = *(int *)(iVar8 + 0x250);
              iStack_ac8 = 0;
              if (0 < iStack_ad4) {
                iVar9 = 0;
                do {
                  if (iStack_ac8 != iStack_ac4) {
                    iVar3 = *(int *)(iVar8 + 0x244);
                    if (((*(byte *)(iVar3 + 8 + iVar9) & 1) == 0) &&
                       (*(int *)(*(int *)(iVar3 + 4 + iVar9) * 0xfc8 + 0x2c8 +
                                *(int *)(iVar11 + 0x140f0)) <
                        *(int *)(*(int *)(iVar3 + 4 + local_ad0) * 0xfc8 + 0x2c8 +
                                *(int *)(iVar11 + 0x140f0)))) {
                      iVar3 = *(int *)(iVar3 + iVar9 + 4);
                      iVar4 = *(int *)(iVar11 + 0x140f0);
                      iVar11 = iVar3 * 0xfc8 + iVar4;
                      if ((*(uint *)(iVar11 + 0x248) & 0x10) == 0) {
                        if (*(int *)(iVar11 + 0x268) != 0) {
                          uVar7 = *(int *)(*(int *)(iVar8 + 0x244) + iVar9) -
                                  *(int *)(*(int *)(iVar8 + 0x244) + 0x10 + iVar9);
                          aiStack_800[iStack_ac8] =
                               aiStack_800[iStack_ac8] + (uVar7 & ((int)uVar7 < 1) - 1) * iStack_ac0
                          ;
                          piVar1 = (int *)(*(int *)(iVar8 + 0x244) + iVar9);
                          uVar7 = *piVar1 - piVar1[4];
                          iVar11 = (uVar7 & ((int)uVar7 < 1) - 1) * iStack_ac0;
                          goto LAB_00592430;
                        }
                      }
                      else {
                        if (iVar3 == *(int *)(local_ad8 + 0x6e0)) {
                          fVar2 = *(float *)(iVar3 * 0xfc8 + 0x2b8 + iVar4);
                          bVar12 = fVar2 < _DAT_00a6f1b8 |
                                   (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_00a6f1b8)) << 10)
                                         >> 8);
                        }
                        else {
                          fVar2 = *(float *)(iVar3 * 0xfc8 + 0x2b8 + iVar4);
                          bVar12 = fVar2 < _DAT_00a6f1b4 |
                                   (byte)((ushort)((ushort)(NAN(fVar2) || NAN(_DAT_00a6f1b4)) << 10)
                                         >> 8);
                        }
                        if ((POPCOUNT(bVar12) & 1U) == 0) {
                          aiStack_800[iStack_ac8] = aiStack_800[iStack_ac8] + iStack_ac0;
                          iVar11 = iStack_ac0;
LAB_00592430:
                          iStack_acc = iStack_acc + iVar11;
                        }
                      }
                    }
                  }
                  iStack_ac8 = iStack_ac8 + 1;
                  iVar9 = iVar9 + 0x20;
                  if (iStack_ad4 <= iStack_ac8) goto LAB_0059244a;
                  iVar11 = local_ad8;
                } while( true );
              }
            }
            param_1 = iVar11;
            goto LAB_0059244e;
          }
        }
LAB_0059244a:
        param_1 = local_ad8;
      }
LAB_0059244e:
      iStack_ac4 = iStack_ac4 + 1;
      local_ad0 = local_ad0 + 0x20;
    } while (iStack_ac4 < *(int *)(iVar8 + 0x250));
    iVar11 = iStack_acc;
    if (iStack_acc != 0) {
      iStack_ad4 = -1;
      FUN_00452e60("ui_days_training_is_complete");
      uVar10 = FUN_0045b0b0(auStack_a90);
      cStack_ad9 = '\0';
      FUN_00462a70(uVar10,&iStack_ad4,&cStack_ad9);
      FUN_00452ed0();
      FUN_00452e60("ui_total_experience_gained_through_training_number");
      FUN_0045b0b0(auStack_a90);
      uVar10 = FUN_00452f30(iVar11);
      FUN_00404380(auStack_a00,0x200,uVar10);
      FUN_00452ed0();
      iStack_ad4 = -1;
      FUN_00452e60(auStack_a00);
      cStack_ad9 = '\0';
      FUN_00462a70(auStack_a90,&iStack_ad4,&cStack_ad9);
      FUN_00452ed0();
    }
  }
  iVar11 = 0;
  cStack_ad9 = '\0';
  if (0 < *(int *)(iVar8 + 0x250)) {
    iVar9 = 0;
    do {
      if (0x3fff < iVar11) break;
      iVar3 = *(int *)(*(int *)(iVar8 + 0x244) + 4 + iVar11);
      if ((*(uint *)(*(int *)(local_ad8 + 0x140f0) + 0x248 + iVar3 * 0xfc8) & 0x10) == 0) {
        iVar3 = *(int *)(*(int *)(iVar8 + 0x244) + iVar11 + 0x14);
        FUN_00559f50(iVar9,aiStack_800[iVar9]);
        if (iVar3 < *(int *)(*(int *)(iVar8 + 0x244) + 0x14 + iVar11)) {
          cStack_ad9 = '\x01';
        }
      }
      else {
        FUN_004acd60(iVar3,aiStack_800[iVar9]);
      }
      iVar9 = iVar9 + 1;
      iVar11 = iVar11 + 0x20;
    } while (iVar9 < *(int *)(iVar8 + 0x250));
    if (cStack_ad9 != '\0') {
      iStack_ad4 = -1;
      FUN_00452e60("ui_some_soldiers_are_ready_to_upgrade");
      uVar10 = FUN_0045b0b0(auStack_a90);
      cStack_ad9 = '\0';
      FUN_00462a70(uVar10,&iStack_ad4,&cStack_ad9);
      FUN_00452ed0();
    }
  }
  return;
}

