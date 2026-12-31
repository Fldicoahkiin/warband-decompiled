// FUN_1008b53e0  macOS 0x1008b53e0

void FUN_1008b53e0(long param_1,int param_2,int param_3,int param_4,undefined8 *param_5,
                  undefined8 *param_6)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = (long)(param_2 - *(int *)(param_1 + 0x28));
  lVar3 = *(long *)(param_1 + 0x18);
  if ((param_3 < *(int *)(lVar3 + 0x10 + lVar5 * 0x18)) &&
     (iVar2 = *(int *)(lVar3 + 0x14 + lVar5 * 0x18), param_4 < iVar2)) {
    param_4 = iVar2 * param_3 + param_4;
    puVar1 = (undefined8 *)(*(long *)(lVar3 + lVar5 * 0x18) + (long)(param_4 * 2) * 0x10);
    uVar4 = puVar1[1];
    *param_5 = *puVar1;
    param_5[1] = uVar4;
    puVar1 = (undefined8 *)(*(long *)(lVar3 + lVar5 * 0x18) + (long)(param_4 * 2 + 1) * 0x10);
    uVar4 = puVar1[1];
    *param_6 = *puVar1;
    param_6[1] = uVar4;
  }
  return;
}

