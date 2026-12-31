// _hkGskManifold_cleanup  macOS 0x1007988f0

void FUN_1007988f0(undefined2 *param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  
  bVar1 = *(byte *)(param_1 + 1);
  if (bVar1 != 0) {
    uVar3 = 0;
    do {
      if (param_1[uVar3 * 4 + 3] != -1) {
        (**(code **)(*param_2 + 0x38))(param_2,param_1[uVar3 * 4 + 3],param_3);
        bVar1 = *(byte *)(param_1 + 1);
      }
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulong)uVar2;
    } while (uVar2 < bVar1);
  }
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}

