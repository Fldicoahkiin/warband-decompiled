// Agent::set_item_alternative_usage_client(int const&, int const&)  Windows 0x4d33c0

void __thiscall FUN_004d33c0(void *param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  iVar1 = *(int *)((int)param_1 + 0x830);
  piVar2 = (int *)0x0;
  if ((-1 < iVar1) && (-1 < *(int *)((int)param_1 + iVar1 * 8 + 0x7d4))) {
    piVar2 = (int *)((int)param_1 + iVar1 * 8 + 0x7d4);
  }
  iVar3 = -1;
  if (piVar2 != (int *)0x0) {
    iVar3 = *piVar2;
    local_4 = piVar2[1];
    if (((-1 < iVar3) && (*(int *)((int)param_1 + iVar1 * 4 + 0x844) != 0)) &&
       ((*(uint *)(iVar3 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
      iVar3 = iVar3 + 1;
    }
  }
  *(undefined4 *)((int)param_1 + *param_2 * 4 + 0x844) = *param_3;
  if (((*(int *)((int)param_1 + 0x868) != 0) && (*param_2 == *(int *)((int)param_1 + 0x830))) &&
     (piVar2 = (int *)FUN_004a38d0(param_1,&local_8,0), iVar3 != *piVar2)) {
    FUN_004b4a20();
    FUN_004cec30();
    if (*(int *)((int)param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
      FUN_00491840();
    }
    piVar2 = (int *)FUN_004a38d0(param_1,&local_8,0);
    if ((*(uint *)(*piVar2 * 0xc38 + 0xbd4 + DAT_008b8554) & 0x2000) == 0) {
      if ((*(uint *)(iVar3 * 0xc38 + 0xbd4 + DAT_008b8554) & 0x2000) == 0) {
        return;
      }
      *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
      param_3 = (undefined4 *)0x1;
      if ((*(uint *)((int)param_1 + 0x6f8) & 0xfff) == 0x3c) {
        param_2 = (int *)0xffffffc4;
      }
      else {
        param_2 = (int *)0xfffffff4;
      }
      FUN_004abb90(&param_3,&param_2);
      piVar2 = (int *)FUN_004a38d0(param_1,&local_8,0);
      param_3 = (undefined4 *)0x1;
      if ((*(uint *)(*piVar2 * 0xc38 + 0xbdc + DAT_008b8554) & 0x70) != 0) {
        param_2 = (int *)0x1ef;
        FUN_004abb90(&param_3,&param_2);
        return;
      }
      param_2 = (int *)0x1d1;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
      param_3 = (undefined4 *)0x1;
      if ((*(uint *)((int)param_1 + 0x6f8) & 0xfff) == 0x3c) {
        param_2 = (int *)0xffffffc4;
      }
      else {
        param_2 = (int *)0xfffffff4;
      }
      FUN_004abb90(&param_3,&param_2);
      piVar2 = (int *)FUN_004a38d0(param_1,&local_8,0);
      param_3 = (undefined4 *)0x1;
      if ((*(uint *)(*piVar2 * 0xc38 + 0xbdc + DAT_008b8554) & 0x70) != 0) {
        param_2 = (int *)0x1ee;
        FUN_004abb90(&param_3,&param_2);
        return;
      }
      param_2 = (int *)0x1d0;
    }
    param_3 = (undefined4 *)0x1;
    FUN_004abb90(&param_3,&param_2);
  }
  return;
}

