// FUN_0071bf30  Windows 0x71bf30

undefined4 * __thiscall FUN_0071bf30(undefined4 *param_1,int param_2)

{
  int iVar1;
  LPVOID this;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_006ba910(param_1,param_2);
  *param_1 = hkpContinuousSimulation::vftable;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0x80000000;
  FUN_00655ad0();
  *(undefined1 *)(param_1 + 4) = 1;
  this = TlsGetValue(DAT_02dad240);
  puVar2 = (undefined4 *)FUN_00645ab0(this,0xc,0x16);
  *(undefined2 *)(puVar2 + 1) = 0xc;
  uVar3 = FUN_00734810(puVar2);
  param_1[0x12] = uVar3;
  param_1[0x13] = 0;
  iVar1 = *(int *)(param_2 + 0x324);
  if ((int)(param_1[0xe] & 0x3fffffff) < iVar1) {
    iVar4 = (param_1[0xe] & 0x3fffffff) * 2;
    if (iVar4 <= iVar1) {
      iVar4 = iVar1;
    }
    FUN_00645390(param_1 + 0xc,iVar4,0x70);
  }
  return param_1;
}

