// Agent::camera_attachable()  Windows 0x4a49f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall FUN_004a49f0(int param_1)

{
  float10 fVar1;
  
  if ((*(int *)(param_1 + 0x28) != 0) || (*(int *)(param_1 + 0x868) == 0)) {
    return 0;
  }
  if ((DAT_00dd8048 != 0) &&
     ((*(int *)(param_1 + 0x30) != 1 &&
      (fVar1 = (float10)FUN_00448e90(), (float10)_DAT_0087c2e4 <= fVar1)))) {
    return 0;
  }
  return 1;
}

