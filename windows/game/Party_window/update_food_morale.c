// Party_window::update_food_morale()  Windows 0x59ce60

/* WARNING: Removing unreachable block (ram,0x0059d0e8) */

void __fastcall FUN_0059ce60(int param_1)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  undefined4 local_7a8 [2];
  undefined1 auStack_7a0 [144];
  undefined1 auStack_710 [144];
  undefined1 auStack_680 [144];
  undefined1 auStack_5f0 [144];
  undefined1 auStack_560 [288];
  undefined1 auStack_440 [144];
  undefined1 auStack_3b0 [144];
  undefined1 auStack_320 [144];
  undefined1 auStack_290 [136];
  undefined1 auStack_208 [8];
  undefined1 auStack_200 [512];
  
  iVar10 = DAT_008b82a0;
  local_7a8[0] = 0;
  uVar11 = *(uint *)(DAT_008b82a0 + 0x6cc);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar11) {
    FUN_00455da0("Hash vector failed at index %d",uVar11);
  }
  uVar11 = FUN_004a1f70(uVar11);
  fVar1 = *(float *)(*(int *)(*(int *)(iVar10 + 0x140b8) + ((int)uVar11 >> 4) * 4) + 0x200 +
                    (uVar11 & 0xf) * 0x5d28);
  if (0.1 <= fVar1) {
    if (0.2 <= fVar1) {
      if (0.3 <= fVar1) {
        if (fVar1 < 0.4) {
          FUN_00452e60("ui_below_average");
          puVar13 = auStack_680;
          bVar9 = false;
          bVar8 = false;
          bVar7 = false;
          bVar6 = true;
          bVar5 = false;
          bVar4 = false;
          bVar3 = false;
          bVar2 = false;
          goto LAB_0059d06a;
        }
        if (fVar1 < 0.6) {
          FUN_00452e60("ui_average");
          puVar13 = auStack_290;
          bVar9 = false;
          bVar8 = false;
          bVar7 = false;
          bVar6 = false;
          bVar5 = true;
          bVar4 = false;
          bVar3 = false;
          bVar2 = false;
          goto LAB_0059d06a;
        }
        if (0.7 <= fVar1) {
          if (fVar1 < 0.8) {
            FUN_00452e60("ui_high");
            puVar13 = auStack_3b0;
            bVar9 = false;
            bVar8 = false;
            bVar7 = false;
            bVar6 = false;
            bVar5 = false;
            bVar4 = false;
            bVar3 = true;
            bVar2 = false;
            goto LAB_0059d06a;
          }
          if (fVar1 < 0.9) {
            FUN_00452e60("ui_very_high");
            puVar13 = auStack_5f0;
            bVar9 = false;
            bVar8 = false;
            bVar7 = false;
            bVar6 = false;
            bVar5 = false;
            bVar4 = false;
            bVar3 = false;
            bVar2 = false;
            goto LAB_0059d06a;
          }
          FUN_00452e60("ui_excellent");
          bVar9 = true;
          bVar7 = false;
          bVar4 = false;
          puVar13 = auStack_320;
        }
        else {
          FUN_00452e60("ui_above_average");
          bVar9 = false;
          bVar7 = false;
          bVar4 = true;
          puVar13 = auStack_710;
        }
      }
      else {
        FUN_00452e60("ui_low");
        bVar9 = false;
        bVar7 = true;
        bVar4 = false;
        puVar13 = auStack_560;
      }
      bVar8 = false;
      bVar6 = false;
      bVar5 = false;
      bVar3 = false;
      bVar2 = false;
    }
    else {
      FUN_00452e60("ui_very_low");
      puVar13 = auStack_440;
      bVar9 = false;
      bVar8 = true;
      bVar7 = false;
      bVar6 = false;
      bVar5 = false;
      bVar4 = false;
      bVar3 = false;
      bVar2 = false;
    }
  }
  else {
    FUN_00452e60("ui_terrible");
    puVar13 = auStack_7a0;
    bVar9 = false;
    bVar8 = false;
    bVar7 = false;
    bVar6 = false;
    bVar5 = false;
    bVar4 = false;
    bVar3 = false;
    bVar2 = true;
  }
LAB_0059d06a:
  FUN_0045b0b0(puVar13);
  uVar12 = FUN_00452f30();
  FUN_00452e60("ui_morale");
  FUN_0045b0b0();
  uVar12 = FUN_00452f30(uVar12);
  FUN_00404380(auStack_200,0x200,uVar12);
  FUN_00452ed0();
  if (bVar9) {
    FUN_00452ed0();
  }
  if (bVar3) {
    FUN_00452ed0();
  }
  if (bVar4) {
    FUN_00452ed0();
  }
  if (bVar5) {
    FUN_00452ed0();
  }
  if (bVar6) {
    FUN_00452ed0();
  }
  if (bVar7) {
    FUN_00452ed0();
  }
  if (bVar8) {
    FUN_00452ed0();
  }
  if (bVar2) {
    FUN_00452ed0();
  }
  FUN_00452e60(auStack_200);
  (**(code **)(**(int **)(param_1 + 0x1b0) + 200))(local_7a8,auStack_7a0);
  FUN_00452ed0();
  iVar10 = DAT_008b82a0;
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= *(uint *)(DAT_008b82a0 + 0x6cc)) {
    FUN_00455da0("Hash vector failed at index %d",*(uint *)(DAT_008b82a0 + 0x6cc));
  }
  uVar11 = FUN_004a1f70();
  fVar1 = *(float *)(*(int *)(*(int *)(iVar10 + 0x140b8) + ((int)uVar11 >> 4) * 4) + 0x204 +
                    (uVar11 & 0xf) * 0x5d28);
  if (fVar1 < 0.1) {
    return;
  }
  FUN_00452e60();
  FUN_00626f90((double)(fVar1 * 100.0));
  FUN_00624870();
  FUN_0045b0b0(local_7a8);
  uVar12 = FUN_00452f30();
  FUN_00404380(auStack_208,0x200,uVar12);
  FUN_00452ed0();
  FUN_00452e60();
  FUN_00453740();
  FUN_00452ed0();
  FUN_00452e60();
  FUN_00453740();
  FUN_00452ed0();
  FUN_00453220();
  (**(code **)(**(int **)(param_1 + 0x1b0) + 0xb8))();
  return;
}

