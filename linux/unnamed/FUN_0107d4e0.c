// FUN_0107d4e0  Linux 0x107d4e0

void FUN_0107d4e0(undefined8 param_1,long param_2,long param_3,long param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  float fVar6;
  
  fVar6 = (float)((ulong)param_1 >> 0x20);
  if (param_4 < param_3) {
    lVar5 = (param_3 + -1) / 2;
    if (fVar6 < *(float *)(param_2 + 0xc + lVar5 * 0x10)) {
      while( true ) {
        puVar3 = (undefined8 *)(lVar5 * 0x10 + param_2);
        uVar2 = puVar3[1];
        puVar1 = (undefined8 *)(param_2 + param_3 * 0x10);
        *puVar1 = *puVar3;
        puVar1[1] = uVar2;
        if ((lVar5 <= param_4) ||
           (lVar4 = (lVar5 + -1) / 2, *(float *)(param_2 + 0xc + lVar4 * 0x10) <= fVar6)) break;
        param_3 = lVar5;
        lVar5 = lVar4;
      }
      goto LAB_0107d578;
    }
  }
  puVar3 = (undefined8 *)(param_2 + param_3 * 0x10);
LAB_0107d578:
  *puVar3 = param_5;
  puVar3[1] = param_1;
  return;
}

