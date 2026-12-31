// FUN_10093d9e8  macOS 0x10093d9e8

void FUN_10093d9e8(long param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  ulong uVar3;
  uint uVar4;
  uint uVar5;
  uint local_c;
  
  if ((int)param_2 < 0x2717) {
    uVar4 = *(uint *)(param_1 + (long)(int)param_2 * 8);
    uVar2 = param_2;
  }
  else {
    uVar2 = param_2 % 0x2717;
    uVar3 = (ulong)uVar2;
    if (*(uint *)(param_1 + uVar3 * 8) == param_2) goto LAB_10093da54;
    uVar5 = 0;
    do {
      uVar2 = ((int)uVar3 + 0x4f) % 0x2717;
      uVar3 = (ulong)uVar2;
      uVar4 = *(uint *)(param_1 + (long)(int)uVar2 * 8);
      if (0x2715 < uVar5) break;
      uVar5 = uVar5 + 1;
    } while (uVar4 != param_2);
  }
  if (uVar4 != param_2) {
    return;
  }
LAB_10093da54:
  local_c = *(uint *)(param_1 + 4 + (long)(int)uVar2 * 8);
  *(undefined8 *)(param_1 + (long)(int)uVar2 * 8) = 0xffffffffffffffff;
  *(int *)(param_1 + 0x138b8) = *(int *)(param_1 + 0x138b8) + -1;
  *(undefined4 *)
   (*(long *)(*(long *)(param_1 + 0x138d8) + (ulong)(local_c >> 4) * 8) + 8 +
   (ulong)(local_c & 0xf) * 0x5e10) = 0;
  puVar1 = *(uint **)(param_1 + 0x138c8);
  if (puVar1 == *(uint **)(param_1 + 0x138d0)) {
    FUN_1008e56ae(param_1 + 0x138c0,&local_c);
  }
  else {
    *puVar1 = local_c;
    *(uint **)(param_1 + 0x138c8) = puVar1 + 1;
  }
  return;
}

