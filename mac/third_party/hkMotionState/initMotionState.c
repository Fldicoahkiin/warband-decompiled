// hkMotionState::initMotionState(hkVector4f const&, hkQuaternionf const&)  macOS 0x1007fb1c0

void FUN_1007fb1c0(long param_1,undefined4 *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20;
  undefined4 local_1c;
  
  FUN_1007f9130(param_1 + 0x40);
  FUN_1008061a0(param_1,param_3);
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(param_1 + 0x30) = *param_2;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined4 *)(param_1 + 0x38) = uVar2;
  *(undefined4 *)(param_1 + 0x3c) = uVar3;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
  *(undefined2 *)(param_1 + 0xa4) = 0;
  *(undefined2 *)(param_1 + 0xa6) = 0;
  *(undefined2 *)(param_1 + 0xa8) = 0;
  local_1c = 0;
  FUN_1007fb910(param_1 + 0xaa,&local_1c);
  local_20 = 0;
  FUN_1007fb910(param_1 + 0xab,&local_20);
  *(undefined1 *)(param_1 + 0xac) = 0;
  return;
}

