// FUN_1009034e2  macOS 0x1009034e2

undefined1  [16] FUN_1009034e2(long param_1,undefined8 *param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float local_38;
  float local_34;
  float local_30;
  undefined8 local_28;
  ulong local_20;
  
  uVar1 = *(uint *)(param_1 + 0x10) >> 0x1c;
  uVar2 = uVar1 | 8;
  uVar4 = 0x3f8000003f800000;
  if (uVar2 == 0xc) {
    uVar6 = 0x3f800000;
  }
  else {
    uVar6 = 0x3f800000;
    if ((uVar1 != 5) || (param_3 == '\0')) {
      local_28 = CONCAT44((float)((ulong)*param_2 >> 0x20) +
                          (float)((ulong)*(undefined8 *)(param_1 + 0xf93290) >> 0x20),
                          (float)*param_2 + (float)*(undefined8 *)(param_1 + 0xf93290));
      local_20 = (ulong)(uint)(*(float *)(param_1 + 0xf93298) + *(float *)(param_2 + 1));
      FUN_100906bbb(0x41700000,0x3f19999a,3,&local_28,&local_38);
      fVar5 = local_38 * 1.2 + 0.97;
      fVar3 = 1.0;
      if (fVar5 <= 1.0) {
        fVar3 = fVar5;
      }
      uVar6 = 0x3f800000;
      if (local_34 + 0.975 <= 1.0) {
        uVar6 = (ulong)(uint)(local_34 + 0.975);
      }
      if ((float)uVar6 <= fVar3 + -0.022) {
        uVar6 = (ulong)(uint)(fVar3 + -0.022);
      }
      fVar5 = (float)uVar6;
      if (fVar3 <= fVar5 + -0.2) {
        fVar3 = fVar5 + -0.2;
      }
      fVar7 = 1.0;
      if (local_30 + 0.97 <= 1.0) {
        fVar7 = local_30 + 0.97;
      }
      fVar8 = fVar3;
      if (fVar7 <= fVar3) {
        fVar8 = fVar7;
      }
      fVar7 = fVar5;
      if ((uVar2 == 0xd) && (fVar3 + 0.02 <= fVar5)) {
        fVar7 = fVar3 + 0.02;
      }
      if (fVar8 <= fVar5) {
        uVar6 = (ulong)(uint)fVar8;
      }
      if (DAT_102822d78 == '\x01') {
        fVar3 = fVar3 * fVar3;
        fVar7 = fVar7 * fVar7;
        uVar6 = (ulong)(uint)((float)uVar6 * (float)uVar6);
      }
      uVar4 = CONCAT44(fVar7,fVar3);
    }
  }
  auVar9._8_8_ = uVar6;
  auVar9._0_8_ = uVar4;
  return auVar9;
}

