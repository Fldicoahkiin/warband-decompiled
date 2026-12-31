// Particle_system_manager::create_particle_system_instance(int const&, rglVec3 const&, int const&)  Windows 0x50f4f0

int __thiscall FUN_0050f4f0(int param_1,int *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  
  if ((*param_2 < 0) || (*(int *)(param_1 + 4) <= *param_2)) {
    return 0;
  }
  iVar1 = FUN_00624936(0x1bc);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x10) = 0;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    *(undefined4 *)(iVar1 + 0x1b8) = *param_4;
    FUN_00448380();
  }
  FUN_0050e6f0(iVar1,*param_2,param_3);
  return iVar1;
}

