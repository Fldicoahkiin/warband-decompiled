// FUN_00665f10  Windows 0x665f10

void FUN_00665f10(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_00671ce0(param_2);
    *param_1 = hkpFastMeshShape::vftable;
    param_1[4] = hkpFastMeshShape::vftable;
    if (param_2 != 0) {
      param_1[3] = 0x17;
    }
  }
  return;
}

