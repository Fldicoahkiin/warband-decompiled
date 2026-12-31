// Game_screen::Game_screen()  Linux 0xf2ce20

/* Game_screen::Game_screen() */

void __thiscall Game_screen::Game_screen(Game_screen *this)

{
  _Deque_base<int,std::allocator<int>> *this_00;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long in_FS_OFFSET;
  long local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  long local_20;
  
  this_00 = (_Deque_base<int,std::allocator<int>> *)(this + 0x100);
  local_78 = 0;
  local_70 = 0;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = 0;
  std::_Deque_base<int,std::allocator<int>>::_M_initialize_map
            ((_Deque_base<int,std::allocator<int>> *)&local_78,0);
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  *(undefined8 *)(this + 0x138) = 0;
  *(undefined8 *)(this + 0x140) = 0;
  *(undefined8 *)(this + 0x148) = 0;
                    /* try { // try from 00f2cf16 to 00f2cf1a has its CatchHandler @ 00f2d047 */
  std::_Deque_base<int,std::allocator<int>>::_M_initialize_map(this_00,0);
  if (local_78 != 0) {
    uVar1 = *(undefined8 *)(this + 0x110);
    uVar2 = *(undefined8 *)(this + 0x118);
    uVar3 = *(undefined8 *)(this + 0x120);
    uVar4 = *(undefined8 *)(this + 0x128);
    *(undefined8 *)(this + 0x110) = local_68;
    uVar5 = *(undefined8 *)(this + 0x130);
    uVar6 = *(undefined8 *)(this + 0x138);
    *(undefined8 *)(this + 0x118) = local_60;
    uVar7 = *(undefined8 *)(this + 0x140);
    *(undefined8 *)(this + 0x120) = local_58;
    uVar8 = *(undefined8 *)(this + 0x148);
    *(undefined8 *)(this + 0x128) = local_50;
    *(undefined8 *)(this + 0x130) = local_48;
    *(undefined8 *)(this + 0x138) = local_40;
    *(undefined8 *)(this + 0x140) = local_38;
    *(undefined8 *)(this + 0x148) = local_30;
    lVar9 = *(long *)(this + 0x100);
    *(long *)(this + 0x100) = local_78;
    uVar10 = *(undefined8 *)(this + 0x108);
    *(undefined8 *)(this + 0x108) = local_70;
    local_78 = lVar9;
    local_70 = uVar10;
    local_68 = uVar1;
    local_60 = uVar2;
    local_58 = uVar3;
    local_50 = uVar4;
    local_48 = uVar5;
    local_40 = uVar6;
    local_38 = uVar7;
    local_30 = uVar8;
  }
  std::_Deque_base<int,std::allocator<int>>::~_Deque_base
            ((_Deque_base<int,std::allocator<int>> *)&local_78);
  do {
    *(undefined8 *)this = 0;
    this = this + 8;
  } while (this_00 != (_Deque_base<int,std::allocator<int>> *)this);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

