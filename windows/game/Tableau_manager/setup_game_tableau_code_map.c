// Tableau_manager::setup_game_tableau_code_map()  Windows 0x57aaa0

void __fastcall FUN_0057aaa0(int param_1)

{
  char cVar1;
  int *piVar2;
  undefined4 *unaff_EBX;
  uint uVar3;
  uint uVar4;
  undefined **local_c;
  uint *local_4;
  
  local_4 = (uint *)(param_1 + 0x24);
  uVar3 = 0xffffffff;
  uVar4 = 0;
  local_c = &PTR_s_tab_game_character_sheet_00861428;
LAB_0057aae6:
  if (uVar4 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x168))
  goto code_r0x0057ab05;
  if (uVar3 == 0xffffffff) {
    piVar2 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                              ("WARNING: UNABLE TO MAP GAME TABLEAU CODE: ");
    piVar2 = (int *)(**(code **)(*piVar2 + 0x28))(*unaff_EBX);
    (**(code **)(*piVar2 + 0x28))(&DAT_007bf1fc);
  }
  goto LAB_0057ab60;
code_r0x0057ab05:
  cVar1 = FUN_00453050(*local_c);
  if (cVar1 != '\0') {
    uVar3 = uVar4;
  }
  uVar4 = uVar4 + 1;
  if (uVar3 != 0xffffffff) {
LAB_0057ab60:
    local_c = local_c + 1;
    *local_4 = uVar3;
    local_4 = local_4 + 1;
    if (0x86143b < (int)local_c) {
      return;
    }
    uVar3 = 0xffffffff;
    uVar4 = 0;
  }
  goto LAB_0057aae6;
}

