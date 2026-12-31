// rglStrategic_entity::get_sun_frame(rglMatrix_frame&, rglVec3&)  macOS 0x10090c784

void FUN_10090c784(undefined8 param_1,undefined8 param_2,long param_3,float *param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulong local_40;
  float local_38;
  
  uVar4 = (undefined4)((ulong)param_2 >> 0x20);
  uVar2 = (undefined4)param_2;
  uVar1 = *(undefined8 *)(param_3 + 0x98);
  *(undefined8 *)(param_4 + 0xe) = *(undefined8 *)(param_3 + 0xa0);
  *(undefined8 *)(param_4 + 0xc) = uVar1;
  uVar1 = FUN_1008e15d6(param_3 + 0x68,param_3 + 0xf4);
  *(undefined8 *)(param_4 + 0xc) = uVar1;
  *(ulong *)(param_4 + 0xe) = CONCAT44(uVar4,uVar2);
  FUN_10090ccf8(*(undefined8 *)(param_3 + 8),param_3 + 0x98,&local_40,param_5);
  if (-0.1 < local_38) {
    local_38 = -0.1;
  }
  fVar6 = (float)(local_40 >> 0x20);
  fVar3 = -(float)local_40;
  *(ulong *)(param_4 + 8) = local_40 ^ 0x8000000080000000;
  *(ulong *)(param_4 + 10) = CONCAT44(0x80000000,-local_38);
  param_4[4] = 0.0;
  param_4[5] = 0.0;
  param_4[6] = 1.0;
  fVar5 = local_38 * -0.0 + fVar6;
  *(ulong *)param_4 = CONCAT44(fVar3 - local_38 * -0.0,fVar5);
  *(ulong *)(param_4 + 2) = CONCAT44(fVar6,fVar6 * -0.0 - (float)local_40 * -0.0);
  fVar8 = (float)*(undefined8 *)(param_4 + 1);
  fVar9 = (float)((ulong)*(undefined8 *)(param_4 + 1) >> 0x20);
  fVar6 = SQRT(fVar9 * fVar9 + fVar5 * fVar5 + fVar8 * fVar8);
  if (fVar6 <= 1e-10) {
    *param_4 = 0.0;
    fVar8 = 1.0;
    fVar9 = 0.0;
    fVar5 = 0.0;
  }
  else {
    fVar6 = 1.0 / fVar6;
    fVar5 = fVar5 * fVar6;
    *param_4 = fVar5;
    fVar8 = fVar8 * fVar6;
    fVar9 = fVar9 * fVar6;
  }
  param_4[1] = fVar8;
  param_4[2] = fVar9;
  fVar7 = (float)*(undefined8 *)(param_4 + 9);
  fVar6 = (float)((ulong)*(undefined8 *)(param_4 + 9) >> 0x20);
  fVar10 = fVar9 * fVar7 - fVar6 * fVar8;
  *(ulong *)(param_4 + 4) = CONCAT44(fVar5 * fVar6 - fVar3 * fVar9,fVar10);
  *(ulong *)(param_4 + 6) = CONCAT44(fVar9,fVar8 * fVar3 - fVar7 * fVar5);
  fVar5 = (float)*(undefined8 *)(param_4 + 5);
  fVar6 = (float)((ulong)*(undefined8 *)(param_4 + 5) >> 0x20);
  fVar8 = SQRT(fVar6 * fVar6 + fVar10 * fVar10 + fVar5 * fVar5);
  if (fVar8 <= 1e-10) {
    param_4[4] = 0.0;
    param_4[5] = 1.0;
    fVar6 = 0.0;
  }
  else {
    fVar8 = 1.0 / fVar8;
    param_4[4] = fVar10 * fVar8;
    param_4[5] = fVar5 * fVar8;
    fVar6 = fVar6 * fVar8;
  }
  param_4[6] = fVar6;
  fVar5 = *(float *)(param_3 + 0xd0);
  param_4[0xc] = fVar3 * fVar5 + param_4[0xc];
  param_4[0xd] = fVar7 * fVar5 + param_4[0xd];
  param_4[0xe] = -local_38 * fVar5 + param_4[0xe];
  return;
}

