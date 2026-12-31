// hkpTreeBroadPhase32::indexAndCompact(int)  Linux 0x13002e0

/* hkpTreeBroadPhase32::indexAndCompact(int) */

void __thiscall hkpTreeBroadPhase32::indexAndCompact(hkpTreeBroadPhase32 *this,int param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  iVar4 = *(int *)(this + 0x128) - param_1;
  puVar6 = (undefined8 *)((long)iVar4 * 0x10 + *(long *)(this + 0x120));
  if (0 < param_1) {
    puVar1 = puVar6 + (ulong)(param_1 - 1) * 2 + 2;
    do {
      piVar3 = (int *)*puVar6;
      if (piVar3 != (int *)0x0) {
        puVar5 = (undefined8 *)((long)*piVar3 * 0x10 + *(long *)(this + 0x120));
        *puVar5 = piVar3;
        uVar2 = *(uint *)(puVar6 + 1);
        *(uint *)(puVar5 + 1) = uVar2;
        *(int *)((ulong)(uVar2 & 0x1fffff) * 0x30 +
                 *(long *)(this + (ulong)(*(ushort *)((long)puVar5 + 10) >> 5 & 0xf) * 0x28 + 0x30)
                + 0x28) = *piVar3;
      }
      puVar6 = puVar6 + 2;
    } while (puVar6 != puVar1);
    iVar4 = *(int *)(this + 0x128) - param_1;
  }
  *(int *)(this + 0x128) = iVar4;
  return;
}

