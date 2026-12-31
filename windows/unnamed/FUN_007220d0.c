// FUN_007220d0  Windows 0x7220d0

void __thiscall FUN_007220d0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  piVar3 = param_2;
  if (-1 < *(int *)(param_1 + 0xa8)) {
    uVar4 = FUN_00655e30(*(int *)(param_1 + 0xa8) << 4);
    (**(code **)(*param_2 + 0x14))
              (3,"Nodes",*(undefined4 *)(param_1 + 0xa0),*(int *)(param_1 + 0xa4) << 4,uVar4);
  }
  if (-1 < *(int *)(param_1 + 0xb4)) {
    uVar4 = FUN_00655e30(*(int *)(param_1 + 0xb4) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,&DAT_0083ebec,*(undefined4 *)(param_1 + 0xac),*(int *)(param_1 + 0xb0) * 4,uVar4);
  }
  if (-1 < *(int *)(param_1 + 0xc0)) {
    uVar4 = FUN_00655e30(*(int *)(param_1 + 0xc0) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,&DAT_0083ebec,*(undefined4 *)(param_1 + 0xb8),*(int *)(param_1 + 0xbc) * 4,uVar4);
  }
  if (-1 < *(int *)(param_1 + 0xcc)) {
    uVar4 = FUN_00655e30(*(int *)(param_1 + 0xcc) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,&DAT_0083ebec,*(undefined4 *)(param_1 + 0xc4),*(int *)(param_1 + 200) * 4,uVar4);
  }
  iVar5 = 0;
  if (*(int *)(param_1 + 0xd0) != 0) {
    FUN_00655e50("Markers",*(undefined4 *)(param_1 + 0xd8),*(int *)(param_1 + 0xd0) << 4,0);
  }
  param_2 = (int *)0x0;
  if (0 < *(int *)(param_1 + 0xd0)) {
    do {
      uVar2 = *(uint *)(*(int *)(param_1 + 0xd8) + 0xc + iVar5);
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0xd8) + 4 + iVar5);
      if (-1 < (int)uVar2) {
        uVar4 = FUN_00655e30((uVar2 & 0x3fffffff) * 2);
        (**(code **)(*piVar3 + 0x14))(3,"Markers",*puVar1,puVar1[1] * 2,uVar4);
      }
      param_2 = (int *)((int)param_2 + 1);
      iVar5 = iVar5 + 0x10;
    } while ((int)param_2 < *(int *)(param_1 + 0xd0));
  }
  return;
}

