// FUN_100a439a4  macOS 0x100a439a4

void FUN_100a439a4(long param_1,float *param_2,float *param_3,undefined8 *param_4)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *param_3;
  fVar4 = *param_2;
  fVar1 = param_2[1];
  fVar6 = (fVar4 - fVar3) / *(float *)(param_1 + 0x10);
  fVar5 = (fVar1 - fVar3) / *(float *)(param_1 + 0x10);
  uVar2 = CONCAT44((int)(float)(~-(uint)(0.0 < fVar5) & (uint)(fVar5 + -0.9999999) |
                               (uint)fVar5 & -(uint)(0.0 < fVar5)) & *(uint *)(param_1 + 0x2c),
                   (int)(float)(~-(uint)(0.0 < fVar6) & (uint)(fVar6 + -0.9999999) |
                               (uint)fVar6 & -(uint)(0.0 < fVar6)) & *(uint *)(param_1 + 0x28));
  *param_4 = uVar2;
  fVar4 = (fVar4 + fVar3) / *(float *)(param_1 + 0x10);
  fVar3 = (fVar3 + fVar1) / *(float *)(param_1 + 0x10);
  param_4[1] = CONCAT44((int)(float)(~-(uint)(0.0 < fVar3) & (uint)(fVar3 + -0.9999999) |
                                    (uint)fVar3 & -(uint)(0.0 < fVar3)) & *(uint *)(param_1 + 0x2c),
                        (int)(float)(~-(uint)(0.0 < fVar4) & (uint)(fVar4 + -0.9999999) |
                                    (uint)fVar4 & -(uint)(0.0 < fVar4)) & *(uint *)(param_1 + 0x28))
  ;
  param_4[2] = uVar2;
  param_4[3] = 0;
  FUN_100a43a94(param_1,param_4);
  return;
}

