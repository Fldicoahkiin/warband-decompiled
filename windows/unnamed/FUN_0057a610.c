// FUN_0057a610  Windows 0x57a610

undefined4 __thiscall FUN_0057a610(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  FUN_00452e60(&PTR_DAT_00817764);
  cVar1 = FUN_004531c0(local_120);
  FUN_00452ed0();
  if ((cVar1 != '\0') || (*(char *)(param_1 + 0x90) != '\0')) {
    FUN_004536e0(param_1);
    return param_2;
  }
  iVar2 = FUN_004a5860(param_1 + 0x94);
  if (iVar2 == 0) {
    FUN_004536e0(param_1);
    FUN_00452e60("{***}");
    FUN_00453740(local_90);
    FUN_00452ed0();
    FUN_004536e0(local_120);
    FUN_00452ed0();
    return param_2;
  }
  FUN_004536e0(iVar2);
  return param_2;
}

