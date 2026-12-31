// Particle_system_manager::create_particle_system_instance(int const&, rglVec3 const&, int const&)  Linux 0xf1ccf0

/* Particle_system_manager::create_particle_system_instance(int const&, rglVec3 const&, int const&)
    */

undefined8 * __thiscall
Particle_system_manager::create_particle_system_instance
          (Particle_system_manager *this,int *param_1,rglVec3 *param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  long in_FS_OFFSET;
  uint uStack_6c;
  uint uStack_5c;
  undefined4 uStack_4c;
  undefined8 local_40;
  
  lVar7 = *(long *)(in_FS_OFFSET + 0x28);
  puVar11 = (undefined8 *)0x0;
  if (*param_1 < 0) {
    puVar11 = (undefined8 *)0x0;
  }
  else if (*param_1 < *(int *)(this + 8)) {
    puVar11 = ::operator_new(0x1d0);
    iVar5 = *param_3;
    puVar11[3] = 0;
    puVar11[4] = 0;
    puVar11[5] = 0;
    *puVar11 = 0;
    puVar11[1] = 0;
    *(int *)((long)puVar11 + 0x1cc) = iVar5;
    *(undefined4 *)((long)puVar11 + 0x104) = 0;
    *(undefined4 *)(puVar11 + 0x33) = 0;
    *(undefined4 *)((long)puVar11 + 0x19c) = 0;
    *(undefined4 *)(puVar11 + 0x34) = 0x3f800000;
    *(undefined4 *)(puVar11 + 0x35) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0x1ac) = 0;
    *(undefined4 *)(puVar11 + 0x36) = 0;
    *(undefined4 *)((long)puVar11 + 0x1b4) = 0;
    *(undefined4 *)(puVar11 + 0x37) = 0;
    *(undefined4 *)(puVar11 + 0x20) = 0;
    *(undefined4 *)(puVar11 + 0x29) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0x14c) = 0;
    *(undefined4 *)(puVar11 + 0x2a) = 0;
    *(undefined4 *)(puVar11 + 0x2b) = 0;
    *(undefined4 *)((long)puVar11 + 0x15c) = 0x3f800000;
    *(undefined4 *)(puVar11 + 0x2c) = 0;
    *(undefined4 *)(puVar11 + 0x2d) = 0;
    *(undefined4 *)((long)puVar11 + 0x16c) = 0;
    *(undefined4 *)(puVar11 + 0x2e) = 0x3f800000;
    *(undefined4 *)(puVar11 + 0x2f) = 0;
    *(undefined4 *)((long)puVar11 + 0x17c) = 0;
    *(undefined4 *)(puVar11 + 0x30) = 0;
    *(undefined4 *)(puVar11 + 0x21) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0x10c) = 0;
    *(undefined4 *)(puVar11 + 0x22) = 0;
    *(undefined4 *)(puVar11 + 0x23) = 0;
    *(undefined4 *)((long)puVar11 + 0x11c) = 0x3f800000;
    *(undefined4 *)(puVar11 + 0x24) = 0;
    *(undefined4 *)(puVar11 + 0x25) = 0;
    *(undefined4 *)((long)puVar11 + 300) = 0;
    *(undefined4 *)(puVar11 + 0x26) = 0x3f800000;
    *(undefined4 *)(puVar11 + 0x27) = 0;
    *(undefined4 *)((long)puVar11 + 0x13c) = 0;
    *(undefined4 *)(puVar11 + 0x28) = 0;
    *(undefined4 *)(puVar11 + 0x31) = 0;
    *(undefined4 *)((long)puVar11 + 0x18c) = 0;
    *(undefined4 *)(puVar11 + 0x32) = 0;
    *(undefined4 *)((long)puVar11 + 0xfc) = 1;
    *(undefined4 *)(puVar11 + 0x17) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0xbc) = 0;
    *(undefined4 *)(puVar11 + 0x18) = 0;
    *(undefined4 *)(puVar11 + 0x19) = 0;
    *(undefined4 *)((long)puVar11 + 0xcc) = 0;
    *(undefined4 *)(puVar11 + 0x1a) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0x8c) = 0x3f000000;
    *(undefined4 *)(puVar11 + 0x12) = 0x3f000000;
    *(undefined4 *)((long)puVar11 + 0x3c) = 0;
    *(undefined4 *)(puVar11 + 8) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0x44) = 0x3f800000;
    *(undefined4 *)(puVar11 + 9) = 0;
    *(undefined4 *)((long)puVar11 + 0x4c) = 0;
    *(undefined4 *)(puVar11 + 10) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0x54) = 0x3f800000;
    *(undefined4 *)(puVar11 + 0xb) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0x5c) = 0;
    *(undefined4 *)(puVar11 + 0xc) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 100) = 0x3f800000;
    *(undefined4 *)(puVar11 + 0xd) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0x6c) = 0;
    iVar5 = *param_1;
    *(undefined4 *)(puVar11 + 0xe) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0x74) = 0x3f800000;
    *(undefined4 *)(puVar11 + 0xf) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0x7c) = 0;
    *(undefined4 *)(puVar11 + 0x10) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0x84) = 0x3f800000;
    *(undefined4 *)(puVar11 + 0x11) = 0x3f800000;
    *(undefined4 *)(puVar11 + 0x1b) = 0;
    *(undefined4 *)((long)puVar11 + 0xdc) = 0;
    *(undefined4 *)(puVar11 + 0x1c) = 0xc11ccccd;
    *(undefined4 *)(puVar11 + 0x1d) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0x94) = 0x3f800000;
    *(undefined4 *)(puVar11 + 0x13) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0x9c) = 0;
    *(undefined4 *)(puVar11 + 0x14) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0xa4) = 0;
    *(undefined4 *)(puVar11 + 0x15) = 0;
    *(undefined4 *)((long)puVar11 + 0xac) = 0x3f800000;
    *(undefined4 *)(puVar11 + 0x16) = 0;
    *(undefined4 *)((long)puVar11 + 0x34) = 0;
    *(undefined4 *)(puVar11 + 6) = 0x3f800000;
    *(undefined4 *)(puVar11 + 7) = 0x3f000000;
    puVar11[2] = 0;
    *(undefined4 *)((long)puVar11 + 0x1bc) = 0xffffffff;
    *(undefined4 *)(puVar11 + 0x38) = 0;
    *(undefined4 *)((long)puVar11 + 0x1c4) = 0;
    *(undefined4 *)(puVar11 + 0x39) = 0;
    *(undefined4 *)((long)puVar11 + 0xec) = 0x3f800000;
    *(undefined4 *)(puVar11 + 0x1e) = 0x3f800000;
    *(undefined4 *)((long)puVar11 + 0xf4) = 0x3f800000;
    if ((-1 < iVar5) && (iVar5 < *(int *)(this + 8))) {
      lVar12 = (long)iVar5 * 0x1e0 + *(long *)this;
      lVar8 = *(long *)(lVar12 + 0x138);
      if (lVar8 != 0) {
        puVar11[2] = lVar8;
        uVar9 = *(undefined8 *)(lVar8 + 0x150);
        uVar1 = *(undefined4 *)(lVar12 + 0x140);
        *(int *)((long)puVar11 + 0x1bc) = iVar5;
        uVar10 = *(undefined8 *)(lVar12 + 0x160);
        puVar11[1] = uVar9;
        uVar6 = *(uint *)(lVar12 + 0x98);
        *(undefined4 *)((long)puVar11 + 0x1ac) = uVar1;
        *(undefined4 *)((long)puVar11 + 0xb4) = *(undefined4 *)(lVar12 + 0x14c);
        *(undefined4 *)(puVar11 + 7) = *(undefined4 *)(lVar12 + 0x150);
        *(undefined4 *)(puVar11 + 0x1d) = *(undefined4 *)(lVar12 + 0x154);
        *(undefined4 *)(puVar11 + 6) = *(undefined4 *)(lVar12 + 0x158);
        uVar1 = *(undefined4 *)(lVar12 + 0x15c);
        *(undefined8 *)((long)puVar11 + 0x3c) = uVar10;
        uVar9 = *(undefined8 *)(lVar12 + 0x170);
        *(undefined4 *)((long)puVar11 + 0x34) = uVar1;
        *(undefined8 *)((long)puVar11 + 0x4c) = uVar9;
        *(undefined8 *)((long)puVar11 + 0x5c) = *(undefined8 *)(lVar12 + 0x180);
        *(undefined8 *)((long)puVar11 + 0x6c) = *(undefined8 *)(lVar12 + 400);
        *(undefined8 *)((long)puVar11 + 0x7c) = *(undefined8 *)(lVar12 + 0x1a0);
        *(undefined8 *)((long)puVar11 + 0x44) = *(undefined8 *)(lVar12 + 0x168);
        *(undefined8 *)((long)puVar11 + 0x54) = *(undefined8 *)(lVar12 + 0x178);
        *(undefined8 *)((long)puVar11 + 100) = *(undefined8 *)(lVar12 + 0x188);
        uVar9 = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)((long)puVar11 + 0x74) = *(undefined8 *)(lVar12 + 0x198);
        uVar1 = *(undefined4 *)param_2;
        *(undefined8 *)((long)puVar11 + 0x84) = *(undefined8 *)(lVar12 + 0x1a8);
        *(undefined4 *)((long)puVar11 + 0x1c4) = *(undefined4 *)(lVar12 + 0x1d4);
        *(undefined4 *)(puVar11 + 0x39) = *(undefined4 *)(lVar12 + 0x1d8);
        uVar2 = *(undefined4 *)(lVar12 + 0x1d0);
        *(uint *)((long)puVar11 + 0xfc) = uVar6 & 0xfffffffe;
        uVar3 = *(undefined4 *)(param_2 + 4);
        uVar4 = *(undefined4 *)(param_2 + 8);
        puVar11[0x29] = 0x3f800000;
        local_40 = CONCAT44((int)((ulong)uVar9 >> 0x20),uVar4);
        puVar11[0x2a] = (ulong)uStack_6c << 0x20;
        puVar11[0x2b] = 0x3f80000000000000;
        puVar11[0x2c] = (ulong)uStack_5c << 0x20;
        puVar11[0x2d] = 0;
        puVar11[0x2e] = CONCAT44(uStack_4c,0x3f800000);
        puVar11[0x2f] = CONCAT44(uVar3,uVar1);
        puVar11[0x30] = local_40;
        uVar9 = *(undefined8 *)(lVar12 + 0x1b8);
        puVar11[0x31] = *(undefined8 *)(lVar12 + 0x1b0);
        puVar11[0x32] = uVar9;
        uVar9 = *(undefined8 *)(lVar12 + 0x1c8);
        uVar10 = *(undefined8 *)(lVar12 + 0x1c0);
        *(undefined4 *)(puVar11 + 0x35) = uVar2;
        puVar11[0x34] = uVar9;
        puVar11[0x33] = uVar10;
        if ((uVar6 & 2) != 0) {
          *(undefined4 *)((long)puVar11 + 0x1b4) = 1000000000;
          *(undefined4 *)(puVar11 + 0x36) = 1000000000;
        }
      }
    }
  }
  if (lVar7 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar11;
}

