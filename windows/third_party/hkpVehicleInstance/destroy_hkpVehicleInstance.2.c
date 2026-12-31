// hkpVehicleInstance::~hkpVehicleInstance()  Windows 0x7507f0

void __fastcall FUN_007507f0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  *param_1 = hkpVehicleInstance::vftable;
  if (param_1[7] != 0) {
    FUN_00644830();
  }
  if (param_1[8] != 0) {
    FUN_00644830();
  }
  if (param_1[9] != 0) {
    FUN_00644830();
  }
  if (param_1[10] != 0) {
    FUN_00644830();
  }
  if (param_1[0xb] != 0) {
    FUN_00644830();
  }
  if (param_1[0xc] != 0) {
    FUN_00644830();
  }
  if (param_1[0xd] != 0) {
    FUN_00644830();
  }
  if (param_1[0xe] != 0) {
    FUN_00644830();
  }
  if (param_1[0xf] != 0) {
    FUN_00644830();
  }
  if (param_1[0x11] != 0) {
    FUN_00644830();
  }
  if (param_1[0x27] != 0) {
    FUN_00644830();
  }
  if (param_1[0x10] != 0) {
    FUN_00644830();
  }
  iVar1 = param_1[0x32];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x30],iVar1 * 4,0x18);
  }
  uVar2 = param_1[0x2a];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x28],uVar2 & 0x3fffffff,0x18);
  }
  uVar2 = param_1[0x14];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0x12],(uVar2 & 0x3fffffff) * 0xe0,0x18);
  }
  FUN_007b10f0();
  return;
}

