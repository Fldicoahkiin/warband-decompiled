// hkMapBase<unsigned long, unsigned long, hkMapOperations<unsigned long>>::~hkMapBase()  Windows 0x655ad0

undefined4 * __fastcall FUN_00655ad0(undefined4 *param_1)

{
  undefined4 uVar1;
  
  TlsGetValue(DAT_02dad240);
  uVar1 = FUN_00645ab0(0x40,0x18);
  *param_1 = uVar1;
  param_1[1] = 0;
  param_1[2] = 7;
  FUN_00655790();
  return param_1;
}

