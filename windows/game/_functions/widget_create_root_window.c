// widget_create_root_window(rglString const&, bool)  Windows 0x5beb10

int * FUN_005beb10(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_98;
  undefined4 local_94 [37];
  
  iVar1 = FUN_00624936(0x380);
  if (iVar1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_0054d270(param_1,0);
  }
  local_98 = 0xb727c5ac;
  local_94[0] = 0xb727c5ac;
  FUN_00456bf0(&local_98);
  local_98 = 0x3f8000a8;
  local_94[0] = 0x3f400150;
  (**(code **)(*piVar2 + 0x74))(&local_98);
  if ((char)param_1 != '\0') {
    FUN_00452e60("load_window");
    iVar1 = *piVar2;
    FUN_0043d1e0(local_94);
    uVar3 = FUN_0041c2b0();
    (**(code **)(iVar1 + 0x90))(0,uVar3);
    FUN_00452ed0();
  }
  DAT_00870be0 = 1;
  if (DAT_0086c2ac == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = DAT_0086c2b4 - DAT_0086c2ac >> 2;
  }
  if ((uint)((int)DAT_0086c2b0 - DAT_0086c2ac >> 2) < uVar4) {
    *DAT_0086c2b0 = piVar2;
    DAT_0086c2b0 = DAT_0086c2b0 + 1;
    return piVar2;
  }
  FUN_00438900(DAT_0086c2b0,1,local_94 + -2);
  return piVar2;
}

