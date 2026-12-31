// FUN_006e95b0  Windows 0x6e95b0

uint * __fastcall FUN_006e95b0(float *param_1)

{
  float *in_EAX;
  uint uVar1;
  uint uVar2;
  uint *unaff_ESI;
  uint uVar3;
  
  if (0.0 <= *param_1 * *in_EAX) {
    uVar3 = 0;
  }
  else {
    uVar3 = 8;
  }
  if (0.0 <= param_1[1] * in_EAX[1]) {
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  if (0.0 <= param_1[2] * in_EAX[2]) {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  if (param_1[3] * in_EAX[3] < 0.0) {
    *unaff_ESI = uVar1 | 1 | uVar2 | uVar3;
    return unaff_ESI;
  }
  *unaff_ESI = uVar1 | uVar2 | uVar3;
  return unaff_ESI;
}

