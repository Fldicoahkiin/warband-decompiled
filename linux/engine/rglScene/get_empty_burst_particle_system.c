// rglScene::get_empty_burst_particle_system()  Linux 0xe02a50

/* rglScene::get_empty_burst_particle_system() */

rglParticle_system * __thiscall rglScene::get_empty_burst_particle_system(rglScene *this)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  rglParticle_system *prVar3;
  int iVar4;
  long lVar5;
  long in_FS_OFFSET;
  rglParticle_system *local_18;
  long local_10;
  
  iVar4 = *(int *)(this + 1000);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_18 = (rglParticle_system *)0x0;
  if ((ulong)(long)iVar4 < (ulong)(*(long *)(this + 0x3d8) - *(long *)(this + 0x3d0) >> 3)) {
    prVar3 = *(rglParticle_system **)(*(long *)(this + 0x3d0) + (long)iVar4 * 8);
  }
  else {
    local_18 = ::operator_new(0x1d0);
    uVar1 = *(undefined4 *)(this + 0x3ec);
    *(undefined8 *)(local_18 + 0x18) = 0;
    *(undefined8 *)(local_18 + 0x20) = 0;
    *(undefined8 *)(local_18 + 0x28) = 0;
    *(undefined8 *)local_18 = 0;
    *(undefined8 *)(local_18 + 8) = 0;
    *(undefined4 *)(local_18 + 0x1cc) = uVar1;
    *(undefined4 *)(local_18 + 0x104) = 0;
    *(undefined4 *)(local_18 + 0x198) = 0;
    *(undefined4 *)(local_18 + 0x19c) = 0;
    *(undefined4 *)(local_18 + 0x1a0) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x1a8) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x1ac) = 0;
    *(undefined4 *)(local_18 + 0x1b0) = 0;
    *(undefined4 *)(local_18 + 0x1b4) = 0;
    *(undefined4 *)(local_18 + 0x1b8) = 0;
    *(undefined4 *)(local_18 + 0x100) = 0;
    *(undefined4 *)(local_18 + 0x148) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x14c) = 0;
    *(undefined4 *)(local_18 + 0x150) = 0;
    *(undefined4 *)(local_18 + 0x158) = 0;
    *(undefined4 *)(local_18 + 0x15c) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x160) = 0;
    *(undefined4 *)(local_18 + 0x168) = 0;
    *(undefined4 *)(local_18 + 0x16c) = 0;
    *(undefined4 *)(local_18 + 0x170) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x178) = 0;
    *(undefined4 *)(local_18 + 0x17c) = 0;
    *(undefined4 *)(local_18 + 0x180) = 0;
    *(undefined4 *)(local_18 + 0x108) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x10c) = 0;
    *(undefined4 *)(local_18 + 0x110) = 0;
    *(undefined4 *)(local_18 + 0x118) = 0;
    *(undefined4 *)(local_18 + 0x11c) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x120) = 0;
    *(undefined4 *)(local_18 + 0x128) = 0;
    *(undefined4 *)(local_18 + 300) = 0;
    *(undefined4 *)(local_18 + 0x130) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x138) = 0;
    *(undefined4 *)(local_18 + 0x13c) = 0;
    *(undefined4 *)(local_18 + 0x140) = 0;
    *(undefined4 *)(local_18 + 0x188) = 0;
    *(undefined4 *)(local_18 + 0x18c) = 0;
    *(undefined4 *)(local_18 + 400) = 0;
    *(undefined4 *)(local_18 + 0xfc) = 1;
    *(undefined4 *)(local_18 + 0xb8) = 0x3f800000;
    *(undefined4 *)(local_18 + 0xbc) = 0;
    *(undefined4 *)(local_18 + 0xc0) = 0;
    *(undefined4 *)(local_18 + 200) = 0;
    *(undefined4 *)(local_18 + 0xcc) = 0;
    *(undefined4 *)(local_18 + 0xd0) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x8c) = 0x3f000000;
    *(undefined4 *)(local_18 + 0x90) = 0x3f000000;
    *(undefined4 *)(local_18 + 0x3c) = 0;
    *(undefined4 *)(local_18 + 0x40) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x44) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x48) = 0;
    *(undefined4 *)(local_18 + 0x4c) = 0;
    *(undefined4 *)(local_18 + 0x50) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x54) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x58) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x5c) = 0;
    *(undefined4 *)(local_18 + 0x60) = 0x3f800000;
    *(undefined4 *)(local_18 + 100) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x68) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x6c) = 0;
    *(undefined4 *)(local_18 + 0x70) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x74) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x78) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x7c) = 0;
    *(undefined4 *)(local_18 + 0x80) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x84) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x88) = 0x3f800000;
    *(undefined4 *)(local_18 + 0xd8) = 0;
    *(undefined4 *)(local_18 + 0xdc) = 0;
    *(undefined4 *)(local_18 + 0xe0) = 0xc11ccccd;
    *(undefined4 *)(local_18 + 0xe8) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x94) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x98) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x9c) = 0;
    *(undefined4 *)(local_18 + 0xa0) = 0x3f800000;
    *(undefined4 *)(local_18 + 0xa4) = 0;
    *(undefined4 *)(local_18 + 0xa8) = 0;
    *(undefined4 *)(local_18 + 0xac) = 0x3f800000;
    *(undefined4 *)(local_18 + 0xb0) = 0;
    *(undefined4 *)(local_18 + 0x34) = 0;
    *(undefined4 *)(local_18 + 0x30) = 0x3f800000;
    *(undefined4 *)(local_18 + 0x38) = 0x3f000000;
    *(undefined8 *)(local_18 + 0x10) = 0;
    *(undefined4 *)(local_18 + 0x1bc) = 0xffffffff;
    *(undefined4 *)(local_18 + 0x1c0) = 0;
    *(undefined4 *)(local_18 + 0x1c4) = 0;
    *(undefined4 *)(local_18 + 0x1c8) = 0;
    *(undefined4 *)(local_18 + 0xec) = 0x3f800000;
    *(undefined4 *)(local_18 + 0xf0) = 0x3f800000;
    *(undefined4 *)(local_18 + 0xf4) = 0x3f800000;
    puVar2 = *(undefined8 **)(this + 0x3d8);
    if (puVar2 == *(undefined8 **)(this + 0x3e0)) {
      std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
      _M_emplace_back_aux<rglParticle_system*const&>
                ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)(this + 0x3d0),
                 &local_18);
      iVar4 = *(int *)(this + 1000);
      prVar3 = local_18;
    }
    else {
      lVar5 = 0;
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = local_18;
        lVar5 = *(long *)(this + 0x3d8);
      }
      *(long *)(this + 0x3d8) = lVar5 + 8;
      iVar4 = *(int *)(this + 1000);
      prVar3 = local_18;
    }
  }
  lVar5 = *(long *)(in_FS_OFFSET + 0x28);
  *(int *)(this + 1000) = iVar4 + 1;
  if (local_10 != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return prVar3;
}

