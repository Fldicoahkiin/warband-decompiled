// FUN_0073e7c0  Windows 0x73e7c0

void __thiscall FUN_0073e7c0(int param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (-1 < (int)*(uint *)(param_1 + 0x7c)) {
    uVar1 = FUN_00655e30((*(uint *)(param_1 + 0x7c) & 0x3fffffff) * 0x30);
    (**(code **)(*param_2 + 0x14))
              (3,"Manifold",*(undefined4 *)(param_1 + 0x74),*(int *)(param_1 + 0x78) * 0x30,uVar1);
  }
  if (-1 < *(int *)(param_1 + 0x94)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x94) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"OverlapsPntr",*(undefined4 *)(param_1 + 0x8c),*(int *)(param_1 + 0x90) * 4,uVar1);
  }
  if (-1 < *(int *)(param_1 + 0xa0)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0xa0) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"Manifold",*(undefined4 *)(param_1 + 0x98),*(int *)(param_1 + 0x9c) * 4,uVar1);
  }
  if (-1 < *(int *)(param_1 + 0x88)) {
    uVar1 = FUN_00655e30(*(int *)(param_1 + 0x88) * 4);
    (**(code **)(*param_2 + 0x14))
              (3,"ListnrPntr",*(undefined4 *)(param_1 + 0x80),*(int *)(param_1 + 0x84) * 4,uVar1);
  }
  return;
}

