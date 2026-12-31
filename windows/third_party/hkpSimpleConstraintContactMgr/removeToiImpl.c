// hkpSimpleConstraintContactMgr::removeToiImpl(hkpConstraintOwner&, hkpContactPointProperties&)  Windows 0x6ce530

void __thiscall FUN_006ce530(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 local_1c [2];
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0x58);
  local_1c[0] = 0xffff;
  iVar2 = *(int *)(param_1 + 0x5c);
  local_18 = param_3;
  local_4 = param_2;
  local_14 = iVar1;
  local_10 = iVar2;
  local_8 = param_1;
  FUN_006cffb0(*(undefined4 *)(param_1 + 0xc),local_1c);
  if (*(short *)(iVar1 + 0x204) != 0) {
    FUN_006c9de0(iVar1,local_1c);
  }
  if (*(short *)(iVar2 + 0x204) != 0) {
    FUN_006c9de0(iVar2,local_1c);
  }
  return;
}

