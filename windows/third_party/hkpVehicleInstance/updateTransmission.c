// hkpVehicleInstance::updateTransmission(float, hkpVehicleTransmission::TransmissionOutput&)  Windows 0x74e930

void __thiscall FUN_0074e930(int param_1,undefined4 param_2,int param_3)

{
  *(undefined1 *)(param_3 + 0xc) = *(undefined1 *)(*(int *)(param_1 + 0x1c) + 0x20);
  *(undefined1 *)(param_3 + 0xd) = *(undefined1 *)(param_1 + 0xcc);
  *(undefined1 *)(param_3 + 0xe) = *(undefined1 *)(param_1 + 0xcd);
  *(undefined1 *)(param_3 + 0xf) = *(undefined1 *)(param_1 + 0xce);
  *(undefined4 *)(param_3 + 0x10) = *(undefined4 *)(param_1 + 0xd0);
  (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))(param_2,param_1,param_3);
  *(undefined1 *)(param_1 + 0xcc) = *(undefined1 *)(param_3 + 0xd);
  *(undefined1 *)(param_1 + 0xcd) = *(undefined1 *)(param_3 + 0xe);
  *(undefined1 *)(param_1 + 0xce) = *(undefined1 *)(param_3 + 0xf);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_3 + 0x10);
  return;
}

