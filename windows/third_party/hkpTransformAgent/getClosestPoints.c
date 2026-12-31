// hkpTransformAgent::getClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  Windows 0x69a4d0

void __thiscall
FUN_0069a4d0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 *local_58;
  int *local_54;
  undefined1 local_50 [76];
  
  iVar1 = *param_2;
  FUN_00644f70(param_2[2],iVar1 + 0x30);
  local_58 = local_50;
  local_54 = param_2;
  local_60 = *(undefined4 *)(iVar1 + 0x14);
  local_5c = 0;
  (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(&local_60,param_3,param_4,param_5,param_6);
  return;
}

