// Character_window::update_wps()  Linux 0xf01ae0

/* Character_window::update_wps() */

void __thiscall Character_window::update_wps(Character_window *this)

{
  uint *puVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  Character_window *pCVar9;
  long lVar10;
  long in_FS_OFFSET;
  float fVar11;
  float fVar12;
  rglString local_4d8 [160];
  char local_438 [512];
  char local_238 [520];
  long local_30;
  
  pCVar9 = this + 0x7f0;
  uVar8 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar10 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
  do {
    FUN_00ebc330(uVar8 & 0xffffffff,local_438);
    rgl_snprintf(local_238,0x200,"%s:  %d",local_438,
                 (int)*(float *)((long)*(int *)(this + 0x18) * 0x1070 +
                                 *(long *)(cur_game + 0x141a8) + 0x2b8 + (long)(int)uVar8 * 4));
    pcVar5 = *(code **)(**(long **)pCVar9 + 0x198);
    rglString::rglString(local_4d8,local_238);
                    /* try { // try from 00f01baf to 00f01bb0 has its CatchHandler @ 00f01ea5 */
    (*pcVar5)(*(undefined8 *)pCVar9,local_4d8);
    rglString::~rglString(local_4d8);
    if (*(int *)(lVar10 + 0x2e4) < 1) {
LAB_00f01e10:
      plVar2 = *(long **)(pCVar9 + 0x38);
      pcVar5 = *(code **)(*plVar2 + 0x1b8);
      if (pcVar5 == rglButton_base::hide) {
        *(uint *)((long)plVar2 + 0x1c4) = *(uint *)((long)plVar2 + 0x1c4) | 1;
        *(undefined1 *)((long)plVar2 + 0x222) = 0;
      }
      else {
LAB_00f01e90:
        (*pcVar5)();
      }
    }
    else {
      fVar12 = *(float *)(lVar10 + 0x2b8 + uVar8 * 4);
      uVar6 = *(uint *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2ac
                       );
      basic_game._2048_8_ = 0;
      Game::run_game_script(cur_game,0x1b,*(int *)(this + 0x18),0x1b);
      iVar7 = (uVar6 >> 0xc & 0xf) + basic_game._2048_4_;
      if (iVar7 < 0) {
        fVar11 = 60.0;
      }
      else {
        if ((int)skills._13420_4_ < iVar7) {
          iVar7 = skills._13420_4_;
        }
        fVar11 = (float)*(int *)(&DAT_0142d740 + (long)iVar7 * 4);
      }
      if ((fVar11 < fVar12) || ((&option_dislay_wp)[uVar8] == 0)) goto LAB_00f01e10;
      fVar12 = *(float *)(lVar10 + 0x2b8 + uVar8 * 4);
      iVar7 = (int)fVar12;
      uVar3 = *(uint *)(lVar10 + 0x2ac) >> 0xc & 0xf;
      uVar6 = 10;
      if ((int)skills._13420_4_ < 0xb) {
        uVar6 = skills._13420_4_;
      }
      if ((int)uVar6 < (int)uVar3) {
        uVar3 = uVar6;
      }
      iVar4 = 0;
      do {
        fVar11 = 70.0 / (fVar12 + 70.0);
        if ((float)*(int *)(&DAT_0142d740 + (long)(int)uVar3 * 4) < fVar12) {
          fVar11 = fVar11 * (20.0 / ((fVar12 - (float)*(int *)(&DAT_0142d740 + (long)(int)uVar3 * 4)
                                     ) + 20.0));
        }
        if (50.0 < fVar12) {
          fVar11 = fVar11 * 0.65;
        }
        if (100.0 < fVar12) {
          fVar11 = fVar11 * 0.65;
        }
        if (150.0 < fVar12) {
          fVar11 = fVar11 * 0.65;
        }
        if (200.0 < fVar12) {
          fVar11 = fVar11 * 0.65;
        }
        if (250.0 < fVar12) {
          fVar11 = fVar11 * 0.65;
        }
        if (300.0 < fVar12) {
          fVar11 = fVar11 * 0.65;
        }
        if (350.0 < fVar12) {
          fVar11 = fVar11 * 0.65;
        }
        if (400.0 < fVar12) {
          fVar11 = fVar11 * 0.65;
        }
        if (450.0 < fVar12) {
          fVar11 = fVar11 * 0.65;
        }
        if (500.0 < fVar12) {
          fVar11 = fVar11 * 0.65;
        }
        if (550.0 < fVar12) {
          fVar11 = fVar11 * 0.65;
        }
        if (600.0 < fVar12) {
          fVar11 = fVar11 * 0.65;
        }
        if (650.0 < fVar12) {
          fVar11 = fVar11 * 0.65;
        }
        if (700.0 < fVar12) {
          fVar11 = fVar11 * 0.65;
        }
        iVar4 = iVar4 + 1;
        fVar12 = fVar12 + fVar11 + fVar11;
      } while (((int)fVar12 <= iVar7) && (iVar4 < 1000));
      if (*(int *)(lVar10 + 0x2e4) < iVar4) goto LAB_00f01e10;
      pcVar5 = *(code **)(**(long **)(pCVar9 + 0x38) + 0x1c0);
      if (pcVar5 != rglWidget_base::unhide) goto LAB_00f01e90;
      puVar1 = (uint *)((long)*(long **)(pCVar9 + 0x38) + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    uVar8 = uVar8 + 1;
    pCVar9 = pCVar9 + 8;
    if (uVar8 == 7) {
      if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

