// hkpCharacterProxy::phantomRemovedCallback(hkpPhantom*)  Windows 0x73e470

void __thiscall FUN_0073e470(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint local_4;
  
  FUN_006b3d30(-(uint)(param_1 != 0xc) & param_1);
  local_4 = *(uint *)(param_1 + 0x6c);
  iVar6 = local_4 - 1;
  if (3 < (int)local_4) {
    local_4 = local_4 >> 2;
    iVar1 = iVar6 * 0x30;
    iVar6 = iVar6 + local_4 * -4;
    do {
      iVar5 = *(int *)(iVar1 + 0x28 + *(int *)(param_1 + 0x68));
      if (*(char *)(iVar5 + 0x18) == '\x02') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_2) {
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
        iVar5 = *(int *)(param_1 + 0x68);
        iVar2 = *(int *)(param_1 + 0x6c) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + 4 + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + 8 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + 0xc + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + 0x10 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + 0x14 + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + 0x18 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + 0x1c + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + 0x20 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + 0x24 + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + 0x28 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + 0x2c + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar5 = *(int *)(iVar1 + -8 + *(int *)(param_1 + 0x68));
      if (*(char *)(iVar5 + 0x18) == '\x02') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_2) {
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
        iVar5 = *(int *)(param_1 + 0x68);
        iVar2 = *(int *)(param_1 + 0x6c) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + -0x30 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + -0x2c + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + -0x28 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + -0x24 + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + -0x20 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + -0x1c + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + -0x18 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + -0x14 + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + -0x10 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + -0xc + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + -8 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + -4 + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar5 = *(int *)(iVar1 + -0x38 + *(int *)(param_1 + 0x68));
      if (*(char *)(iVar5 + 0x18) == '\x02') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_2) {
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
        iVar5 = *(int *)(param_1 + 0x68);
        iVar2 = *(int *)(param_1 + 0x6c) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + -0x60 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + -0x5c + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + -0x58 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + -0x54 + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + -0x50 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + -0x4c + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + -0x48 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + -0x44 + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + -0x40 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + -0x3c + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + -0x38 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + -0x34 + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar5 = *(int *)(iVar1 + -0x68 + *(int *)(param_1 + 0x68));
      if (*(char *)(iVar5 + 0x18) == '\x02') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_2) {
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
        iVar5 = *(int *)(param_1 + 0x68);
        iVar2 = *(int *)(param_1 + 0x6c) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + -0x90 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + -0x8c + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + -0x88 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + -0x84 + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + -0x80 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + -0x7c + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + -0x78 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + -0x74 + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + -0x70 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + -0x6c + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + -0x68 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + -100 + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar1 = iVar1 + -0xc0;
      local_4 = local_4 - 1;
    } while (local_4 != 0);
  }
  if (-1 < iVar6) {
    iVar1 = iVar6 * 0x30;
    do {
      iVar5 = *(int *)(iVar1 + 0x28 + *(int *)(param_1 + 0x68));
      if (*(char *)(iVar5 + 0x18) == '\x02') {
        iVar5 = *(char *)(iVar5 + 0x10) + iVar5;
      }
      else {
        iVar5 = 0;
      }
      if (iVar5 == param_2) {
        *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + -1;
        iVar5 = *(int *)(param_1 + 0x68);
        iVar2 = *(int *)(param_1 + 0x6c) * 0x30;
        iVar3 = iVar2 + iVar5;
        *(undefined4 *)(iVar1 + iVar5) = *(undefined4 *)(iVar2 + iVar5);
        *(undefined4 *)(iVar1 + 4 + iVar5) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar1 + 8 + iVar5) = *(undefined4 *)(iVar3 + 8);
        *(undefined4 *)(iVar1 + 0xc + iVar5) = *(undefined4 *)(iVar3 + 0xc);
        *(undefined4 *)(iVar1 + 0x10 + iVar5) = *(undefined4 *)(iVar3 + 0x10);
        *(undefined4 *)(iVar1 + 0x14 + iVar5) = *(undefined4 *)(iVar3 + 0x14);
        *(undefined4 *)(iVar1 + 0x18 + iVar5) = *(undefined4 *)(iVar3 + 0x18);
        *(undefined4 *)(iVar1 + 0x1c + iVar5) = *(undefined4 *)(iVar3 + 0x1c);
        *(undefined4 *)(iVar1 + 0x20 + iVar5) = *(undefined4 *)(iVar3 + 0x20);
        *(undefined4 *)(iVar1 + 0x24 + iVar5) = *(undefined4 *)(iVar3 + 0x24);
        *(undefined4 *)(iVar1 + 0x28 + iVar5) = *(undefined4 *)(iVar3 + 0x28);
        *(undefined4 *)(iVar1 + 0x2c + iVar5) = *(undefined4 *)(iVar3 + 0x2c);
      }
      iVar6 = iVar6 + -1;
      iVar1 = iVar1 + -0x30;
    } while (-1 < iVar6);
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x90)) {
    piVar4 = *(int **)(param_1 + 0x8c);
    do {
      if (*piVar4 == param_2) goto LAB_0073e79f;
      iVar6 = iVar6 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x90));
  }
  iVar6 = -1;
LAB_0073e79f:
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
  *(undefined4 *)(*(int *)(param_1 + 0x8c) + iVar6 * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x8c) + *(int *)(param_1 + 0x90) * 4);
  return;
}

