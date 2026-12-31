// FUN_1007d1ec0  macOS 0x1007d1ec0

void FUN_1007d1ec0(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  long local_40;
  undefined8 local_38;
  int local_30;
  
  local_30 = 0;
  uVar4 = (ulong)*(int *)(param_1 + 0xd0);
  local_40 = param_1;
  local_38 = param_2;
  if (0 < (long)uVar4) {
    lVar2 = uVar4 * 8;
    do {
      lVar2 = lVar2 + -8;
      puVar1 = *(undefined8 **)(*(long *)(param_1 + 200) + lVar2);
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,&local_40);
      }
      uVar3 = (int)uVar4 - 1;
      uVar4 = (ulong)uVar3;
    } while (0 < (int)uVar3);
    if (local_30 != 0) {
      return;
    }
  }
  uVar3 = *(uint *)(param_1 + 0x118);
  if (uVar3 == (*(uint *)(param_1 + 0x11c) & 0x3fffffff)) {
    FUN_1007fb310(&DAT_103b87f60,param_1 + 0x110,8);
    uVar3 = *(uint *)(param_1 + 0x118);
  }
  *(undefined8 *)(*(long *)(param_1 + 0x110) + (long)(int)uVar3 * 8) = param_2;
  *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + 1;
  *(undefined1 *)(param_1 + 0x120) = 1;
  return;
}

