// hkpVehicleLinearCastWheelCollide::init(hkpVehicleInstance const*)  macOS 0x100025560

void FUN_100025560(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  uint uVar3;
  void *pvVar4;
  undefined8 uVar5;
  uint uVar6;
  byte bVar7;
  long lVar8;
  long lVar9;
  byte bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  undefined4 local_3c;
  
  bVar7 = *(byte *)(*(long *)(param_2 + 0x38) + 0x20);
  uVar3 = (uint)bVar7;
  if (*(int *)(param_1 + 0x20) == 0) {
    uVar6 = *(uint *)(param_1 + 0x24) & 0x3fffffff;
    if (uVar6 < uVar3) {
      uVar6 = uVar6 * 2;
      if (uVar6 <= uVar3) {
        uVar6 = uVar3;
      }
      FUN_1007fb270(&DAT_103b87f60,(long *)(param_1 + 0x18),uVar6,0x60);
    }
    *(uint *)(param_1 + 0x20) = uVar3;
    if (bVar7 == 0) {
      *(long *)(param_1 + 0x40) = *(long *)(param_2 + 0x30) + 0x20;
      return;
    }
    lVar9 = 8;
    lVar8 = 8;
    bVar10 = bVar7;
    do {
      lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 0x90);
      uVar1 = *(undefined4 *)(lVar2 + -8 + lVar8);
      local_50 = *(float *)(lVar2 + lVar8);
      local_40 = local_50 * 0.5;
      local_48 = 0;
      local_44 = 0;
      local_3c = 0;
      local_58 = 0x80000000;
      local_54 = 0x80000000;
      local_50 = local_50 * -0.5;
      local_4c = 0;
      pvVar4 = _pthread_getspecific(DAT_103b88b88);
      uVar5 = (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                        (*(long **)((long)pvVar4 + 0x58),0x70);
      FUN_1008aa730(uVar1,0,uVar5,&local_48,&local_58);
      *(undefined8 *)(*(long *)(param_1 + 0x18) + lVar9) = uVar5;
      lVar8 = lVar8 + 0x28;
      lVar9 = lVar9 + 0x60;
      bVar10 = bVar10 - 1;
    } while (bVar10 != 0);
  }
  *(long *)(param_1 + 0x40) = *(long *)(param_2 + 0x30) + 0x20;
  if (bVar7 != 0) {
    lVar9 = 0;
    lVar8 = 8;
    bVar7 = 0;
    do {
      FUN_100025900(param_1,param_2,bVar7);
      lVar2 = *(long *)(*(long *)(param_2 + 0x38) + 0x90);
      fVar14 = *(float *)(lVar2 + -8 + lVar8);
      fVar15 = *(float *)(lVar2 + lVar8) * 0.5;
      lVar2 = *(long *)(param_1 + 0x18);
      fStack_6c = *(float *)(lVar2 + 0x5c + lVar9);
      fVar11 = ABS(*(float *)(lVar2 + 0x20 + lVar9) * fVar14) +
               ABS(*(float *)(lVar2 + 0x10 + lVar9) * fVar14) +
               ABS(*(float *)(lVar2 + 0x30 + lVar9) * fVar15) + 0.0;
      fVar12 = ABS(*(float *)(lVar2 + 0x24 + lVar9) * fVar14) +
               ABS(*(float *)(lVar2 + 0x14 + lVar9) * fVar14) +
               ABS(*(float *)(lVar2 + 0x34 + lVar9) * fVar15) + 0.0;
      fVar13 = ABS(*(float *)(lVar2 + 0x28 + lVar9) * fVar14) +
               ABS(*(float *)(lVar2 + 0x18 + lVar9) * fVar14) +
               ABS(*(float *)(lVar2 + 0x38 + lVar9) * fVar15) + 0.0;
      fVar14 = ABS(fVar14 * *(float *)(lVar2 + 0x2c + lVar9)) +
               ABS(*(float *)(lVar2 + 0x1c + lVar9) * fVar14) +
               ABS(fVar15 * *(float *)(lVar2 + 0x3c + lVar9)) + 0.0;
      local_78 = *(float *)(lVar2 + 0x50 + lVar9);
      fStack_74 = *(float *)(lVar2 + 0x54 + lVar9);
      fStack_70 = *(float *)(lVar2 + 0x58 + lVar9);
      local_68 = fVar11 + local_78;
      fStack_64 = fStack_74 + fVar12;
      fStack_60 = fStack_70 + fVar13;
      fStack_5c = fStack_6c + fVar14;
      local_78 = local_78 - fVar11;
      fStack_74 = fStack_74 - fVar12;
      fStack_70 = fStack_70 - fVar13;
      fStack_6c = fStack_6c - fVar14;
      pvVar4 = _pthread_getspecific(DAT_103b88b88);
      uVar5 = (**(code **)(**(long **)((long)pvVar4 + 0x58) + 0x10))
                        (*(long **)((long)pvVar4 + 0x58),0x130);
      FUN_1007d1410(uVar5,&local_78,*(undefined4 *)(param_1 + 0x10));
      *(undefined8 *)(*(long *)(param_1 + 0x18) + lVar9) = uVar5;
      FUN_1007e0ba0(*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar9),param_1 + 0x38);
      bVar7 = bVar7 + 1;
      lVar8 = lVar8 + 0x28;
      lVar9 = lVar9 + 0x60;
    } while (uVar3 != bVar7);
  }
  return;
}

