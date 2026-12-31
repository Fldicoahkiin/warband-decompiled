// Party::add_particle_system(int)  Windows 0x551820

void __thiscall FUN_00551820(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 uStack00000000;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x5378) != 0) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_14 = 0;
    iVar1 = FUN_0050f4f0(&param_2,&local_10,&local_14);
    if (iVar1 != 0) {
      (**(code **)(**(int **)(param_1 + 0x5378) + 0x70))(iVar1);
      FUN_004526c0(&uStack00000000);
    }
  }
  return;
}

