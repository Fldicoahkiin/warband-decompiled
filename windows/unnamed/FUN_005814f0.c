// FUN_005814f0  Windows 0x5814f0

void FUN_005814f0(int *param_1,float param_2,float param_3,float param_4,float param_5,float param_6
                 )

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float unaff_ESI;
  undefined1 auStack_12 [2];
  float local_10;
  float local_c;
  float fStack_8;
  
  fVar1 = param_3 * 0.65;
  iVar4 = FUN_0057b780();
  fVar2 = fVar1 * (float)iVar4 * 0.39;
  fVar3 = param_3 * param_4 - (param_6 * param_3) / param_5;
  if (fVar3 < fVar2) {
    fVar1 = (fVar3 / fVar2) * fVar1;
  }
  local_10 = fVar1;
  local_c = fVar1;
  (**(code **)(*param_1 + 0x7c))(&local_10);
  local_c = 0.0;
  fStack_8 = param_2 * 0.5 - unaff_ESI * 0.3;
  (**(code **)(*param_1 + 0x80))(&local_c);
  (**(code **)(*param_1 + 200))(auStack_12 + -6,param_2);
  return;
}

