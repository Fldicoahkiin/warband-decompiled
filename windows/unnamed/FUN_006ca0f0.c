// FUN_006ca0f0  Windows 0x6ca0f0

undefined4
FUN_006ca0f0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar6 = 8;
  puVar5 = param_3 + 3;
  puVar2 = param_4 + 2;
  do {
    puVar2[-2] = puVar5[-3];
    puVar2[-1] = puVar5[-2];
    *puVar2 = *(undefined4 *)(((int)param_3 - (int)param_4) + (int)puVar2);
    puVar2[1] = *puVar5;
    iVar6 = iVar6 + -1;
    puVar5 = puVar5 + 4;
    puVar2 = puVar2 + 4;
  } while (0 < iVar6);
  iVar6 = *(int *)param_3[7];
  param_4[5] = *(undefined4 *)(*(int *)(iVar6 + 0x28) + (uint)*(ushort *)(param_4 + 4) * 4);
  switch(*(undefined1 *)param_3) {
  case 0:
    if (1 < (int)param_3[8]) {
      *(short *)(param_3 + 4) = *(short *)(param_3 + 4) + 1;
      param_3[8] = param_3[8] + -1;
      param_4[8] = 1;
      return 1;
    }
    break;
  case 1:
    if (0x80 < *(ushort *)((int)param_3 + 0x26)) {
      *(ushort *)((int)param_3 + 0x26) = *(ushort *)((int)param_3 + 0x26) - 0x80;
      *(short *)(param_3 + 9) = *(short *)(param_3 + 9) + 0x80;
      *(undefined2 *)((int)param_4 + 0x26) = 0x80;
      return 1;
    }
    break;
  case 3:
  case 6:
  case 0xe:
    for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
      *param_4 = *param_3;
      param_3 = param_3 + 1;
      param_4 = param_4 + 1;
    }
    break;
  case 4:
  case 10:
    if (*(int *)param_3[8] != 0) {
      param_3[8] = *(int *)param_3[8];
      return 1;
    }
    break;
  case 7:
  case 9:
    uVar4 = param_3[8] + 0x4000;
    if (uVar4 < (uint)param_3[9]) {
      param_3[8] = uVar4;
      param_4[9] = uVar4;
      return 1;
    }
    break;
  case 8:
    if (*(char *)((undefined4 *)param_3[0xb] + 7) == '\0') {
      param_3[0xb] = *(undefined4 *)param_3[0xb];
      return 1;
    }
    break;
  case 0xb:
    if (0x80 < *(ushort *)(param_3 + 0xd)) {
      *(ushort *)(param_3 + 0xd) = *(ushort *)(param_3 + 0xd) - 0x80;
      *(short *)((int)param_3 + 0x36) = *(short *)((int)param_3 + 0x36) + 0x80;
      *(undefined2 *)(param_4 + 0xd) = 0x80;
      return 1;
    }
    if (param_3[8] != 0) {
      *(undefined1 *)param_3 = 10;
      return 1;
    }
    break;
  case 0xc:
    uVar3 = FUN_006db670(iVar6 + 0x28,param_4);
    return uVar3;
  case 0xd:
    uVar1 = *(ushort *)((int)param_3 + 0x2a);
    if (uVar1 < *(ushort *)(param_3 + 10)) {
      *(short *)(param_3 + 9) = *(short *)(param_3 + 9) + 1;
      *(ushort *)(param_3 + 10) = *(ushort *)(param_3 + 10) - uVar1;
      param_3[0x10] = param_3[0x10] + (uint)uVar1;
      *(ushort *)(param_4 + 10) = uVar1;
      *(undefined2 *)(param_4 + 0x11) = 0x200;
      return 1;
    }
    break;
  case 0xf:
    uVar1 = *(ushort *)((int)param_3 + 0x2a);
    if (uVar1 < *(ushort *)(param_3 + 10)) {
      *(short *)(param_3 + 9) = *(short *)(param_3 + 9) + 1;
      *(ushort *)(param_3 + 10) = *(ushort *)(param_3 + 10) - uVar1;
      *(ushort *)(param_4 + 10) = uVar1;
      return 1;
    }
  }
  return 0;
}

