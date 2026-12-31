// hkpTriggerVolume::~hkpTriggerVolume()  macOS 0x100824700

void FUN_100824700(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  long *plVar3;
  char cVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  
  *param_1 = &PTR_thunk_FUN_100824700_100dc05d0;
  param_1[2] = &PTR_FUN_100dc0658;
  param_1[3] = &PTR_FUN_100dc06a8;
  param_1[4] = &PTR_FUN_100dc06d8;
  if (param_1[9] != 0) {
    FUN_1007b4ff0(param_1[9],0x1130);
    FUN_1007b4ff0(param_1[9],0x1310);
    FUN_1007c2e30(param_1[9],param_1 + 4);
    FUN_1007c2cd0(param_1[9],param_1 + 2);
  }
  puVar5 = (undefined8 *)param_1[5];
  uVar7 = (ulong)*(uint *)(param_1 + 6);
  if ((int)*(uint *)(param_1 + 6) < 1) {
    puVar8 = puVar5;
  }
  else {
    do {
      FUN_1007c2e30(*puVar5,param_1 + 4);
      puVar5 = puVar5 + 1;
      puVar8 = (undefined8 *)param_1[5];
      uVar7 = (ulong)*(int *)(param_1 + 6);
    } while (puVar5 < puVar8 + uVar7);
  }
  FUN_1007f8e30(puVar8,uVar7,8);
  iVar1 = *(int *)(param_1 + 8);
  if (0 < iVar1) {
    lVar9 = 0;
    do {
      plVar3 = *(long **)(param_1[7] + 8 + lVar9 * 0x18);
      if (0xffff < *(uint *)(plVar3 + 1)) {
        do {
          uVar2 = *(uint *)(plVar3 + 1);
          uVar6 = uVar2 + 0xffff & 0xffff;
          cVar4 = _OSAtomicCompareAndSwap32(uVar2,uVar2 & 0xffff0000 | uVar6,plVar3 + 1);
        } while (cVar4 == '\0');
        if (uVar6 == 0) {
          (**(code **)(*plVar3 + 0x20))(plVar3);
        }
      }
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 != iVar1);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (-1 < *(int *)((long)param_1 + 100)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[0xb],*(int *)((long)param_1 + 100) << 3);
  }
  param_1[0xb] = 0;
  *(undefined4 *)((long)param_1 + 100) = 0x80000000;
  *(undefined4 *)(param_1 + 8) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x44)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[7],(*(uint *)((long)param_1 + 0x44) & 0x3fffffff) * 0x18);
  }
  param_1[7] = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0x80000000;
  *(undefined4 *)(param_1 + 6) = 0;
  if (-1 < *(int *)((long)param_1 + 0x34)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[5],*(int *)((long)param_1 + 0x34) << 3);
  }
  param_1[5] = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0x80000000;
  return;
}

