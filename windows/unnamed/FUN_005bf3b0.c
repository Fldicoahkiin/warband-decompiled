// FUN_005bf3b0  Windows 0x5bf3b0

int * FUN_005bf3b0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 local_98;
  undefined4 local_94 [37];
  
  piVar2 = (int *)FUN_00624936(0x2d0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_004593b0();
    *piVar2 = (int)rglInventory_slot_widget::vftable;
  }
  local_98 = 0x3db43958;
  local_94[0] = 0x3db43958;
  (**(code **)(*piVar2 + 0x74))(&local_98);
  FUN_00452e60("inv_slot");
  iVar1 = *piVar2;
  FUN_0043d1e0(local_94);
  uVar3 = FUN_0041c2b0();
  (**(code **)(iVar1 + 0x90))(0,uVar3);
  FUN_00452ed0();
  return piVar2;
}

