// rglMesh::check_deform_to_time()  macOS 0x10093396e

void FUN_10093396e(long param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  
  FUN_100919210();
  FUN_100ab6034(param_1);
  FUN_1008d8058(param_1);
  lVar1 = *(long *)(param_1 + 0x1e8);
  if (*(long *)(param_1 + 0x1f0) != lVar1) {
    uVar2 = 1;
    uVar3 = 0;
    do {
      *(undefined4 *)(lVar1 + 8 + uVar3 * 0x18) = *(undefined4 *)(lVar1 + 0x14 + uVar3 * 0x18);
      *(undefined8 *)(lVar1 + uVar3 * 0x18) = *(undefined8 *)(lVar1 + 0xc + uVar3 * 0x18);
      uVar3 = (ulong)uVar2;
      lVar1 = *(long *)(param_1 + 0x1e8);
      uVar2 = uVar2 + 1;
    } while (uVar3 < (ulong)((*(long *)(param_1 + 0x1f0) - lVar1 >> 3) * -0x5555555555555555));
  }
  lVar1 = *(long *)(param_1 + 0x1b8);
  if (*(long *)(param_1 + 0x1c0) != lVar1) {
    uVar2 = 1;
    uVar3 = 0;
    do {
      *(undefined4 *)(lVar1 + 8 + uVar3 * 0x48) = *(undefined4 *)(lVar1 + 0x2c + uVar3 * 0x48);
      *(undefined8 *)(lVar1 + uVar3 * 0x48) = *(undefined8 *)(lVar1 + 0x24 + uVar3 * 0x48);
      uVar3 = (ulong)uVar2;
      lVar1 = *(long *)(param_1 + 0x1b8);
      uVar2 = uVar2 + 1;
    } while (uVar3 < (ulong)((*(long *)(param_1 + 0x1c0) - lVar1 >> 3) * -0x71c71c71c71c71c7));
  }
  FUN_1008dcff0(param_1);
  return;
}

