// Game::add_track(int, rglVec3 const&, float const&)  Linux 0xe79e10

/* Game::add_track(int, rglVec3 const&, float const&) */

void __thiscall Game::add_track(Game *this,int param_1,rglVec3 *param_2,float *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  byte bVar3;
  uint uVar4;
  long in_FS_OFFSET;
  int local_a8 [4];
  undefined8 local_98;
  undefined8 local_90;
  float local_88;
  undefined4 uStack_84;
  uint local_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  lVar2 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(this + 0x870),param_1);
  local_90 = *(undefined8 *)(param_2 + 8);
  local_98 = *(undefined8 *)param_2;
  local_88 = *param_3;
  uStack_84 = 0;
  local_80 = 0;
  local_a8[0] = 0;
  local_a8[1] = 0;
  local_a8[2] = 0;
  local_a8[3] = 0;
  get_total_counts_in_party_aux(this,param_1,local_a8,local_a8 + 1,local_a8 + 2,local_a8 + 3);
  bVar3 = 0xff;
  if (local_a8[2] + local_a8[0] < 0xff) {
    bVar3 = (byte)(local_a8[2] + local_a8[0]);
  }
  uVar4 = 0xff00;
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
  if (*(uint *)(lVar2 + 0x234) != 0xffffffff) {
    uVar4 = (*(uint *)(lVar2 + 0x234) & 0xff) << 8;
  }
  local_80 = CONCAT22((ushort)(local_80 >> 0x10) & 0xfff0 |
                      (ushort)((uint)vc_rand_seed >> 0x10) & 0xf,(ushort)bVar3) | uVar4;
  get_track_frame(this,(Track *)&local_98);
  puVar1 = *(undefined8 **)(this + 0x14240);
  if (puVar1 == *(undefined8 **)(this + 0x14248)) {
    std::vector<Track,std::allocator<Track>>::_M_emplace_back_aux<Track_const&>
              ((vector<Track,std::allocator<Track>> *)(this + 0x14238),(Track *)&local_98);
  }
  else {
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = local_98;
      puVar1[1] = local_90;
      puVar1[2] = CONCAT44(uStack_84,local_88);
      puVar1[3] = CONCAT44(uStack_7c,local_80);
      puVar1[4] = local_78;
      puVar1[5] = local_70;
      puVar1[6] = local_68;
      puVar1[7] = local_60;
      puVar1[8] = local_58;
      puVar1[9] = local_50;
      puVar1[10] = local_48;
      *(undefined4 *)(puVar1 + 0xb) = local_40;
    }
    *(long *)(this + 0x14240) = (long)puVar1 + 0x5c;
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

