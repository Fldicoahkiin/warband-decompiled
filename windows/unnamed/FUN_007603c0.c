// FUN_007603c0  Windows 0x7603c0

void FUN_007603c0(int *param_1,int param_2,int *param_3,int *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (7 < param_2) {
    iVar5 = *param_1;
    uVar2 = *(uint *)(iVar5 + 0x40);
    if ((int)uVar2 < 0) {
      uVar3 = *(uint *)(iVar5 + 0x40);
      *(uint *)(iVar5 + 0x20) = uVar3;
      *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar5 + 0x44);
      *(uint *)(iVar5 + 0x20) =
           ((int)(iVar5 + 0x40 + ((uVar2 & 0x7ffffffc) - iVar5) + -0x20) >> 3) * 8 |
           uVar3 & 0x80000003;
    }
    else {
      *(uint *)(iVar5 + 0x20) = uVar2;
      *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar5 + 0x44);
    }
    iVar4 = *param_4 + 8;
    uVar2 = *(uint *)(iVar5 + iVar4 * 8);
    puVar1 = (uint *)(iVar5 + iVar4 * 8);
    if ((int)uVar2 < 0) {
      uVar3 = *puVar1;
      *(uint *)(iVar5 + 0x28) = uVar3;
      *(uint *)(iVar5 + 0x2c) = puVar1[1];
      *(uint *)(iVar5 + 0x28) =
           ((int)((int)puVar1 + ((uVar2 & 0x7ffffffc) - iVar5) + -0x28) >> 3) * 8 |
           uVar3 & 0x80000003;
    }
    else {
      *(uint *)(iVar5 + 0x28) = uVar2;
      *(uint *)(iVar5 + 0x2c) = puVar1[1];
    }
    iVar4 = iVar4 + param_4[1];
    uVar2 = *(uint *)(iVar5 + iVar4 * 8);
    puVar1 = (uint *)(iVar5 + iVar4 * 8);
    if ((int)uVar2 < 0) {
      uVar3 = *puVar1;
      *(uint *)(iVar5 + 0x30) = uVar3;
      *(uint *)(iVar5 + 0x34) = puVar1[1];
      *(uint *)(iVar5 + 0x30) =
           ((int)((int)puVar1 + ((uVar2 & 0x7ffffffc) - iVar5) + -0x30) >> 3) * 8 |
           uVar3 & 0x80000003;
    }
    else {
      *(uint *)(iVar5 + 0x30) = uVar2;
      *(uint *)(iVar5 + 0x34) = puVar1[1];
    }
    uVar2 = *(uint *)(iVar5 + (iVar4 + param_4[2]) * 8);
    puVar1 = (uint *)(iVar5 + (iVar4 + param_4[2]) * 8);
    if ((int)uVar2 < 0) {
      uVar3 = *puVar1;
      *(uint *)(iVar5 + 0x38) = uVar3;
      *(uint *)(iVar5 + 0x3c) = puVar1[1];
      *(uint *)(iVar5 + 0x38) =
           ((int)((int)puVar1 + ((uVar2 & 0x7ffffffc) - iVar5) + -0x38) >> 3) * 8 |
           uVar3 & 0x80000003;
    }
    else {
      *(uint *)(iVar5 + 0x38) = uVar2;
      *(uint *)(iVar5 + 0x3c) = puVar1[1];
    }
  }
  if (param_3 != (int *)0x0) {
    iVar5 = param_3[2];
    if (param_3[2] <= param_3[3]) {
      iVar5 = param_3[3];
    }
    iVar4 = *param_3;
    if (*param_3 <= param_3[1]) {
      iVar4 = param_3[1];
    }
    if (iVar4 <= iVar5) {
      iVar4 = iVar5;
    }
    param_1[3] = iVar4;
  }
  return;
}

