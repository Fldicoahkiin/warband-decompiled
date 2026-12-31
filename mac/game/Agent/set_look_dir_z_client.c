// Agent::set_look_dir_z_client(float const&)  macOS 0x1009ba11a

void FUN_1009ba11a(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = param_1[2];
  fVar1 = 0.999;
  if (fVar3 <= 0.999) {
    fVar1 = fVar3;
  }
  fVar3 = (float)(-(uint)(fVar3 < -0.999) & 0xbf7fbe77 | ~-(uint)(fVar3 < -0.999) & (uint)fVar1);
  param_1[2] = fVar3;
  fVar1 = (float)*(undefined8 *)param_1;
  fVar2 = (float)((ulong)*(undefined8 *)param_1 >> 0x20);
  fVar4 = SQRT(fVar2 * fVar2 + fVar1 * fVar1);
  fVar3 = SQRT(1.0 - fVar3 * fVar3);
  if ((fVar4 < fVar3 + -1e-07) || (fVar3 + 1e-07 < fVar4)) {
    if (fVar4 <= 1e-09) {
      *param_1 = 0.0;
    }
    else {
      *param_1 = (fVar3 / fVar4) * fVar1;
      fVar3 = (fVar3 / fVar4) * fVar2;
    }
    param_1[1] = fVar3;
  }
  return;
}

