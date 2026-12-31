// FUN_0067a840  Windows 0x67a840

undefined4 * __thiscall FUN_0067a840(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00671c80(param_2,param_3);
  *param_1 = hkpStorageMeshShape::vftable;
  param_1[4] = hkpStorageMeshShape::vftable;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0x80000000;
  return param_1;
}

