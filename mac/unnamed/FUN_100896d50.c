// FUN_100896d50  macOS 0x100896d50

undefined4 FUN_100896d50(long param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  
  bVar3 = (byte)*(undefined4 *)(param_1 + 0x40);
  lVar1 = *(long *)(param_1 + 0x48);
  lVar7 = (long)(int)(param_2 >> (0x20 - bVar3 & 0x1f)) * 0x50;
  lVar2 = *(long *)(lVar1 + 0x28 + lVar7);
  uVar4 = 0;
  if (lVar2 != 0) {
    uVar8 = (ulong)((0xffffffffU >> (bVar3 & 0x1f) & param_2) * *(int *)(lVar1 + 0x30 + lVar7));
    if (*(char *)(lVar1 + 0x19 + lVar7) == '\x01') {
      uVar5 = (uint)*(byte *)(lVar2 + uVar8);
    }
    else {
      uVar5 = (uint)*(ushort *)(lVar2 + uVar8);
    }
    puVar6 = (undefined4 *)
             ((long)(int)(uVar5 * *(int *)(lVar1 + 0x40 + lVar7)) + *(long *)(lVar1 + 0x38 + lVar7))
    ;
    if (puVar6 != (undefined4 *)0x0) {
      uVar4 = *puVar6;
    }
  }
  return uVar4;
}

