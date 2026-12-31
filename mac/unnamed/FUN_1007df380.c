// FUN_1007df380  macOS 0x1007df380

undefined8 FUN_1007df380(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined7 uVar7;
  undefined8 uVar6;
  
  uVar3 = *(ulong *)(param_1 + 0x60);
  uVar1 = *(uint *)(*(long *)(uVar3 + 8 + (ulong)*(byte *)(uVar3 + 0x30) * 8) + 0x134);
  uVar4 = *(ulong *)(param_2 + 0x60);
  lVar5 = *(long *)(uVar4 + 8 + (ulong)*(byte *)(uVar4 + 0x30) * 8);
  uVar2 = *(uint *)(lVar5 + 0x134);
  uVar7 = (undefined7)((ulong)lVar5 >> 8);
  uVar6 = CONCAT71(uVar7,1);
  if (uVar2 <= uVar1) {
    if (uVar1 != uVar2) {
      return 0;
    }
    uVar6 = CONCAT71(uVar7,uVar3 < uVar4);
  }
  return uVar6;
}

