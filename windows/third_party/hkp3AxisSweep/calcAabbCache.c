// hkp3AxisSweep::calcAabbCache(hkArrayBase<hkpCollidable*> const&, char*) const  Windows 0x7297b0

void __thiscall FUN_007297b0(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  uVar3 = param_2[1];
  iVar7 = 0;
  local_c = 0;
  piVar4 = TlsGetValue(DAT_02dad240);
  iVar5 = piVar4[8];
  uVar6 = uVar3 * 4 + 0x10 & 0xfffffff0;
  uVar2 = iVar5 + uVar6;
  if ((uint)piVar4[0xb] < uVar2) {
    iVar5 = (**(code **)(*piVar4 + 0x14))(uVar6);
  }
  else {
    piVar4[8] = uVar2;
  }
  if (0 < param_2[1]) {
    do {
      iVar1 = iVar7 * 4;
      iVar7 = iVar7 + 1;
      *(int *)(iVar5 + -4 + iVar7 * 4) =
           *(int *)(*(int *)(*param_2 + iVar1) + 0x14) * 0x10 + *(int *)(param_1 + 0xa0);
    } while (iVar7 < param_2[1]);
    local_c = iVar7;
  }
  local_10 = iVar5;
  local_8 = uVar3 | 0x80000000;
  local_4 = iVar5;
  FUN_00727210(&local_10,param_3);
  piVar4 = TlsGetValue(DAT_02dad240);
  piVar4[8] = iVar5;
  if (iVar5 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x18))(iVar5);
  }
  if (-1 < (int)(uVar3 | 0x80000000)) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iVar5,uVar3 * 4,0x18);
  }
  return;
}

