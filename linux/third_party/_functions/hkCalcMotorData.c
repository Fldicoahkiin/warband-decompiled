// _hkCalcMotorData  Linux 0x140dcc0

void hkCalcMotorData(long param_1,float *param_2,float *param_3)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  cVar1 = *(char *)(param_1 + 0xc);
  if (cVar1 == '\x02') {
    if (*(char *)(param_1 + 0x20) == '\0') {
      fVar4 = *(float *)(param_1 + 0x1c);
    }
    else {
      fVar4 = (param_2[7] + param_2[6]) * *(float *)(*(long *)(param_2 + 2) + 0x10);
    }
    fVar7 = *(float *)(param_1 + 0x18);
    fVar6 = param_2[5];
    fVar2 = *(float *)(param_1 + 0x14);
    fVar5 = *(float *)(param_1 + 0x10);
    fVar3 = fVar7;
LAB_0140de07:
    param_3[1] = fVar4;
    *param_3 = fVar6;
    param_3[2] = fVar2;
    param_3[3] = fVar5;
    param_3[4] = fVar7;
    param_3[5] = fVar3;
    return;
  }
  if (cVar1 < '\x03') {
    if (cVar1 == '\x01') {
      fVar4 = param_2[7];
      fVar2 = *(float *)(*(long *)(param_2 + 2) + 0xc);
      fVar5 = *(float *)(param_1 + 0x20) * fVar4 * fVar2;
      fVar2 = fVar2 * *(float *)(param_1 + 0x24);
      fVar6 = fVar4 - fVar5;
      if (ABS(fVar6) <= fVar2) {
        fVar3 = fVar4;
      }
      else {
        if (fVar6 <= 0.0) {
          fVar2 = -fVar2;
        }
        fVar3 = fVar2 + fVar5;
      }
      fVar6 = param_2[5];
      fVar2 = ABS(fVar4) - fVar6;
      fVar4 = -(ABS(fVar4) + fVar6);
      if (fVar3 <= fVar4) {
        fVar3 = fVar4;
      }
      fVar7 = *(float *)(param_1 + 0x18);
      if (fVar2 <= fVar3) {
        fVar3 = fVar2;
      }
      fVar2 = *(float *)(param_1 + 0x14);
      fVar5 = -fVar2;
      fVar4 = (fVar3 + param_2[6]) * *(float *)(*(long *)(param_2 + 2) + 0x10);
      fVar3 = *(float *)(param_1 + 0x1c);
      goto LAB_0140de07;
    }
  }
  else {
    if (cVar1 == '\x03') {
      fVar4 = **(float **)(param_2 + 2);
      fVar6 = param_2[7] + param_2[6];
      fVar7 = *(float *)(param_1 + 0x18) * fVar4 * fVar4 * (1.0 / *param_2);
      fVar3 = fVar4 * *(float *)(param_1 + 0x1c) * (1.0 / *param_2);
      if (fVar7 <= 0.0) {
        fVar7 = 0.0;
      }
      fVar2 = *(float *)(param_1 + 0x14);
      if (fVar3 <= 0.0) {
        fVar3 = 0.0;
      }
      fVar5 = *(float *)(param_1 + 0x10);
      if (1.0 <= fVar7) {
        fVar7 = 1.0;
      }
      if (1.0 <= fVar3) {
        fVar3 = 1.0;
      }
      fVar4 = 0.0;
      goto LAB_0140de07;
    }
    if (cVar1 == '\x04') {
                    /* WARNING: Could not recover jumptable at 0x0140dd54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x18))();
      return;
    }
  }
  return;
}

