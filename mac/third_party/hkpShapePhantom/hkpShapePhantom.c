// hkpShapePhantom::hkpShapePhantom(hkpShape const*, hkTransformf const&)  macOS 0x1007e0070

void FUN_1007e0070(undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined1 local_38 [24];
  
  FUN_1007b4e10(param_1,param_2,2);
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)((long)param_1 + 0xd4) = 0x80000000;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)((long)param_1 + 0xe4) = 0x80000000;
  *(undefined1 *)(param_1 + 8) = 0xe0;
  *param_1 = &PTR_thunk_FUN_1007e0c70_100db9150;
  FUN_1008171d0(local_38,param_3);
  FUN_1007fb1c0(param_1 + 0x1e,param_3 + 0x30,local_38);
  param_1[6] = param_1 + 0x1e;
  return;
}

