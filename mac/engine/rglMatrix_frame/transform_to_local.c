// rglMatrix_frame::transform_to_local(rglMatrix_frame const&) const  macOS 0x100a19fe2

undefined8 *
FUN_100a19fe2(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4,
             long param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = FUN_1008fe6c8(param_4,param_5 + 0x30);
  param_3[6] = uVar1;
  param_3[7] = param_2;
  uVar2 = FUN_1008fe73e(param_4,param_5);
  uVar1 = param_2;
  uVar3 = FUN_1008fe73e(param_4,param_5 + 0x10);
  uVar5 = uVar1;
  uVar4 = FUN_1008fe73e(param_4,param_5 + 0x20);
  *param_3 = uVar2;
  param_3[1] = param_2;
  param_3[2] = uVar3;
  param_3[3] = uVar1;
  param_3[4] = uVar4;
  param_3[5] = uVar5;
  return param_3;
}

