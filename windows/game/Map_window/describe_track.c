// Map_window::describe_track(int)  Windows 0x58ad20

void FUN_0058ad20(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  uint uVar14;
  int iStack_320;
  undefined4 auStack_318 [36];
  undefined4 auStack_288 [36];
  undefined1 auStack_1f8 [504];
  
  uVar11 = *(uint *)(DAT_008b82a0 + 0x6cc);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar11) {
    FUN_00455da0("Hash vector failed at index %d",(char)uVar11);
  }
  FUN_004a1f70(uVar11);
  iVar1 = FUN_0055b430(0x10);
  iVar9 = param_3 * 0x5c + *(int *)(DAT_008b82a0 + 0x14164);
  if ((*(uint *)(iVar9 + 0x18) & 0x10000000) == 0) {
    FUN_00452e60("ui_tracks");
  }
  else {
    FUN_00452e60("ui_battleground");
  }
  fVar13 = 1.4013e-45;
  fVar12 = -NAN;
  fVar5 = 0.02;
  puVar2 = (undefined4 *)FUN_0045b0b0(auStack_288);
  FUN_004633c0(&DAT_0086c2a8,puVar2,fVar5,fVar12,fVar13);
  FUN_00452ed0();
  if (1 < iVar1) {
    iVar3 = FUN_00624870();
    iVar8 = (2 - iVar1) * 2;
    iVar7 = iVar3 / 3 + iVar8;
    if (iVar7 < 1) {
      iVar7 = 1;
    }
    else if (10 < iVar7) {
      iVar7 = 10;
    }
    iVar10 = (iVar3 / iVar7) * iVar7;
    iVar3 = iVar7 + -1 + iVar10;
    if (iVar10 < 1) {
      iVar10 = 1;
    }
    else if (0x20 < iVar10) {
      iVar10 = 0x20;
    }
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    else if (0x20 < iVar3) {
      iVar3 = 0x20;
    }
    if (iVar10 == iVar3) {
      if (iVar10 < 2) {
        FUN_00452e60("ui_1_hour");
        FUN_0045b0b0(auStack_318);
        uVar4 = FUN_00452f30();
        FUN_00404380(auStack_1f8,0x200,uVar4);
      }
      else {
        FUN_00452e60("ui_n_hours");
        FUN_0045b0b0(auStack_318);
        uVar4 = FUN_00452f30(iVar10);
        FUN_00404380(auStack_1f8,0x200,uVar4);
      }
    }
    else {
      FUN_00452e60("ui_between_hours");
      FUN_0045b0b0(auStack_318);
      uVar4 = FUN_00452f30(iVar10,iVar3);
      FUN_00404380(auStack_1f8,0x200,uVar4);
    }
    FUN_00452ed0();
    FUN_00452e60(auStack_1f8);
    FUN_004633c0(&DAT_0086c2a8,auStack_318,0.025,-NAN,1.4013e-45);
    FUN_00452ed0();
    uVar11 = *(uint *)(iVar9 + 0x18) & 0xff;
    iVar8 = uVar11 / 3 + iVar8;
    if (iVar8 < 1) {
      iVar8 = 1;
    }
    else if (10 < iVar8) {
      iVar8 = 10;
    }
    iVar3 = (int)((longlong)(ulonglong)uVar11 / (longlong)iVar8) * iVar8;
    iStack_320 = iVar8 + -1 + iVar3;
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    if (iStack_320 < 1) {
      iStack_320 = 1;
    }
    if ((*(uint *)(iVar9 + 0x18) & 0x10000000) == 0) {
      if (iVar3 == iStack_320) {
        FUN_00452e60("ui_party_size");
        uVar14 = uVar11;
        FUN_0045b0b0(auStack_318);
        uVar4 = FUN_00452f30(uVar14);
        FUN_00404380(auStack_1f8,0x200,uVar4);
      }
      else {
        FUN_00452e60("ui_party_size_between");
        FUN_0045b0b0(auStack_318);
        uVar4 = FUN_00452f30(iVar3,iStack_320);
        FUN_00404380(auStack_1f8,0x200,uVar4);
      }
    }
    else {
      FUN_00452e60("ui_combatants");
      uVar14 = uVar11;
      FUN_0045b0b0(auStack_318);
      uVar4 = FUN_00452f30(uVar14);
      FUN_00404380(auStack_1f8,0x200,uVar4);
    }
    FUN_00452ed0();
    FUN_00452e60(auStack_1f8);
    if (uVar11 == 0xff) {
      FUN_00453220(0x2b);
    }
    FUN_004633c0(&DAT_0086c2a8,auStack_288,0.025,-NAN,1.4013e-45);
    FUN_00452ed0();
  }
  iVar8 = DAT_008b858c;
  if ((((3 < iVar1) && ((*(uint *)(iVar9 + 0x18) & 0x10000000) == 0)) &&
      (uVar11 = (int)*(uint *)(iVar9 + 0x18) >> 8 & 0xff, uVar11 != 0xff)) && (uVar11 != 0)) {
    if (iVar1 == 4) {
      if (uVar11 % 7 != 0) {
        return;
      }
    }
    else if (iVar1 == 5) {
      if (1 < uVar11 % 7) {
        return;
      }
    }
    else if (iVar1 == 6) {
      if (2 < uVar11 % 7) {
        return;
      }
    }
    else if (iVar1 == 7) {
      if (3 < uVar11 % 7) {
        return;
      }
    }
    else if (iVar1 == 8) {
      if (4 < uVar11 % 7) {
        return;
      }
    }
    else if (iVar1 == 9) {
      if (5 < uVar11 % 7) {
        return;
      }
    }
    else if (iVar1 < 10) {
      return;
    }
    iVar1 = uVar11 * 0x1b0;
    if (DAT_00a6f25c == 0) {
      fVar5 = (float)FUN_00559a60(*(float *)(*(int *)(iVar1 + 300 + DAT_008b858c) * 0xca4 + 300 +
                                            *(int *)(DAT_008b82a0 + 0x1413c)),1);
    }
    else {
      fVar5 = *(float *)(*(int *)(iVar1 + 300 + DAT_008b858c) * 0xca4 + 0x128 +
                        *(int *)(DAT_008b82a0 + 0x1413c));
    }
    puVar6 = (undefined4 *)FUN_004a5860((undefined4 *)(iVar1 + iVar8) + 0x24);
    puVar2 = (undefined4 *)(iVar1 + iVar8);
    if (puVar6 != (undefined4 *)0x0) {
      puVar2 = puVar6;
    }
    FUN_004633c0(&DAT_0086c2a8,puVar2,0.025,fVar5,1.4013e-45);
  }
  return;
}

