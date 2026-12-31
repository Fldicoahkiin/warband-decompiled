// FUN_100902b60  macOS 0x100902b60

void FUN_100902b60(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  lVar1 = *(long *)(param_1 + 0x340);
  uVar3 = CONCAT44(((float)((ulong)*(undefined8 *)(lVar1 + 0x2e0) >> 0x20) +
                   (float)((ulong)*(undefined8 *)(lVar1 + 0x2d0) >> 0x20)) * 0.5,
                   ((float)*(undefined8 *)(lVar1 + 0x2e0) + (float)*(undefined8 *)(lVar1 + 0x2d0)) *
                   0.5);
  *(undefined8 *)(lVar1 + 0x300) = uVar3;
  *(ulong *)(lVar1 + 0x308) =
       (ulong)(uint)((*(float *)(lVar1 + 0x2d8) + *(float *)(lVar1 + 0x2e8)) * 0.5);
  uVar2 = FUN_1008e15d6(*(long *)(param_1 + 0x340) + 800,*(long *)(param_1 + 0x340) + 0x300);
  lVar1 = *(long *)(param_1 + 0x340);
  *(undefined8 *)(lVar1 + 0x310) = uVar2;
  *(undefined8 *)(lVar1 + 0x318) = uVar3;
  lVar1 = *(long *)(param_1 + 0x340);
  *(ulong *)(lVar1 + 0x2f0) =
       CONCAT44((float)((ulong)*(undefined8 *)(lVar1 + 0x2e0) >> 0x20) -
                (float)((ulong)*(undefined8 *)(lVar1 + 0x2d0) >> 0x20),
                (float)*(undefined8 *)(lVar1 + 0x2e0) - (float)*(undefined8 *)(lVar1 + 0x2d0));
  *(ulong *)(lVar1 + 0x2f8) = (ulong)(uint)(*(float *)(lVar1 + 0x2e8) - *(float *)(lVar1 + 0x2d8));
  return;
}

