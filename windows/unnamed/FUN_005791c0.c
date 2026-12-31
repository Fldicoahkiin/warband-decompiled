// FUN_005791c0  Windows 0x5791c0

undefined4 __thiscall FUN_005791c0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_00452e60(&PTR_DAT_00817764);
  cVar1 = FUN_004531c0(local_120);
  FUN_00452ed0();
  if (cVar1 != '\0') {
    FUN_004536e0(param_1 + 0x94);
    return param_2;
  }
  FUN_00452e60(0x812ccc);
  uVar2 = FUN_004544a0(local_90,local_120);
  iVar3 = FUN_004a5860(uVar2);
  FUN_00452ed0();
  FUN_00452ed0();
  if (iVar3 == 0) {
    FUN_004536e0(param_1 + 0x94);
    FUN_00452e60("{***}");
    FUN_00453740(local_90);
    FUN_00452ed0();
    FUN_004536e0(local_120);
    FUN_00452ed0();
    return param_2;
  }
  FUN_004536e0(iVar3);
  return param_2;
}

