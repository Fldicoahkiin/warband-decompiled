// FUN_100a22c10  macOS 0x100a22c10

void FUN_100a22c10(long param_1,long *param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int local_2c;
  
  (**(code **)(*param_2 + 0x78))(param_2,param_1);
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x98);
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x9c);
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0xa0);
  if (7 < *param_3) {
    (**(code **)(*param_2 + 0xa0))(param_2,param_1 + 0xa8);
  }
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0xa4);
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0xb0);
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0x148);
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0x1e0);
  (**(code **)(*param_2 + 0x78))(param_2,param_1 + 0x278);
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x310);
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x314);
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x318);
  (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x31c);
  iVar1 = *param_3;
  if (4 < iVar1) {
    (**(code **)(*param_2 + 0x88))(param_2,param_1 + 800);
    (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x324);
    iVar1 = *param_3;
    if (9 < iVar1) {
      (**(code **)(*param_2 + 0xb0))(param_2,param_1 + 0x340);
      (**(code **)(*param_2 + 0x88))(param_2,param_1 + 0x344);
      iVar1 = *param_3;
    }
  }
  if (3 < iVar1) {
    (**(code **)(*param_2 + 0x88))(param_2,&local_2c);
    FUN_100921250((long *)(param_1 + 0x328),(long)local_2c);
    if (0 < local_2c) {
      lVar3 = 0;
      lVar2 = 0;
      do {
        (**(code **)(*param_2 + 0x88))(param_2,*(long *)(param_1 + 0x328) + lVar3);
        lVar2 = lVar2 + 1;
        lVar3 = lVar3 + 4;
      } while (lVar2 < local_2c);
    }
  }
  return;
}

