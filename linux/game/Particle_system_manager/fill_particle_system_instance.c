// Particle_system_manager::fill_particle_system_instance(rglParticle_system*, int, rglVec3 const&)  Linux 0x100ae90

/* Particle_system_manager::fill_particle_system_instance(rglParticle_system*, int, rglVec3 const&)
    */

void __thiscall
Particle_system_manager::fill_particle_system_instance
          (Particle_system_manager *this,rglParticle_system *param_1,int param_2,rglVec3 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long in_FS_OFFSET;
  uint uStack_4c;
  uint uStack_3c;
  undefined4 uStack_2c;
  undefined8 local_20;
  
  lVar4 = *(long *)(in_FS_OFFSET + 0x28);
  if (((-1 < param_2) && (param_2 < *(int *)(this + 8))) &&
     (lVar8 = (long)param_2 * 0x1e0 + *(long *)this, *(long *)(lVar8 + 0x138) != 0)) {
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x104) = 0;
    *(undefined4 *)(param_1 + 0x198) = 0;
    *(undefined4 *)(param_1 + 0x19c) = 0;
    *(undefined4 *)(param_1 + 0x1a0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1a8) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    *(undefined4 *)(param_1 + 0x1b0) = 0;
    *(undefined4 *)(param_1 + 0x1b4) = 0;
    *(undefined4 *)(param_1 + 0x1b8) = 0;
    *(undefined4 *)(param_1 + 0x100) = 0;
    *(undefined4 *)(param_1 + 0x148) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x158) = 0;
    *(undefined4 *)(param_1 + 0x15c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x168) = 0;
    *(undefined4 *)(param_1 + 0x16c) = 0;
    *(undefined4 *)(param_1 + 0x170) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x178) = 0;
    *(undefined4 *)(param_1 + 0x17c) = 0;
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 0x108) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x10c) = 0;
    *(undefined4 *)(param_1 + 0x110) = 0;
    *(undefined4 *)(param_1 + 0x118) = 0;
    *(undefined4 *)(param_1 + 0x11c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(undefined4 *)(param_1 + 0x128) = 0;
    *(undefined4 *)(param_1 + 300) = 0;
    *(undefined4 *)(param_1 + 0x130) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined4 *)(param_1 + 0x13c) = 0;
    *(undefined4 *)(param_1 + 0x140) = 0;
    *(undefined4 *)(param_1 + 0x188) = 0;
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(undefined4 *)(param_1 + 400) = 0;
    *(undefined4 *)(param_1 + 0xfc) = 1;
    *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x8c) = 0x3f000000;
    *(undefined4 *)(param_1 + 0x90) = 0x3f000000;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(undefined4 *)(param_1 + 0x50) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x58) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0x3f800000;
    *(undefined4 *)(param_1 + 100) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x74) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x78) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x84) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
    *(undefined4 *)(param_1 + 0xe0) = 0xc11ccccd;
    *(undefined4 *)(param_1 + 0xe8) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x94) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x38) = 0x3f000000;
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x1bc) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    *(undefined4 *)(param_1 + 0x1c4) = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    *(undefined4 *)(param_1 + 0xec) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xf0) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xf4) = 0x3f800000;
    if ((*(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18) >> 2) * -0x70a3d70a3d70a3d7 != 0) {
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x18);
    }
    *(int *)(param_1 + 0x1bc) = param_2;
    lVar5 = *(long *)(lVar8 + 0x138);
    *(long *)(param_1 + 0x10) = lVar5;
    if (lVar5 != 0) {
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(lVar5 + 0x150);
    }
    uVar3 = *(uint *)(lVar8 + 0x98);
    *(undefined4 *)(param_1 + 0x1ac) = *(undefined4 *)(lVar8 + 0x140);
    uVar6 = *(undefined8 *)(lVar8 + 0x160);
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(lVar8 + 0x14c);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(lVar8 + 0x150);
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(lVar8 + 0x154);
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(lVar8 + 0x158);
    uVar1 = *(undefined4 *)(lVar8 + 0x15c);
    *(undefined8 *)(param_1 + 0x3c) = uVar6;
    uVar6 = *(undefined8 *)(lVar8 + 0x170);
    *(undefined4 *)(param_1 + 0x34) = uVar1;
    *(undefined8 *)(param_1 + 0x4c) = uVar6;
    *(undefined8 *)(param_1 + 0x5c) = *(undefined8 *)(lVar8 + 0x180);
    *(undefined8 *)(param_1 + 0x6c) = *(undefined8 *)(lVar8 + 400);
    *(undefined8 *)(param_1 + 0x7c) = *(undefined8 *)(lVar8 + 0x1a0);
    *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(lVar8 + 0x168);
    *(undefined8 *)(param_1 + 0x54) = *(undefined8 *)(lVar8 + 0x178);
    *(undefined8 *)(param_1 + 100) = *(undefined8 *)(lVar8 + 0x188);
    *(undefined8 *)(param_1 + 0x74) = *(undefined8 *)(lVar8 + 0x198);
    *(undefined8 *)(param_1 + 0x84) = *(undefined8 *)(lVar8 + 0x1a8);
    *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(lVar8 + 0x1d4);
    uVar6 = *(undefined8 *)(param_3 + 8);
    *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(lVar8 + 0x1d8);
    uVar1 = *(undefined4 *)(lVar8 + 0x1d0);
    uVar7 = *(undefined8 *)param_3;
    uVar2 = *(undefined4 *)(param_3 + 8);
    *(uint *)(param_1 + 0xfc) = uVar3 & 0xfffffffe;
    local_20 = CONCAT44((int)((ulong)uVar6 >> 0x20),uVar2);
    *(undefined8 *)(param_1 + 0x148) = 0x3f800000;
    *(ulong *)(param_1 + 0x150) = (ulong)uStack_4c << 0x20;
    *(undefined8 *)(param_1 + 0x158) = 0x3f80000000000000;
    *(ulong *)(param_1 + 0x160) = (ulong)uStack_3c << 0x20;
    *(undefined8 *)(param_1 + 0x168) = 0;
    *(ulong *)(param_1 + 0x170) = CONCAT44(uStack_2c,0x3f800000);
    *(undefined8 *)(param_1 + 0x178) = uVar7;
    *(undefined8 *)(param_1 + 0x180) = local_20;
    uVar6 = *(undefined8 *)(lVar8 + 0x1b8);
    *(undefined8 *)(param_1 + 0x188) = *(undefined8 *)(lVar8 + 0x1b0);
    *(undefined8 *)(param_1 + 400) = uVar6;
    uVar6 = *(undefined8 *)(lVar8 + 0x1c0);
    uVar7 = *(undefined8 *)(lVar8 + 0x1c8);
    *(undefined4 *)(param_1 + 0x1a8) = uVar1;
    *(undefined8 *)(param_1 + 0x198) = uVar6;
    *(undefined8 *)(param_1 + 0x1a0) = uVar7;
    if ((uVar3 & 2) != 0) {
      *(undefined4 *)(param_1 + 0x1b4) = 1000000000;
      *(undefined4 *)(param_1 + 0x1b0) = 1000000000;
    }
  }
  if (lVar4 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

