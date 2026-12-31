// Character_window::update_skill_levels()  Linux 0xf01ed0

/* Character_window::update_skill_levels() */

void __thiscall Character_window::update_skill_levels(Character_window *this)

{
  long *plVar1;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  Character_window *pCVar5;
  int iVar6;
  Character_window *pCVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  long in_FS_OFFSET;
  undefined4 local_2ec;
  rglString local_2e8 [160];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((this[0x890] != (Character_window)0x0) && (0 < *(int *)(this + 0x5f0))) {
    pCVar7 = this + 0x548;
    pCVar5 = this + 0x2a8;
    iVar8 = 0;
    do {
      iVar10 = *(int *)pCVar7;
      iVar6 = iVar10 + 7;
      if (-1 < iVar10) {
        iVar6 = iVar10;
      }
      basic_game._2048_8_ = 0;
      uVar9 = *(uint *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2a0
                       + (long)(iVar6 >> 3) * 4) >> ((byte)(iVar10 % 8 << 2) & 0x1f) & 0xf;
      uVar3 = *(uint *)(skills + (long)iVar10 * 0x1e0 + 0x1cc);
      if ((int)uVar9 <= (int)*(uint *)(skills + (long)iVar10 * 0x1e0 + 0x1cc)) {
        uVar3 = uVar9;
      }
      Game::run_game_script(cur_game,0x1b,*(int *)(this + 0x18),iVar10);
      iVar10 = uVar9 + basic_game._2048_4_;
      if (iVar10 < 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)(skills + (long)*(int *)pCVar7 * 0x1e0 + 0x1cc);
        if (iVar10 <= *(int *)(skills + (long)*(int *)pCVar7 * 0x1e0 + 0x1cc)) {
          iVar6 = iVar10;
        }
      }
      rgl_snprintf(local_248,0x200,"%d",iVar6);
      plVar1 = *(long **)pCVar5;
      pcVar2 = *(code **)(*plVar1 + 0x180);
      if ((int)uVar3 < iVar6) {
        local_2ec = 0xff009900;
        (*pcVar2)(plVar1,&local_2ec);
      }
      else if (iVar6 < (int)uVar3) {
        local_2ec = 0xff990000;
        (*pcVar2)(plVar1,&local_2ec);
      }
      else {
        local_2ec = 0xff000000;
        (*pcVar2)(plVar1,&local_2ec);
      }
      pcVar2 = *(code **)(**(long **)pCVar5 + 0x198);
      rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00f01f66 to 00f01f67 has its CatchHandler @ 00f021e7 */
      (*pcVar2)(*(undefined8 *)pCVar5,local_2e8);
      rglString::~rglString(local_2e8);
      plVar1 = *(long **)(pCVar5 + 0x150);
      if (*(code **)(*plVar1 + 0x1b8) == rglButton_base::hide) {
        *(uint *)((long)plVar1 + 0x1c4) = *(uint *)((long)plVar1 + 0x1c4) | 1;
        *(undefined1 *)((long)plVar1 + 0x222) = 0;
      }
      else {
        (**(code **)(*plVar1 + 0x1b8))();
      }
      lVar4 = (long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8);
      if (0 < *(int *)(lVar4 + 0x2dc)) {
        iVar10 = *(int *)pCVar7;
        iVar6 = iVar10 + 7;
        if (-1 < iVar10) {
          iVar6 = iVar10;
        }
        uVar3 = *(uint *)(lVar4 + 0x2a0 + (long)(iVar6 >> 3) * 4) >>
                ((byte)(iVar10 % 8 << 2) & 0x1f) & 0xf;
        if ((int)uVar3 < *(int *)(skills + (long)iVar10 * 0x1e0 + 0x1cc)) {
          iVar10 = *(int *)(lVar4 + 0x290 +
                           (ulong)(*(uint *)(skills + (long)iVar10 * 0x1e0 + 0x1d8) & 0xf) * 4);
          iVar6 = 1;
          if (0 < (int)module_ini_options._616_4_) {
            iVar6 = module_ini_options._616_4_;
          }
          if ((int)uVar3 < iVar10 / iVar6) {
            plVar1 = *(long **)(pCVar5 + 0x150);
            if (*(code **)(*plVar1 + 0x1c0) == rglWidget_base::unhide) {
              *(uint *)((long)plVar1 + 0x1c4) = *(uint *)((long)plVar1 + 0x1c4) & 0xfffffffe;
            }
            else {
              (**(code **)(*plVar1 + 0x1c0))(plVar1,iVar6,(long)iVar10 % (long)iVar6 & 0xffffffff);
            }
          }
        }
      }
      iVar8 = iVar8 + 1;
      pCVar7 = pCVar7 + 4;
      pCVar5 = pCVar5 + 8;
    } while (iVar8 < *(int *)(this + 0x5f0));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

