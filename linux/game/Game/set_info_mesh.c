// Game::set_info_mesh(rglMesh*, rglString const&, bool, unsigned int, float const&)  Linux 0xe7ae20

/* Game::set_info_mesh(rglMesh*, rglString const&, bool, unsigned int, float const&) */

void __thiscall
Game::set_info_mesh(Game *this,rglMesh *param_1,rglString *param_2,bool param_3,uint param_4,
                   float *param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  rglFont *this_00;
  uint uVar4;
  long in_FS_OFFSET;
  uint local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  long local_40;
  
  this_00 = rgl_default_font;
  uVar4 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_44 = 0.2;
  local_58 = 0.05;
  local_54 = 0.95;
  if (param_3) {
    uVar4 = 0x10;
    local_54 = *(float *)(this + 0x14444) * *param_5;
    local_44 = local_54 * 0.6;
    local_58 = -local_54;
  }
  local_4c = 0.3;
  local_50 = 0.1;
  if ((*(long *)(param_1 + 0x1d8) - *(long *)(param_1 + 0x1d0) >> 2) * -0x3333333333333333 != 0) {
    *(long *)(param_1 + 0x1d8) = *(long *)(param_1 + 0x1d0);
  }
  if ((*(long *)(param_1 + 0x1f0) - *(long *)(param_1 + 0x1e8) >> 3) * -0x5555555555555555 != 0) {
    *(long *)(param_1 + 0x1f0) = *(long *)(param_1 + 0x1e8);
  }
  if ((*(long *)(param_1 + 0x220) - *(long *)(param_1 + 0x218) >> 1) * -0x5555555555555555 != 0) {
    *(long *)(param_1 + 0x220) = *(long *)(param_1 + 0x218);
  }
  if ((*(long *)(param_1 + 0x1c0) - *(long *)(param_1 + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0) {
    *(long *)(param_1 + 0x1c0) = *(long *)(param_1 + 0x1b8);
  }
  lVar1 = *(long *)(param_1 + 0x208);
  lVar2 = *(long *)(param_1 + 0x200);
  local_5c = param_4;
  local_48 = local_44;
  lVar3 = lVar2;
  if (lVar1 - lVar2 >> 5 != 0) {
    for (; lVar3 != lVar1; lVar3 = lVar3 + 0x20) {
      if (*(void **)(lVar3 + 8) != (void *)0x0) {
        ::operator_delete(*(void **)(lVar3 + 8));
      }
    }
    *(long *)(param_1 + 0x208) = lVar2;
  }
  rglFont::add_text(this_00,param_2,&local_50,(rglVec2 *)&local_48,param_1,&local_5c,&local_58,
                    &local_54,uVar4,&local_4c);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

