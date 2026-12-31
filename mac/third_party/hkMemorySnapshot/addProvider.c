// hkMemorySnapshot::addProvider(char const*, int)  macOS 0x1007fb780

uint FUN_1007fb780(undefined8 *param_1,undefined8 param_2,int param_3)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  
  uVar3 = *(uint *)(param_1 + 4);
  uVar6 = uVar3;
  if (uVar3 == (*(uint *)((long)param_1 + 0x24) & 0x3fffffff)) {
    FUN_1007fb310(*param_1,param_1 + 3,0x30);
    uVar6 = *(uint *)(param_1 + 4);
  }
  lVar5 = param_1[3];
  *(undefined8 *)(lVar5 + 0x20 + (long)(int)uVar6 * 0x30) = 0;
  *(undefined8 *)(lVar5 + 0x28 + (long)(int)uVar6 * 0x30) = 0x8000000000000000;
  iVar4 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = iVar4 + 1;
  lVar5 = param_1[3];
  lVar7 = (long)iVar4 * 0x30;
  FUN_10080c390(lVar5 + lVar7,param_2,0x1f);
  *(undefined1 *)(lVar5 + 0x1f + lVar7) = 0;
  if (param_3 != -1) {
    plVar1 = (long *)(lVar5 + 0x20 + lVar7);
    puVar2 = (uint *)(lVar5 + 0x28 + lVar7);
    uVar6 = *(uint *)(lVar5 + 0x28 + lVar7);
    if (uVar6 == (*(uint *)(lVar5 + 0x2c + lVar7) & 0x3fffffff)) {
      FUN_1007fb310(*param_1,plVar1,4);
      uVar6 = *puVar2;
    }
    *(int *)(*plVar1 + (long)(int)uVar6 * 4) = param_3;
    *puVar2 = *puVar2 + 1;
  }
  return uVar3;
}

