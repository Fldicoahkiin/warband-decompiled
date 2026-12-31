// FUN_0071bfd0  Windows 0x71bfd0

void __fastcall FUN_0071bfd0(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = hkpContinuousSimulation::vftable;
  if ((undefined4 *)param_1[0x12] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x12])(1);
  }
  FUN_00655b10();
  uVar1 = param_1[0xe];
  if (-1 < (int)uVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xc],(uVar1 & 0x3fffffff) * 0x70,0x18);
  }
  FUN_006ba840();
  return;
}

