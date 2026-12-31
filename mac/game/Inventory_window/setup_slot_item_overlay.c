// Inventory_window::setup_slot_item_overlay(Item&, rglVec2 const&, int, int, int)  macOS 0x1009ce890

void FUN_1009ce890(long param_1,int *param_2,undefined8 param_3,undefined8 param_4,int param_5,
                  int param_6)

{
  int *piVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  undefined4 *puVar10;
  long lVar11;
  undefined4 *puVar12;
  undefined8 uVar13;
  ulong uVar14;
  long lVar15;
  char *pcVar16;
  undefined1 uVar17;
  ulong *puVar18;
  float fVar19;
  int local_5a0;
  int local_59c;
  undefined8 local_598;
  long local_590;
  long local_588;
  int local_57c;
  ulong *local_578;
  int local_570 [2];
  undefined1 *local_568;
  undefined1 local_558 [128];
  char local_4d8 [8];
  undefined1 *local_4d0;
  undefined1 local_4c0 [488];
  undefined1 local_2d8 [520];
  undefined8 local_d0;
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_588 = DAT_1028261e8;
  iVar5 = *param_2;
  local_59c = param_6;
  local_598 = param_4;
  local_57c = param_5;
  FUN_100924a7c(&DAT_10383a160,0,1);
  FUN_100a1abf2(param_3,0);
  FUN_1009b8738(param_2,local_2d8);
  FUN_100ab16ee(local_4d8,local_2d8);
  FUN_100a1a638(0x3ccccccd,local_4d8,0xfff0e0d0,1);
  if (local_4d0 != local_4c0) {
    _free(local_4d0);
  }
  local_590 = (long)iVar5 * 0xd28;
  puVar18 = (ulong *)(local_588 + 0xcb0 + local_590);
  uVar14 = *puVar18;
  local_578 = puVar18;
  if (((uint)uVar14 & 0xff) - 2 < 3) {
    local_c0 = 0x80;
    local_b8[0] = 0;
    local_d0 = local_d0 & 0xffffffff00000000;
    local_c8 = local_b8;
    FUN_1009d08c8(local_2d8,*param_2);
    FUN_100ab186c(&local_d0,local_2d8);
    if (((*puVar18 & 0x20000000) != 0) &&
       (*(byte *)(DAT_1028261e8 + 0xcb0 + ((long)*param_2 + 1) * 0xd28) - 2 < 3)) {
      FUN_1009d08c8(local_4d8);
      FUN_100ab15ea(&local_d0,local_c0._4_4_ + 1);
      local_c8[local_c0._4_4_] = 0x2f;
      local_c8[(long)local_c0._4_4_ + 1] = 0;
      local_c0 = CONCAT44(local_c0._4_4_ + 1,(undefined4)local_c0);
      FUN_100ab16ee(local_570,local_4d8);
      FUN_100ab192e(&local_d0,local_570);
      if (local_568 != local_558) {
        _free(local_568);
      }
      puVar18 = local_578;
    }
    FUN_100a1a638(0x3cac0831,&local_d0,0xffc0b0e0,1);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  else if (((((byte)uVar14 < 0x12) && ((0x30700UL >> (uVar14 & 0x3f) & 1) != 0)) &&
           ((uVar14 & 0x20000000) != 0)) &&
          (FUN_1009d08c8(local_4d8,*param_2 + 1), (byte)*puVar18 == 10)) {
    FUN_100ab16ee(&local_d0,"ui_thrown_or_s");
    lVar11 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    lVar15 = lVar11 + 8;
    if (*(long *)(lVar11 + 8) != 0) {
      lVar15 = *(long *)(lVar11 + 8);
    }
    FUN_1008ee48e(local_2d8,0x200,lVar15,local_4d8);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    FUN_100ab16ee(&local_d0,local_2d8);
    FUN_100a1a638(0x3cac0831,&local_d0,0xffe0b0e0,1);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    puVar18 = local_578;
  }
  uVar14 = *puVar18;
  if ((byte)uVar14 < 0x13) {
    if ((0x40460UL >> (uVar14 & 0x3f) & 1) == 0) {
      if ((uVar14 & 0xff) != 7) {
        if (((uVar14 & 0xff) == 0xb) && ((uVar14 & 0x2000000) != 0)) {
          iVar5 = FUN_1008db542(param_2);
          bVar3 = *(byte *)(param_2 + 1);
          uVar6 = FUN_1008db542(param_2);
          FUN_1008ee48e(local_2d8,0x200,"(%d / %d)",iVar5 - (uint)bVar3,uVar6);
          FUN_100ab16ee(local_4d8,local_2d8);
          FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
          if (local_4d0 != local_4c0) {
            _free(local_4d0);
          }
          puVar18 = local_578;
        }
        goto LAB_1009ced51;
      }
      iVar5 = param_2[1];
      uVar6 = FUN_1008db5c2(param_2);
      FUN_1008ee48e(local_2d8,0x200,"(%d / %d)",(short)iVar5,uVar6);
      FUN_100ab16ee(local_4d8,local_2d8);
      FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
    }
    else {
      iVar5 = FUN_1008db542(param_2);
      bVar3 = *(byte *)(param_2 + 1);
      uVar6 = FUN_1008db542(param_2);
      FUN_1008ee48e(local_2d8,0x200,"(%d / %d)",iVar5 - (uint)bVar3,uVar6);
      FUN_100ab16ee(local_4d8,local_2d8);
      FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
    }
    puVar18 = local_578;
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
  }
LAB_1009ced51:
  iVar5 = local_59c;
  iVar7 = (int)local_598;
  if (iVar7 == -1) {
    if (local_59c == 0) {
      FUN_100ab16ee(local_4d8,"ui_default_item");
      lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
      lVar15 = lVar11 + 8;
      if (*(long *)(lVar11 + 8) != 0) {
        lVar15 = *(long *)(lVar11 + 8);
      }
      FUN_1008ee48e(local_2d8,0x200,lVar15);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      FUN_100ab16ee(local_4d8,local_2d8);
      FUN_100a1a638(0x3cc49ba6,local_4d8,0xffccbb33,1);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      FUN_100ab16ee(local_4d8,"ui_buying_price_free");
      lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
      lVar15 = lVar11 + 8;
      if (*(long *)(lVar11 + 8) != 0) {
        lVar15 = *(long *)(lVar11 + 8);
      }
      FUN_1008ee48e(local_2d8,0x200,lVar15);
    }
    else {
      FUN_100ab16ee(local_4d8,"ui_buying_price");
      lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
      lVar15 = lVar11 + 8;
      if (*(long *)(lVar11 + 8) != 0) {
        lVar15 = *(long *)(lVar11 + 8);
      }
      iVar7 = FUN_1009d0af8(param_2);
      FUN_1008ee48e(local_2d8,0x200,lVar15,(iVar7 * iVar5) / 100);
    }
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,local_2d8);
    FUN_100a1a638(0x3cc49ba6,local_4d8,0xffccbb33,1);
  }
  else {
    if (iVar7 < 2) {
      lVar15 = (long)local_57c;
      uVar2 = *(uint *)((long)iVar7 * 0x180 + param_1 + 0x7c0 + lVar15 * 4);
      if (iVar7 != 1) {
        if ((uVar2 & 1) == 0) goto LAB_1009cee90;
        goto LAB_1009ceef5;
      }
      if ((uVar2 & 1) == 0) {
        FUN_100ab16ee(local_4d8,"ui_buying_price");
        lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
        lVar15 = *(long *)(lVar11 + 8);
        uVar6 = FUN_1009ce312(param_1,param_2,1);
        lVar11 = lVar11 + 8;
        if (lVar15 != 0) {
          lVar11 = lVar15;
        }
        FUN_1008ee48e(local_2d8,0x200,lVar11,uVar6);
      }
      else {
        FUN_100ab16ee(local_4d8,"ui_reclaim_price");
        lVar9 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
        lVar11 = lVar9 + 8;
        if (*(long *)(lVar9 + 8) != 0) {
          lVar11 = *(long *)(lVar9 + 8);
        }
        FUN_1008ee48e(local_2d8,0x200,lVar11,*(undefined4 *)(param_1 + 0xc40 + lVar15 * 4));
      }
LAB_1009cf12c:
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      puVar18 = local_578;
    }
    else {
      if ((*(byte *)(param_1 + (long)(iVar7 + -2) * 0x28 + 0xe70 + (long)local_57c * 4) & 1) == 0) {
LAB_1009cee90:
        FUN_100ab16ee(local_4d8,"ui_sell_price");
        lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
        lVar15 = *(long *)(lVar11 + 8);
        uVar6 = FUN_1009ce312(param_1,param_2,0);
        lVar11 = lVar11 + 8;
        if (lVar15 != 0) {
          lVar11 = lVar15;
        }
        FUN_1008ee48e(local_2d8,0x200,lVar11,uVar6);
        goto LAB_1009cf12c;
      }
LAB_1009ceef5:
      FUN_100ab16ee(local_4d8,"ui_return_price");
      lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
      lVar15 = lVar11 + 8;
      if (*(long *)(lVar11 + 8) != 0) {
        lVar15 = *(long *)(lVar11 + 8);
      }
      iVar5 = (int)local_598;
      if (iVar5 < 2) {
        puVar10 = (undefined4 *)(param_1 + (long)iVar5 * 0x180 + 0xac0 + (long)local_57c * 4);
      }
      else {
        puVar10 = (undefined4 *)(param_1 + (long)(iVar5 + -2) * 0x28 + 0xec0 + (long)local_57c * 4);
      }
      FUN_1008ee48e(local_2d8,0x200,lVar15,*puVar10);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
    }
    FUN_100ab16ee(local_4d8,local_2d8);
    FUN_100a1a638(0x3cc49ba6,local_4d8,0xffccbb33,1);
  }
  if (local_4d0 != local_4c0) {
    _free(local_4d0);
  }
  if ((-1 < (long)*param_2) && (1e-05 < *(float *)(DAT_1028261e8 + 0xcec + (long)*param_2 * 0xd28)))
  {
    FUN_100ab16ee(local_4d8,"ui_weight");
    lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
    lVar15 = lVar11 + 8;
    if (*(long *)(lVar11 + 8) != 0) {
      lVar15 = *(long *)(lVar11 + 8);
    }
    if ((long)*param_2 < 0) {
      fVar19 = 0.0;
    }
    else {
      fVar19 = *(float *)(DAT_1028261e8 + 0xcec + (long)*param_2 * 0xd28);
    }
    FUN_1008ee48e((double)fVar19,local_2d8,0x200,lVar15);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,local_2d8);
    FUN_100a1a638(0x3cb43958,local_4d8,0xffffffff,1);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
  }
  if ((*puVar18 & 0xfc) == 0xc) {
    iVar5 = FUN_1009cd442(param_2);
    if (iVar5 != 0) {
      FUN_100ab16ee(local_4d8,"ui_plus_value_to_head_armor");
      lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
      lVar15 = lVar11 + 8;
      if (*(long *)(lVar11 + 8) != 0) {
        lVar15 = *(long *)(lVar11 + 8);
      }
      uVar6 = FUN_1009cd442(param_2);
      FUN_1008ee48e(local_2d8,0x200,lVar15,uVar6);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      FUN_100ab16ee(local_4d8,local_2d8);
      FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
    }
    iVar5 = FUN_100946306(param_2);
    if (iVar5 != 0) {
      FUN_100ab16ee(local_4d8,"ui_plus_value_to_body_armor");
      lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
      lVar15 = lVar11 + 8;
      if (*(long *)(lVar11 + 8) != 0) {
        lVar15 = *(long *)(lVar11 + 8);
      }
      uVar6 = FUN_100946306(param_2);
      FUN_1008ee48e(local_2d8,0x200,lVar15,uVar6);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      FUN_100ab16ee(local_4d8,local_2d8);
      FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
    }
    iVar5 = FUN_1009cd498(param_2);
    if (iVar5 != 0) {
      FUN_100ab16ee(local_4d8,"ui_plus_value_to_leg_armor");
      lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
      lVar15 = lVar11 + 8;
      if (*(long *)(lVar11 + 8) != 0) {
        lVar15 = *(long *)(lVar11 + 8);
      }
      uVar6 = FUN_1009cd498(param_2);
      FUN_1008ee48e(local_2d8,0x200,lVar15,uVar6);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      FUN_100ab16ee(local_4d8,local_2d8);
      FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
    }
  }
  uVar14 = *puVar18;
  uVar2 = (uint)uVar14 & 0xff;
  if (uVar2 - 2 < 3) {
    if (((uVar14 & 0x20000000) != 0) &&
       (*(byte *)(DAT_1028261e8 + 0x19d8 + (long)*param_2 * 0xd28) - 2 < 3)) {
      FUN_1009d08c8(local_2d8);
      FUN_100ab16ee(local_4d8,local_2d8);
      FUN_100a1a638(0x3cac0831,local_4d8,0xffc0b0e0,1);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      puVar18 = local_578;
    }
LAB_1009cf568:
    FUN_1009d0b68(param_2);
    if (((ulong)(byte)*puVar18 < 0x12) && ((0x30300UL >> ((ulong)(byte)*puVar18 & 0x3f) & 1) != 0))
    {
      FUN_100ab16ee(local_4d8,"ui_accuracy");
      lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
      lVar15 = lVar11 + 8;
      if (*(long *)(lVar11 + 8) != 0) {
        lVar15 = *(long *)(lVar11 + 8);
      }
      iVar5 = 100;
      if (-1 < (long)*param_2) {
        iVar7 = *(int *)(DAT_1028261e8 + 0xce8 + (long)*param_2 * 0xd28);
        if (iVar7 == 0) {
          iVar7 = 99;
        }
        else if (99 < iVar7) goto LAB_1009cf6df;
        iVar5 = iVar7;
      }
LAB_1009cf6df:
      FUN_1008ee48e(local_2d8,0x200,lVar15,iVar5);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      FUN_100ab16ee(local_4d8,local_2d8);
      FUN_100a1a638(0x3cc49ba6,local_4d8,0xffeebbfe,1);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
    }
    iVar5 = FUN_1008db726(param_2);
    if (iVar5 != 0) {
      FUN_100ab16ee(local_4d8,"ui_speed_rating");
      lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
      lVar15 = lVar11 + 8;
      if (*(long *)(lVar11 + 8) != 0) {
        lVar15 = *(long *)(lVar11 + 8);
      }
      uVar6 = FUN_1008db726(param_2);
      FUN_1008ee48e(local_2d8,0x200,lVar15,uVar6);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      FUN_100ab16ee(local_4d8,local_2d8);
      FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
    }
    if ((*puVar18 & 0x20000000) == 0) goto LAB_1009cf95b;
    iVar5 = (int)*(undefined8 *)param_2 + 1;
    local_d0 = CONCAT44((int)((ulong)*(undefined8 *)param_2 >> 0x20),iVar5);
    if (*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar5 * 0xd28) - 2 < 3) {
      FUN_1009d08c8(local_2d8);
      FUN_100ab16ee(local_4d8,local_2d8);
      FUN_100a1a638(0x3cac0831,local_4d8,0xffc0b0e0,1);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      puVar18 = local_578;
    }
    FUN_1009d0b68(&local_d0);
    iVar5 = FUN_1008db726(&local_d0);
    if (iVar5 == 0) goto LAB_1009cf95b;
    FUN_100ab16ee(local_4d8,"ui_speed_rating");
    lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
    lVar15 = lVar11 + 8;
    if (*(long *)(lVar11 + 8) != 0) {
      lVar15 = *(long *)(lVar11 + 8);
    }
    uVar6 = FUN_1008db726(&local_d0);
    FUN_1008ee48e(local_2d8,0x200,lVar15,uVar6);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,local_2d8);
    FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
  }
  else if ((byte)uVar14 < 0x13) {
    if ((0x30700UL >> (uVar14 & 0x3f) & 1) != 0) goto LAB_1009cf568;
    if ((0x40060UL >> (uVar14 & 0x3f) & 1) == 0) {
      if ((uVar14 & 0xff) != 7) goto LAB_1009d04e1;
      FUN_100ab16ee(local_4d8,"ui_resistance");
      lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
      lVar15 = lVar11 + 8;
      if (*(long *)(lVar11 + 8) != 0) {
        lVar15 = *(long *)(lVar11 + 8);
      }
      uVar6 = FUN_100946306(param_2);
      FUN_1008ee48e(local_2d8,0x200,lVar15,uVar6);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      FUN_100ab16ee(local_4d8,local_2d8);
      FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      piVar1 = (int *)(local_588 + 0xcf0 + local_590);
      if ((float)piVar1[-5] * 0.01 <= (float)*piVar1 * 0.01) {
        FUN_100ab16ee(local_4d8,"ui_size");
        lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
        lVar15 = lVar11 + 8;
        if (*(long *)(lVar11 + 8) != 0) {
          lVar15 = *(long *)(lVar11 + 8);
        }
        FUN_1008ee48e(local_2d8,0x200,lVar15,(int)((float)*piVar1 * 0.01 * 200.0));
      }
      else {
        FUN_100ab16ee(local_4d8,"ui_shield_size2");
        lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
        lVar15 = lVar11 + 8;
        if (*(long *)(lVar11 + 8) != 0) {
          lVar15 = *(long *)(lVar11 + 8);
        }
        FUN_1008ee48e(local_2d8,0x200,lVar15,(int)((float)*piVar1 * 0.01 * 200.0),
                      (int)(((float)*(int *)(local_588 + 0xcdc + local_590) * 0.01 +
                            (float)*piVar1 * 0.01) * 100.0));
      }
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      puVar18 = local_578;
      FUN_100ab16ee(local_4d8,local_2d8);
      FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      FUN_100ab16ee(local_4d8,"ui_speed_rating");
      lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
      lVar15 = lVar11 + 8;
      if (*(long *)(lVar11 + 8) != 0) {
        lVar15 = *(long *)(lVar11 + 8);
      }
      uVar6 = FUN_1008db726(param_2);
      FUN_1008ee48e(local_2d8,0x200,lVar15,uVar6);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      FUN_100ab16ee(local_4d8,local_2d8);
      FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
    }
    else {
      iVar5 = FUN_1008db6c4(param_2,1);
      if (iVar5 == 0) goto LAB_1009cf95b;
      FUN_100ab16ee(local_4d8,"ui_value_to_damage");
      lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
      lVar15 = lVar11 + 8;
      if (*(long *)(lVar11 + 8) != 0) {
        lVar15 = *(long *)(lVar11 + 8);
      }
      iVar5 = FUN_1008db6c4(param_2,1);
      uVar13 = 0x20;
      if (0 < iVar5) {
        uVar13 = 0x2b;
      }
      FUN_1008ee48e(local_2d8,0x200,lVar15,uVar13);
      if (local_4d0 != local_4c0) {
        _free(local_4d0);
      }
      FUN_100ab16ee(local_4d8,local_2d8);
      FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffb0a0,1);
    }
  }
  else {
LAB_1009d04e1:
    if ((((uVar2 != 0xb) || (DAT_1014b36c4 != 0)) || ((long)*param_2 < 0)) ||
       (*(int *)(DAT_1028261e8 + 0xce0 + (long)*param_2 * 0xd28) < 1)) goto LAB_1009cf95b;
    FUN_100ab16ee(local_4d8,"ui_value_to_morale");
    lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
    lVar15 = lVar11 + 8;
    if (*(long *)(lVar11 + 8) != 0) {
      lVar15 = *(long *)(lVar11 + 8);
    }
    if ((long)*param_2 < 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(DAT_1028261e8 + 0xce0 + (long)*param_2 * 0xd28);
    }
    FUN_1008ee48e((double)((float)iVar5 * 0.02),local_2d8,0x200,lVar15);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,local_2d8);
    FUN_100a1a638(0x3cc49ba6,local_4d8,0xffa0f0b0,1);
  }
  if (local_4d0 != local_4c0) {
    _free(local_4d0);
  }
LAB_1009cf95b:
  bVar3 = (byte)*puVar18;
  if (((uint)*puVar18 & 0xff) - 2 < 3) {
    FUN_100ab16ee(local_4d8,"ui_weapon_reach");
    lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
    lVar15 = lVar11 + 8;
    if (*(long *)(lVar11 + 8) != 0) {
      lVar15 = *(long *)(lVar11 + 8);
    }
    local_588 = CONCAT44(local_588._4_4_,
                         (float)*(int *)(local_588 + 0xcf0 + local_590) * 0.01 * 100.0);
    fVar19 = (float)_floorf();
    FUN_1008ee48e(local_2d8,0x200,lVar15,(int)fVar19 + (uint)(0.5 < (float)local_588 - fVar19));
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,local_2d8);
    FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    bVar3 = (byte)*puVar18;
  }
  if (bVar3 == 1) {
    local_4d8[0] = '\x18';
    local_4d8[1] = '\0';
    local_4d8[2] = '\0';
    local_4d8[3] = '\0';
    FUN_1009098b0(DAT_1018450c0,DAT_1018450c0 + 0x74c,local_4d8,1);
    FUN_100909850(param_2);
    FUN_100ab16ee(local_4d8,"ui_armor");
    lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
    lVar15 = lVar11 + 8;
    if (*(long *)(lVar11 + 8) != 0) {
      lVar15 = *(long *)(lVar11 + 8);
    }
    uVar6 = FUN_100946306(param_2);
    FUN_1008ee48e(local_2d8,0x200,lVar15,uVar6);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,local_2d8);
    FUN_100a1a638(0x3cc49ba6,local_4d8,0xffddddff,1);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,"ui_speed");
    lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
    lVar15 = lVar11 + 8;
    if (*(long *)(lVar11 + 8) != 0) {
      lVar15 = *(long *)(lVar11 + 8);
    }
    uVar6 = FUN_1008db814(param_2);
    FUN_1008ee48e(local_2d8,0x200,lVar15,uVar6);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,local_2d8);
    FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,"ui_maneuver");
    lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
    lVar15 = lVar11 + 8;
    if (*(long *)(lVar11 + 8) != 0) {
      lVar15 = *(long *)(lVar11 + 8);
    }
    uVar6 = FUN_1008db8ac(param_2);
    FUN_1008ee48e(local_2d8,0x200,lVar15,uVar6);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,local_2d8);
    FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,"ui_charge");
    lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
    lVar15 = lVar11 + 8;
    if (*(long *)(lVar11 + 8) != 0) {
      lVar15 = *(long *)(lVar11 + 8);
    }
    uVar6 = FUN_1008db7bc(param_2);
    FUN_1008ee48e(local_2d8,0x200,lVar15,uVar6);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,local_2d8);
    FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,"ui_hit_points");
    lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
    lVar15 = lVar11 + 8;
    if (*(long *)(lVar11 + 8) != 0) {
      lVar15 = *(long *)(lVar11 + 8);
    }
    uVar6 = FUN_1008db5c2(param_2);
    uVar8 = FUN_1008db5c2(param_2);
    FUN_1008ee48e(local_2d8,0x200,lVar15,uVar6,uVar8);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,local_2d8);
    FUN_100a1a638(0x3cc49ba6,local_4d8,0xffffffff,1);
    puVar18 = local_578;
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
  }
  iVar5 = FUN_100909850(param_2);
  if (((int)local_598 != -1) && (iVar5 != 0)) {
    cVar4 = FUN_1009097ac((long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070 +
                          *(long *)(DAT_1018450c0 + 0x141a8),param_2);
    uVar6 = 0xffee4444;
    if (cVar4 != '\0') {
      uVar6 = 0xff66ff44;
    }
    FUN_1008dadf8(*(undefined8 *)(DAT_1028261e8 + 0xcb0 + (long)*param_2 * 0xd28),local_570,
                  &local_5a0);
    if (local_570[0] < 0) {
      lVar15 = (long)local_5a0;
      if (-1 < lVar15) {
        puVar12 = (undefined4 *)FUN_1009094bc(&DAT_1014652a0,&DAT_1038346d0 + lVar15 * 0x78);
        puVar10 = &DAT_103834638 + lVar15 * 0x78;
        if (puVar12 != (undefined4 *)0x0) {
          puVar10 = puVar12;
        }
        puVar12 = puVar10 + 2;
        if (*(undefined4 **)(puVar10 + 2) != (undefined4 *)0x0) {
          puVar12 = *(undefined4 **)(puVar10 + 2);
        }
        FUN_1008ee48e(local_4d8,0x200,puVar12);
      }
    }
    else {
      if (local_570[0] == 2) {
        FUN_100ab16ee(&local_d0,"ui_intelligence");
        lVar15 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      }
      else if (local_570[0] == 1) {
        FUN_100ab16ee(&local_d0,"ui_agility");
        lVar15 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      }
      else if (local_570[0] == 0) {
        FUN_100ab16ee(&local_d0,"ui_strength");
        lVar15 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      }
      else {
        FUN_100ab16ee(&local_d0,"ui_charisma");
        lVar15 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
      }
      pcVar16 = (char *)(lVar15 + 8);
      if (*(char **)(lVar15 + 8) != (char *)0x0) {
        pcVar16 = *(char **)(lVar15 + 8);
      }
      _strcpy(local_4d8,pcVar16);
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
    }
    FUN_100ab16ee(&local_d0,"ui_requires_value_difficulty");
    lVar11 = FUN_100919c3a(&DAT_1014652a0,&local_d0);
    lVar15 = *(long *)(lVar11 + 8);
    uVar8 = FUN_100909850(param_2);
    lVar11 = lVar11 + 8;
    if (lVar15 != 0) {
      lVar11 = lVar15;
    }
    FUN_1008ee48e(local_2d8,0x200,lVar11,local_4d8,uVar8);
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    FUN_100ab16ee(&local_d0,local_2d8);
    FUN_100a1a638(0x3cc49ba6,&local_d0,uVar6,1);
    puVar18 = local_578;
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
  }
  uVar14 = *puVar18;
  if ((uVar14 & 0x4000000) != 0) {
    FUN_100ab16ee(local_4d8,"ui_bonus_against_shields");
    lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
    lVar15 = lVar11 + 8;
    if (*(long *)(lVar11 + 8) != 0) {
      lVar15 = *(long *)(lVar11 + 8);
    }
    FUN_1008ee48e(local_2d8,0x200,lVar15);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    FUN_100ab16ee(local_4d8,local_2d8);
    FUN_100a1a638(0x3cc49ba6,local_4d8,0xffbbff22,1);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    uVar14 = *puVar18;
  }
  if ((uVar14 & 0x4000) != 0) {
    FUN_100ab16ee(local_4d8,"ui_cant_be_used_to_block");
    uVar13 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
    FUN_100a1a638(0x3cc49ba6,uVar13,0xffff6600,1);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    uVar14 = *puVar18;
  }
  if ((uVar14 & 0x10100000) != 0) {
    FUN_100ab16ee(local_4d8,"ui_cannot_be_used_on_horseback");
    uVar13 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
    FUN_100a1a638(0x3cc49ba6,uVar13,0xffff6600,1);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    uVar14 = *puVar18;
  }
  if ((uVar14 >> 0x23 & 1) != 0) {
    FUN_100ab16ee(local_4d8,"ui_unbalanced");
    uVar13 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
    FUN_100a1a638(0x3cc49ba6,uVar13,0xffee8800,1);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
    uVar14 = *puVar18;
  }
  if ((uVar14 >> 0x20 & 1) != 0) {
    FUN_100ab16ee(local_4d8,"ui_can_crush_through_blocks");
    uVar13 = FUN_100919c3a(&DAT_1014652a0,local_4d8);
    FUN_100a1a638(0x3cc49ba6,uVar13,0xffffcc00,1);
    if (local_4d0 != local_4c0) {
      _free(local_4d0);
    }
  }
  iVar5 = 0;
  do {
    DAT_10145d678 = 0;
    FUN_100ab186c(&DAT_10145d688,"");
    uVar17 = *(undefined1 *)((long)param_2 + 7);
    if (*param_2 < 0) {
      uVar17 = 0;
    }
    FUN_100955460(DAT_1018450c0,0x17,*param_2,iVar5,uVar17);
    if (0 < DAT_10145d69c) {
      FUN_100a1a638(0x3cc49ba6,&DAT_10145d688,
                    -(uint)(DAT_10145d678 == 0) | (uint)DAT_10145d678 | 0xff000000,1);
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 8);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

