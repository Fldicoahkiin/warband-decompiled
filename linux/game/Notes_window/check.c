// Notes_window::check(float)  Linux 0xfc7cb0

/* Notes_window::check(float) */

void Notes_window::check(float param_1)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  byte bVar6;
  int iVar7;
  long lVar8;
  Notes_window *in_RDI;
  int iVar9;
  long in_FS_OFFSET;
  bool local_31;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (DAT_020b5088 != 0) {
    if ((0.7 <= DAT_020b0200) ||
       (pfVar1 = (float *)(*(long *)(in_RDI + 0x198) + 0x1b8),
       *(float *)(*(long *)(in_RDI + 0x188) + 0x1b8) < *pfVar1 ||
       *(float *)(*(long *)(in_RDI + 0x188) + 0x1b8) == *pfVar1)) {
      rglScrollbar_widget::scroll_up_down
                (*(rglScrollbar_widget **)(*(long *)(in_RDI + 400) + 0x820),(float)DAT_020b5088);
      lVar8 = *(long *)(in_RDI + 400);
    }
    else {
      rglScrollbar_widget::scroll_up_down
                (*(rglScrollbar_widget **)(*(long *)(in_RDI + 0x198) + 0x820),(float)DAT_020b5088);
      lVar8 = *(long *)(in_RDI + 0x198);
    }
    plVar5 = *(long **)(lVar8 + 0x820);
    if (*(code **)(*plVar5 + 0xc0) == rglWidget_base::add_event) {
      *(uint *)(plVar5 + 0x1b) = *(uint *)(plVar5 + 0x1b) | 0x10000;
      *(uint *)((long)plVar5 + 0xdc) = *(uint *)((long)plVar5 + 0xdc) | 0x10000;
    }
    else {
      (**(code **)(*plVar5 + 0xc0))(plVar5,0x10000);
    }
  }
  plVar5 = *(long **)(in_RDI + 0x1e0);
  if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar5 + 0x1b);
    *(uint *)(plVar5 + 0x1b) = uVar2 & 0xfffeffff;
    bVar6 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar6 = (**(code **)(*plVar5 + 0xb8))(plVar5,0x10000);
  }
  if (bVar6 != 0) {
    std::vector<int,std::allocator<int>>::push_back
              ((vector<int,std::allocator<int>> *)(in_RDI + 0x210),(int *)(in_RDI + 0x238));
    std::vector<int,std::allocator<int>>::push_back
              ((vector<int,std::allocator<int>> *)(in_RDI + 0x210),(int *)(in_RDI + 0x23c));
    std::vector<int,std::allocator<int>>::resize
              ((vector<int,std::allocator<int>> *)(in_RDI + 0x1f8),
               (*(long *)(in_RDI + 0x200) - *(long *)(in_RDI + 0x1f8) >> 2) - 2);
    if (*(int *)(in_RDI + 0x238) == *(int *)(in_RDI + 0x228)) {
      lVar8 = *(long *)(*(long *)(in_RDI + 400) + 0x820);
      *(float *)(in_RDI + 0x240) =
           (*(float *)(lVar8 + 0x1b4 + (ulong)*(uint *)(lVar8 + 0x6a8) * 4) -
           *(float *)(lVar8 + 0x6ac)) *
           ((*(float *)(lVar8 + 0x304) - *(float *)(lVar8 + 0x308)) /
           (*(float *)(lVar8 + 0x30c) - *(float *)(lVar8 + 0x308)));
    }
    create_window(in_RDI,*(int *)(in_RDI + 0x228),*(int *)(in_RDI + 0x22c));
  }
  plVar5 = *(long **)(in_RDI + 0x1e8);
  if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar5 + 0x1b);
    *(uint *)(plVar5 + 0x1b) = uVar2 & 0xfffeffff;
    bVar6 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar6 = (**(code **)(*plVar5 + 0xb8))(plVar5,0x10000);
  }
  if (bVar6 != 0) {
    std::vector<int,std::allocator<int>>::push_back
              ((vector<int,std::allocator<int>> *)(in_RDI + 0x1f8),(int *)(in_RDI + 0x238));
    std::vector<int,std::allocator<int>>::push_back
              ((vector<int,std::allocator<int>> *)(in_RDI + 0x1f8),(int *)(in_RDI + 0x23c));
    std::vector<int,std::allocator<int>>::resize
              ((vector<int,std::allocator<int>> *)(in_RDI + 0x210),
               (*(long *)(in_RDI + 0x218) - *(long *)(in_RDI + 0x210) >> 2) - 2);
    if (*(int *)(in_RDI + 0x238) == *(int *)(in_RDI + 0x230)) {
      lVar8 = *(long *)(*(long *)(in_RDI + 400) + 0x820);
      *(float *)(in_RDI + 0x240) =
           (*(float *)(lVar8 + 0x1b4 + (ulong)*(uint *)(lVar8 + 0x6a8) * 4) -
           *(float *)(lVar8 + 0x6ac)) *
           ((*(float *)(lVar8 + 0x304) - *(float *)(lVar8 + 0x308)) /
           (*(float *)(lVar8 + 0x30c) - *(float *)(lVar8 + 0x308)));
    }
    create_window(in_RDI,*(int *)(in_RDI + 0x230),*(int *)(in_RDI + 0x234));
  }
  plVar5 = *(long **)(in_RDI + 0x168);
  if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar5 + 0x1b);
    *(uint *)(plVar5 + 0x1b) = uVar2 & 0xfffeffff;
    bVar6 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar6 = (**(code **)(*plVar5 + 0xb8))(plVar5,0x10000);
  }
  if (bVar6 != 0) {
    lVar8 = *(long *)(in_RDI + 0x168);
    iVar3 = *(int *)(*(long *)(lVar8 + 0x360) + (long)*(int *)(lVar8 + 0x394) * 4);
    iVar9 = *(int *)(*(long *)(lVar8 + 0x348) + (long)*(int *)(lVar8 + 0x394) * 4);
    *(undefined8 *)(in_RDI + 0x218) = *(undefined8 *)(in_RDI + 0x210);
    if ((-1 < *(int *)(in_RDI + 0x238)) &&
       ((*(int *)(in_RDI + 0x238) != iVar9 || (*(int *)(in_RDI + 0x23c) != iVar3)))) {
      std::vector<int,std::allocator<int>>::push_back
                ((vector<int,std::allocator<int>> *)(in_RDI + 0x1f8),(int *)(in_RDI + 0x238));
      std::vector<int,std::allocator<int>>::push_back
                ((vector<int,std::allocator<int>> *)(in_RDI + 0x1f8),(int *)(in_RDI + 0x23c));
    }
    lVar8 = *(long *)(*(long *)(in_RDI + 400) + 0x820);
    *(float *)(in_RDI + 0x240) =
         ((*(float *)(lVar8 + 0x304) - *(float *)(lVar8 + 0x308)) /
         (*(float *)(lVar8 + 0x30c) - *(float *)(lVar8 + 0x308))) *
         (*(float *)(lVar8 + 0x1b4 + (ulong)*(uint *)(lVar8 + 0x6a8) * 4) -
         *(float *)(lVar8 + 0x6ac));
    create_window(in_RDI,iVar9,iVar3);
  }
  plVar5 = *(long **)(in_RDI + 0x178);
  if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar5 + 0x1b);
    *(uint *)(plVar5 + 0x1b) = uVar2 & 0xfffeffff;
    bVar6 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar6 = (**(code **)(*plVar5 + 0xb8))(plVar5,0x10000);
  }
  if (bVar6 == 0) goto LAB_00fc7fb1;
  lVar8 = *(long *)(in_RDI + 0x178);
  iVar3 = *(int *)(*(long *)(lVar8 + 0x360) + (long)*(int *)(lVar8 + 0x394) * 4);
  iVar9 = *(int *)(*(long *)(lVar8 + 0x348) + (long)*(int *)(lVar8 + 0x394) * 4);
  *(undefined8 *)(in_RDI + 0x218) = *(undefined8 *)(in_RDI + 0x210);
  iVar7 = *(int *)(in_RDI + 0x238);
  if (iVar7 < 0) {
LAB_00fc7f9b:
    if (iVar9 == iVar7) goto LAB_00fc8535;
  }
  else {
    if ((iVar7 != iVar9) || (*(int *)(in_RDI + 0x23c) != iVar3)) {
      std::vector<int,std::allocator<int>>::push_back
                ((vector<int,std::allocator<int>> *)(in_RDI + 0x1f8),(int *)(in_RDI + 0x238));
      std::vector<int,std::allocator<int>>::push_back
                ((vector<int,std::allocator<int>> *)(in_RDI + 0x1f8),(int *)(in_RDI + 0x23c));
      iVar7 = *(int *)(in_RDI + 0x238);
      goto LAB_00fc7f9b;
    }
LAB_00fc8535:
    lVar8 = *(long *)(*(long *)(in_RDI + 400) + 0x820);
    *(float *)(in_RDI + 0x240) =
         (*(float *)(lVar8 + 0x1b4 + (ulong)*(uint *)(lVar8 + 0x6a8) * 4) -
         *(float *)(lVar8 + 0x6ac)) *
         ((*(float *)(lVar8 + 0x304) - *(float *)(lVar8 + 0x308)) /
         (*(float *)(lVar8 + 0x30c) - *(float *)(lVar8 + 0x308)));
    iVar9 = iVar7;
  }
  create_window(in_RDI,iVar9,iVar3);
LAB_00fc7fb1:
  plVar5 = *(long **)(in_RDI + 0x1b0);
  if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar5 + 0x1b);
    *(uint *)(plVar5 + 0x1b) = uVar2 & 0xfffeffff;
    bVar6 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar6 = (**(code **)(*plVar5 + 0xb8))(plVar5,0x10000);
  }
  if (bVar6 != 0) {
    *(undefined8 *)(in_RDI + 0x200) = *(undefined8 *)(in_RDI + 0x1f8);
    *(undefined8 *)(in_RDI + 0x218) = *(undefined8 *)(in_RDI + 0x210);
    create_window(in_RDI,1,0);
  }
  plVar5 = *(long **)(in_RDI + 0x1c8);
  if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar5 + 0x1b);
    *(uint *)(plVar5 + 0x1b) = uVar2 & 0xfffeffff;
    bVar6 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar6 = (**(code **)(*plVar5 + 0xb8))(plVar5,0x10000);
  }
  if (bVar6 != 0) {
    *(undefined8 *)(in_RDI + 0x200) = *(undefined8 *)(in_RDI + 0x1f8);
    *(undefined8 *)(in_RDI + 0x218) = *(undefined8 *)(in_RDI + 0x210);
    create_window(in_RDI,2,0);
  }
  plVar5 = *(long **)(in_RDI + 0x1d0);
  if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar5 + 0x1b);
    *(uint *)(plVar5 + 0x1b) = uVar2 & 0xfffeffff;
    bVar6 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar6 = (**(code **)(*plVar5 + 0xb8))(plVar5,0x10000);
  }
  if (bVar6 != 0) {
    *(undefined8 *)(in_RDI + 0x200) = *(undefined8 *)(in_RDI + 0x1f8);
    *(undefined8 *)(in_RDI + 0x218) = *(undefined8 *)(in_RDI + 0x210);
    create_window(in_RDI,3,0);
  }
  plVar5 = *(long **)(in_RDI + 0x1b8);
  if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar5 + 0x1b);
    *(uint *)(plVar5 + 0x1b) = uVar2 & 0xfffeffff;
    bVar6 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar6 = (**(code **)(*plVar5 + 0xb8))(plVar5,0x10000);
  }
  if (bVar6 != 0) {
    *(undefined8 *)(in_RDI + 0x200) = *(undefined8 *)(in_RDI + 0x1f8);
    *(undefined8 *)(in_RDI + 0x218) = *(undefined8 *)(in_RDI + 0x210);
    create_window(in_RDI,4,0);
  }
  plVar5 = *(long **)(in_RDI + 0x1c0);
  if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar5 + 0x1b);
    *(uint *)(plVar5 + 0x1b) = uVar2 & 0xfffeffff;
    bVar6 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar6 = (**(code **)(*plVar5 + 0xb8))(plVar5,0x10000);
  }
  if (bVar6 != 0) {
    *(undefined8 *)(in_RDI + 0x200) = *(undefined8 *)(in_RDI + 0x1f8);
    *(undefined8 *)(in_RDI + 0x218) = *(undefined8 *)(in_RDI + 0x210);
    create_window(in_RDI,5,0);
  }
  plVar5 = *(long **)(in_RDI + 0x1a0);
  if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar5 + 0x1b);
    *(uint *)(plVar5 + 0x1b) = uVar2 & 0xfffeffff;
    bVar6 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar6 = (**(code **)(*plVar5 + 0xb8))(plVar5,0x10000);
  }
  lVar8 = DAT_040f4020;
  if (bVar6 == 0) {
    plVar5 = *(long **)(in_RDI + 0x1f0);
    if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar5 + 0x1b);
      *(uint *)(plVar5 + 0x1b) = uVar2 & 0xfffeffff;
      bVar6 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar6 = (**(code **)(*plVar5 + 0xb8))(plVar5,0x10000);
    }
    lVar8 = cur_game;
    if (bVar6 == 0) {
      plVar5 = *(long **)(in_RDI + 0x1a8);
      if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
        uVar2 = *(uint *)(plVar5 + 0x1b);
        *(uint *)(plVar5 + 0x1b) = uVar2 & 0xfffeffff;
        bVar6 = (byte)(uVar2 >> 0x10) & 1;
      }
      else {
        bVar6 = (**(code **)(*plVar5 + 0xb8))(plVar5,0x10000);
      }
      lVar8 = DAT_040f4020;
      if (bVar6 == 0) {
        plVar5 = *(long **)(in_RDI + 0x1d8);
        if (*(code **)(*plVar5 + 0xb8) == rglWidget_base::get_event) {
          uVar2 = *(uint *)(plVar5 + 0x1b);
          *(uint *)(plVar5 + 0x1b) = uVar2 & 0xfffeffff;
          bVar6 = (byte)(uVar2 >> 0x10) & 1;
        }
        else {
          bVar6 = (**(code **)(*plVar5 + 0xb8))(plVar5,0x10000);
        }
        if ((bVar6 != 0) || ((DAT_0449e2a4 == 0 && (DAT_0449e6a0._4_4_ != 0)))) {
          if (*(int *)(in_RDI + 0x1c) == 100) {
            Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,&local_31);
          }
          else {
            Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(in_RDI + 0x1c));
          }
        }
      }
      else {
        uVar4 = *(undefined4 *)(DAT_040f4028 + 0x1c);
        *(undefined4 *)(DAT_040f4020 + 8) = 0;
        *(undefined4 *)(lVar8 + 0x1c) = uVar4;
        Game_screen::set_active_window((Game_screen *)&game_screen,0x14);
      }
    }
    else {
      uVar4 = *(undefined4 *)(in_RDI + 0x23c);
      iVar3 = *(int *)(in_RDI + 0x1c);
      *(undefined1 *)(cur_game + 0x748) = 1;
      *(undefined4 *)(lVar8 + 0x744) = uVar4;
      Game_screen::set_active_window((Game_screen *)&game_screen,iVar3);
    }
  }
  else {
    uVar4 = *(undefined4 *)(DAT_040f4028 + 0x1c);
    *(undefined4 *)(DAT_040f4020 + 8) = 1;
    *(undefined4 *)(lVar8 + 0x1c) = uVar4;
    Game_screen::set_active_window((Game_screen *)&game_screen,0x14);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

