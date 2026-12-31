// Agent::make_sound(bool const&, int const&, int const&, float const&)  Windows 0x4b7730

void __thiscall
FUN_004b7730(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  int iVar1;
  float fVar2;
  float10 fVar3;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  float local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x868) != 0) {
    local_14 = 1.0;
    if (0.001 < *param_5) {
      DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
      fVar2 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
      param_5 = (float *)((fVar2 + fVar2) * *param_5);
      if ((float)param_5 <= 0.001) {
        if ((float)param_5 < -0.001) {
          local_14 = 1.0 / (-(float)param_5 + 1.0);
        }
      }
      else {
        local_14 = (float)param_5 + 1.0;
      }
    }
    iVar1 = *(int *)(param_1 + 0x868);
    local_10 = *(undefined4 *)(iVar1 + 0x88);
    local_c = *(undefined4 *)(iVar1 + 0x8c);
    local_8 = *(float *)(iVar1 + 0x90);
    local_4 = *(undefined4 *)(iVar1 + 0x94);
    fVar3 = (float10)FUN_004aec60();
    local_8 = (float)((fVar3 - (float10)0.30000001192092896) + (float10)local_8);
    param_5 = (float *)CONCAT31(param_5._1_3_,1);
    FUN_004ae030(param_2,0,&param_5,param_3,param_4,&local_10,&local_14);
  }
  return;
}

