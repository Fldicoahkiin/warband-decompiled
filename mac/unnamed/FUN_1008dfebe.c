// FUN_1008dfebe  macOS 0x1008dfebe

undefined8 * FUN_1008dfebe(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  void *pvVar7;
  ulong uVar8;
  ulong uVar9;
  byte *pbVar10;
  
  if (DAT_1014b1928 != (undefined8 *)0x0) {
    bVar1 = *param_2 & 1;
    pbVar10 = param_2 + 1;
    if (bVar1 != 0) {
      pbVar10 = *(byte **)(param_2 + 0x10);
    }
    puVar6 = DAT_1014b1928;
    uVar8 = (ulong)(*param_2 >> 1);
    if (bVar1 != 0) {
      uVar8 = *(ulong *)(param_2 + 8);
    }
    do {
      bVar1 = *(byte *)(puVar6 + 4);
      uVar9 = (ulong)(bVar1 >> 1);
      if ((bVar1 & 1) != 0) {
        uVar9 = puVar6[5];
      }
      uVar5 = uVar9;
      if (uVar8 <= uVar9) {
        uVar5 = uVar8;
      }
      if (uVar5 == 0) {
LAB_1008dff4d:
        if (uVar9 <= uVar8) goto LAB_1008dff42;
LAB_1008dff52:
        puVar3 = (undefined8 *)*puVar6;
        puVar4 = puVar6;
        if (puVar3 == (undefined8 *)0x0) goto LAB_1008dff73;
      }
      else {
        pvVar7 = (void *)((long)puVar6 + 0x21);
        if ((bVar1 & 1) != 0) {
          pvVar7 = (void *)puVar6[6];
        }
        iVar2 = _memcmp(pbVar10,pvVar7,uVar5);
        if (iVar2 == 0) goto LAB_1008dff4d;
        if (iVar2 < 0) goto LAB_1008dff52;
LAB_1008dff42:
        puVar3 = (undefined8 *)puVar6[1];
        if (puVar3 == (undefined8 *)0x0) goto LAB_1008dff6b;
      }
      puVar6 = puVar3;
    } while( true );
  }
  puVar6 = &DAT_1014b1928;
  puVar4 = &DAT_1014b1928;
LAB_1008dff73:
  *param_1 = puVar6;
  return puVar4;
LAB_1008dff6b:
  puVar4 = puVar6 + 1;
  goto LAB_1008dff73;
}

