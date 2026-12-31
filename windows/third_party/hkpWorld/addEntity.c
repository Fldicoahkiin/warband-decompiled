// hkpWorld::addEntity(hkpEntity*, hkpEntityActivation)  Windows 0x6a5240

int * __thiscall FUN_006a5240(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 local_c [4];
  int *local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    local_4 = param_3;
    local_c[0] = 1;
    local_8 = param_2;
    FUN_006a4f30(local_c);
    return (int *)0x0;
  }
  FUN_006a3820(param_1,param_2[4]);
  if (param_2[6] == 0) {
    iVar2 = (**(code **)(*param_2 + 0x10))();
    param_2[6] = iVar2;
  }
  FUN_00757140(0,0,param_2 + 0x3c);
  *(undefined2 *)((int)param_2 + 0xea) = 0;
  *(undefined2 *)(param_2 + 0x3b) = 0;
  *(undefined1 *)(param_1 + 0x99) = 0;
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
  param_2[0x34] = *(int *)(param_1 + 0xf8);
  FUN_00644790();
  FUN_006c6250(param_1,param_2,param_3);
  FUN_006a3720(*(undefined1 *)(param_1 + 0x2f5),*(undefined1 *)(param_1 + 0x2f6),
               *(undefined1 *)(param_1 + 0x2f7));
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  *(undefined1 *)(param_1 + 0x99) = 1;
  FUN_006c7c20(param_1,param_2);
  FUN_006cf6c0(param_1,param_2);
  FUN_006c9780(param_2);
  piVar1 = (int *)(param_1 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  return param_2;
}

