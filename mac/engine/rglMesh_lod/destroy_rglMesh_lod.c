// rglMesh_lod::~rglMesh_lod()  macOS 0x1008dd2e4

void FUN_1008dd2e4(long *param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = param_1[1] - *param_1 >> 3;
  if (uVar1 < param_2) {
    FUN_1008dd310(param_1,param_2 - uVar1);
    return;
  }
  if (param_2 < uVar1) {
    param_1[1] = *param_1 + param_2 * 8;
  }
  return;
}

