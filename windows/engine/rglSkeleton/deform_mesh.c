// rglSkeleton::deform_mesh(rglMesh*, bool)  Windows 0x4b58a0

void __thiscall FUN_004b58a0(int *param_1,char param_2)

{
  uint uVar1;
  
  if ((char)param_1[0x1b] != '\0') {
    *(char *)(param_1 + 0x1b) = param_2;
    return;
  }
  if (param_2 == '\0') {
    *(undefined1 *)(param_1 + 0x1b) = 0;
    return;
  }
  if ((char)param_1[0x18] == '\0') {
    if (param_1[0x1e] == 0) {
      FUN_0044e540(param_1);
    }
    else {
      FUN_0044dc40();
    }
  }
  uVar1 = 0;
  if (param_1[0xe] - param_1[0xd] >> 2 != 0) {
    do {
      FUN_00450130(*(undefined4 *)(param_1[0xd] + uVar1 * 4),1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(param_1[0xe] - param_1[0xd] >> 2));
  }
  uVar1 = 0;
  if (param_1[0x12] - param_1[0x11] >> 2 != 0) {
    do {
      FUN_004accf0(*(undefined4 *)(param_1[0x11] + uVar1 * 4),1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(param_1[0x12] - param_1[0x11] >> 2));
  }
  *(char *)(param_1 + 0x1b) = param_2;
  return;
}

