// hkColor::rgbFromHSV(float, float, float, float)  Linux 0x1122550

/* hkColor::rgbFromHSV(float, float, float, float) */

void hkColor::rgbFromHSV(float param_1,float param_2,float param_3,float param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (param_2 == 0.0) {
    rgbFromFloats(param_3,param_3,param_3,param_4);
    return;
  }
  if (param_1 == 1.0) {
    fVar3 = (1.0 - param_2) * param_3;
    fVar2 = fVar3;
  }
  else {
    fVar3 = param_1 * 6.0;
    fVar4 = ((fVar3 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
    iVar1 = (int)(float)((uint)fVar3 & -(uint)(8388608.0 < ABS(fVar3)) |
                        ~-(uint)(8388608.0 < ABS(fVar3)) &
                        (uint)((float)(int)-(uint)(fVar3 < fVar4) + fVar4));
    fVar3 = fVar3 - (float)iVar1;
    fVar2 = (1.0 - param_2) * param_3;
    fVar5 = (1.0 - fVar3 * param_2) * param_3;
    fVar3 = ((fVar3 + -1.0) * param_2 + 1.0) * param_3;
    fVar4 = fVar2;
    switch(iVar1) {
    case 0:
      break;
    case 1:
      fVar4 = fVar5;
      fVar3 = fVar2;
    case 2:
      rgbFromFloats(fVar4,param_3,fVar3,param_4);
      return;
    case 4:
      fVar4 = fVar3;
      fVar5 = fVar2;
    case 3:
      rgbFromFloats(fVar4,fVar5,param_3,param_4);
      return;
    default:
      fVar3 = fVar2;
      fVar2 = fVar5;
    }
  }
  rgbFromFloats(param_3,fVar3,fVar2,param_4);
  return;
}

