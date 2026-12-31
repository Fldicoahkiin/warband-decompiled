// hkpWorldOperationUtil::replaceMotionObject(hkpRigidBody*, hkpMotion::MotionType, hkBool, hkBool, hkpWorld*)  Linux 0x127d9b0

/* hkpWorldOperationUtil::replaceMotionObject(hkpRigidBody*, hkpMotion::MotionType, hkBool, hkBool,
   hkpWorld*) */

void hkpWorldOperationUtil::replaceMotionObject
               (hkpEntity *param_1,uint param_2,char param_3,char param_4,hkpWorld *param_5)

{
  hkpFixedRigidMotion *this;
  uint uVar1;
  hkpEntity *phVar2;
  long lVar3;
  undefined8 uVar4;
  ushort uVar5;
  int iVar6;
  long lVar7;
  hkpMotion *phVar8;
  hkpEntity *phVar9;
  hkpMotion *phVar10;
  ushort uVar11;
  hkpEntity *phVar12;
  hkpMotion *phVar13;
  hkMotionState *phVar14;
  undefined8 *in_FS_OFFSET;
  bool bVar15;
  undefined1 in_XMM3 [16];
  undefined1 auVar16 [16];
  undefined8 in_stack_fffffffffffffe38;
  undefined4 uVar18;
  undefined8 uVar17;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  undefined **local_178;
  hkpMotion ahStack_170 [5];
  hkpEntity hStack_16b;
  hkpMotion local_168 [16];
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  float fStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  float fStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  short local_b4;
  short local_b2;
  undefined2 local_b0;
  hkpEntity local_ae;
  hkpEntity local_ad;
  hkpEntity local_ac;
  undefined8 local_50;
  undefined2 local_48;
  hkpMotion local_38 [8];
  
  uVar18 = (undefined4)((ulong)in_stack_fffffffffffffe38 >> 0x20);
  if (param_3 == '\0') {
    this = (hkpFixedRigidMotion *)(param_1 + 0x150);
    hkpMotion::hkpMotion((hkpMotion *)&local_178);
    local_50 = 0;
    local_178 = &PTR__hkpMaxSizeMotion_019c8d90;
    lVar7 = 0;
    do {
      uVar17 = *(undefined8 *)(this + lVar7 + 8);
      *(undefined8 *)((hkpMotion *)&local_178 + lVar7) = *(undefined8 *)(this + lVar7);
      *(undefined8 *)(local_168 + lVar7 + -8) = uVar17;
      lVar7 = lVar7 + 0x10;
    } while (lVar7 != 0x140);
    if (param_2 == 5) {
      hkpFixedRigidMotion::hkpFixedRigidMotion
                (this,(hkVector4f *)(param_1 + 0x1a0),(hkQuaternionf *)(param_1 + 0x1e0));
      phVar14 = (hkMotionState *)(param_1 + 0x170);
      *(undefined8 *)(param_1 + 0x170) = local_158;
      *(undefined8 *)(param_1 + 0x178) = uStack_150;
      *(short *)(param_1 + 0x214) = local_b4;
      *(undefined8 *)(param_1 + 0x1d0) = local_f8;
      *(undefined8 *)(param_1 + 0x1d8) = uStack_f0;
      *(undefined8 *)(param_1 + 0x180) = local_148;
      *(undefined8 *)(param_1 + 0x188) = uStack_140;
      *(undefined8 *)(param_1 + 0x1e0) = local_e8;
      *(undefined8 *)(param_1 + 0x1e8) = uStack_e0;
      *(short *)(param_1 + 0x216) = local_b2;
      *(undefined8 *)(param_1 + 400) = local_138;
      *(undefined8 *)(param_1 + 0x198) = uStack_130;
      *(undefined8 *)(param_1 + 0x1f0) = local_d8;
      *(undefined8 *)(param_1 + 0x1f8) = uStack_d0;
      *(undefined8 *)(param_1 + 0x1a0) = local_128;
      *(undefined8 *)(param_1 + 0x1a8) = uStack_120;
      *(undefined2 *)(param_1 + 0x218) = local_b0;
      *(undefined8 *)(param_1 + 0x200) = local_c8;
      *(undefined8 *)(param_1 + 0x208) = uStack_c0;
      *(undefined4 *)(param_1 + 0x1b0) = local_118;
      *(undefined4 *)(param_1 + 0x1b4) = uStack_114;
      *(undefined4 *)(param_1 + 0x1b8) = uStack_110;
      *(float *)(param_1 + 0x1bc) = fStack_10c;
      *(undefined4 *)(param_1 + 0x1c0) = local_108;
      *(undefined4 *)(param_1 + 0x1c4) = uStack_104;
      *(undefined4 *)(param_1 + 0x1c8) = uStack_100;
      *(float *)(param_1 + 0x1cc) = fStack_fc;
      auVar16._4_4_ = fStack_fc;
      auVar16._0_4_ = fStack_fc;
      auVar16._8_4_ = fStack_fc;
      auVar16._12_4_ = fStack_fc;
      param_1[0x21a] = local_ae;
      *(undefined4 *)(param_1 + 0x210) = local_b8;
      param_1[0x21b] = local_ad;
      param_1[0x21c] = local_ac;
      param_1[0x15d] = hStack_16b;
      if (fStack_fc != 0.0) {
        auVar16 = rcpps(in_XMM3,auVar16);
        local_1a8 = ((float)0x40000000 - fStack_fc * auVar16._0_4_) * auVar16._0_4_ + fStack_10c;
        fStack_1a4 = ((float)0x40000000 - fStack_fc * auVar16._4_4_) * auVar16._4_4_ + fStack_10c;
        fStack_1a0 = ((float)0x40000000 - fStack_fc * auVar16._8_4_) * auVar16._8_4_ + fStack_10c;
        fStack_19c = ((float)0x40000000 - fStack_fc * auVar16._12_4_) * auVar16._12_4_ + fStack_10c;
        if (param_5 != (hkpWorld *)0x0) {
          local_1a8 = (float)hkpWorld::getCurrentTime(param_5);
          fStack_1a4 = local_1a8;
          fStack_1a0 = local_1a8;
          fStack_19c = local_1a8;
        }
        phVar14 = (hkMotionState *)(param_1 + 0x170);
        hkSweptTransformUtil::freezeMotionState((hkSimdFloat32 *)&local_1a8,phVar14);
      }
    }
    else {
      hkpKeyframedRigidMotion::hkpKeyframedRigidMotion
                ((hkpKeyframedRigidMotion *)this,(hkVector4f *)(param_1 + 0x1a0),
                 (hkQuaternionf *)(param_1 + 0x1e0));
      hkpMotion::getMotionStateAndVelocitiesAndDeactivationType
                ((hkpMotion *)&local_178,(hkpMotion *)this);
      phVar14 = (hkMotionState *)(param_1 + 0x170);
    }
    if (param_4 == '\0') {
      (**(code **)(*(long *)(param_1 + 0x150) + 0x100))(this,local_50);
      *(undefined2 *)(param_1 + 0x280) = local_48;
    }
    else {
      phVar8 = (hkpMotion *)
               (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                         (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x140);
      hkpMotion::hkpMotion(phVar8);
      uVar5 = *(ushort *)(phVar8 + 10);
      *(undefined ***)phVar8 = &PTR__hkpMaxSizeMotion_019c8d90;
      *(undefined8 *)(phVar8 + 0x128) = 0;
      if (((hkpMotion *)&local_178 < phVar8 + 0x10) && (phVar8 < local_168)) {
        phVar10 = (hkpMotion *)&local_178;
        phVar13 = phVar8;
        do {
          uVar17 = *(undefined8 *)phVar10;
          uVar4 = *(undefined8 *)(phVar10 + 8);
          phVar10 = phVar10 + 0x10;
          *(undefined8 *)phVar13 = uVar17;
          *(undefined8 *)(phVar13 + 8) = uVar4;
          phVar13 = phVar13 + 0x10;
        } while (phVar10 != local_38);
      }
      else {
        lVar7 = 0;
        do {
          uVar17 = *(undefined8 *)(local_168 + lVar7 + -8);
          *(undefined8 *)(phVar8 + lVar7) = *(undefined8 *)((hkpMotion *)&local_178 + lVar7);
          *(undefined8 *)(phVar8 + lVar7 + 8) = uVar17;
          lVar7 = lVar7 + 0x10;
        } while (lVar7 != 0x140);
      }
      do {
        LOCK();
        bVar15 = *(int *)(phVar8 + 8) == *(int *)(phVar8 + 8);
        if (bVar15) {
          *(uint *)(phVar8 + 8) = (uint)uVar5 << 0x10 | 1;
        }
        UNLOCK();
      } while (!bVar15);
      *(hkpMotion **)(param_1 + 0x278) = phVar8;
      *(short *)(param_1 + 0x280) = (short)(char)param_1[0x4a];
      hkpEntity::setCachedShapeData(param_1,param_5,*(hkpShape **)(param_1 + 0x20));
    }
    param_1[0x4a] = (hkpEntity)(param_2 != 5);
    local_178 = &PTR__hkpMaxSizeMotion_019c8d90;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    hkpKeyframedRigidMotion::~hkpKeyframedRigidMotion((hkpKeyframedRigidMotion *)&local_178);
  }
  else {
    if (param_4 == '\0') {
      phVar2 = *(hkpEntity **)(param_1 + 0x278);
      phVar12 = param_1 + 0x150;
      (**(code **)(*(long *)(param_1 + 0x150) + 0xf0))(phVar12);
      *(undefined2 *)(phVar2 + 0xe) = 0;
      *(undefined2 *)(phVar2 + 0x10) = 0;
      param_1[0x4a] = SUB21(*(undefined2 *)(param_1 + 0x280),0);
      if ((phVar12 < phVar2 + 0x10) && (phVar2 < param_1 + 0x160)) {
        phVar9 = phVar2;
        do {
          lVar7 = *(long *)phVar9;
          lVar3 = *(long *)(phVar9 + 8);
          phVar9 = phVar9 + 0x10;
          *(long *)phVar12 = lVar7;
          *(long *)(phVar12 + 8) = lVar3;
          phVar12 = phVar12 + 0x10;
        } while (phVar9 != phVar2 + 0x140);
      }
      else {
        lVar7 = 0;
        do {
          uVar17 = *(undefined8 *)(phVar2 + lVar7 + 8);
          *(undefined8 *)(phVar12 + lVar7) = *(undefined8 *)(phVar2 + lVar7);
          *(undefined8 *)(phVar12 + lVar7 + 8) = uVar17;
          lVar7 = lVar7 + 0x10;
        } while (lVar7 != 0x140);
      }
      hkString::memSet(param_1 + 0x290,0,0);
      if (*(short *)(phVar2 + 10) != 0) {
        do {
          uVar1 = *(uint *)(phVar2 + 8);
          LOCK();
          bVar15 = uVar1 == *(uint *)(phVar2 + 8);
          if (bVar15) {
            *(uint *)(phVar2 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar15);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*(long *)phVar2 + 0x20))(phVar2);
        }
      }
      hkpEntity::setCachedShapeData(param_1,param_5,*(hkpShape **)(param_1 + 0x20));
    }
    phVar14 = (hkMotionState *)(param_1 + 0x170);
    if ((param_2 != (byte)param_1[0x15c]) && (param_2 != 1)) {
      phVar8 = (hkpMotion *)(param_1 + 0x150);
      hkpMotion::hkpMotion((hkpMotion *)&local_178);
      local_50 = 0;
      local_178 = &PTR__hkpMaxSizeMotion_019c8d90;
      lVar7 = 0;
      do {
        uVar17 = *(undefined8 *)(phVar8 + lVar7 + 8);
        *(undefined8 *)((hkpMotion *)&local_178 + lVar7) = *(undefined8 *)(phVar8 + lVar7);
        *(undefined8 *)(local_168 + lVar7 + -8) = uVar17;
        lVar7 = lVar7 + 0x10;
      } while (lVar7 != 0x140);
      (**(code **)(*(long *)(param_1 + 0x150) + 0x48))(phVar8,&local_1a8);
      uVar5 = hkUFloat8::getEncodedFloat((uchar)local_ad);
      iVar6 = 0;
      if (uVar5 != 0) {
        iVar6 = (uVar5 + 0x3b800) * 0x1000;
      }
      hkUFloat8::getEncodedFloat((uchar)local_ae);
      uVar17 = CONCAT44(uVar18,iVar6);
      hkpMotion::getMass((hkpMotion *)&local_178);
      hkpRigidBody::createDynamicRigidMotion
                (param_2,&local_128,&local_e8,&local_1a8,&local_d8,phVar8,uVar17);
      hkpMotion::getMotionStateAndVelocitiesAndDeactivationType((hkpMotion *)&local_178,phVar8);
      *(short *)(param_1 + 0x214) =
           (short)((uint)((float)((int)local_b4 << 0x10) * 1.0039062) >> 0x10);
      *(short *)(param_1 + 0x216) =
           (short)((uint)((float)((int)local_b2 << 0x10) * 1.0039062) >> 0x10);
      local_178 = &PTR__hkpMaxSizeMotion_019c8d90;
      hkpKeyframedRigidMotion::~hkpKeyframedRigidMotion((hkpKeyframedRigidMotion *)&local_178);
      phVar14 = (hkMotionState *)(param_1 + 0x170);
    }
  }
  *(hkMotionState **)(param_1 + 0x30) = phVar14;
  if (param_5 != (hkpWorld *)0x0) {
    uVar5 = (ushort)(byte)param_5[0x3ed];
    if (((byte)*(hkpEntity *)(param_5 + 0x3ef) & 3) < ((byte)param_1[0x15d] & 3)) {
      uVar5 = ~(ushort)(byte)param_5[0x3ed];
    }
    uVar11 = (ushort)(byte)param_5[0x3ee];
    if ((byte)*(hkpEntity *)(param_5 + 0x3ef) < (byte)param_1[0x15d]) {
      uVar11 = ~(ushort)(byte)param_5[0x3ee];
    }
    *(ushort *)(param_1 + 0x15e) = *(ushort *)(param_1 + 0x15e) & 0x3fff | uVar5 << 0xe;
    *(ushort *)(param_1 + 0x160) = *(ushort *)(param_1 + 0x160) & 0x3fff | uVar11 << 0xe;
  }
  return;
}

