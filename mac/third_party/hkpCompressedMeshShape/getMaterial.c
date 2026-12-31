// hkpCompressedMeshShape::getMaterial(unsigned int) const  macOS 0x1008c5d80

undefined4 FUN_1008c5d80(long param_1,uint param_2)

{
  undefined4 *puVar1;
  byte bVar2;
  ulong uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)0x0;
  if (*(long *)(param_1 + 0xf8) == 0) goto LAB_1008c5e40;
  bVar2 = (byte)*(undefined4 *)(param_1 + 0x28);
  uVar5 = param_2 >> (bVar2 & 0x1f);
  param_2 = param_2 & *(uint *)(param_1 + 0x30);
  if (uVar5 == 0) {
    uVar5 = *(uint *)(*(long *)(param_1 + 0x90) + 8 + (long)(int)param_2 * 0x10);
  }
  else {
    puVar1 = (undefined4 *)0x0;
    if (uVar5 == (1 << (0x20 - bVar2 & 0x1f)) - 1U) goto LAB_1008c5e40;
    uVar3 = (ulong)*(ushort *)(*(long *)(param_1 + 0xa0) + 0x54 + (long)(int)(uVar5 - 1) * 0x60);
    if (uVar3 == 0xffff) {
      uVar3 = (long)(int)(uVar5 - 1);
    }
    puVar1 = (undefined4 *)0x0;
    if (3 < *(byte *)(param_1 + 0x39) - 1) goto LAB_1008c5e40;
    uVar5 = *(uint *)(*(long *)(param_1 + 0xa0) + 0x50 + uVar3 * 0x60);
    switch((uint)*(byte *)(param_1 + 0x39)) {
    case 2:
      uVar5 = (uint)*(byte *)(*(long *)(param_1 + 0x60) + (long)(int)(uVar5 + param_2));
      break;
    case 3:
      uVar5 = (uint)*(ushort *)(*(long *)(param_1 + 0x50) + (long)(int)(uVar5 + param_2) * 2);
      break;
    case 4:
      uVar5 = *(uint *)(*(long *)(param_1 + 0x40) + (long)(int)(uVar5 + param_2) * 4);
    }
  }
  puVar1 = (undefined4 *)
           ((long)(int)(*(ushort *)(param_1 + 0x100) * uVar5) + *(long *)(param_1 + 0xf8));
LAB_1008c5e40:
  puVar4 = (undefined4 *)(param_1 + 0xf0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar4 = puVar1;
  }
  return *puVar4;
}

