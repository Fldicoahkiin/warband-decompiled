// rglStrategic_entity::pre_tick(float const&)  macOS 0x100a6798a

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a6798a(long param_1,float *param_2)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar10;
  undefined1 auVar9 [16];
  float fVar11;
  float fVar12;
  ulong uVar13;
  float fVar14;
  
  if (*(long **)(param_1 + 0x1a8) == (long *)0x0) {
    return;
  }
  cVar2 = (**(code **)(**(long **)(param_1 + 0x1a8) + 0x90))();
  if (cVar2 == '\0') {
    return;
  }
  if (*param_2 <= 0.0) {
    return;
  }
  lVar1 = *(long *)(param_1 + 0x1a8);
  fVar4 = *(float *)(lVar1 + 0x17c);
  fVar5 = *(float *)(lVar1 + 0x180);
  fVar14 = *(float *)(lVar1 + 0x184);
  if ((((fVar4 == 1.0) && (!NAN(fVar4))) && (fVar5 == 1.0)) && (!NAN(fVar5))) {
    fVar5 = 1.0;
    if ((fVar14 == 1.0) && (!NAN(fVar14))) {
      uVar3 = FUN_1008fe6c8(lVar1 + 0x28,param_1 + 0x98);
      fVar5 = (float)((ulong)uVar3 >> 0x20);
      fVar4 = (float)uVar3;
      lVar1 = *(long *)(param_1 + 0x1a8);
      uVar3 = CONCAT44((float)((ulong)*(undefined8 *)(lVar1 + 0x98) >> 0x20) +
                       fVar14 * (float)((ulong)*(undefined8 *)(lVar1 + 0x88) >> 0x20) +
                       (float)((ulong)*(undefined8 *)(lVar1 + 0x78) >> 0x20) * fVar5 +
                       fVar4 * (float)((ulong)*(undefined8 *)(lVar1 + 0x68) >> 0x20),
                       (float)*(undefined8 *)(lVar1 + 0x98) +
                       fVar14 * (float)*(undefined8 *)(lVar1 + 0x88) +
                       (float)*(undefined8 *)(lVar1 + 0x78) * fVar5 +
                       fVar4 * (float)*(undefined8 *)(lVar1 + 0x68));
      fVar12 = 0.0;
      fVar5 = *(float *)(lVar1 + 0x90) * fVar14 +
              *(float *)(lVar1 + 0x80) * fVar5 + *(float *)(lVar1 + 0x70) * fVar4 +
              *(float *)(lVar1 + 0xa0);
      fVar4 = *(float *)(param_1 + 0x98);
      uVar13 = (ulong)*(uint *)(param_1 + 0x9c);
      goto LAB_100a67bf0;
    }
  }
  auVar9._4_4_ = fVar5;
  auVar9._0_4_ = fVar4;
  auVar9._8_8_ = 0;
  auVar9 = divps(_DAT_100b4c9a0,auVar9);
  fVar14 = 1.0 / fVar14;
  fVar8 = auVar9._0_4_;
  fVar10 = auVar9._4_4_;
  fVar4 = *(float *)(param_1 + 0x98);
  fVar5 = fVar4 - *(float *)(lVar1 + 0x58);
  uVar13 = *(ulong *)(param_1 + 0x9c);
  fVar11 = (float)uVar13 - (float)*(undefined8 *)(lVar1 + 0x5c);
  fVar12 = (float)(uVar13 >> 0x20) - (float)((ulong)*(undefined8 *)(lVar1 + 0x5c) >> 0x20);
  fVar6 = fVar12 * *(float *)(lVar1 + 0x30) * fVar8 +
          fVar11 * *(float *)(lVar1 + 0x2c) * fVar8 + fVar5 * *(float *)(lVar1 + 0x28) * fVar8;
  fVar7 = fVar12 * *(float *)(lVar1 + 0x40) * fVar10 +
          fVar11 * *(float *)(lVar1 + 0x3c) * fVar10 + fVar5 * *(float *)(lVar1 + 0x38) * fVar10;
  fVar12 = fVar12 * (float)((ulong)*(undefined8 *)(lVar1 + 0x4c) >> 0x20) * fVar14;
  fVar5 = fVar12 + fVar5 * *(float *)(lVar1 + 0x48) * fVar14 +
                   fVar11 * (float)*(undefined8 *)(lVar1 + 0x4c) * fVar14;
  uVar3 = CONCAT44(fVar5 * (float)((ulong)*(undefined8 *)(lVar1 + 0x88) >> 0x20) * fVar14 +
                   (float)((ulong)*(undefined8 *)(lVar1 + 0x78) >> 0x20) * fVar10 * fVar7 +
                   fVar6 * fVar8 * (float)((ulong)*(undefined8 *)(lVar1 + 0x68) >> 0x20) +
                   (float)((ulong)*(undefined8 *)(lVar1 + 0x98) >> 0x20),
                   fVar5 * (float)*(undefined8 *)(lVar1 + 0x88) * fVar14 +
                   (float)*(undefined8 *)(lVar1 + 0x78) * fVar10 * fVar7 +
                   fVar6 * fVar8 * (float)*(undefined8 *)(lVar1 + 0x68) +
                   (float)*(undefined8 *)(lVar1 + 0x98));
  fVar5 = fVar5 * fVar14 * *(float *)(lVar1 + 0x90) +
          *(float *)(lVar1 + 0x80) * fVar10 * fVar7 + fVar6 * *(float *)(lVar1 + 0x70) * fVar8 +
          *(float *)(lVar1 + 0xa0);
LAB_100a67bf0:
  fVar4 = (float)uVar3 - fVar4;
  if (((fVar4 != 0.0) || (NAN(fVar4))) ||
     ((fVar4 = (float)((ulong)uVar3 >> 0x20) - (float)uVar13, fVar4 != 0.0 ||
      (((NAN(fVar4) || (fVar4 = fVar5 - *(float *)(param_1 + 0xa0), fVar4 != 0.0)) || (NAN(fVar4))))
      ))) {
    *(undefined8 *)(param_1 + 0x98) = uVar3;
    *(ulong *)(param_1 + 0xa0) = CONCAT44(fVar12,fVar5);
    *(undefined1 *)(param_1 + 0x171) = 1;
  }
                    /* WARNING: Read-only address (ram,0x000100b4c9a0) is written */
  return;
}

