// FUN_004fd060  Windows 0x4fd060

undefined4 * __thiscall FUN_004fd060(int param_1,undefined4 *param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  int iStack0000000c;
  
  FUN_00452e40(param_2);
  uVar4 = __allshl();
  iVar3 = 0;
  iStack0000000c = -1;
  if (*(int *)(param_1 + 0x208) < 1) {
    return param_2;
  }
  puVar1 = (uint *)(param_1 + 0x2e0);
  do {
    uVar2 = puVar1[1] & 0xf0000000;
    if (((uVar2 != 0) && (*param_3 == 0)) && (uVar2 == param_3[1])) {
      if (iStack0000000c == -1) {
        iStack0000000c = iVar3;
      }
      if ((*puVar1 & (uint)uVar4) != 0 || (puVar1[1] & (uint)((ulonglong)uVar4 >> 0x20)) != 0) {
        iStack0000000c = iVar3;
      }
    }
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 0x26;
  } while (iVar3 < *(int *)(param_1 + 0x208));
  if (iStack0000000c == -1) {
    return param_2;
  }
  FUN_00452fb0(param_2,(undefined4 *)(iStack0000000c * 0x98 + 0x250 + param_1));
  return param_2;
}

