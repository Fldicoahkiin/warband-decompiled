// Game::get_height_at_point(rglScene*, rglVec2 const&, float&)  Windows 0x503a80

float * __thiscall FUN_00503a80(int param_1,float *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float10 fVar6;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_004fe350(&local_10);
  pfVar3 = param_2;
  param_2[1] = 0.0;
  *param_2 = 0.0;
  param_2 = (float *)0x0;
  pfVar3[2] = 0.0;
  pfVar3[3] = 0.0;
  iVar4 = 4;
  pfVar5 = (float *)(param_1 + 0x14460);
  do {
    fVar6 = (float10)FUN_00623ff0();
    iVar4 = iVar4 + -1;
    fVar2 = 1.0 / (float)fVar6;
    pfVar3[1] = pfVar3[1] + fVar2 * *pfVar5;
    *pfVar3 = pfVar5[-1] * fVar2 + *pfVar3;
    fVar1 = pfVar5[2];
    pfVar3[2] = pfVar3[2] + pfVar5[1] * fVar2;
    pfVar3[3] = pfVar3[3] + fVar1 * fVar2;
    param_2 = (float *)(fVar2 + (float)param_2);
    pfVar5 = pfVar5 + 4;
  } while (iVar4 != 0);
  param_2 = (float *)(1.0 / (float)param_2);
  pfVar3[1] = pfVar3[1] * (float)param_2;
  *pfVar3 = *pfVar3 * (float)param_2;
  pfVar3[2] = (float)param_2 * pfVar3[2];
  pfVar3[3] = (float)param_2 * pfVar3[3];
  pfVar3[1] = pfVar3[1] + local_c;
  *pfVar3 = *pfVar3 + local_10;
  pfVar3[2] = pfVar3[2] + local_8;
  pfVar3[3] = local_4 + pfVar3[3];
  if (DAT_00dd7f94 == 0) {
    param_2 = (float *)0x3f800000;
  }
  else {
    FUN_00503970(DAT_00dd7f94,&param_3,&param_2);
  }
  *pfVar3 = *pfVar3 - (float)param_2 * 10.0;
  pfVar3[2] = pfVar3[2] + (float)param_2 * pfVar3[2];
  pfVar3[3] = (float)param_2 * pfVar3[3] + pfVar3[3];
  return pfVar3;
}

