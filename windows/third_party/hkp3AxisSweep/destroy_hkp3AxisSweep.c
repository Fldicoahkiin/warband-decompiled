// hkp3AxisSweep::~hkp3AxisSweep()  Windows 0x727480

void __fastcall FUN_00727480(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_8;
  int local_4;
  
  *param_1 = hkp3AxisSweep::vftable;
  local_8 = 0;
  if (0 < (int)param_1[0x34]) {
    local_4 = 0;
    do {
      puVar4 = (undefined4 *)(local_4 + 4 + param_1[0x36]);
      uVar1 = puVar4[2];
      if (-1 < (int)uVar1) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(*puVar4,(uVar1 & 0x3fffffff) * 2,0x18);
      }
      local_8 = local_8 + 1;
      local_4 = local_4 + 0x10;
    } while (local_8 < (int)param_1[0x34]);
  }
  uVar2 = param_1[0x36];
  TlsGetValue(DAT_02dad240);
  FUN_00645d20(uVar2);
  puVar4 = param_1 + 0x34;
  local_4 = 2;
  do {
    iVar3 = puVar4[-1];
    puVar4 = puVar4 + -3;
    if (-1 < iVar3) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(*puVar4,iVar3 * 4,0x18);
    }
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  iVar3 = param_1[0x2a];
  if (-1 < iVar3) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x28],iVar3 << 4,0x18);
  }
  FUN_0072a380();
  return;
}

