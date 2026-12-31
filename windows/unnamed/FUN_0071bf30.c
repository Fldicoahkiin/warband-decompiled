// FUN_0071bf30  Windows 0x71bf30

undefined4 * __thiscall FUN_0071bf30(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_006ba910(param_2);
  *param_1 = hkpContinuousSimulation::vftable;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0x80000000;
  FUN_00655ad0();
  *(undefined1 *)(param_1 + 4) = 1;
  TlsGetValue(DAT_02dad240);
  iVar1 = FUN_00645ab0(0xc,0x16);
  *(undefined2 *)(iVar1 + 4) = 0xc;
  uVar2 = FUN_00734810();
  param_1[0x12] = uVar2;
  param_1[0x13] = 0;
  iVar1 = *(int *)(param_2 + 0x324);
  if ((int)(param_1[0xe] & 0x3fffffff) < iVar1) {
    iVar3 = (param_1[0xe] & 0x3fffffff) * 2;
    if (iVar3 <= iVar1) {
      iVar3 = iVar1;
    }
    FUN_00645390(param_1 + 0xc,iVar3,0x70);
  }
  return param_1;
}

