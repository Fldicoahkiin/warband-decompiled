// FUN_006cdd70  Windows 0x6cdd70

void __thiscall FUN_006cdd70(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  ushort uVar1;
  
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 1;
  *param_1 = hkpReportContactMgr::vftable;
  uVar1 = *(ushort *)(param_4 + 0xa6);
  if (*(ushort *)(param_3 + 0xa6) < uVar1) {
    uVar1 = *(ushort *)(param_3 + 0xa6);
  }
  param_1[4] = param_3;
  param_1[5] = param_4;
  *(ushort *)(param_1 + 6) = uVar1;
  param_1[3] = param_2;
  return;
}

