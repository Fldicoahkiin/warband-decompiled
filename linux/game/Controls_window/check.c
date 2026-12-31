// Controls_window::check(float)  Linux 0xfd21d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Controls_window::check(float) */

void __thiscall Controls_window::check(Controls_window *this,float param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  code *pcVar5;
  long *plVar6;
  byte bVar7;
  ulong uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  ulong uVar13;
  Controls_window *pCVar14;
  Controls_window *pCVar15;
  
  if ((basic_game._32304_4_ != 0) && (cur_mission != (Mission *)0x0)) {
    Mission::tick(cur_mission,param_1,true);
  }
  if (DAT_020b5088 != 0) {
    rglScrollbar_widget::scroll_up_down
              (*(rglScrollbar_widget **)(*(long *)(this + 0x650) + 0x820),(float)DAT_020b5088);
    plVar6 = *(long **)(*(long *)(this + 0x650) + 0x820);
    if (*(code **)(*plVar6 + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(plVar6 + 0x1b) = *(uint *)(plVar6 + 0x1b) | 0x10000;
      *(uint *)((long)plVar6 + 0xdc) = *(uint *)((long)plVar6 + 0xdc) | 0x10000;
    }
    else {
      (**(code **)(*plVar6 + 0xc0))(plVar6,0x10000);
    }
  }
  lVar4 = **(long **)(this + 0x590);
  if (*(int *)(this + 0x65c) < 0) {
    (**(code **)(lVar4 + 0x1b8))();
    pCVar15 = this + 800;
    pCVar14 = this + 0x4c0;
    do {
      plVar6 = *(long **)pCVar15;
      if (plVar6 != (long *)0x0) {
        if (*(code **)(*plVar6 + 0xb8) == rglWidget_base::get_event) {
          uVar3 = *(uint *)(plVar6 + 0x1b);
          *(uint *)(plVar6 + 0x1b) = uVar3 & 0xfffeffff;
          bVar7 = (byte)(uVar3 >> 0x10) & 1;
        }
        else {
          bVar7 = (**(code **)(*plVar6 + 0xb8))(plVar6,0x10000);
        }
        if (bVar7 != 0) {
          *(undefined4 *)(this + 0x65c) = *(undefined4 *)pCVar14;
        }
      }
      pCVar14 = pCVar14 + 4;
      pCVar15 = pCVar15 + 8;
    } while (this + 0x590 != pCVar14);
    plVar6 = *(long **)(this + 0x178);
    if (*(code **)(*plVar6 + 0xb8) == rglWidget_base::get_event) {
      uVar3 = *(uint *)(plVar6 + 0x1b);
      *(uint *)(plVar6 + 0x1b) = uVar3 & 0xfffeffff;
      bVar7 = (byte)(uVar3 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar6 + 0xb8))(plVar6,0x10000);
    }
    if (bVar7 != 0) {
      puVar11 = &game_keys;
      do {
        *puVar11 = 0xffffffff;
        puVar11[1] = 0xffffffff;
        puVar11 = puVar11 + 2;
      } while (puVar11 != &DAT_040f56a0);
      game_keys = 0x11;
      DAT_040f5508 = 0x1f;
      DAT_040f5510 = 0x1e;
      DAT_040f5518 = 0x20;
      DAT_040f5520 = 0x21;
      DAT_040f5528 = 0x39;
      DAT_040f5688 = 0x2c;
      DAT_040f5530 = 0xe0;
      DAT_040f5538 = 0xe1;
      DAT_040f5540 = 0x12;
      DAT_040f5548 = 0x2d;
      DAT_040f5550 = 0x4f;
      DAT_040f5558 = 0x50;
      DAT_040f5560 = 0x51;
      DAT_040f5568 = 0x4b;
      DAT_040f5570 = 0xee;
      DAT_040f5578 = 0xef;
      _DAT_040f5580 = 0x22;
      DAT_040f5588 = 0x2b;
      _DAT_040f5590 = 0xf;
      DAT_040f5598 = 0x2a;
      DAT_040f55a0 = 0x29;
      DAT_040f55a8 = 0x13;
      _DAT_040f55b0 = 0xe;
      DAT_040f55b8 = 0x3b;
      DAT_040f55c0 = 0x3c;
      DAT_040f55c8 = 0x3d;
      DAT_040f55d0 = 0x3e;
      DAT_040f55d8 = 0x3f;
      DAT_040f55e0 = 0x40;
      DAT_040f5690 = 0x41;
      _DAT_040f5698 = 0x42;
      DAT_040f55e8 = 0xb;
      DAT_040f55f0 = 2;
      DAT_040f55f8 = 3;
      DAT_040f5600 = 4;
      DAT_040f5608 = 5;
      DAT_040f5610 = 6;
      DAT_040f5618 = 7;
      DAT_040f5620 = 8;
      DAT_040f5628 = 9;
      DAT_040f5630 = 10;
      DAT_040f5638 = 0xd;
      DAT_040f5640 = 0xc;
      DAT_040f5648 = 0x14;
      DAT_040f5650 = 0x15;
      DAT_040f5658 = 0x2e;
      DAT_040f5660 = 0x17;
      DAT_040f5668 = 0x19;
      DAT_040f5670 = 0x10;
      DAT_040f5678 = 0x26;
      _DAT_040f5680 = 0x58;
      DAT_040f5534 = 0xfd;
      DAT_040f553c = 0xfc;
      DAT_040f5524 = 0xf3;
      DAT_040f5544 = 0xf2;
      DAT_040f552c = 0xf0;
      _DAT_040f5594 = 0xf9;
      _DAT_040f5584 = 0xf1;
      DAT_040f554c = 0xf5;
      DAT_040f5574 = 0xfa;
      DAT_040f557c = 0xfb;
      DAT_040f55ac = 0xff;
      DAT_040f559c = 0xfe;
      DAT_040f5674 = 0xf4;
      this[0x658] = (Controls_window)0x1;
      refresh_control_buttons(this);
    }
    plVar6 = *(long **)(this + 0x170);
    if (*(code **)(*plVar6 + 0xb8) == rglWidget_base::get_event) {
      uVar3 = *(uint *)(plVar6 + 0x1b);
      *(uint *)(plVar6 + 0x1b) = uVar3 & 0xfffeffff;
      bVar7 = (byte)(uVar3 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar6 + 0xb8))(plVar6,0x10000);
    }
    if (bVar7 != 0) {
      puVar11 = &DAT_040f56a0;
      do {
        puVar10 = puVar11 + 2;
        puVar11[-0x68] = *puVar11;
        puVar11[-0x67] = puVar11[1];
        puVar11 = puVar10;
      } while (puVar10 != &rgl_full_mode_activated5);
      this[0x658] = (Controls_window)0x0;
      refresh_control_buttons(this);
    }
    plVar6 = *(long **)(this + 0x168);
    if (*(code **)(*plVar6 + 0xb8) == rglWidget_base::get_event) {
      uVar3 = *(uint *)(plVar6 + 0x1b);
      *(uint *)(plVar6 + 0x1b) = uVar3 & 0xfffeffff;
      bVar7 = (byte)(uVar3 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar6 + 0xb8))(plVar6,0x10000);
    }
    if (bVar7 != 0) {
      this[0x659] = (Controls_window)0x1;
      if (this[0x658] != (Controls_window)0x0) {
        Game_keys::save_controls((Game_keys *)&game_keys);
      }
      Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(this + 0x1c));
    }
    if ((this[0x659] == (Controls_window)0x0) &&
       (plVar6 = *(long **)(this + 0x158), plVar6 != (long *)0x0)) {
      if (*(code **)(*plVar6 + 0xb8) == rglWidget_base::get_event) {
        uVar3 = *(uint *)(plVar6 + 0x1b);
        *(uint *)(plVar6 + 0x1b) = uVar3 & 0xfffeffff;
        bVar7 = (byte)(uVar3 >> 0x10) & 1;
      }
      else {
        bVar7 = (**(code **)(*plVar6 + 0xb8))(plVar6,0x10000);
      }
      if (bVar7 != 0) {
        iVar12 = *(int *)(*(long *)(this + 0x158) + 0x3f4);
        *(undefined4 *)((&game_screen)[iVar12] + 0x1c) =
             *(undefined4 *)((&game_screen)[*(int *)(*(long *)(this + 0x158) + 0x3f0)] + 0x1c);
        Game_screen::set_active_window((Game_screen *)&game_screen,iVar12);
        return;
      }
    }
  }
  else {
    pcVar5 = *(code **)(lVar4 + 0x1c0);
    if (pcVar5 == rglWidget_base::unhide) {
      puVar1 = (uint *)((long)*(long **)(this + 0x590) + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    else {
      (*pcVar5)();
    }
    uVar8 = 0;
    uVar13 = 0xffffffff;
    do {
      if (((&rgl_keys)[uVar8] != 0) && (*(int *)((long)&DAT_0449e6a0 + uVar8 * 4) == 0)) {
        uVar13 = uVar8 & 0xffffffff;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != 0x100);
    iVar12 = (int)uVar13;
    if (iVar12 != -1) {
      if ((iVar12 != 1) && (iVar12 != 0xf8)) {
        iVar2 = *(int *)(this + 0x65c);
        piVar9 = &game_keys;
        do {
          while (iVar12 != *piVar9) {
            if (piVar9[1] != iVar12) goto LAB_00fd229d;
LAB_00fd22b8:
            piVar9[1] = -1;
            piVar9 = piVar9 + 2;
            if (piVar9 == &DAT_040f56a0) goto LAB_00fd22cb;
          }
          *piVar9 = -1;
          if (piVar9[1] == iVar12) goto LAB_00fd22b8;
LAB_00fd229d:
          piVar9 = piVar9 + 2;
        } while (piVar9 != &DAT_040f56a0);
LAB_00fd22cb:
        this[0x658] = (Controls_window)0x1;
        (&game_keys)[(long)iVar2 * 2] = iVar12;
      }
      refresh_control_buttons(this);
      *(undefined4 *)(this + 0x65c) = 0xffffffff;
    }
  }
  return;
}

