// Missile::get_missile_rotation_frame() const  macOS 0x100a17102

void FUN_100a17102(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  long lVar2;
  int *piVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  param_1[2] = 0x3f80000000000000;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)param_1 = 0xb33bbd2e;
  *(undefined4 *)((long)param_1 + 4) = 0x80000000;
  param_1[1] = 0xbf800000;
  param_1[4] = 0x3f800000;
  param_1[5] = 0xb33bbd2e;
  if (-1 < (long)*(int *)(param_2 + 0x2048)) {
    piVar3 = (int *)(param_2 + 0x2050);
    if (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_2 + 0x2048) * 0xd28) == '\n') {
      piVar3 = (int *)(param_2 + 0x2048);
    }
    if ((-1 < (long)*piVar3) &&
       (lVar2 = (long)*piVar3 * 0xd28, *(char *)(DAT_1028261e8 + 0xcb0 + lVar2) == '\n')) {
      uVar1 = *(ulong *)(DAT_1028261e8 + 0xcb8 + lVar2) & 0xff000;
      if (uVar1 == 0x30000) {
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        fVar4 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 0.5;
      }
      else {
        if (uVar1 != 0x20000) {
          return;
        }
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        fVar4 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 3.2415926;
      }
      uVar5 = ___sincosf_stret(fVar4);
      fVar6 = (float)((ulong)uVar5 >> 0x20);
      fVar4 = (float)uVar5;
      fVar7 = (float)param_1[2];
      fVar8 = (float)((ulong)param_1[2] >> 0x20);
      *param_1 = CONCAT44(fVar4 * fVar8 + fVar6 * -0.0,fVar4 * fVar7 + fVar6 * -4.371139e-08);
      param_1[1] = CONCAT44(fVar6,fVar4 * 0.0 - fVar6);
      param_1[2] = CONCAT44(fVar8 * fVar6 - fVar4 * -0.0,fVar7 * fVar6 - fVar4 * -4.371139e-08);
      param_1[3] = CONCAT44(fVar6,fVar6 * 0.0 + fVar4);
    }
  }
  return;
}

