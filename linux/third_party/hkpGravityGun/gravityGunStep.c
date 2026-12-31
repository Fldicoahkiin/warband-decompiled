// hkpGravityGun::gravityGunStep(float, hkTransformf const&, hkpRigidBody const*)  Linux 0x1325ee0

/* hkpGravityGun::gravityGunStep(float, hkTransformf const&, hkpRigidBody const*) */

void __thiscall
hkpGravityGun::gravityGunStep
          (hkpGravityGun *this,float param_1,hkTransformf *param_2,hkpRigidBody *param_3)

{
  hkpEntity *this_00;
  ushort uVar1;
  int iVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar12;
  float fVar13;
  undefined1 in_XMM4 [16];
  undefined1 auVar11 [16];
  float fVar14;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (0 < *(int *)(this + 0x38)) {
    lVar3 = 0;
    iVar2 = 0;
    fVar5 = 0.4 / param_1;
    do {
      while( true ) {
        fVar4 = (float)iVar2;
        local_88 = fVar4 * *(float *)(this + 0x70) + *(float *)(this + 0x60);
        fStack_84 = fVar4 * *(float *)(this + 0x74) + *(float *)(this + 100);
        fStack_80 = fVar4 * *(float *)(this + 0x78) + *(float *)(this + 0x68);
        fStack_7c = fVar4 * *(float *)(this + 0x7c) + *(float *)(this + 0x6c);
        hkVector4f::setTransformedPos((hkVector4f *)&local_78,param_2,(hkVector4f *)&local_88);
        this_00 = *(hkpEntity **)(*(long *)(this + 0x30) + lVar3);
        local_68 = (*(float *)(param_3 + 0x230) - *(float *)(this_00 + 0x230)) * 0.8 +
                   *(float *)(this_00 + 0x230) + fVar5 * (local_78 - *(float *)(this_00 + 0x1c0));
        fStack_64 = (*(float *)(param_3 + 0x234) - *(float *)(this_00 + 0x234)) * 0.8 +
                    *(float *)(this_00 + 0x234) + fVar5 * (fStack_74 - *(float *)(this_00 + 0x1c4));
        fStack_60 = (*(float *)(param_3 + 0x238) - *(float *)(this_00 + 0x238)) * 0.8 +
                    *(float *)(this_00 + 0x238) + fVar5 * (fStack_70 - *(float *)(this_00 + 0x1c8));
        fStack_5c = (*(float *)(param_3 + 0x23c) - *(float *)(this_00 + 0x23c)) * 0.8 +
                    *(float *)(this_00 + 0x23c) + fVar5 * (fStack_6c - *(float *)(this_00 + 0x1cc));
        fVar4 = local_68 * local_68;
        fVar7 = fStack_64 * fStack_64;
        fVar9 = fStack_60 * fStack_60;
        fVar6 = fVar9 + fVar7 + fVar4;
        fVar8 = fVar9 + fVar7 + fVar4;
        fVar10 = fVar9 + fVar7 + fVar4;
        fVar9 = fVar9 + fVar7 + fVar4;
        auVar11._4_4_ = fVar8;
        auVar11._0_4_ = fVar6;
        auVar11._8_4_ = fVar10;
        auVar11._12_4_ = fVar9;
        auVar11 = rsqrtps(in_XMM4,auVar11);
        fVar4 = auVar11._0_4_;
        fVar12 = auVar11._4_4_;
        fVar13 = auVar11._8_4_;
        fVar14 = auVar11._12_4_;
        in_XMM4._0_4_ = (float)0x40400000 - fVar6 * fVar4 * fVar4;
        in_XMM4._4_4_ = (float)0x40400000 - fVar8 * fVar12 * fVar12;
        in_XMM4._8_4_ = (float)0x40400000 - fVar10 * fVar13 * fVar13;
        in_XMM4._12_4_ = (float)0x40400000 - fVar9 * fVar14 * fVar14;
        fVar7 = (float)(~-(uint)(fVar6 <= 0.0) & (uint)(fVar4 * (float)0x3f000000 * in_XMM4._0_4_));
        local_58 = local_68 * fVar7;
        fStack_54 = fStack_64 *
                    (float)(~-(uint)(fVar8 <= 0.0) &
                           (uint)(fVar12 * (float)0x3f000000 * in_XMM4._4_4_));
        fStack_50 = fStack_60 *
                    (float)(~-(uint)(fVar10 <= 0.0) &
                           (uint)(fVar13 * (float)0x3f000000 * in_XMM4._8_4_));
        fStack_4c = fStack_5c *
                    (float)(~-(uint)(fVar9 <= 0.0) &
                           (uint)(fVar14 * (float)0x3f000000 * in_XMM4._12_4_));
        uVar1 = hkUFloat8::getEncodedFloat((uchar)this_00[0x21a]);
        fVar4 = 0.0;
        if (uVar1 != 0) {
          fVar4 = (float)((uVar1 + 0x3b800) * 0x1000);
        }
        if (fVar4 <= fVar6 * fVar7) {
          local_58 = (fVar4 - 0.01) * local_58;
          fStack_54 = (fVar4 - 0.01) * fStack_54;
          fStack_50 = (fVar4 - 0.01) * fStack_50;
          fStack_4c = (fVar4 - 0.01) * fStack_4c;
          hkpEntity::activate(this_00);
          (**(code **)(*(long *)(this_00 + 0x150) + 0xa0))(this_00 + 0x150,&local_58);
        }
        else {
          hkpEntity::activate(this_00);
          (**(code **)(*(long *)(this_00 + 0x150) + 0xa0))(this_00 + 0x150,&local_68);
        }
        local_48 = *(float *)(this_00 + 0x240) * 0.8;
        fStack_44 = *(float *)(this_00 + 0x244) * 0.8;
        fStack_40 = *(float *)(this_00 + 0x248) * 0.8;
        fStack_3c = *(float *)(this_00 + 0x24c) * 0.8;
        if (1.0 < fStack_40 * fStack_40 + fStack_44 * fStack_44 + local_48 * local_48) break;
        iVar2 = iVar2 + 1;
        lVar3 = lVar3 + 8;
        if (*(int *)(this + 0x38) <= iVar2) {
          return;
        }
      }
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 8;
      hkpEntity::activate(this_00);
      (**(code **)(*(long *)(this_00 + 0x150) + 0xa8))(this_00 + 0x150,&local_48);
    } while (iVar2 < *(int *)(this + 0x38));
  }
  return;
}

