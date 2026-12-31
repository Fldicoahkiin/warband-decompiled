// Agent::set_hit_points(float const&)  Windows 0x49ee40

void __thiscall FUN_0049ee40(int param_1,float *param_2)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = *param_2;
  *(float *)(param_1 + 0x6000) = fVar1;
  FUN_006256b0((double)fVar1);
  uVar2 = FUN_00624870();
  *(undefined4 *)(param_1 + 0x6004) = uVar2;
  return;
}

