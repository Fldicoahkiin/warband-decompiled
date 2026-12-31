// Particle_system_manager::fill_particle_system_instance(rglParticle_system*, int, rglVec3 const&)  macOS 0x100911b50

void FUN_100911b50(long *param_1,long param_2,int param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  
  if ((-1 < param_3) && (param_3 < (int)param_1[1])) {
    lVar3 = *param_1;
    lVar8 = (long)param_3 * 0x1e0;
    if (*(long *)(lVar3 + 0x138 + lVar8) != 0) {
      FUN_100911d50(param_2);
      *(int *)(param_2 + 0x1bc) = param_3;
      lVar4 = *(long *)(lVar3 + 0x138 + lVar8);
      *(long *)(param_2 + 0x10) = lVar4;
      if (lVar4 != 0) {
        *(undefined8 *)(param_2 + 8) = *(undefined8 *)(lVar4 + 0x150);
      }
      lVar4 = lVar3 + 0x1a0 + lVar8;
      *(undefined4 *)(param_2 + 0xfc) = *(undefined4 *)(lVar4 + -0x108);
      *(undefined4 *)(param_2 + 0x1ac) = *(undefined4 *)(lVar4 + -0x60);
      *(undefined4 *)(param_2 + 0xb4) = *(undefined4 *)(lVar4 + -0x54);
      *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(lVar4 + -0x50);
      *(undefined8 *)(param_2 + 0xd8) = 0;
      *(undefined4 *)(param_2 + 0xe0) = 0xc11ccccd;
      *(undefined4 *)(param_2 + 0xe8) = *(undefined4 *)(lVar4 + -0x4c);
      *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(lVar4 + -0x48);
      *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(lVar4 + -0x44);
      lVar7 = -0x10;
      do {
        *(undefined8 *)(param_2 + 0x4c + lVar7) = *(undefined8 *)(lVar4 + -0x30 + lVar7);
        *(undefined8 *)(param_2 + 0x5c + lVar7) = *(undefined8 *)(lVar4 + -0x20 + lVar7);
        *(undefined8 *)(param_2 + 0x6c + lVar7) = *(undefined8 *)(lVar4 + -0x10 + lVar7);
        *(undefined8 *)(param_2 + 0x7c + lVar7) = *(undefined8 *)(lVar4 + lVar7);
        *(undefined8 *)(param_2 + 0x8c + lVar7) = *(undefined8 *)(lVar4 + 0x10 + lVar7);
        lVar7 = lVar7 + 8;
      } while (lVar7 != 0);
      *(undefined4 *)(param_2 + 0x1c4) = *(undefined4 *)(lVar3 + 0x1d4 + lVar8);
      *(undefined4 *)(param_2 + 0x1c8) = *(undefined4 *)(lVar3 + 0x1d8 + lVar8);
      uVar5 = *param_4;
      uVar6 = param_4[1];
      uVar1 = *(undefined4 *)(lVar3 + 0x1d0 + lVar8);
      uVar2 = *(uint *)(param_2 + 0xfc);
      *(uint *)(param_2 + 0xfc) = uVar2 & 0xfffffffe;
      *(undefined8 *)(param_2 + 0x148) = 0x3f800000;
      *(undefined4 *)(param_2 + 0x150) = 0;
      *(undefined8 *)(param_2 + 0x158) = 0x3f80000000000000;
      *(undefined4 *)(param_2 + 0x160) = 0;
      *(undefined8 *)(param_2 + 0x168) = 0;
      *(undefined4 *)(param_2 + 0x170) = 0x3f800000;
      *(undefined8 *)(param_2 + 0x178) = uVar5;
      *(undefined8 *)(param_2 + 0x180) = uVar6;
      uVar5 = *(undefined8 *)(lVar3 + 0x1b0 + lVar8);
      *(undefined8 *)(param_2 + 400) = *(undefined8 *)(lVar3 + 0x1b8 + lVar8);
      *(undefined8 *)(param_2 + 0x188) = uVar5;
      uVar5 = *(undefined8 *)(lVar3 + 0x1c8 + lVar8);
      *(undefined8 *)(param_2 + 0x198) = *(undefined8 *)(lVar3 + 0x1c0 + lVar8);
      *(undefined8 *)(param_2 + 0x1a0) = uVar5;
      *(undefined4 *)(param_2 + 0x1a8) = uVar1;
      if ((uVar2 & 2) != 0) {
        *(undefined8 *)(param_2 + 0x1b0) = 0x3b9aca003b9aca00;
        *(undefined4 *)(param_2 + 0x1b8) = 0;
      }
    }
  }
  return;
}

