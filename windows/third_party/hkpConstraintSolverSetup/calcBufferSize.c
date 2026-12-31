// hkpConstraintSolverSetup::calcBufferSize(hkpSimulationIsland&)  Windows 0x6d75e0

undefined4 FUN_006d75e0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  LPVOID this;
  undefined1 local_90 [12];
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 *local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  
  local_84 = 1;
  local_80 = 1;
  local_7c = 0;
  local_78 = 0;
  local_34 = (undefined4 *)0x0;
  local_30 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_2c = -0x80000000;
  local_14 = 0;
  uVar2 = FUN_006d6cd0(param_1,0,0,(int)local_90);
  iVar1 = local_2c;
  if (-1 < local_2c) {
    this = TlsGetValue(DAT_02dad240);
    FUN_00645b20(this,local_34,iVar1 * 4,0x18);
  }
  return uVar2;
}

