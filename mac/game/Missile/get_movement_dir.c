// Missile::get_movement_dir() const  macOS 0x100a17060

undefined1  [16] FUN_100a17060(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar6;
  undefined8 uVar5;
  float fVar7;
  ulong uVar8;
  float fVar9;
  undefined1 auVar10 [16];
  
  lVar2 = (long)*(int *)(param_1 + 0x18) * 0x10;
  lVar3 = (long)*(int *)(param_1 + 0x14) * 0x10;
  uVar5 = *(undefined8 *)(param_1 + 0xe0 + lVar2);
  uVar1 = *(undefined8 *)(param_1 + 0xe0 + lVar3);
  fVar4 = ((float)uVar5 - (float)uVar1) * 50.0;
  fVar6 = ((float)((ulong)uVar5 >> 0x20) - (float)((ulong)uVar1 >> 0x20)) * 50.0;
  fVar7 = (*(float *)(param_1 + 0xe8 + lVar2) - *(float *)(param_1 + 0xe8 + lVar3)) * 50.0;
  fVar9 = SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar4 * fVar4);
  if (fVar9 <= 1e-10) {
    uVar8 = 0;
    uVar5 = 0x3f80000000000000;
  }
  else {
    fVar9 = 1.0 / fVar9;
    uVar5 = CONCAT44(fVar6 * fVar9,fVar4 * fVar9);
    uVar8 = (ulong)(uint)(fVar7 * fVar9);
  }
  auVar10._8_8_ = uVar8;
  auVar10._0_8_ = uVar5;
  return auVar10;
}

