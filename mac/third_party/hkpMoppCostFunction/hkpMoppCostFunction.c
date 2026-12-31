// hkpMoppCostFunction::hkpMoppCostFunction(hkpMoppCostFunction::hkpMoppSplitCostParams const&)  macOS 0x1007a0210

void FUN_1007a0210(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = PTR_vtable_100c10380 + 0x10;
  *(undefined8 *)((long)param_1 + 0xc) = 0x3f8000003f800000;
  *(undefined8 *)((long)param_1 + 0x14) = 0x3f8000003f800000;
  *(undefined8 *)((long)param_1 + 0x1c) = 0x3f0000003f800000;
  *(undefined8 *)((long)param_1 + 0x1c) = param_2[2];
  uVar1 = *param_2;
  *(undefined8 *)((long)param_1 + 0x14) = param_2[1];
  *(undefined8 *)((long)param_1 + 0xc) = uVar1;
  return;
}

