// FUN_00433e80  Windows 0x433e80

void __thiscall FUN_00433e80(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *param_1 = *(undefined4 *)(param_2 + 0xa0);
  param_1[1] = *(undefined4 *)(param_2 + 0x134);
  param_1[2] = *(undefined4 *)(param_2 + 0x138);
  param_1[3] = *(undefined4 *)(param_2 + 0x13c);
  *(undefined1 *)(param_1 + 4) = *(undefined1 *)(param_2 + 0x140);
  param_1[5] = *(undefined4 *)(param_2 + 0x144);
  param_1[6] = *(undefined4 *)(param_2 + 0x148);
  param_1[7] = *(undefined4 *)(param_2 + 0x370);
  param_1[8] = *(undefined4 *)(param_2 + 0x14c);
  param_1[9] = *(undefined4 *)(param_2 + 0x150);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 0x154);
  iVar2 = param_2;
  if (*(char *)(param_2 + 0x1e8) == '\0') {
    iVar2 = *(int *)(param_2 + 0xa0);
  }
  iVar1 = param_2;
  if (*(char *)(param_2 + 0x1e9) == '\0') {
    iVar1 = *(int *)(param_2 + 0xa0);
  }
  param_1[0xc] = *(undefined4 *)(iVar1 + 0x25c);
  param_1[0xd] = *(undefined4 *)(iVar1 + 0x270);
  param_1[0xe] = *(undefined4 *)(iVar1 + 0x264);
  param_1[0xf] = *(undefined4 *)(iVar1 + 0x278);
  param_1[0x10] = *(undefined4 *)(iVar2 + 0x284);
  param_1[0x11] = *(undefined4 *)(iVar2 + 0x298);
  param_1[0x12] = *(undefined4 *)(iVar2 + 0x28c);
  param_1[0x13] = *(undefined4 *)(iVar2 + 0x2a0);
  param_1[0xb] = *(undefined4 *)(param_2 + 600);
  puVar3 = (undefined4 *)(param_2 + 0x2ac);
  puVar4 = param_1 + 0x14;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(param_2 + 0x2ec);
  puVar4 = param_1 + 0x24;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = (undefined4 *)(param_2 + 0x158);
  puVar4 = param_1 + 0x34;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  if (*(char *)(param_2 + 0x1e9) == '\0') {
    iVar2 = FUN_0041ee90();
  }
  else {
    iVar2 = param_2 + 0x198;
  }
  param_1[0x246] = (*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 0x48;
  if (*(char *)(param_2 + 0x1e8) == '\0') {
    iVar2 = FUN_0041eef0();
  }
  else {
    iVar2 = param_2 + 0x1d8;
  }
  param_1[0x247] = ((*(int *)(iVar2 + 8) - *(int *)(iVar2 + 4)) / 6) * 3;
  iVar2 = *(int *)(param_2 + 0x33c);
  param_1[0x44] = iVar2;
  if (*(void **)(param_2 + 0x338) == (void *)0x0) {
    param_1[0x45] = 0;
  }
  else {
    _memcpy(param_1 + 0x46,*(void **)(param_2 + 0x338),iVar2 << 6);
    param_1[0x45] = param_1 + 0x46;
  }
  *(undefined1 *)(param_1 + 0x248) = *(undefined1 *)(param_2 + 0x1e8);
  *(undefined1 *)((int)param_1 + 0x921) = *(undefined1 *)(param_2 + 0x1e9);
  param_1[0x249] = *(undefined4 *)(param_2 + 0x204);
  return;
}

