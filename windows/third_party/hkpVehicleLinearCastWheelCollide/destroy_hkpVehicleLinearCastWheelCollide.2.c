// hkpVehicleLinearCastWheelCollide::~hkpVehicleLinearCastWheelCollide()  Windows 0x74e710

void __fastcall FUN_0074e710(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1[5];
  *param_1 = hkpVehicleLinearCastWheelCollide::vftable;
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      iVar1 = param_1[4];
      FUN_00644830();
      if ((*(short *)(param_1 + 1) != 0) && (*(short *)(*(int *)(iVar1 + iVar4) + 4) != 0)) {
        if (param_1 == (undefined4 *)0xffffffe4) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = param_1 + 9;
        }
        FUN_006b3d90(puVar3);
      }
      FUN_00644830();
      iVar4 = iVar4 + 0x60;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_0074d9b0();
  uVar2 = param_1[6];
  if (-1 < (int)uVar2) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[4],(uVar2 & 0x3fffffff) * 0x60,0x18);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}

