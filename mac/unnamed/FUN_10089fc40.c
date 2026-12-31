// FUN_10089fc40  macOS 0x10089fc40

undefined4
FUN_10089fc40(undefined4 param_1,long param_2,undefined4 *param_3,long param_4,undefined4 *param_5,
             undefined8 *param_6)

{
  undefined4 uVar1;
  undefined4 local_40 [2];
  undefined4 local_38 [2];
  undefined4 local_30 [2];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_18 = *param_6;
  uStack_10 = param_6[1];
  local_28 = param_6[2];
  uStack_20 = param_6[3];
  local_30[0] = *param_3;
  local_38[0] = *param_5;
  local_40[0] = param_1;
  uVar1 = FUN_1008a12f0(param_2,param_2 + 0x10,local_30,param_4,param_4 + 0x10,local_38,local_40,
                        &local_18,&local_28);
  *param_6 = local_18;
  param_6[1] = uStack_10;
  param_6[2] = local_28;
  param_6[3] = uStack_20;
  return uVar1;
}

