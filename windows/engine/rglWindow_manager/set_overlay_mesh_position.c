// rglWindow_manager::set_overlay_mesh_position(rglVec2 const&, int)  Windows 0x45b600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0045b600(int param_1,undefined4 *param_2,int param_3)

{
  float fVar1;
  byte bVar2;
  float local_20;
  float local_1c;
  float local_10;
  float local_c;
  
  *(undefined4 *)(param_1 + 0x4918) = *param_2;
  *(undefined4 *)(param_1 + 0x491c) = param_2[1];
  *(undefined4 *)(param_1 + 0x4920) = 0x3f800000;
  if (0.95 < *(float *)(param_1 + 0x4918)) {
    *(undefined4 *)(param_1 + 0x4918) = 0x3f733333;
  }
  if (*(float *)(param_1 + 0x4918) < 0.05) {
    *(undefined4 *)(param_1 + 0x4918) = 0x3d4ccccd;
  }
  if (*(int *)(param_1 + 0xaf4) != 0) {
    FUN_00459200(&local_20,&local_10,0);
    if (0.011 <= local_20 + *(float *)(param_1 + 0x4918)) {
      if (0.989 < local_10 + *(float *)(param_1 + 0x4918)) {
        *(float *)(param_1 + 0x4918) = 0.989 - local_10;
      }
    }
    else {
      *(float *)(param_1 + 0x4918) = 0.011 - local_20;
    }
    if (0.011 <= local_1c + *(float *)(param_1 + 0x491c)) {
      if (0.739 < *(float *)(param_1 + 0x491c) + local_c) {
        *(float *)(param_1 + 0x491c) = 0.739 - local_c;
      }
    }
    else {
      *(float *)(param_1 + 0x491c) = 0.011 - local_1c;
    }
    if (0.728 < local_c - local_1c) {
      fVar1 = 0.728 / (local_c - local_1c);
      *(float *)(param_1 + 0x4920) = fVar1;
      *(float *)(param_1 + 0x491c) = 0.011 - fVar1 * local_1c;
    }
  }
  bVar2 = 0;
  if ((((param_3 == 1) || ((param_3 == 2 && (DAT_0085f714 == 1)))) &&
      (bVar2 = 1, *(char *)(param_1 + 0x4940) != '\0')) &&
     ((*(char *)(param_1 + 0x4941) != '\0' || (*(float *)(param_1 + 0xe7d8) <= _DAT_0085f76c)))) {
    fVar1 = (float)*(int *)(param_1 + 0xad8) /
            ((float)*(int *)(param_1 + 0xadc) / *(float *)(param_1 + 0xaa4));
    if (fVar1 < 1.0) {
      fVar1 = 1.0;
    }
    *(float *)(param_1 + 0x4918) = fVar1 * (*(float *)(param_1 + 0x4918) - 0.5) + 0.5;
  }
  DAT_0085f714 = (uint)bVar2;
  return;
}

