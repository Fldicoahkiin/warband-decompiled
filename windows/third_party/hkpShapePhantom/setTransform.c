// hkpShapePhantom::setTransform(hkTransformf const&)  Windows 0x6b0750

void __thiscall FUN_006b0750(int param_1,undefined4 param_2)

{
  undefined1 local_30 [44];
  
  FUN_00648be0(param_2);
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))
              (param_2,*(float *)(*(int *)(*(int *)(param_1 + 8) + 0x74) + 4) * 0.5,local_30);
    FUN_006b3fe0(local_30);
  }
  return;
}

