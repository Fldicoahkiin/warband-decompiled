// rglSound::play_sound(rglSound_properties*) const  Windows 0x4505c0

void __thiscall FUN_004505c0(int *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  
  fVar4 = param_2;
  if (DAT_008619c8 == 0) {
    *(uint *)((int)param_2 + 8) = *(uint *)((int)param_2 + 8) | param_1[1];
    if ((*(uint *)((int)param_2 + 8) & 3) == 0) {
      iVar5 = FUN_004509a0();
      fVar1 = *(float *)(iVar5 + 0x30) - *(float *)((int)fVar4 + 0xc);
      fVar2 = *(float *)(iVar5 + 0x34) - *(float *)((int)fVar4 + 0x10);
      fVar3 = *(float *)(iVar5 + 0x38) - *(float *)((int)fVar4 + 0x14);
      param_2 = fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2;
      fVar7 = (float10)FUN_00623ff0();
      param_2 = (float)(param_1[1] >> 4 & 0xf);
      if (param_2 == 0.0) {
        param_2 = 7.00649e-45;
      }
      param_2 = (1.0 - ((float)(int)param_2 * 0.0625 * (float)(int)param_2 * 0.0625 * 0.47 + 0.53) *
                       (3.5 / ((float)fVar7 + 3.5))) * 255.0;
      iVar5 = FUN_00450750(&param_2);
      if (iVar5 < 2) {
        iVar6 = 2;
      }
      else {
        iVar6 = 0xff;
        if (iVar5 < 0x100) {
          iVar6 = iVar5;
        }
      }
    }
    else {
      iVar6 = 1;
    }
    iVar5 = FUN_004507a0();
    if ((iVar5 < 100) || (iVar6 < 0xd2)) {
      *(int *)((int)fVar4 + 0x20) = iVar6;
      if (-1 < *param_1) {
        FUN_004518f0(*param_1,fVar4);
        return;
      }
      if (0 < param_1[6]) {
        FUN_00450df0(param_1 + 3,fVar4);
      }
    }
  }
  return;
}

