// Troop::improve_weapon_proficiency(int, float)  macOS 0x10099c4d6

float FUN_10099c4d6(float param_1,float param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  
  fVar3 = 70.0 / (param_1 + 70.0);
  uVar1 = *(uint *)(param_3 + 0x2ac) >> 0xc & 0xf;
  if ((int)DAT_103837a0c < (int)uVar1) {
    uVar1 = DAT_103837a0c;
  }
  uVar2 = 10;
  if ((int)uVar1 < 0xb) {
    uVar2 = uVar1;
  }
  if ((float)*(int *)(&DAT_100b4f110 + (long)(int)uVar2 * 4) < param_1) {
    fVar3 = fVar3 * (20.0 / ((param_1 - (float)*(int *)(&DAT_100b4f110 + (long)(int)uVar2 * 4)) +
                            20.0));
  }
  fVar3 = (float)(~-(uint)(50.0 < param_1) & (uint)fVar3 |
                 (uint)(fVar3 * 0.65) & -(uint)(50.0 < param_1));
  fVar3 = (float)(-(uint)(100.0 < param_1) & (uint)(fVar3 * 0.65) |
                 ~-(uint)(100.0 < param_1) & (uint)fVar3);
  fVar3 = (float)(-(uint)(150.0 < param_1) & (uint)(fVar3 * 0.65) |
                 ~-(uint)(150.0 < param_1) & (uint)fVar3);
  fVar3 = (float)(-(uint)(200.0 < param_1) & (uint)(fVar3 * 0.65) |
                 ~-(uint)(200.0 < param_1) & (uint)fVar3);
  fVar3 = (float)(-(uint)(250.0 < param_1) & (uint)(fVar3 * 0.65) |
                 ~-(uint)(250.0 < param_1) & (uint)fVar3);
  fVar3 = (float)(-(uint)(300.0 < param_1) & (uint)(fVar3 * 0.65) |
                 ~-(uint)(300.0 < param_1) & (uint)fVar3);
  fVar3 = (float)(-(uint)(350.0 < param_1) & (uint)(fVar3 * 0.65) |
                 ~-(uint)(350.0 < param_1) & (uint)fVar3);
  fVar3 = (float)(-(uint)(400.0 < param_1) & (uint)(fVar3 * 0.65) |
                 ~-(uint)(400.0 < param_1) & (uint)fVar3);
  fVar3 = (float)(-(uint)(450.0 < param_1) & (uint)(fVar3 * 0.65) |
                 ~-(uint)(450.0 < param_1) & (uint)fVar3);
  fVar3 = (float)(-(uint)(500.0 < param_1) & (uint)(fVar3 * 0.65) |
                 ~-(uint)(500.0 < param_1) & (uint)fVar3);
  fVar3 = (float)(-(uint)(550.0 < param_1) & (uint)(fVar3 * 0.65) |
                 ~-(uint)(550.0 < param_1) & (uint)fVar3);
  fVar3 = (float)(-(uint)(600.0 < param_1) & (uint)(fVar3 * 0.65) |
                 ~-(uint)(600.0 < param_1) & (uint)fVar3);
  fVar3 = (float)(-(uint)(650.0 < param_1) & (uint)(fVar3 * 0.65) |
                 ~-(uint)(650.0 < param_1) & (uint)fVar3);
  fVar3 = (float)(-(uint)(700.0 < param_1) & (uint)(fVar3 * 0.65) |
                 ~-(uint)(700.0 < param_1) & (uint)fVar3);
  return (fVar3 + fVar3) * param_2 + param_1;
}

