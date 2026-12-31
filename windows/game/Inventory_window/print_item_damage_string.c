// Inventory_window::print_item_damage_string(Item const&)  Windows 0x546630

/* WARNING: Removing unreachable block (ram,0x005469ea) */

void FUN_00546630(int *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined4 *puVar10;
  undefined4 local_440 [36];
  undefined4 local_3b0 [36];
  undefined4 local_320 [36];
  undefined4 local_290 [36];
  undefined1 local_200 [512];
  
  iVar8 = *param_1 * 0xc38 + DAT_008b8554;
  local_200[0] = 0;
  iVar3 = FUN_004e1270(0);
  if (iVar3 != 0) {
    uVar4 = *(int *)(iVar8 + 0xc1c) >> 8 & 3;
    if (uVar4 == 0) {
      FUN_00452e60("ui_cut_short");
      puVar10 = local_440;
      bVar2 = false;
      bVar1 = false;
      bVar9 = true;
    }
    else if (uVar4 == 1) {
      FUN_00452e60("ui_pierce_short");
      puVar10 = local_290;
      bVar2 = true;
      bVar1 = false;
      bVar9 = false;
    }
    else {
      FUN_00452e60("ui_blunt_short");
      puVar10 = local_3b0;
      bVar2 = false;
      bVar1 = true;
      bVar9 = false;
    }
    FUN_0045b0b0(puVar10);
    uVar5 = FUN_00452f30();
    FUN_00452e60("ui_swing");
    uVar6 = FUN_004e1270(0);
    FUN_0045b0b0(local_320);
    uVar5 = FUN_00452f30(uVar6,uVar5);
    FUN_00404380(local_200,0x200,uVar5);
    FUN_00452ed0();
    if (bVar1) {
      FUN_00452ed0();
    }
    if (bVar2) {
      FUN_00452ed0();
    }
    if (bVar9) {
      FUN_00452ed0();
    }
    FUN_00452e60(local_200);
    FUN_004633c0(&DAT_0086c2a8,local_440,0.024,-NAN,1.4013e-45);
    FUN_00452ed0();
  }
  iVar3 = FUN_004e1270(1);
  if (iVar3 != 0) {
    uVar7 = *(uint *)(iVar8 + 0xbd0) & 0xff;
    uVar4 = *(int *)(iVar8 + 0xc18) >> 8 & 3;
    if ((((uVar7 == 8) || (uVar7 == 9)) || (uVar7 == 10)) || ((uVar7 == 0x10 || (uVar7 == 0x11)))) {
      if ((*(uint *)(iVar8 + 0xbd0) & 0x20000000) == 0) {
        if (uVar4 == 0) {
          FUN_00452e60("ui_cut_short");
          puVar10 = local_320;
          bVar9 = true;
          bVar1 = false;
        }
        else if (uVar4 == 1) {
          FUN_00452e60("ui_pierce_short");
          puVar10 = local_3b0;
          bVar9 = false;
          bVar1 = false;
        }
        else {
          FUN_00452e60("ui_blunt_short");
          puVar10 = local_290;
          bVar9 = false;
          bVar1 = true;
        }
        FUN_0045b0b0(puVar10);
        uVar5 = FUN_00452f30();
        FUN_00452e60("ui_damage");
        uVar6 = FUN_004e1270(1);
        FUN_0045b0b0(local_440);
        uVar5 = FUN_00452f30(uVar6,uVar5);
        FUN_00404380(local_200,0x200,uVar5);
        FUN_00452ed0();
        if (bVar1) {
          FUN_00452ed0();
        }
        bVar9 = !bVar9;
      }
      else {
        if (uVar4 == 0) {
          FUN_00452e60("ui_cut_short");
          puVar10 = local_320;
          bVar9 = true;
          bVar2 = false;
          bVar1 = false;
        }
        else if (uVar4 == 1) {
          FUN_00452e60("ui_pierce_short");
          puVar10 = local_3b0;
          bVar9 = false;
          bVar2 = true;
          bVar1 = false;
        }
        else {
          FUN_00452e60("ui_blunt_short");
          puVar10 = local_290;
          bVar9 = false;
          bVar2 = false;
          bVar1 = true;
        }
        FUN_0045b0b0(puVar10);
        uVar5 = FUN_00452f30();
        FUN_00452e60("ui_ranged_damage");
        uVar6 = FUN_004e1270(1);
        FUN_0045b0b0(local_440);
        uVar5 = FUN_00452f30(uVar6,uVar5);
        FUN_00404380(local_200,0x200,uVar5);
        FUN_00452ed0();
        if (bVar1) {
          FUN_00452ed0();
        }
        if (bVar2) {
          FUN_00452ed0();
        }
        bVar9 = !bVar9;
      }
    }
    else {
      if (uVar4 == 0) {
        FUN_00452e60("ui_cut_short");
        puVar10 = local_320;
        bVar9 = true;
        bVar2 = false;
        bVar1 = false;
      }
      else if (uVar4 == 1) {
        FUN_00452e60("ui_pierce_short");
        puVar10 = local_3b0;
        bVar9 = false;
        bVar2 = true;
        bVar1 = false;
      }
      else {
        FUN_00452e60("ui_blunt_short");
        puVar10 = local_290;
        bVar9 = false;
        bVar2 = false;
        bVar1 = true;
      }
      FUN_0045b0b0(puVar10);
      uVar5 = FUN_00452f30();
      FUN_00452e60("ui_thrust");
      uVar6 = FUN_004e1270(1);
      FUN_0045b0b0(local_440);
      uVar5 = FUN_00452f30(uVar6,uVar5);
      FUN_00404380(local_200,0x200,uVar5);
      FUN_00452ed0();
      if (bVar1) {
        FUN_00452ed0();
      }
      if (bVar2) {
        FUN_00452ed0();
      }
      bVar9 = !bVar9;
    }
    if (!bVar9) {
      FUN_00452ed0();
    }
    FUN_00452e60(local_200);
    FUN_004633c0(&DAT_0086c2a8,local_440,0.024,-NAN,1.4013e-45);
    FUN_00452ed0();
  }
  return;
}

