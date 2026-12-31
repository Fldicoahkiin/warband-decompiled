// FUN_1008c8260  macOS 0x1008c8260

uint FUN_1008c8260(long param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  
  bVar1 = *(byte *)(param_1 + 0x21);
  uVar4 = (ulong)bVar1;
  uVar2 = 0xffffffff;
  if (8 < uVar4) {
    return uVar2;
  }
  if (bVar1 != 0) {
    uVar3 = uVar4;
    do {
      if ((*(char *)(param_1 + -4 + uVar3 * 4) == *param_4) &&
         (*(char *)(param_1 + -3 + uVar3 * 4) == param_4[1])) {
        return uVar2;
      }
      uVar3 = uVar3 - 1;
    } while (0 < (int)uVar3);
    if (7 < bVar1) {
      return uVar2;
    }
  }
  *(undefined4 *)(param_1 + uVar4 * 4) = *(undefined4 *)param_4;
  *(char *)(param_1 + 0x21) = *(char *)(param_1 + 0x21) + '\x01';
  return (uint)bVar1;
}

