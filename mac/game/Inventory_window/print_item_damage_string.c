// Inventory_window::print_item_damage_string(Item const&)  macOS 0x1009d0b68

void FUN_1009d0b68(int *param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  long lVar10;
  byte bVar11;
  long lVar12;
  long lVar13;
  undefined1 local_400 [8];
  undefined1 *local_3f8;
  undefined1 local_3e8 [128];
  undefined1 local_368 [8];
  undefined1 *local_360;
  undefined1 local_350 [128];
  undefined1 local_2d0 [8];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  undefined1 local_238 [512];
  long local_38;
  
  lVar13 = DAT_1028261e8;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar1 = *param_1;
  local_238[0] = 0;
  iVar7 = FUN_1008db6c4(param_1,0);
  if (iVar7 != 0) {
    uVar2 = *(uint *)(lVar13 + 0xcfc + (long)iVar1 * 0xd28);
    FUN_100ab16ee(local_2d0,"ui_swing");
    lVar9 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
    lVar10 = lVar9 + 8;
    if (*(long *)(lVar9 + 8) != 0) {
      lVar10 = *(long *)(lVar9 + 8);
    }
    uVar8 = FUN_1008db6c4(param_1,0);
    if (((byte)(uVar2 >> 8) & 3) == 1) {
      FUN_100ab16ee(local_368,"ui_pierce_short");
      lVar9 = FUN_100919c3a(&DAT_1014652a0,local_368);
      bVar5 = true;
      bVar6 = false;
LAB_1009d0c8a:
      bVar4 = false;
    }
    else {
      if ((uVar2 & 0x300) == 0) {
        FUN_100ab16ee(local_368,"ui_cut_short");
        lVar9 = FUN_100919c3a(&DAT_1014652a0,local_368);
        bVar6 = true;
        bVar5 = false;
        goto LAB_1009d0c8a;
      }
      FUN_100ab16ee(local_368,"ui_blunt_short");
      lVar9 = FUN_100919c3a(&DAT_1014652a0,local_368);
      bVar4 = true;
      bVar6 = false;
      bVar5 = false;
    }
    lVar12 = lVar9 + 8;
    if (*(long *)(lVar9 + 8) != 0) {
      lVar12 = *(long *)(lVar9 + 8);
    }
    FUN_1008ee48e(local_238,0x200,lVar10,uVar8,lVar12);
    if ((bVar4) && (local_360 != local_350)) {
      _free(local_360);
    }
    if ((bVar5) && (local_360 != local_350)) {
      _free(local_360);
    }
    if ((bVar6) && (local_360 != local_350)) {
      _free(local_360);
    }
    if (local_2c8 != local_2b8) {
      _free(local_2c8);
    }
    FUN_100ab16ee(local_2d0,local_238);
    FUN_100a1a638(0x3cc49ba6,local_2d0,0xffffb0a0,1);
    if (local_2c8 != local_2b8) {
      _free(local_2c8);
    }
  }
  iVar7 = FUN_1008db6c4(param_1,1);
  if (iVar7 == 0) goto LAB_1009d1248;
  lVar10 = (long)iVar1 * 0xd28;
  uVar2 = *(uint *)(lVar13 + 0xcf8 + lVar10);
  uVar3 = *(ulong *)(lVar13 + 0xcb0 + lVar10);
  bVar11 = (byte)(uVar2 >> 8);
  if ((byte)uVar3 < 0x12) {
    if ((0x30700UL >> (uVar3 & 0x3f) & 1) == 0) goto LAB_1009d0f25;
    if ((uVar3 & 0x20000000) == 0) {
      FUN_100ab16ee(local_2d0,"ui_damage");
      lVar10 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
      lVar13 = lVar10 + 8;
      if (*(long *)(lVar10 + 8) != 0) {
        lVar13 = *(long *)(lVar10 + 8);
      }
      uVar8 = FUN_1008db6c4(param_1,1);
      if ((bVar11 & 3) == 1) {
        FUN_100ab16ee(local_400,"ui_pierce_short");
        lVar10 = FUN_100919c3a(&DAT_1014652a0,local_400);
        bVar5 = true;
        bVar6 = false;
LAB_1009d0fed:
        bVar4 = false;
      }
      else {
        if ((uVar2 & 0x300) == 0) {
          FUN_100ab16ee(local_400,"ui_cut_short");
          lVar10 = FUN_100919c3a(&DAT_1014652a0,local_400);
          bVar6 = true;
          bVar5 = false;
          goto LAB_1009d0fed;
        }
        FUN_100ab16ee(local_400,"ui_blunt_short");
        lVar10 = FUN_100919c3a(&DAT_1014652a0,local_400);
        bVar4 = true;
        bVar6 = false;
        bVar5 = false;
      }
      lVar9 = lVar10 + 8;
      if (*(long *)(lVar10 + 8) != 0) {
        lVar9 = *(long *)(lVar10 + 8);
      }
      FUN_1008ee48e(local_238,0x200,lVar13,uVar8,lVar9);
    }
    else {
      FUN_100ab16ee(local_2d0,"ui_ranged_damage");
      lVar10 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
      lVar13 = lVar10 + 8;
      if (*(long *)(lVar10 + 8) != 0) {
        lVar13 = *(long *)(lVar10 + 8);
      }
      uVar8 = FUN_1008db6c4(param_1,1);
      if ((bVar11 & 3) == 1) {
        FUN_100ab16ee(local_400,"ui_pierce_short");
        lVar10 = FUN_100919c3a(&DAT_1014652a0,local_400);
        bVar5 = true;
        bVar6 = false;
LAB_1009d1027:
        bVar4 = false;
      }
      else {
        if ((uVar2 & 0x300) == 0) {
          FUN_100ab16ee(local_400,"ui_cut_short");
          lVar10 = FUN_100919c3a(&DAT_1014652a0,local_400);
          bVar6 = true;
          bVar5 = false;
          goto LAB_1009d1027;
        }
        FUN_100ab16ee(local_400,"ui_blunt_short");
        lVar10 = FUN_100919c3a(&DAT_1014652a0,local_400);
        bVar4 = true;
        bVar6 = false;
        bVar5 = false;
      }
      lVar9 = lVar10 + 8;
      if (*(long *)(lVar10 + 8) != 0) {
        lVar9 = *(long *)(lVar10 + 8);
      }
      FUN_1008ee48e(local_238,0x200,lVar13,uVar8,lVar9);
    }
  }
  else {
LAB_1009d0f25:
    FUN_100ab16ee(local_2d0,"ui_thrust");
    lVar10 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
    lVar13 = lVar10 + 8;
    if (*(long *)(lVar10 + 8) != 0) {
      lVar13 = *(long *)(lVar10 + 8);
    }
    uVar8 = FUN_1008db6c4(param_1,1);
    if ((bVar11 & 3) == 1) {
      FUN_100ab16ee(local_400,"ui_pierce_short");
      lVar10 = FUN_100919c3a(&DAT_1014652a0,local_400);
      bVar5 = true;
      bVar6 = false;
LAB_1009d1134:
      bVar4 = false;
    }
    else {
      if ((uVar2 & 0x300) == 0) {
        FUN_100ab16ee(local_400,"ui_cut_short");
        lVar10 = FUN_100919c3a(&DAT_1014652a0,local_400);
        bVar6 = true;
        bVar5 = false;
        goto LAB_1009d1134;
      }
      FUN_100ab16ee(local_400,"ui_blunt_short");
      lVar10 = FUN_100919c3a(&DAT_1014652a0,local_400);
      bVar4 = true;
      bVar6 = false;
      bVar5 = false;
    }
    lVar9 = lVar10 + 8;
    if (*(long *)(lVar10 + 8) != 0) {
      lVar9 = *(long *)(lVar10 + 8);
    }
    FUN_1008ee48e(local_238,0x200,lVar13,uVar8,lVar9);
  }
  if ((bVar4) && (local_3f8 != local_3e8)) {
    _free(local_3f8);
  }
  if ((bVar5) && (local_3f8 != local_3e8)) {
    _free(local_3f8);
  }
  if ((bVar6) && (local_3f8 != local_3e8)) {
    _free(local_3f8);
  }
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
  FUN_100ab16ee(local_2d0,local_238);
  FUN_100a1a638(0x3cc49ba6,local_2d0,0xffffb0a0,1);
  if (local_2c8 != local_2b8) {
    _free(local_2c8);
  }
LAB_1009d1248:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

