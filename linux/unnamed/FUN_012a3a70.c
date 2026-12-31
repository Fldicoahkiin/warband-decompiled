// FUN_012a3a70  Linux 0x12a3a70

int FUN_012a3a70(uint *param_1,long param_2)

{
  byte bVar1;
  long *plVar2;
  long lVar3;
  int local_28 [6];
  
  bVar1 = *(byte *)((long)param_1 + 3);
  plVar2 = *(long **)(*(long *)(param_2 + 8) + 8);
  (**(code **)(*plVar2 + 0x28))(plVar2,*param_1 & 0x3fffffff,local_28);
  lVar3 = *(long *)(param_2 + 0x10);
  local_28[0] = *(int *)(lVar3 + (long)local_28[0] * 4);
  local_28[1] = *(undefined4 *)(lVar3 + (long)local_28[1] * 4);
  local_28[2] = *(undefined4 *)(lVar3 + (long)local_28[2] * 4);
  return local_28[(int)(((bVar1 >> 6) + 1) % 3)];
}

