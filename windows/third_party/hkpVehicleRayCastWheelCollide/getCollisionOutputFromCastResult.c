// hkpVehicleRayCastWheelCollide::getCollisionOutputFromCastResult(hkpVehicleInstance const*, unsigned char, hkpWorldRayCastOutput const&, hkpVehicleWheelCollide::CollisionDetectionWheelOutput&) const  Windows 0x753380

void FUN_00753380(int param_1,byte param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  iVar4 = (uint)param_2 * 0xe0 + *(int *)(param_1 + 0x48);
  uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x34) + 8) + 0x20 + (uint)param_2 * 0x30);
  param_3[9] = 0;
  param_3[0x12] = uVar1;
  param_3[0x13] = 0;
  *param_3 = *(undefined4 *)(iVar4 + 0x60);
  param_3[1] = *(undefined4 *)(iVar4 + 100);
  param_3[2] = *(undefined4 *)(iVar4 + 0x68);
  param_3[3] = *(undefined4 *)(iVar4 + 0x6c);
  fVar2 = *(float *)(iVar4 + 0x84);
  fVar3 = *(float *)(iVar4 + 0x88);
  param_3[4] = -*(float *)(iVar4 + 0x80);
  param_3[5] = -fVar2;
  param_3[6] = -fVar3;
  param_3[8] = 0;
  param_3[0x14] = 0x3f800000;
  param_3[7] = uVar1;
  return;
}

