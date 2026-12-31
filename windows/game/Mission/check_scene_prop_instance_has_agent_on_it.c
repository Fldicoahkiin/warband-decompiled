// Mission::check_scene_prop_instance_has_agent_on_it(int const&, int const&)  Windows 0x4ee390

undefined4 __thiscall FUN_004ee390(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  
  iVar1 = (*param_3 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (*param_3 >> 4) * 4);
  if ((*(int *)(iVar1 + 0x30) == 1) && (iVar1 = *(int *)(*(int *)(iVar1 + 0x334) + 0xc), -1 < iVar1)
     ) {
    iVar1 = FUN_004195e0(iVar1);
    if ((iVar1 != 0) && ((*(int *)(iVar1 + 0x10) == 0xc && (*(int *)(iVar1 + 0xc) == *param_2)))) {
      return 1;
    }
  }
  return 0;
}

