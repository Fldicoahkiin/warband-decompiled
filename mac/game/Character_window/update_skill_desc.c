// Character_window::update_skill_desc()  macOS 0x10099a064

/* WARNING: Type propagation algorithm not settling */

void FUN_10099a064(long param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined8 *******pppppppuVar13;
  undefined4 *puVar14;
  long lVar15;
  char *pcVar16;
  int iVar17;
  uint uVar18;
  long lVar19;
  long *plVar20;
  int local_f44;
  ulong local_f40;
  char local_f38 [8];
  undefined1 *local_f30;
  undefined1 local_f20 [2024];
  undefined1 local_738 [8];
  undefined1 *local_730;
  undefined1 local_720 [488];
  undefined4 local_538;
  undefined4 local_534;
  undefined1 *local_530;
  undefined1 local_520 [128];
  undefined1 local_4a0 [8];
  undefined1 *local_498;
  undefined1 local_488 [128];
  char local_408 [8];
  undefined1 *local_400;
  undefined8 local_3f8;
  undefined1 local_3f0 [496];
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined4 local_168 [2];
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined8 *******local_c8;
  undefined8 local_c0;
  undefined8 ******local_b8 [16];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  plVar20 = *(long **)(param_1 + 0x870);
  pcVar3 = *(code **)(*plVar20 + 0x198);
  FUN_100ab16ee(local_f38,"");
  (*pcVar3)(plVar20,local_f38);
  if (local_f30 != local_f20) {
    _free(local_f30);
  }
  (**(code **)(**(long **)(param_1 + 0x770) + 0x1b8))();
  lVar19 = (long)*(int *)(param_1 + 0x5f4);
  if (lVar19 < 0) goto switchD_10099a10e_default;
  switch(*(undefined4 *)(param_1 + 0x5f8)) {
  case 0:
    switch(*(int *)(param_1 + 0x5f4)) {
    case 0:
      FUN_100ab16ee(local_408,"ui_explanation_strength");
      lVar19 = FUN_100919c3a(&DAT_1014652a0,local_408);
      break;
    case 1:
      FUN_100ab16ee(local_408,"ui_explanation_agility");
      lVar19 = FUN_100919c3a(&DAT_1014652a0,local_408);
      break;
    case 2:
      FUN_100ab16ee(local_408,"ui_explanation_intelligence");
      lVar19 = FUN_100919c3a(&DAT_1014652a0,local_408);
      break;
    case 3:
      FUN_100ab16ee(local_408,"ui_explanation_charisma");
      lVar19 = FUN_100919c3a(&DAT_1014652a0,local_408);
      break;
    default:
      goto switchD_10099a129_default;
    }
    pcVar16 = (char *)(lVar19 + 8);
    if (*(char **)(lVar19 + 8) != (char *)0x0) {
      pcVar16 = *(char **)(lVar19 + 8);
    }
    _strcpy(local_f38,pcVar16);
    if (local_400 != local_3f0) {
      _free(local_400);
    }
switchD_10099a129_default:
    plVar20 = *(long **)(param_1 + 0x870);
    pcVar3 = *(code **)(*plVar20 + 0x198);
    FUN_100ab16ee(local_408,local_f38);
    (*pcVar3)(plVar20,local_408);
    puVar12 = local_3f0;
    break;
  case 1:
    local_f44 = *(int *)(param_1 + 0x548 + lVar19 * 4);
    lVar19 = (long)local_f44;
    puVar9 = (undefined4 *)FUN_1009094bc(&DAT_1014652a0,&DAT_1038346d0 + lVar19 * 0x78);
    puVar14 = &DAT_103834638 + lVar19 * 0x78;
    if (puVar9 != (undefined4 *)0x0) {
      puVar14 = puVar9;
    }
    local_f40 = lVar19 * 0x1e0;
    FUN_100ab16ee(local_200,": ");
    local_160 = local_150;
    local_158 = 0x80;
    local_150[0] = 0;
    local_168[0] = 0;
    FUN_100ab1816(local_168,puVar14);
    FUN_100ab192e(local_168,local_200);
    FUN_100ab16ee(local_738,"_desc");
    local_3f8 = 0x80;
    local_3f0[0] = 0;
    local_408[0] = '\0';
    local_408[1] = '\0';
    local_408[2] = '\0';
    local_408[3] = '\0';
    local_400 = local_3f0;
    FUN_100ab1816(local_408,&DAT_1038346d0 + lVar19 * 0x78);
    FUN_100ab192e(local_408,local_738);
    lVar19 = FUN_1009094bc(&DAT_1014652a0,local_408);
    if (local_400 != local_3f0) {
      _free(local_400);
    }
    if (local_730 != local_720) {
      _free(local_730);
    }
    lVar11 = (long)&DAT_1038345a0 + local_f40;
    if (lVar19 != 0) {
      lVar11 = lVar19;
    }
    local_c8 = local_b8;
    local_c0 = 0x80;
    local_b8[0]._0_1_ = 0;
    local_d0[0] = 0;
    FUN_100ab1816(local_d0,local_168);
    FUN_100ab192e(local_d0,lVar11);
    if (local_160 != local_150) {
      _free(local_160);
    }
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    if (local_f44 == 1) {
      uVar8 = DAT_1014b360c;
    }
    else {
      uVar8 = 0;
      if (local_f44 == 2) {
        uVar8 = DAT_1014b3610;
      }
    }
    pppppppuVar13 = &local_c8;
    if (local_c8 != (undefined8 *******)0x0) {
      pppppppuVar13 = local_c8;
    }
    FUN_1008ee48e(local_f38,0x400,pppppppuVar13,uVar8);
    plVar20 = *(long **)(param_1 + 0x870);
    pcVar3 = *(code **)(*plVar20 + 0x198);
    FUN_100ab16ee(local_408,local_f38);
    (*pcVar3)(plVar20,local_408);
    if (local_400 != local_3f0) {
      _free(local_400);
    }
    FUN_100ab16ee(local_738,"ui_current_level_value");
    lVar11 = FUN_100919c3a(&DAT_1014652a0,local_738);
    lVar19 = *(long *)(lVar11 + 8);
    uVar8 = FUN_1009098b0(DAT_1018450c0,(int *)(param_1 + 0x18),&local_f44,1);
    lVar11 = lVar11 + 8;
    if (lVar19 != 0) {
      lVar11 = lVar19;
    }
    FUN_1008ee48e(local_408,0x200,lVar11,uVar8);
    if (local_730 != local_720) {
      _free(local_730);
    }
    plVar20 = *(long **)(param_1 + 0x870);
    pcVar3 = *(code **)(*plVar20 + 0x1b0);
    FUN_100ab16ee(local_738,local_408);
    FUN_100ab16ee(local_200,"char_t_current_level_x");
    uVar8 = FUN_100933d9a(&DAT_1017138e0,local_200);
    FUN_100ab16ee(local_4a0,"char_t_current_level_y");
    local_534 = FUN_100933d9a(&DAT_1017138e0,local_4a0);
    local_538 = uVar8;
    (*pcVar3)(plVar20,local_738);
    if (local_498 != local_488) {
      _free(local_498);
    }
    if (local_1f8 != local_1e8) {
      _free(local_1f8);
    }
    if (local_730 != local_720) {
      _free(local_730);
    }
    FUN_100ab16ee(local_738,"ui_base_attribute_value");
    lVar11 = FUN_100919c3a(&DAT_1014652a0,local_738);
    lVar19 = lVar11 + 8;
    if (*(long *)(lVar11 + 8) != 0) {
      lVar19 = *(long *)(lVar11 + 8);
    }
    bVar7 = (&DAT_103834778)[local_f40] & 0xf;
    if (bVar7 == 2) {
      FUN_100ab16ee(local_200,"ui_int");
      lVar11 = FUN_100919c3a(&DAT_1014652a0,local_200);
      bVar5 = true;
      local_f40 = local_f40 & 0xffffffff00000000;
      bVar6 = false;
LAB_10099a6d0:
      bVar4 = false;
    }
    else {
      if (bVar7 == 1) {
        FUN_100ab16ee(local_200,"ui_agi");
        lVar11 = FUN_100919c3a(&DAT_1014652a0,local_200);
        bVar6 = true;
        local_f40 = local_f40 & 0xffffffff00000000;
LAB_10099a6cd:
        bVar5 = false;
        goto LAB_10099a6d0;
      }
      if (bVar7 == 0) {
        FUN_100ab16ee(local_200,"ui_str");
        lVar11 = FUN_100919c3a(&DAT_1014652a0,local_200);
        local_f40 = CONCAT44(local_f40._4_4_,(int)CONCAT71((int7)((ulong)lVar11 >> 8),1));
        bVar6 = false;
        goto LAB_10099a6cd;
      }
      FUN_100ab16ee(local_200,"ui_cha");
      lVar11 = FUN_100919c3a(&DAT_1014652a0,local_200);
      bVar4 = true;
      local_f40 = local_f40 & 0xffffffff00000000;
      bVar6 = false;
      bVar5 = false;
    }
    lVar15 = lVar11 + 8;
    if (*(long *)(lVar11 + 8) != 0) {
      lVar15 = *(long *)(lVar11 + 8);
    }
    FUN_1008ee48e(local_408,0x200,lVar19,lVar15);
    if ((bVar4) && (local_1f8 != local_1e8)) {
      _free(local_1f8);
    }
    if ((bVar5) && (local_1f8 != local_1e8)) {
      _free(local_1f8);
    }
    if ((bVar6) && (local_1f8 != local_1e8)) {
      _free(local_1f8);
    }
    if (((char)local_f40 != '\0') && (local_1f8 != local_1e8)) {
      _free(local_1f8);
    }
    if (local_730 != local_720) {
      _free(local_730);
    }
    plVar20 = *(long **)(param_1 + 0x870);
    pcVar3 = *(code **)(*plVar20 + 0x1b0);
    FUN_100ab16ee(local_738,local_408);
    FUN_100ab16ee(local_4a0,"char_t_base_attrib_x");
    uVar8 = FUN_100933d9a(&DAT_1017138e0,local_4a0);
    local_f40 = CONCAT44(local_f40._4_4_,uVar8);
    FUN_100ab16ee(&local_538,"char_t_base_attrib_y");
    FUN_100933d9a(&DAT_1017138e0,&local_538);
    (*pcVar3)(plVar20,local_738);
    if (local_530 != local_520) {
      _free(local_530);
    }
    if (local_498 != local_488) {
      _free(local_498);
    }
    if (local_730 != local_720) {
      _free(local_730);
    }
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 == *(int *)(DAT_1018450c0 + 0x74c)) {
      iVar17 = ((uint)(local_f44 >> 0x1f) >> 0x1d) + local_f44;
      lVar15 = (long)local_f44 * 0x1e0;
      lVar11 = (long)iVar1 * 0x1070;
      lVar19 = *(long *)(DAT_1018450c0 + 0x141a8) + lVar11;
      uVar18 = *(uint *)(lVar19 + 0x2a0 + (long)(iVar17 >> 3) * 4) >>
               (((char)local_f44 - ((byte)iVar17 & 0x38)) * '\x04' & 0x1f) & 0xf;
      if ((int)(&DAT_10383476c)[(long)local_f44 * 0x78] < (int)uVar18) {
        uVar18 = (&DAT_10383476c)[(long)local_f44 * 0x78];
      }
      if ((int)uVar18 < *(int *)(&DAT_103834770 + lVar15)) {
        if (*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2dc + lVar11) < 1) {
          FUN_100ab16ee(local_738,"ui_not_enough_skill_points_to_learn");
          lVar11 = FUN_100919c3a(&DAT_1014652a0,local_738);
          lVar19 = lVar11 + 8;
          if (*(long *)(lVar11 + 8) != 0) {
            lVar19 = *(long *)(lVar11 + 8);
          }
          FUN_1008ee48e(local_408,0x200,lVar19);
          goto LAB_10099ad02;
        }
        uVar2 = *(uint *)(&DAT_103834778 + lVar15);
        if ((int)(uVar18 * 3 + 3) <= *(int *)(lVar19 + 0x290 + (ulong)(uVar2 & 0xf) * 4)) {
          (**(code **)(**(long **)(param_1 + 0x770) + 0x1b8))();
          goto LAB_10099ad72;
        }
        bVar7 = (byte)uVar2 & 0xf;
        if (bVar7 == 2) {
          FUN_100ab16ee(local_4a0,"ui_intelligence");
          lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4a0);
          lVar19 = lVar11 + 8;
          if (*(long *)(lVar11 + 8) != 0) {
            lVar19 = *(long *)(lVar11 + 8);
          }
          FUN_1008ee48e(local_738,0x200,lVar19);
        }
        else if (bVar7 == 1) {
          FUN_100ab16ee(local_4a0,"ui_agility");
          lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4a0);
          lVar19 = lVar11 + 8;
          if (*(long *)(lVar11 + 8) != 0) {
            lVar19 = *(long *)(lVar11 + 8);
          }
          FUN_1008ee48e(local_738,0x200,lVar19);
        }
        else if ((uVar2 & 0xf) == 0) {
          FUN_100ab16ee(local_4a0,"ui_strength");
          lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4a0);
          lVar19 = lVar11 + 8;
          if (*(long *)(lVar11 + 8) != 0) {
            lVar19 = *(long *)(lVar11 + 8);
          }
          FUN_1008ee48e(local_738,0x200,lVar19);
        }
        else {
          FUN_100ab16ee(local_4a0,"ui_charisma");
          lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4a0);
          lVar19 = lVar11 + 8;
          if (*(long *)(lVar11 + 8) != 0) {
            lVar19 = *(long *)(lVar11 + 8);
          }
          FUN_1008ee48e(local_738,0x200,lVar19);
        }
        if (local_498 != local_488) {
          _free(local_498);
        }
        FUN_100ab16ee(local_4a0,"ui_not_enough_attributetype_to_learn_this_skill");
        lVar11 = FUN_100919c3a(&DAT_1014652a0,local_4a0);
        lVar19 = lVar11 + 8;
        if (*(long *)(lVar11 + 8) != 0) {
          lVar19 = *(long *)(lVar11 + 8);
        }
        FUN_1008ee48e(local_408,0x200,lVar19,local_738);
        if (local_498 != local_488) goto LAB_10099ad15;
      }
      else {
        FUN_100ab16ee(local_738,"ui_at_learning_limit");
        lVar11 = FUN_100919c3a(&DAT_1014652a0,local_738);
        lVar19 = lVar11 + 8;
        if (*(long *)(lVar11 + 8) != 0) {
          lVar19 = *(long *)(lVar11 + 8);
        }
        FUN_1008ee48e(local_408,0x200,lVar19);
LAB_10099ad02:
        local_498 = local_730;
        if (local_730 != local_720) {
LAB_10099ad15:
          _free(local_498);
        }
      }
      plVar20 = *(long **)(param_1 + 0x770);
      pcVar3 = *(code **)(*plVar20 + 0x198);
      FUN_100ab16ee(local_738,local_408);
      (*pcVar3)(plVar20,local_738);
      if (local_730 != local_720) {
        _free(local_730);
      }
      (**(code **)(**(long **)(param_1 + 0x770) + 0x1c0))();
    }
    else {
      (**(code **)(**(long **)(param_1 + 0x770) + 0x1b8))();
    }
LAB_10099ad72:
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    goto switchD_10099a10e_default;
  case 2:
    FUN_10099cff8(lVar19,local_738);
    switch(*(undefined4 *)(param_1 + 0x5f4)) {
    case 0:
      FUN_100ab16ee(local_f38,"ui_explanation_one_handed_weapon");
      lVar19 = FUN_100919c3a(&DAT_1014652a0,local_f38);
      break;
    case 1:
      FUN_100ab16ee(local_f38,"ui_explanation_two_handed_weapon");
      lVar19 = FUN_100919c3a(&DAT_1014652a0,local_f38);
      break;
    case 2:
      FUN_100ab16ee(local_f38,"ui_explanation_polearm");
      lVar19 = FUN_100919c3a(&DAT_1014652a0,local_f38);
      break;
    case 3:
      FUN_100ab16ee(local_f38,"ui_explanation_archery");
      lVar19 = FUN_100919c3a(&DAT_1014652a0,local_f38);
      break;
    case 4:
      FUN_100ab16ee(local_f38,"ui_explanation_crossbow");
      lVar19 = FUN_100919c3a(&DAT_1014652a0,local_f38);
      break;
    case 5:
      FUN_100ab16ee(local_f38,"ui_explanation_throwing");
      lVar19 = FUN_100919c3a(&DAT_1014652a0,local_f38);
      break;
    default:
      FUN_100ab16ee(local_f38,"ui_explanation_firearms");
      lVar19 = FUN_100919c3a(&DAT_1014652a0,local_f38);
    }
    pcVar16 = (char *)(lVar19 + 8);
    if (*(char **)(lVar19 + 8) != (char *)0x0) {
      pcVar16 = *(char **)(lVar19 + 8);
    }
    _strcpy(local_408,pcVar16);
    if (local_f30 != local_f20) {
      _free(local_f30);
    }
    FUN_1008ee48e(local_f38,0x400,"%s: %s",local_738,local_408);
    plVar20 = *(long **)(param_1 + 0x870);
    pcVar3 = *(code **)(*plVar20 + 0x198);
    FUN_100ab16ee(local_d0,local_f38);
    (*pcVar3)(plVar20,local_d0);
    puVar12 = (undefined1 *)local_b8;
    break;
  case 3:
    plVar20 = *(long **)(param_1 + 0x870);
    pcVar3 = *(code **)(*plVar20 + 0x198);
    FUN_100ab16ee(local_f38,"ui_edit_face");
    uVar10 = FUN_100919c3a(&DAT_1014652a0,local_f38);
    (*pcVar3)(plVar20,uVar10);
    if (local_f30 != local_f20) {
      _free(local_f30);
    }
    plVar20 = *(long **)(param_1 + 0x770);
    goto LAB_10099ac89;
  default:
    goto switchD_10099a10e_default;
  }
  if (*(undefined1 **)(puVar12 + 0xfffffffffffffff0) != puVar12) {
    _free(*(undefined1 **)(puVar12 + 0xfffffffffffffff0));
  }
  plVar20 = *(long **)(param_1 + 0x770);
LAB_10099ac89:
  (**(code **)(*plVar20 + 0x1b8))();
switchD_10099a10e_default:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

