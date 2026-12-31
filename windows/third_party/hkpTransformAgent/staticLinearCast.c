// hkpTransformAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  Windows 0x69a540

void FUN_0069a540(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int local_60 [2];
  undefined1 *local_58;
  int *local_54;
  undefined1 local_50 [76];
  
  iVar1 = *param_1;
  FUN_00644f70(param_1[2],iVar1 + 0x30);
  local_54 = param_1;
  local_58 = local_50;
  local_60[0] = *(int *)(iVar1 + 0x14);
  local_60[1] = 0;
  (**(code **)(*param_3 + 0x9ac +
              (uint)*(byte *)((*(int *)(local_60[0] + 0xc) + 0xd) * 0x20 + *(int *)(*param_2 + 0xc)
                             + *param_3) * 0x14))(local_60,param_2,param_3,param_4,param_5);
  return;
}

