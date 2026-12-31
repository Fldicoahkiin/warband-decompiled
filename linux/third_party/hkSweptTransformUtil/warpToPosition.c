// hkSweptTransformUtil::warpToPosition(hkVector4f const&, hkMotionState&)  Linux 0x1390170

/* WARNING: Removing unreachable block (ram,0x013901ca) */
/* hkSweptTransformUtil::warpToPosition(hkVector4f const&, hkMotionState&) */

void hkSweptTransformUtil::warpToPosition(hkVector4f *param_1,hkMotionState *param_2)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar8;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  *(undefined8 *)(param_2 + 0x90) = 0;
  *(undefined8 *)(param_2 + 0x98) = 0;
  fVar2 = *(float *)(param_2 + 0x80);
  fVar3 = *(float *)(param_2 + 0x84);
  fVar4 = *(float *)(param_2 + 0x88);
  uVar5 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)param_1;
  *(undefined8 *)(param_2 + 0x38) = uVar5;
  fVar8 = fVar2 * *(float *)(param_2 + 4) + fVar3 * *(float *)(param_2 + 0x14) +
          fVar4 * *(float *)(param_2 + 0x24) + *(float *)(param_1 + 4);
  auVar6._0_8_ = CONCAT44(fVar8,fVar2 * *(float *)param_2 + fVar3 * *(float *)(param_2 + 0x10) +
                                fVar4 * *(float *)(param_2 + 0x20) + *(float *)param_1);
  auVar6._8_4_ = fVar2 * *(float *)(param_2 + 8) + fVar3 * *(float *)(param_2 + 0x18) +
                 fVar4 * *(float *)(param_2 + 0x28) + *(float *)(param_1 + 8);
  auVar6._12_4_ =
       fVar2 * *(float *)(param_2 + 0xc) + fVar3 * *(float *)(param_2 + 0x1c) +
       fVar4 * *(float *)(param_2 + 0x2c) + *(float *)(param_1 + 0xc);
  *(undefined8 *)(param_2 + 0x60) = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_2 + 0x68) = *(undefined8 *)(param_2 + 0x78);
  auVar7._0_8_ = auVar6._0_8_ << 0x20;
  auVar7._8_8_ = auVar6._8_8_ << 0x20 | (ulong)(uint)fVar8;
  auVar1._8_4_ = auVar6._8_4_;
  auVar1._0_8_ = auVar6._0_8_;
  auVar1._12_4_ = *(undefined4 *)(param_2 + 0x4c);
  *(undefined1 (*) [16])(param_2 + 0x40) = auVar1;
  *(undefined1 (*) [16])(param_2 + 0x50) = auVar7 >> 0x20;
  return;
}

