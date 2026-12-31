// Tableau_manager::setup_game_tableau_code_map()  Linux 0xee2460

/* Tableau_manager::setup_game_tableau_code_map() */

void __thiscall Tableau_manager::setup_game_tableau_code_map(Tableau_manager *this)

{
  char cVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  char *pcVar5;
  undefined4 uVar6;
  Tableau_manager *pTVar7;
  undefined **local_48;
  
  pTVar7 = this + 0x34;
  pcVar5 = "tab_game_character_sheet";
  lVar3 = 0;
  uVar4 = 0;
  local_48 = &PTR_s_tab_game_character_sheet_0142d5e0;
  do {
    while( true ) {
      uVar6 = (undefined4)uVar4;
      if (uVar4 < (ulong)((*(long *)(this + 8) - *(long *)this >> 3) * 0x7d6343eb1a1f58d1)) break;
      uVar6 = 0xffffffff;
      plVar2 = (long *)rglIO_text_stream::operator<<
                                 ((rglIO_text_stream *)&rgl_log,
                                  "WARNING: UNABLE TO MAP GAME TABLEAU CODE: ");
      plVar2 = (long *)(**(code **)(*plVar2 + 0x20))(plVar2,pcVar5);
      (**(code **)(*plVar2 + 0x20))(plVar2,"\n");
LAB_00ee24e8:
      *(undefined4 *)pTVar7 = uVar6;
      local_48 = local_48 + 1;
      pTVar7 = pTVar7 + 4;
      if (this + 0x48 == pTVar7) {
        return;
      }
      pcVar5 = *local_48;
      lVar3 = 0;
      uVar4 = 0;
    }
    cVar1 = rglString::operator==((rglString *)(*(long *)this + lVar3),pcVar5);
    if (cVar1 != '\0') goto LAB_00ee24e8;
    uVar4 = uVar4 + 1;
    lVar3 = lVar3 + 0x188;
  } while( true );
}

