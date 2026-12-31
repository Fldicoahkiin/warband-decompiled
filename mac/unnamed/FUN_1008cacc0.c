// FUN_1008cacc0  macOS 0x1008cacc0

undefined4 FUN_1008cacc0(long param_1,uint param_2)

{
  long lVar1;
  byte bVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  long lVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  bVar2 = (byte)*(undefined4 *)(param_1 + 0xd0);
  uVar6 = (param_2 & 0x7fffffff) >> (0x20 - bVar2 & 0x1f);
  if ((int)param_2 < 0) {
    puVar4 = (ushort *)((long)(int)uVar6 * 0x50 + *(long *)(param_1 + 0xe8));
  }
  else if (*(int *)(param_1 + 0xe0) == 1) {
    puVar4 = (ushort *)(param_1 + 0x18);
  }
  else {
    puVar4 = (ushort *)((long)(int)uVar6 * 0x90 + *(long *)(param_1 + 0xd8));
  }
  lVar1 = *(long *)(puVar4 + 4);
  puVar3 = (undefined4 *)0x0;
  if ((lVar1 != 0) && (0 < (short)puVar4[2])) {
    lVar5 = (long)(int)((uint)puVar4[3] * (0xffffffffU >> (bVar2 & 0x1f) & param_2));
    if ((*puVar4 & 6) == 2) {
      uVar6 = (uint)*(byte *)(lVar1 + lVar5);
    }
    else {
      uVar6 = (uint)*(ushort *)(lVar1 + lVar5);
    }
    puVar3 = (undefined4 *)(*(long *)(puVar4 + 8) + (long)(int)((int)(short)puVar4[2] * uVar6));
  }
  puVar7 = (undefined4 *)(param_1 + 0x10c);
  if (puVar3 != (undefined4 *)0x0) {
    puVar7 = puVar3;
  }
  return *puVar7;
}

