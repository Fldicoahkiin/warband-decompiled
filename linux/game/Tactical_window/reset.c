// Tactical_window::reset()  Linux 0xedae10

/* Tactical_window::reset() */

void __thiscall Tactical_window::reset(Tactical_window *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  long in_FS_OFFSET;
  float local_1c;
  rglQuad *local_18;
  long local_10;
  
  basic_game[0x7f61] = 0;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined1 *)(cur_game + 0x754) = 0;
  puVar6 = cur_mission;
  *(undefined4 *)(this + 0x404) = 0x41200000;
  this[0x4fd] = (Tactical_window)0x0;
  *(undefined4 *)(this + 0x4a0) = 0x42960000;
  *(undefined4 *)(this + 0x3fc) = 0;
  *(undefined4 *)(this + 0x400) = 0;
  fVar1 = *(float *)((long)puVar6 + 0xd784);
  fVar2 = *(float *)(puVar6 + 0x1af0);
  fVar3 = *(float *)((long)puVar6 + 0xd78c);
  fVar4 = *(float *)(puVar6 + 0x1af1);
  *(undefined4 *)(this + 0x474) = 0;
  *(float *)(this + 0x470) = (fVar1 + fVar3) * 0.5;
  *(float *)(this + 0x46c) = (fVar2 + fVar4) * 0.5;
  rglScene::get_ground_height_at((rglScene *)*puVar6,(rglVec3 *)(this + 0x46c),&local_1c,&local_18);
  lVar5 = cur_game;
  *(undefined4 *)(this + 0x42c) = 0;
  *(undefined4 *)(this + 0x434) = 0x41200000;
  *(undefined4 *)(this + 0x430) = 0;
  *(undefined4 *)(this + 0x47c) = 0;
  *(undefined4 *)(this + 0x480) = 0xbe4ccccd;
  *(undefined4 *)(this + 0x48c) = 0;
  *(undefined4 *)(this + 0x490) = 0xbe4ccccd;
  this[0x494] = (Tactical_window)0x0;
  *(float *)(this + 0x474) = local_1c + 10.0;
  *(undefined4 *)(this + 0x4b8) = 0xffffffff;
  *(undefined4 *)(this + 0x4bc) = 0xffffffff;
  *(undefined4 *)(this + 0x4c0) = 0xffffffff;
  *(undefined4 *)(this + 0x5f8) = 0xfffffffe;
  uVar7 = basic_game._32616_4_;
  *(undefined4 *)(this + 0x5fc) = 0xffffffff;
  this[0x600] = (Tactical_window)0x0;
  *(undefined4 *)(this + 0x4f8) = uVar7;
  *(undefined4 *)(this + 0x4b4) = 0xffffffff;
  *(undefined4 *)(lVar5 + 0x197f0) = 0;
  this[0x504] = (Tactical_window)0x0;
  *(undefined4 *)(this + 0x484) = 0;
  *(undefined4 *)(this + 0x488) = 0;
  *(undefined4 *)(this + 0x4a4) = 0xc9742400;
  *(undefined4 *)(this + 0x4a8) = 0xc9742400;
  *(undefined4 *)(this + 0x4ac) = 0xc9742400;
  this[0x4fc] = (Tactical_window)0x0;
  this[0x505] = (Tactical_window)0x0;
  *(undefined4 *)(this + 0x508) = 0;
  *(undefined4 *)(this + 0x50c) = 0;
  *(undefined4 *)(this + 0x510) = 0;
  lVar5 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + 0x528) = 0;
  *(undefined4 *)(this + 0x52c) = 0;
  *(undefined4 *)(this + 0x530) = 0;
  *(undefined4 *)(this + 0x534) = 0xffffffff;
  this[0x538] = (Tactical_window)0x0;
  this[0x5e8] = (Tactical_window)0x0;
  *(undefined8 *)(this + 0x5f0) = 0;
  *(undefined4 *)(this + 0x618) = 0xffffffff;
  if (local_10 != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

