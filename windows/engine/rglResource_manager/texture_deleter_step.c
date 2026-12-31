// rglResource_manager::texture_deleter_step(long long const&)  Windows 0x441450

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall FUN_00441450(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_c;
  
  iVar3 = DAT_008b84cc;
  uVar2 = DAT_008b84c8;
  _DAT_0086bbec = _DAT_008613a8 + _DAT_0086bbec;
  iVar4 = 0;
  local_c = 0;
  if (((100 < *(int *)(param_1 + 0x684) - *(int *)(param_1 + 0x680) >> 2) && (10.0 < _DAT_0086bbec))
     || (((int)param_2[1] < 1 && ((int)param_2[1] < 0)))) {
    _DAT_0086bbec = 0.0;
    uVar5 = 0;
    if (*(int *)(param_1 + 0x684) - *(int *)(param_1 + 0x680) >> 2 != 0) {
      do {
        iVar4 = *(int *)(*(int *)(param_1 + 0x680) + uVar5 * 4);
        puVar1 = (uint *)(iVar4 + 0xf0);
        iVar4 = (iVar3 - *(int *)(iVar4 + 0xf4)) - (uint)(uVar2 < *puVar1);
        if (((int)param_2[1] <= iVar4) &&
           (((int)param_2[1] < iVar4 || (*param_2 < uVar2 - *puVar1)))) {
          FUN_00454960();
          local_c = local_c + 1;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(param_1 + 0x684) - *(int *)(param_1 + 0x680) >> 2));
    }
    _DAT_0086bbec = 0.0;
    iVar4 = local_c;
    if (0 < local_c) {
      FUN_004413c0();
      return local_c;
    }
  }
  return iVar4;
}

