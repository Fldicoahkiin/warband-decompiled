// Troop::set_age(float)  macOS 0x10090dc2a

void FUN_10090dc2a(int *param_1,ulong *param_2)

{
  float fVar1;
  ulong uVar2;
  ulong uVar3;
  char cVar4;
  float fVar5;
  
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  *param_2 = (long)(int)((float)param_1[0x4c] * 63.0) << 0x1e |
             (long)(int)((float)param_1[0x4d] * 63.0) << 0x18 |
             (long)param_1[3] << 0x12 |
             (long)param_1[5] << 0xc | (long)param_1[1] + 1U | (long)*param_1 * 0x40 + 0x40U;
  uVar2 = (ulong)*(int *)(*(long *)(param_1 + 6) + 0x168 + (long)param_1[2] * 0x478);
  if (0 < (long)uVar2) {
    uVar3 = 0;
    do {
      cVar4 = (char)uVar3 + -0x15;
      if (uVar3 < 0x15) {
        cVar4 = (char)uVar3;
      }
      fVar1 = (float)param_1[uVar3 + 0xd];
      fVar5 = (float)_floorf();
      param_2[(ulong)(0x14 < uVar3) + 1] =
           param_2[(ulong)(0x14 < uVar3) + 1] |
           (long)(int)((int)fVar5 + (uint)(0.5 < fVar1 * 7.0 - fVar5)) << (cVar4 * '\x03' & 0x3fU);
      uVar3 = uVar3 + 1;
    } while (uVar2 != uVar3);
  }
  return;
}

