// hkpBoxShape::hkpBoxShape(hkVector4f const&, float)  macOS 0x10086ebf0

void FUN_10086ebf0(undefined4 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  float fVar2;
  
  *(undefined4 *)(param_2 + 1) = 0xffff0001;
  *(undefined1 *)((long)param_2 + 0xc) = 3;
  *(undefined1 *)((long)param_2 + 0xd) = 4;
  *(undefined1 *)((long)param_2 + 0xe) = 0;
  *(undefined1 *)((long)param_2 + 0xf) = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = param_1;
  *param_2 = &PTR_FUN_100dc8cf0;
  uVar1 = param_3[1];
  param_2[4] = *param_3;
  param_2[5] = uVar1;
  fVar2 = *(float *)(param_2 + 4);
  if (*(float *)((long)param_2 + 0x24) <= *(float *)(param_2 + 4)) {
    fVar2 = *(float *)((long)param_2 + 0x24);
  }
  if (*(float *)(param_2 + 5) <= fVar2) {
    fVar2 = *(float *)(param_2 + 5);
  }
  *(float *)((long)param_2 + 0x2c) = fVar2;
  return;
}

