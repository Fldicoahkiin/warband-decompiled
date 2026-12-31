// thunk_FUN_1008800a4  macOS 0x100880040

void thunk_FUN_1008800a4(long param_1,ushort *param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  long lVar4;
  ulong uVar5;
  
  for (; 0 < param_3; param_3 = param_3 + -1) {
    uVar3 = *param_2;
    uVar5 = (ulong)uVar3 & 3;
    lVar4 = (ulong)(uVar3 >> 2) * 0x30 + *(long *)(param_1 + 0x40);
    uVar1 = *(undefined4 *)(lVar4 + 0x10 + uVar5 * 4);
    uVar2 = *(undefined4 *)(lVar4 + 0x20 + uVar5 * 4);
    *param_4 = *(undefined4 *)(lVar4 + uVar5 * 4);
    param_4[1] = uVar1;
    param_4[2] = uVar2;
    param_4[3] = uVar3 + 0x3f000000;
    param_2 = param_2 + 1;
    param_4 = param_4 + 4;
  }
  return;
}

