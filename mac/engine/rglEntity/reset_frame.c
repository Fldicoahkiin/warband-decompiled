// rglEntity::reset_frame(rglMatrix_frame const&)  macOS 0x10090ade0

void FUN_10090ade0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 0xa0) = param_2[7];
  *(undefined8 *)(param_1 + 0x98) = param_2[6];
  *(undefined8 *)(param_1 + 0x90) = param_2[5];
  *(undefined8 *)(param_1 + 0x88) = param_2[4];
  *(undefined8 *)(param_1 + 0x80) = param_2[3];
  *(undefined8 *)(param_1 + 0x78) = param_2[2];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x70) = param_2[1];
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  *(undefined1 *)(param_1 + 0x171) = 1;
  return;
}

