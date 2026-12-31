// FUN_1008eb418  macOS 0x1008eb418

void FUN_1008eb418(int *param_1,long param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  undefined *local_48;
  undefined1 local_40;
  void *local_38;
  
  local_48 = &DAT_10145c148;
  local_40 = 1;
  FUN_100a64712(&DAT_10145c148,1);
  lVar4 = (long)*param_1;
  lVar5 = (long)(int)(&DAT_10184e828)[lVar4 * 0x40f2];
  pvVar3 = *(void **)(param_2 + 0x5f0);
  iVar6 = (((int)*(uint *)(param_2 + 0x5f8) >> 3) + 1) -
          (uint)((*(uint *)(param_2 + 0x5f8) & 7) == 0);
  puVar1 = &DAT_101846dd0 + lVar4 * 0x40f2 + lVar5 * 0x182 + 0x70;
  *(undefined8 *)(puVar1 + -2) = 0x2ee000000000;
  *(undefined8 *)(puVar1 + 0x178) = 0;
  *(undefined4 **)(puVar1 + 0x17a) = puVar1;
  *(undefined8 *)(puVar1 + 0x17e) = 0;
  *(undefined8 *)(puVar1 + 0x17c) = 0;
  if (pvVar3 != (void *)0x0) {
    local_38 = pvVar3;
    FUN_1008da5c4(&DAT_101846dd0 + lVar4 * 0x40f2 + lVar5 * 0x182 + 0x6e);
    puVar2 = (undefined8 *)(&DAT_101846dd0 + lVar4 * 0x40f2 + lVar5 * 0x182 + 0x1ea);
    *(int *)(puVar2 + 1) = iVar6 * 8;
    _memcpy((void *)*puVar2,local_38,(long)iVar6);
  }
  (&DAT_10184e828)[lVar4 * 0x40f2] = (&DAT_10184e828)[lVar4 * 0x40f2] + 1;
  FUN_1008df9c8(&local_48);
  return;
}

