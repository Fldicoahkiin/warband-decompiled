// Agent::update_weapons()  Windows 0x4cec30

void __fastcall FUN_004cec30(void *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  *(undefined4 *)((int)param_1 + 0x840) = 0;
  iVar2 = DAT_008b8554;
  iVar1 = *(int *)((int)param_1 + 0x830);
  piVar3 = (int *)0x0;
  if ((-1 < iVar1) && (-1 < *(int *)((int)param_1 + iVar1 * 8 + 0x7d4))) {
    piVar3 = (int *)((int)param_1 + iVar1 * 8 + 0x7d4);
  }
  iVar4 = -1;
  if (piVar3 != (int *)0x0) {
    iVar4 = *piVar3;
    local_4 = piVar3[1];
    if (((-1 < iVar4) && (*(int *)((int)param_1 + iVar1 * 4 + 0x844) != 0)) &&
       ((*(uint *)(iVar4 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
      iVar4 = iVar4 + 1;
    }
  }
  FUN_004a38d0(param_1,&local_8,1);
  if (((-1 < iVar4) && ((*(uint *)(iVar4 * 0xc38 + 0xbd0 + iVar2) & 0x200000) != 0)) ||
     ((*(int *)((int)param_1 + 0x114) != -1 &&
      ((-1 < local_8 && ((*(uint *)(local_8 * 0xc38 + 0xbd0 + iVar2) & 0x10000000) != 0)))))) {
    *(undefined4 *)((int)param_1 + 0x840) = 1;
  }
  FUN_004ca190();
  FUN_004aeee0();
  *(undefined4 *)((int)param_1 + 0x1e8) = 0xcb989680;
  *(undefined4 *)((int)param_1 + 0x228) = 0xcb989680;
  FUN_00479b00();
  *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
  *(undefined4 *)((int)param_1 + 0x5e00) = 0;
  *(undefined4 *)((int)param_1 + 0x240) = (&DAT_008b84c8)[*(int *)((int)param_1 + 0x238) * 2];
  *(undefined4 *)((int)param_1 + 0x244) = (&DAT_008b84cc)[*(int *)((int)param_1 + 0x238) * 2];
  *(undefined4 *)((int)param_1 + 0x250) = (&DAT_008b84c8)[*(int *)((int)param_1 + 0x248) * 2];
  *(undefined4 *)((int)param_1 + 0x254) = (&DAT_008b84cc)[*(int *)((int)param_1 + 0x248) * 2];
  return;
}

