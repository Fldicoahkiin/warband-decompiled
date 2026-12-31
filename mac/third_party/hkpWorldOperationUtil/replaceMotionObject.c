// hkpWorldOperationUtil::replaceMotionObject(hkpRigidBody*, hkpMotion::MotionType, hkBool, hkBool, hkpWorld*)  macOS 0x1007afcd0

void FUN_1007afcd0(long param_1,uint param_2,char param_3,char param_4,long param_5)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  char cVar4;
  void *pvVar5;
  long *plVar6;
  ushort uVar7;
  float fVar8;
  uint uVar9;
  long *plVar10;
  float local_1b0 [2];
  undefined1 local_1a8 [48];
  long local_178;
  undefined8 uStack_170;
  long local_168;
  long lStack_160;
  long local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  long local_138;
  long lStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  undefined8 uStack_110;
  long local_108;
  undefined8 uStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  long local_38;
  
  plVar6 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (param_3 == '\0') {
    FUN_1007b9010(&local_178);
    plVar10 = (long *)(param_1 + 0x150);
    local_178 = *(long *)(param_1 + 0x150);
    uStack_170 = *(long *)(param_1 + 0x158);
    local_168 = *(long *)(param_1 + 0x160);
    lStack_160 = *(long *)(param_1 + 0x168);
    local_158 = *(long *)(param_1 + 0x170);
    lStack_150 = *(long *)(param_1 + 0x178);
    local_148 = *(long *)(param_1 + 0x180);
    lStack_140 = *(long *)(param_1 + 0x188);
    local_138 = *(long *)(param_1 + 400);
    lStack_130 = *(long *)(param_1 + 0x198);
    local_128 = *(long *)(param_1 + 0x1a0);
    lStack_120 = *(long *)(param_1 + 0x1a8);
    local_118 = *(long *)(param_1 + 0x1b0);
    uStack_110 = *(long *)(param_1 + 0x1b8);
    local_108 = *(long *)(param_1 + 0x1c0);
    uStack_100 = *(long *)(param_1 + 0x1c8);
    local_f8 = *(long *)(param_1 + 0x1d0);
    lStack_f0 = *(long *)(param_1 + 0x1d8);
    local_e8 = *(long *)(param_1 + 0x1e0);
    lStack_e0 = *(long *)(param_1 + 0x1e8);
    local_d8 = *(long *)(param_1 + 0x1f0);
    lStack_d0 = *(long *)(param_1 + 0x1f8);
    local_c8 = *(long *)(param_1 + 0x200);
    lStack_c0 = *(long *)(param_1 + 0x208);
    local_b8 = *(long *)(param_1 + 0x210);
    uStack_b0 = *(long *)(param_1 + 0x218);
    local_a8 = *(long *)(param_1 + 0x220);
    lStack_a0 = *(long *)(param_1 + 0x228);
    local_98 = *(long *)(param_1 + 0x230);
    lStack_90 = *(long *)(param_1 + 0x238);
    local_88 = *(long *)(param_1 + 0x240);
    lStack_80 = *(long *)(param_1 + 0x248);
    local_78 = *(long *)(param_1 + 0x250);
    lStack_70 = *(long *)(param_1 + 600);
    local_68 = *(long *)(param_1 + 0x260);
    lStack_60 = *(long *)(param_1 + 0x268);
    local_58 = *(long *)(param_1 + 0x270);
    lStack_50 = *(long *)(param_1 + 0x278);
    local_48 = *(long *)(param_1 + 0x280);
    lStack_40 = *(long *)(param_1 + 0x288);
    if (param_2 == 5) {
      FUN_1007b3ca0();
      *(long *)(param_1 + 0x170) = local_158;
      *(long *)(param_1 + 0x178) = lStack_150;
      *(long *)(param_1 + 0x180) = local_148;
      *(long *)(param_1 + 0x188) = lStack_140;
      *(long *)(param_1 + 400) = local_138;
      *(long *)(param_1 + 0x198) = lStack_130;
      *(long *)(param_1 + 0x1a0) = local_128;
      *(long *)(param_1 + 0x1a8) = lStack_120;
      *(long *)(param_1 + 0x1b0) = local_118;
      *(long *)(param_1 + 0x1b8) = uStack_110;
      *(long *)(param_1 + 0x1c0) = local_108;
      *(long *)(param_1 + 0x1c8) = uStack_100;
      *(long *)(param_1 + 0x1d0) = local_f8;
      *(long *)(param_1 + 0x1d8) = lStack_f0;
      *(long *)(param_1 + 0x1e0) = local_e8;
      *(long *)(param_1 + 0x1e8) = lStack_e0;
      *(long *)(param_1 + 0x1f0) = local_d8;
      *(long *)(param_1 + 0x1f8) = lStack_d0;
      *(long *)(param_1 + 0x200) = local_c8;
      *(long *)(param_1 + 0x208) = lStack_c0;
      *(undefined4 *)(param_1 + 0x210) = (undefined4)local_b8;
      *(short *)(param_1 + 0x214) = (short)((ulong)local_b8 >> 0x20);
      *(short *)(param_1 + 0x216) = (short)((ulong)local_b8 >> 0x30);
      *(undefined2 *)(param_1 + 0x218) = (undefined2)uStack_b0;
      *(undefined1 *)(param_1 + 0x21c) = uStack_b0._4_1_;
      *(undefined2 *)(param_1 + 0x21a) = uStack_b0._2_2_;
      *(undefined1 *)(param_1 + 0x15d) = uStack_170._5_1_;
      if ((uStack_100._4_4_ != 0.0) || (NAN(uStack_100._4_4_))) {
        if (param_5 == 0) {
          fVar8 = (float)((int)((int)uStack_100._4_4_ + 0x7f800000U ^ (uint)uStack_100._4_4_) >>
                          0x1f & 0x7f000000U - (int)uStack_100._4_4_);
          fVar8 = (2.0 - uStack_100._4_4_ * fVar8) * fVar8;
          fVar8 = (2.0 - uStack_100._4_4_ * fVar8) * fVar8;
          local_1b0[0] = (2.0 - uStack_100._4_4_ * fVar8) * fVar8 + uStack_110._4_4_;
        }
        else {
          local_1b0[0] = (float)FUN_1007bfd60(param_5);
        }
        FUN_100802ae0(local_1b0,param_1 + 0x170);
      }
    }
    else {
      FUN_1007effb0(plVar10,param_1 + 0x1a0,param_1 + 0x1e0);
      (**(code **)(local_178 + 0xf0))(&local_178,plVar10);
    }
    if (param_4 == '\0') {
      (**(code **)(*plVar10 + 0x100))(plVar10,lStack_50);
      *(undefined2 *)(param_1 + 0x280) = (undefined2)local_48;
    }
    else {
      pvVar5 = _pthread_getspecific(DAT_103b88b88);
      plVar6 = (long *)(**(code **)(**(long **)((long)pvVar5 + 0x58) + 0x10))
                                 (*(long **)((long)pvVar5 + 0x58),0x140);
      FUN_1007b9010(plVar6);
      plVar6[0x25] = 0;
      *plVar6 = (long)(PTR_vtable_100c10278 + 0x10);
      uVar2 = *(uint *)(plVar6 + 1);
      *plVar6 = local_178;
      plVar6[1] = uStack_170;
      plVar6[2] = local_168;
      plVar6[3] = lStack_160;
      plVar6[4] = local_158;
      plVar6[5] = lStack_150;
      plVar6[6] = local_148;
      plVar6[7] = lStack_140;
      plVar6[8] = local_138;
      plVar6[9] = lStack_130;
      plVar6[10] = local_128;
      plVar6[0xb] = lStack_120;
      plVar6[0xc] = local_118;
      plVar6[0xd] = uStack_110;
      plVar6[0xe] = local_108;
      plVar6[0xf] = uStack_100;
      plVar6[0x10] = local_f8;
      plVar6[0x11] = lStack_f0;
      plVar6[0x12] = local_e8;
      plVar6[0x13] = lStack_e0;
      plVar6[0x14] = local_d8;
      plVar6[0x15] = lStack_d0;
      plVar6[0x16] = local_c8;
      plVar6[0x17] = lStack_c0;
      plVar6[0x18] = local_b8;
      plVar6[0x19] = uStack_b0;
      plVar6[0x1a] = local_a8;
      plVar6[0x1b] = lStack_a0;
      plVar6[0x1c] = local_98;
      plVar6[0x1d] = lStack_90;
      plVar6[0x1e] = local_88;
      plVar6[0x1f] = lStack_80;
      plVar6[0x20] = local_78;
      plVar6[0x21] = lStack_70;
      plVar6[0x22] = local_68;
      plVar6[0x23] = lStack_60;
      plVar6[0x24] = local_58;
      plVar6[0x25] = lStack_50;
      plVar6[0x26] = local_48;
      plVar6[0x27] = lStack_40;
      do {
        cVar4 = _OSAtomicCompareAndSwap32((int)plVar6[1],uVar2 & 0xffff0000 | 1,plVar6 + 1);
      } while (cVar4 == '\0');
      *(long **)(param_1 + 0x278) = plVar6;
      *(short *)(param_1 + 0x280) = (short)*(char *)(param_1 + 0x4a);
      FUN_1007c27d0(param_1,param_5,*(undefined8 *)(param_1 + 0x20));
      plVar6 = (long *)PTR____stack_chk_guard_100c10798;
    }
    *(undefined4 *)(param_1 + 0xf0) = 0;
    *(bool *)(param_1 + 0x4a) = param_2 != 5;
    FUN_1007f0000(&local_178);
  }
  else {
    if (param_4 == '\0') {
      plVar10 = *(long **)(param_1 + 0x278);
      (**(code **)(*(long *)(param_1 + 0x150) + 0xf0))(param_1 + 0x150,plVar10);
      *(undefined4 *)((long)plVar10 + 0xe) = 0;
      *(undefined1 *)(param_1 + 0x4a) = *(undefined1 *)(param_1 + 0x280);
      lVar3 = plVar10[1];
      *(long *)(param_1 + 0x150) = *plVar10;
      *(long *)(param_1 + 0x158) = lVar3;
      lVar3 = plVar10[3];
      *(long *)(param_1 + 0x160) = plVar10[2];
      *(long *)(param_1 + 0x168) = lVar3;
      lVar3 = plVar10[5];
      *(long *)(param_1 + 0x170) = plVar10[4];
      *(long *)(param_1 + 0x178) = lVar3;
      lVar3 = plVar10[7];
      *(long *)(param_1 + 0x180) = plVar10[6];
      *(long *)(param_1 + 0x188) = lVar3;
      lVar3 = plVar10[9];
      *(long *)(param_1 + 400) = plVar10[8];
      *(long *)(param_1 + 0x198) = lVar3;
      lVar3 = plVar10[0xb];
      *(long *)(param_1 + 0x1a0) = plVar10[10];
      *(long *)(param_1 + 0x1a8) = lVar3;
      lVar3 = plVar10[0xd];
      *(long *)(param_1 + 0x1b0) = plVar10[0xc];
      *(long *)(param_1 + 0x1b8) = lVar3;
      lVar3 = plVar10[0xf];
      *(long *)(param_1 + 0x1c0) = plVar10[0xe];
      *(long *)(param_1 + 0x1c8) = lVar3;
      lVar3 = plVar10[0x11];
      *(long *)(param_1 + 0x1d0) = plVar10[0x10];
      *(long *)(param_1 + 0x1d8) = lVar3;
      lVar3 = plVar10[0x13];
      *(long *)(param_1 + 0x1e0) = plVar10[0x12];
      *(long *)(param_1 + 0x1e8) = lVar3;
      lVar3 = plVar10[0x15];
      *(long *)(param_1 + 0x1f0) = plVar10[0x14];
      *(long *)(param_1 + 0x1f8) = lVar3;
      lVar3 = plVar10[0x17];
      *(long *)(param_1 + 0x200) = plVar10[0x16];
      *(long *)(param_1 + 0x208) = lVar3;
      lVar3 = plVar10[0x19];
      *(long *)(param_1 + 0x210) = plVar10[0x18];
      *(long *)(param_1 + 0x218) = lVar3;
      lVar3 = plVar10[0x1b];
      *(long *)(param_1 + 0x220) = plVar10[0x1a];
      *(long *)(param_1 + 0x228) = lVar3;
      lVar3 = plVar10[0x1d];
      *(long *)(param_1 + 0x230) = plVar10[0x1c];
      *(long *)(param_1 + 0x238) = lVar3;
      lVar3 = plVar10[0x1f];
      *(long *)(param_1 + 0x240) = plVar10[0x1e];
      *(long *)(param_1 + 0x248) = lVar3;
      lVar3 = plVar10[0x21];
      *(long *)(param_1 + 0x250) = plVar10[0x20];
      *(long *)(param_1 + 600) = lVar3;
      lVar3 = plVar10[0x23];
      *(long *)(param_1 + 0x260) = plVar10[0x22];
      *(long *)(param_1 + 0x268) = lVar3;
      lVar3 = plVar10[0x25];
      *(long *)(param_1 + 0x270) = plVar10[0x24];
      *(long *)(param_1 + 0x278) = lVar3;
      lVar3 = plVar10[0x27];
      *(long *)(param_1 + 0x280) = plVar10[0x26];
      *(long *)(param_1 + 0x288) = lVar3;
      FUN_10080c4d0(param_1 + 0x290,0,0);
      if (0xffff < *(uint *)(plVar10 + 1)) {
        do {
          uVar2 = *(uint *)(plVar10 + 1);
          uVar9 = uVar2 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar9,plVar10 + 1);
          plVar6 = (long *)PTR____stack_chk_guard_100c10798;
        } while (cVar4 == '\0');
        if (uVar9 == 0) {
          (**(code **)(*plVar10 + 0x20))(plVar10);
        }
      }
      FUN_1007c27d0(param_1,param_5,*(undefined8 *)(param_1 + 0x20));
    }
    plVar10 = (long *)(param_1 + 0x150);
    if ((*(byte *)(param_1 + 0x15c) != param_2) && (param_2 != 1)) {
      FUN_1007b9010(&local_178);
      local_178 = *plVar10;
      uStack_170 = *(long *)(param_1 + 0x158);
      local_168 = *(long *)(param_1 + 0x160);
      lStack_160 = *(long *)(param_1 + 0x168);
      local_158 = *(long *)(param_1 + 0x170);
      lStack_150 = *(long *)(param_1 + 0x178);
      local_148 = *(long *)(param_1 + 0x180);
      lStack_140 = *(long *)(param_1 + 0x188);
      local_138 = *(long *)(param_1 + 400);
      lStack_130 = *(long *)(param_1 + 0x198);
      local_128 = *(long *)(param_1 + 0x1a0);
      lStack_120 = *(long *)(param_1 + 0x1a8);
      local_118 = *(long *)(param_1 + 0x1b0);
      uStack_110 = *(long *)(param_1 + 0x1b8);
      local_108 = *(long *)(param_1 + 0x1c0);
      uStack_100 = *(long *)(param_1 + 0x1c8);
      local_f8 = *(long *)(param_1 + 0x1d0);
      lStack_f0 = *(long *)(param_1 + 0x1d8);
      local_e8 = *(long *)(param_1 + 0x1e0);
      lStack_e0 = *(long *)(param_1 + 0x1e8);
      local_d8 = *(long *)(param_1 + 0x1f0);
      lStack_d0 = *(long *)(param_1 + 0x1f8);
      local_c8 = *(long *)(param_1 + 0x200);
      lStack_c0 = *(long *)(param_1 + 0x208);
      local_b8 = *(long *)(param_1 + 0x210);
      uStack_b0 = *(long *)(param_1 + 0x218);
      local_a8 = *(long *)(param_1 + 0x220);
      lStack_a0 = *(long *)(param_1 + 0x228);
      local_98 = *(long *)(param_1 + 0x230);
      lStack_90 = *(long *)(param_1 + 0x238);
      local_88 = *(long *)(param_1 + 0x240);
      lStack_80 = *(long *)(param_1 + 0x248);
      local_78 = *(long *)(param_1 + 0x250);
      lStack_70 = *(long *)(param_1 + 600);
      local_68 = *(long *)(param_1 + 0x260);
      lStack_60 = *(long *)(param_1 + 0x268);
      local_58 = *(long *)(param_1 + 0x270);
      lStack_50 = *(long *)(param_1 + 0x278);
      local_48 = *(long *)(param_1 + 0x280);
      lStack_40 = *(long *)(param_1 + 0x288);
      (**(code **)(*plVar10 + 0x48))(plVar10,local_1a8);
      FUN_1007b9270(&local_178);
      FUN_1007f1350(uStack_b0._2_1_);
      FUN_1007f1350(uStack_b0._3_1_);
      FUN_1007aa300(param_2,&local_128,&local_e8,local_1a8,&local_d8,plVar10);
      (**(code **)(local_178 + 0xf0))(&local_178,plVar10);
      *(short *)(param_1 + 0x214) =
           (short)((uint)((float)(local_b8._4_4_ << 0x10) * 1.0039062) >> 0x10);
      *(short *)(param_1 + 0x216) =
           (short)((uint)((float)(local_b8._4_4_ & 0xffff0000) * 1.0039062) >> 0x10);
      FUN_1007f0000(&local_178);
      plVar6 = (long *)PTR____stack_chk_guard_100c10798;
    }
  }
  *(long *)(param_1 + 0x30) = param_1 + 0x170;
  if (param_5 != 0) {
    bVar1 = *(byte *)(param_5 + 0x3ee);
    uVar7 = 0xffff;
    if (*(byte *)(param_1 + 0x15d) <= *(byte *)(param_5 + 0x3ef)) {
      uVar7 = 0;
    }
    *(ushort *)(param_1 + 0x15e) =
         *(ushort *)(param_1 + 0x15e) & 0x3fff |
         (-(ushort)((*(byte *)(param_5 + 0x3ef) & 3) < (*(byte *)(param_1 + 0x15d) & 3)) ^
         (ushort)*(byte *)(param_5 + 0x3ed)) << 0xe;
    *(ushort *)(param_1 + 0x160) = *(ushort *)(param_1 + 0x160) & 0x3fff | (uVar7 ^ bVar1) << 0xe;
  }
  if (*plVar6 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

