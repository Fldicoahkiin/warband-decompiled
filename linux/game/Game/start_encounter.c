// Game::start_encounter(int, int)  Linux 0xe7baf0

/* Game::start_encounter(int, int) */

undefined8 __thiscall Game::start_encounter(Game *this,int param_1,int param_2)

{
  rglHash_vector<Party> *this_00;
  float *pfVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  uint uVar9;
  long in_FS_OFFSET;
  uint local_3c;
  float local_38;
  float local_34;
  long local_30;
  
  this_00 = (rglHash_vector<Party> *)(this + 0x870);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  uVar9 = param_2;
  while( true ) {
    lVar6 = rglHash_vector<Party>::operator[](this_00,uVar9);
    if ((int)*(uint *)(lVar6 + 0x2a8) < 0) break;
    uVar9 = *(uint *)(lVar6 + 0x2a8);
  }
  lVar6 = rglHash_vector<Party>::operator[](this_00,uVar9);
  if (*(int *)(lVar6 + 0x230) < 0) {
    if (param_1 == *(int *)(this + 0x738)) {
      while( true ) {
        lVar6 = rglHash_vector<Party>::operator[](this_00,param_2);
        if ((int)*(uint *)(lVar6 + 0x2a8) < 0) break;
        param_2 = *(uint *)(lVar6 + 0x2a8);
      }
      *(int *)(this + 0x141b8) = param_2;
      *(undefined4 *)(this + 0x141bc) = 0xfffe7960;
      *(undefined4 *)(this + 0x141c0) = 0;
      lVar6 = rglHash_vector<Party>::operator[](this_00,param_2);
      lVar8 = rglHash_vector<Party>::operator[](this_00,param_1);
      local_34 = *(float *)(lVar8 + 0x14c) + *(float *)(lVar6 + 0x14c);
      local_38 = *(float *)(lVar8 + 0x148) + *(float *)(lVar6 + 0x148);
    }
    else {
      if (param_2 == *(int *)(this + 0x738)) {
        if ((*(float *)(this + 0x14448) <= 0.0) || (*(int *)(this + 0x1444c) == 0)) {
          while( true ) {
            lVar6 = rglHash_vector<Party>::operator[](this_00,param_1);
            if ((int)*(uint *)(lVar6 + 0x2a8) < 0) break;
            param_1 = *(uint *)(lVar6 + 0x2a8);
          }
          *(int *)(this + 0x141b8) = param_1;
          *(undefined4 *)(this + 0x141bc) = 0xfffe7960;
          *(undefined4 *)(this + 0x141c0) = 1;
          lVar6 = rglHash_vector<Party>::operator[](this_00,param_1);
          lVar8 = rglHash_vector<Party>::operator[](this_00,param_2);
          local_34 = (*(float *)(lVar8 + 0x14c) + *(float *)(lVar6 + 0x14c)) * 0.5;
          local_38 = (*(float *)(lVar8 + 0x148) + *(float *)(lVar6 + 0x148)) * 0.5;
          add_battle(this,(rglVec2 *)&local_38,param_2,param_1);
          uVar7 = 1;
          goto LAB_00e7bbe7;
        }
LAB_00e7bbe5:
        uVar7 = 0;
        goto LAB_00e7bbe7;
      }
      lVar6 = rglHash_vector<Party>::operator[](this_00,uVar9);
      lVar8 = rglHash_vector<Party>::operator[](this_00,param_1);
      local_34 = *(float *)(lVar8 + 0x14c) + *(float *)(lVar6 + 0x14c);
      local_38 = *(float *)(lVar8 + 0x148) + *(float *)(lVar6 + 0x148);
      param_2 = uVar9;
    }
    local_34 = local_34 * 0.5;
    local_38 = local_38 * 0.5;
    add_battle(this,(rglVec2 *)&local_38,param_1,param_2);
    uVar7 = 1;
  }
  else {
    if (*(int *)(this + 0x738) == param_1) {
      lVar6 = rglHash_vector<Party>::operator[](this_00,uVar9);
      *(undefined4 *)(this + 0x141b8) =
           *(undefined4 *)
            ((ulong)(*(uint *)(lVar6 + 0x230) & 0xf) * 0x130 +
             *(long *)(*(long *)(this + 0x850) + (ulong)(*(uint *)(lVar6 + 0x230) >> 4) * 8) + 0xf4)
      ;
      lVar6 = rglHash_vector<Party>::operator[](this_00,uVar9);
      uVar4 = *(undefined4 *)
               ((ulong)(*(uint *)(lVar6 + 0x230) & 0xf) * 0x130 +
                *(long *)(*(long *)(this + 0x850) + (ulong)(*(uint *)(lVar6 + 0x230) >> 4) * 8) +
               0xf0);
      *(undefined4 *)(this + 0x141c0) = 0;
      *(undefined4 *)(this + 0x141bc) = uVar4;
      lVar6 = rglHash_vector<Party>::operator[](this_00,param_1);
      lVar8 = rglHash_vector<Party>::operator[](this_00,uVar9);
      *(undefined4 *)(lVar6 + 0x230) = *(undefined4 *)(lVar8 + 0x230);
      uVar7 = 1;
      goto LAB_00e7bbe7;
    }
    lVar6 = rglHash_vector<Party>::operator[](this_00,uVar9);
    lVar6 = (ulong)(*(uint *)(lVar6 + 0x230) & 0xf) * 0x130 +
            *(long *)(*(long *)(this + 0x850) + (ulong)(*(uint *)(lVar6 + 0x230) >> 4) * 8);
    uVar2 = *(uint *)(lVar6 + 0xf4);
    if (uVar2 == uVar9) {
      uVar2 = *(uint *)(lVar6 + 0xf0);
    }
    if (uVar2 != param_1) {
      lVar6 = rglHash_vector<Party>::operator[](this_00,uVar2);
      iVar3 = *(int *)(lVar6 + 0x214);
      lVar6 = rglHash_vector<Party>::operator[](this_00,param_1);
      pfVar1 = (float *)((long)iVar3 * 0xd48 + *(long *)(this + 0x141f8) + 0x140 +
                        (long)*(int *)(lVar6 + 0x214) * 4);
      if (*pfVar1 <= -0.01 && *pfVar1 != -0.01) goto LAB_00e7bbe5;
    }
    local_3c = param_1;
    lVar6 = rglHash_vector<Party>::operator[](this_00,param_1);
    if (uVar2 != *(uint *)(lVar6 + 0x2a8)) {
      lVar6 = rglHash_vector<Party>::operator[](this_00,local_3c);
      if (-1 < *(int *)(lVar6 + 0x2a8)) {
        detach_party(this,local_3c);
      }
      lVar6 = rglHash_vector<Party>::operator[](this_00,local_3c);
      *(uint *)(lVar6 + 0x2a8) = uVar2;
      lVar6 = rglHash_vector<Party>::operator[](this_00,uVar2);
      puVar5 = *(uint **)(lVar6 + 0x298);
      if (puVar5 == *(uint **)(lVar6 + 0x2a0)) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(lVar6 + 0x290),(int *)&local_3c);
      }
      else {
        if (puVar5 != (uint *)0x0) {
          *puVar5 = local_3c;
        }
        *(uint **)(lVar6 + 0x298) = puVar5 + 1;
      }
      lVar6 = rglHash_vector<Party>::operator[](this_00,uVar2);
      *(undefined1 *)(lVar6 + 0x288) = 1;
    }
    lVar6 = rglHash_vector<Party>::operator[](this_00,param_1);
    *(undefined1 *)(lVar6 + 0x2ac) = 1;
    uVar7 = 1;
  }
LAB_00e7bbe7:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}

