// rglStrategic_entity::get_sun_frame(rglMatrix_frame&, rglVec3&)  macOS 0x10090c784

void FUN_10090c784(long param_1,float *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  two_doubles tVar9;
  ulong local_40;
  float local_38;
  
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  *(undefined8 *)(param_2 + 0xe) = *(undefined8 *)(param_1 + 0xa0);
  *(undefined8 *)(param_2 + 0xc) = uVar1;
  tVar9 = FUN_1008e15d6((undefined8 *)(param_1 + 0x68),(float *)(param_1 + 0xf4));
  *(two_doubles *)(param_2 + 0xc) = tVar9;
  FUN_10090ccf8(*(undefined8 *)(param_1 + 8),param_1 + 0x98,&local_40,param_3);
  if (-0.1 < local_38) {
    local_38 = -0.1;
  }
  fVar4 = (float)(local_40 >> 0x20);
  fVar2 = -(float)local_40;
  *(ulong *)(param_2 + 8) = local_40 ^ 0x8000000080000000;
  *(ulong *)(param_2 + 10) = CONCAT44(0x80000000,-local_38);
  param_2[4] = 0.0;
  param_2[5] = 0.0;
  param_2[6] = 1.0;
  fVar3 = local_38 * -0.0 + fVar4;
  *(ulong *)param_2 = CONCAT44(fVar2 - local_38 * -0.0,fVar3);
  *(ulong *)(param_2 + 2) = CONCAT44(fVar4,fVar4 * -0.0 - (float)local_40 * -0.0);
  fVar6 = (float)*(undefined8 *)(param_2 + 1);
  fVar7 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20);
  fVar4 = SQRT(fVar7 * fVar7 + fVar3 * fVar3 + fVar6 * fVar6);
  if (fVar4 <= 1e-10) {
    *param_2 = 0.0;
    fVar6 = 1.0;
    fVar7 = 0.0;
    fVar3 = 0.0;
  }
  else {
    fVar4 = 1.0 / fVar4;
    fVar3 = fVar3 * fVar4;
    *param_2 = fVar3;
    fVar6 = fVar6 * fVar4;
    fVar7 = fVar7 * fVar4;
  }
  param_2[1] = fVar6;
  param_2[2] = fVar7;
  fVar5 = (float)*(undefined8 *)(param_2 + 9);
  fVar4 = (float)((ulong)*(undefined8 *)(param_2 + 9) >> 0x20);
  fVar8 = fVar7 * fVar5 - fVar4 * fVar6;
  *(ulong *)(param_2 + 4) = CONCAT44(fVar3 * fVar4 - fVar2 * fVar7,fVar8);
  *(ulong *)(param_2 + 6) = CONCAT44(fVar7,fVar6 * fVar2 - fVar5 * fVar3);
  fVar3 = (float)*(undefined8 *)(param_2 + 5);
  fVar4 = (float)((ulong)*(undefined8 *)(param_2 + 5) >> 0x20);
  fVar6 = SQRT(fVar4 * fVar4 + fVar8 * fVar8 + fVar3 * fVar3);
  if (fVar6 <= 1e-10) {
    param_2[4] = 0.0;
    param_2[5] = 1.0;
    fVar4 = 0.0;
  }
  else {
    fVar6 = 1.0 / fVar6;
    param_2[4] = fVar8 * fVar6;
    param_2[5] = fVar3 * fVar6;
    fVar4 = fVar4 * fVar6;
  }
  param_2[6] = fVar4;
  fVar3 = *(float *)(param_1 + 0xd0);
  param_2[0xc] = fVar2 * fVar3 + param_2[0xc];
  param_2[0xd] = fVar5 * fVar3 + param_2[0xd];
  param_2[0xe] = -local_38 * fVar3 + param_2[0xe];
  return;
}

