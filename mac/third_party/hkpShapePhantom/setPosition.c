// hkpShapePhantom::setPosition(hkVector4f const&, float)  macOS 0x1007e01a0

void FUN_1007e01a0(float param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 local_38 [40];
  
  uVar1 = param_3[1];
  *(undefined8 *)(param_2 + 0x120) = *param_3;
  *(undefined8 *)(param_2 + 0x128) = uVar1;
  if (*(long *)(param_2 + 0x10) != 0) {
    (**(code **)(**(long **)(param_2 + 0x20) + 0x30))
              (*(float *)(*(long *)(*(long *)(param_2 + 0x10) + 0xb8) + 0x10) * 0.5 + param_1,
               *(long **)(param_2 + 0x20),param_2 + 0xf0,local_38);
    FUN_1007e0670(param_2,local_38);
  }
  return;
}

