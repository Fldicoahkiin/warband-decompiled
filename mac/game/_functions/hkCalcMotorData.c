// _hkCalcMotorData  macOS 0x100830250

void FUN_100830250(long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  switch(*(undefined1 *)(param_1 + 0xc)) {
  case 1:
    fVar4 = param_2[7];
    fVar5 = *(float *)(*(long *)(param_2 + 2) + 0xc);
    fVar2 = *(float *)(param_1 + 0x20) * fVar4 * fVar5;
    fVar6 = fVar4 - fVar2;
    fVar5 = fVar5 * *(float *)(param_1 + 0x24);
    fVar3 = fVar4;
    if (fVar5 < ABS(fVar6)) {
      if (fVar6 <= 0.0) {
        fVar5 = -fVar5;
      }
      fVar3 = fVar2 + fVar5;
    }
    fVar2 = param_2[5];
    fVar5 = -ABS(fVar4) - fVar2;
    if ((fVar5 <= fVar3) && (fVar5 = ABS(fVar4) - fVar2, fVar3 <= fVar5)) {
      fVar5 = fVar3;
    }
    fVar1 = (param_2[6] + fVar5) * *(float *)(*(long *)(param_2 + 2) + 0x10);
    fVar6 = *(float *)(param_1 + 0x14);
    fVar4 = *(float *)(param_1 + 0x18);
    fVar5 = -fVar6;
    fVar3 = *(float *)(param_1 + 0x1c);
    break;
  case 2:
    if (*(char *)(param_1 + 0x20) == '\0') {
      fVar1 = *(float *)(param_1 + 0x1c);
    }
    else {
      fVar1 = (param_2[6] + param_2[7]) * *(float *)(*(long *)(param_2 + 2) + 0x10);
    }
    fVar2 = param_2[5];
    fVar3 = *(float *)(param_1 + 0x18);
    fVar5 = *(float *)(param_1 + 0x10);
    fVar6 = *(float *)(param_1 + 0x14);
    fVar4 = fVar3;
    break;
  case 3:
    fVar2 = param_2[6] + param_2[7];
    fVar5 = **(float **)(param_2 + 2);
    fVar6 = *(float *)(param_1 + 0x18) * fVar5 * fVar5 * (1.0 / *param_2);
    fVar3 = 0.0;
    fVar4 = 0.0;
    if ((0.0 <= fVar6) && (fVar4 = 1.0, fVar6 <= 1.0)) {
      fVar4 = fVar6;
    }
    fVar5 = (1.0 / *param_2) * fVar5 * *(float *)(param_1 + 0x1c);
    if ((0.0 <= fVar5) && (fVar3 = 1.0, fVar5 <= 1.0)) {
      fVar3 = fVar5;
    }
    fVar5 = *(float *)(param_1 + 0x10);
    fVar6 = *(float *)(param_1 + 0x14);
    fVar1 = 0.0;
    break;
  case 4:
                    /* WARNING: Could not recover jumptable at 0x0001008303a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x18))();
    return;
  default:
    goto switchD_10083026d_default;
  }
  param_3[1] = fVar1;
  *param_3 = fVar2;
  param_3[2] = fVar6;
  param_3[3] = fVar5;
  param_3[4] = fVar4;
  param_3[5] = fVar3;
switchD_10083026d_default:
  return;
}

