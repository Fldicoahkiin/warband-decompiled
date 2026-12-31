// FUN_0054dfd0  Windows 0x54dfd0

void __thiscall FUN_0054dfd0(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = 0;
  if ((int)param_2 < 0x2717) {
    iVar2 = param_2;
  }
  else {
    iVar2 = (int)param_2 % 0x2717;
    if (*(int *)(param_1 + iVar2 * 8) == param_2) goto LAB_0054e027;
    do {
      if (0x2716 < iVar4) break;
      iVar2 = (iVar2 + 0x4f) % 0x2717;
      iVar4 = iVar4 + 1;
    } while (*(int *)(param_1 + iVar2 * 8) != param_2);
  }
  if (*(int *)(param_1 + iVar2 * 8) != param_2) {
    return;
  }
LAB_0054e027:
  param_2 = *(uint *)(param_1 + 4 + iVar2 * 8);
  *(undefined4 *)(param_1 + iVar2 * 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 4 + iVar2 * 8) = 0xffffffff;
  *(int *)(param_1 + 0x138b8) = *(int *)(param_1 + 0x138b8) + -1;
  *(undefined4 *)
   (*(int *)(*(int *)(param_1 + 0x138d4) + (param_2 >> 4) * 4) + 4 + (param_2 & 0xf) * 0x5d28) = 0;
  iVar4 = *(int *)(param_1 + 0x138c4);
  if (iVar4 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x138cc) - iVar4 >> 2;
  }
  puVar1 = *(uint **)(param_1 + 0x138c8);
  if ((uint)((int)puVar1 - iVar4 >> 2) < uVar3) {
    *puVar1 = param_2;
    *(uint **)(param_1 + 0x138c8) = puVar1 + 1;
    return;
  }
  FUN_00438900(puVar1,1,&param_2);
  return;
}

