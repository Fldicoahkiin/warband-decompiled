// rglMesh_lod::deform_to_time(float const&)  Windows 0x4acc30

void __thiscall FUN_004acc30(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (0 < *(int *)(param_1 + 0x98)) {
    do {
      FUN_004acb40(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x98));
  }
  return;
}

