// rglTab_widget::add_item(rglString const&, int)  Windows 0x5c3db0

void __thiscall FUN_005c3db0(int param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  
  iVar1 = (int)param_3;
  *(float *)(param_1 + 0x390) = param_3;
  iVar4 = *(int *)(param_1 + 900) - *(int *)(param_1 + 0x380) >> 2;
  fVar3 = (float)iVar4;
  if (iVar4 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  bVar6 = (float)*(int *)(param_1 + 0x38c) == param_3;
  param_3 = fVar3 * *(float *)(param_1 + 0x394);
  param_3 = (float)FUN_005c3910(param_1,param_2,bVar6,param_3,0,0x3ccccccd,iVar1);
  iVar1 = *(int *)(param_1 + 0x380);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0x388) - iVar1 >> 2;
  }
  puVar2 = *(undefined4 **)(param_1 + 900);
  if ((uint)((int)puVar2 - iVar1 >> 2) < uVar5) {
    *puVar2 = param_3;
    *(undefined4 **)(param_1 + 900) = puVar2 + 1;
    return;
  }
  FUN_00438900(puVar2,1,&param_3);
  return;
}

