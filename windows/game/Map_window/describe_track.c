// Map_window::describe_track(int)  Windows 0x58ad20

void FUN_0058ad20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int iStack_328;
  undefined1 auStack_320 [144];
  undefined1 auStack_290 [144];
  undefined1 auStack_200 [512];
  
  uVar8 = *(uint *)(DAT_008b82a0 + 0x6cc);
  if (*(uint *)(DAT_008b82a0 + 0x140c4) <= uVar8) {
    FUN_00455da0("Hash vector failed at index %d",uVar8);
  }
  FUN_004a1f70(uVar8);
  iVar1 = FUN_0055b430(0x10);
  iVar6 = param_1 * 0x5c + *(int *)(DAT_008b82a0 + 0x14164);
  if ((*(uint *)(iVar6 + 0x18) & 0x10000000) == 0) {
    FUN_00452e60("ui_tracks");
  }
  else {
    FUN_00452e60("ui_battleground");
  }
  uVar11 = 1;
  uVar10 = 0xfff0e0d0;
  uVar9 = 0x3ca3d70a;
  uVar2 = FUN_0045b0b0(auStack_290);
  FUN_004633c0(uVar2,uVar9,uVar10,uVar11);
  FUN_00452ed0();
  if (1 < iVar1) {
    iVar3 = FUN_00624870();
    iVar5 = (2 - iVar1) * 2;
    iVar4 = iVar3 / 3 + iVar5;
    if (iVar4 < 1) {
      iVar4 = 1;
    }
    else if (10 < iVar4) {
      iVar4 = 10;
    }
    iVar7 = (iVar3 / iVar4) * iVar4;
    iVar3 = iVar4 + -1 + iVar7;
    if (iVar7 < 1) {
      iVar7 = 1;
    }
    else if (0x20 < iVar7) {
      iVar7 = 0x20;
    }
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    else if (0x20 < iVar3) {
      iVar3 = 0x20;
    }
    if (iVar7 == iVar3) {
      if (iVar7 < 2) {
        FUN_00452e60("ui_1_hour");
        FUN_0045b0b0(auStack_320);
        uVar2 = FUN_00452f30();
        FUN_00404380(auStack_200,0x200,uVar2);
      }
      else {
        FUN_00452e60("ui_n_hours");
        FUN_0045b0b0(auStack_320);
        uVar2 = FUN_00452f30(iVar7);
        FUN_00404380(auStack_200,0x200,uVar2);
      }
    }
    else {
      FUN_00452e60("ui_between_hours");
      FUN_0045b0b0(auStack_320);
      uVar2 = FUN_00452f30(iVar7,iVar3);
      FUN_00404380(auStack_200,0x200,uVar2);
    }
    FUN_00452ed0();
    FUN_00452e60(auStack_200);
    FUN_004633c0(auStack_320,0x3ccccccd,0xfff0f0f0,1);
    FUN_00452ed0();
    uVar8 = *(uint *)(iVar6 + 0x18) & 0xff;
    iVar5 = uVar8 / 3 + iVar5;
    if (iVar5 < 1) {
      iVar5 = 1;
    }
    else if (10 < iVar5) {
      iVar5 = 10;
    }
    iVar3 = (int)((longlong)(ulonglong)uVar8 / (longlong)iVar5) * iVar5;
    iStack_328 = iVar5 + -1 + iVar3;
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    if (iStack_328 < 1) {
      iStack_328 = 1;
    }
    if ((*(uint *)(iVar6 + 0x18) & 0x10000000) == 0) {
      if (iVar3 == iStack_328) {
        FUN_00452e60("ui_party_size");
        uVar12 = uVar8;
        FUN_0045b0b0(auStack_320);
        uVar2 = FUN_00452f30(uVar12);
        FUN_00404380(auStack_200,0x200,uVar2);
      }
      else {
        FUN_00452e60("ui_party_size_between");
        FUN_0045b0b0(auStack_320);
        uVar2 = FUN_00452f30(iVar3,iStack_328);
        FUN_00404380(auStack_200,0x200,uVar2);
      }
    }
    else {
      FUN_00452e60("ui_combatants");
      uVar12 = uVar8;
      FUN_0045b0b0(auStack_320);
      uVar2 = FUN_00452f30(uVar12);
      FUN_00404380(auStack_200,0x200,uVar2);
    }
    FUN_00452ed0();
    FUN_00452e60(auStack_200);
    if (uVar8 == 0xff) {
      FUN_00453220(0x2b);
    }
    FUN_004633c0(auStack_290,0x3ccccccd,0xfff0f0f0,1);
    FUN_00452ed0();
  }
  iVar5 = DAT_008b858c;
  if ((((3 < iVar1) && ((*(uint *)(iVar6 + 0x18) & 0x10000000) == 0)) &&
      (uVar8 = (int)*(uint *)(iVar6 + 0x18) >> 8 & 0xff, uVar8 != 0xff)) && (uVar8 != 0)) {
    if (iVar1 == 4) {
      if (uVar8 % 7 != 0) {
        return;
      }
    }
    else if (iVar1 == 5) {
      if (1 < uVar8 % 7) {
        return;
      }
    }
    else if (iVar1 == 6) {
      if (2 < uVar8 % 7) {
        return;
      }
    }
    else if (iVar1 == 7) {
      if (3 < uVar8 % 7) {
        return;
      }
    }
    else if (iVar1 == 8) {
      if (4 < uVar8 % 7) {
        return;
      }
    }
    else if (iVar1 == 9) {
      if (5 < uVar8 % 7) {
        return;
      }
    }
    else if (iVar1 < 10) {
      return;
    }
    iVar1 = uVar8 * 0x1b0;
    if (DAT_00a6f25c == 0) {
      uVar2 = FUN_00559a60(*(undefined4 *)
                            (*(int *)(iVar1 + 300 + DAT_008b858c) * 0xca4 + 300 +
                            *(int *)(DAT_008b82a0 + 0x1413c)),1);
    }
    else {
      uVar2 = *(undefined4 *)
               (*(int *)(iVar1 + 300 + DAT_008b858c) * 0xca4 + 0x128 +
               *(int *)(DAT_008b82a0 + 0x1413c));
    }
    iVar6 = FUN_004a5860(iVar1 + iVar5 + 0x90);
    iVar1 = iVar1 + iVar5;
    if (iVar6 != 0) {
      iVar1 = iVar6;
    }
    FUN_004633c0(iVar1,0x3ccccccd,uVar2,1);
  }
  return;
}

