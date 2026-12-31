// hkpShapePhantom::setPosition(hkVector4f const&, float)  Windows 0x6b07b0

void __thiscall FUN_006b07b0(int param_1,undefined4 *param_2,float param_3)

{
  undefined1 local_30 [44];
  
  *(undefined4 *)(param_1 + 0xd0) = *param_2;
  *(undefined4 *)(param_1 + 0xd4) = param_2[1];
  *(undefined4 *)(param_1 + 0xd8) = param_2[2];
  *(undefined4 *)(param_1 + 0xdc) = param_2[3];
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x1c))
              (param_1 + 0xa0,*(float *)(*(int *)(*(int *)(param_1 + 8) + 0x74) + 4) * 0.5 + param_3
               ,local_30);
    FUN_006b3fe0(local_30);
  }
  return;
}

