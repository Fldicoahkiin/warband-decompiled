// hkpShapePhantom::setTransform(hkTransformf const&)  macOS 0x1007e0120

void FUN_1007e0120(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 local_38 [40];
  
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0xf0) = *param_2;
  *(undefined8 *)(param_1 + 0xf8) = uVar1;
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x100) = param_2[2];
  *(undefined8 *)(param_1 + 0x108) = uVar1;
  uVar1 = param_2[5];
  *(undefined8 *)(param_1 + 0x110) = param_2[4];
  *(undefined8 *)(param_1 + 0x118) = uVar1;
  uVar1 = param_2[7];
  *(undefined8 *)(param_1 + 0x120) = param_2[6];
  *(undefined8 *)(param_1 + 0x128) = uVar1;
  if (*(long *)(param_1 + 0x10) != 0) {
    (**(code **)(**(long **)(param_1 + 0x20) + 0x30))
              (*(float *)(*(long *)(*(long *)(param_1 + 0x10) + 0xb8) + 0x10) * 0.5,
               *(long **)(param_1 + 0x20),param_2,local_38);
    FUN_1007e0670(param_1,local_38);
  }
  return;
}

