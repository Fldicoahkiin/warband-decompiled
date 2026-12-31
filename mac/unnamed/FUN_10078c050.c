// FUN_10078c050  macOS 0x10078c050

void FUN_10078c050(long param_1,undefined8 param_2,long param_3,int param_4,undefined8 param_5,
                  undefined8 param_6)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  long lVar7;
  undefined8 *puVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  uVar11 = param_4 * 0x20 + 0x7fU & 0xffffff80;
  if ((int)uVar11 <= *(int *)((long)pvVar6 + 0x10)) {
    lVar7 = *(long *)((long)pvVar6 + 0x18);
    uVar1 = lVar7 + (int)uVar11;
    if (uVar1 <= *(ulong *)((long)pvVar6 + 0x20)) {
      *(ulong *)((long)pvVar6 + 0x18) = uVar1;
      goto LAB_10078c0c8;
    }
  }
  lVar7 = FUN_1008137f0(pvVar6,uVar11);
LAB_10078c0c8:
  if (0 < param_4) {
    puVar8 = (undefined8 *)(param_3 + 0x18);
    pfVar9 = (float *)(lVar7 + 0x1c);
    iVar10 = param_4;
    do {
      uVar2 = puVar8[-3];
      uVar3 = puVar8[-2];
      uVar4 = puVar8[-1];
      uVar5 = *puVar8;
      pfVar9[-7] = (float)(int)uVar2 * *(float *)(param_1 + 0x180) + *(float *)(param_1 + 0x150);
      pfVar9[-6] = (float)(int)((ulong)uVar2 >> 0x20) * *(float *)(param_1 + 0x184) +
                   *(float *)(param_1 + 0x154);
      pfVar9[-5] = (float)(int)uVar3 * *(float *)(param_1 + 0x188) + *(float *)(param_1 + 0x158);
      pfVar9[-4] = (float)(int)((ulong)uVar3 >> 0x20) * *(float *)(param_1 + 0x18c) +
                   *(float *)(param_1 + 0x15c);
      pfVar9[-3] = (float)(int)uVar4 * *(float *)(param_1 + 0x180) + *(float *)(param_1 + 0x150);
      pfVar9[-2] = (float)(int)((ulong)uVar4 >> 0x20) * *(float *)(param_1 + 0x184) +
                   *(float *)(param_1 + 0x154);
      pfVar9[-1] = (float)(int)uVar5 * *(float *)(param_1 + 0x188) + *(float *)(param_1 + 0x158);
      *pfVar9 = (float)(int)((ulong)uVar5 >> 0x20) * *(float *)(param_1 + 0x18c) +
                *(float *)(param_1 + 0x15c);
      puVar8 = puVar8 + 4;
      pfVar9 = pfVar9 + 8;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  FUN_10078bf40(param_1,param_2,lVar7,param_3,param_4,param_5,param_6);
  pvVar6 = _pthread_getspecific(DAT_103b88b88);
  if (((*(int *)((long)pvVar6 + 0x10) < (int)uVar11) ||
      ((int)uVar11 + lVar7 != *(long *)((long)pvVar6 + 0x18))) ||
     (*(long *)((long)pvVar6 + 0x28) == lVar7)) {
    FUN_100813ba0(pvVar6,lVar7,uVar11);
    return;
  }
  *(long *)((long)pvVar6 + 0x18) = lVar7;
  return;
}

