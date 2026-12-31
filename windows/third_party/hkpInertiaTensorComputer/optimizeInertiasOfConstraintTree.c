// hkpInertiaTensorComputer::optimizeInertiasOfConstraintTree(hkpConstraintInstance* const*, int, hkpRigidBody*, float)  Windows 0x73ca40

void FUN_0073ca40(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar2 = TlsGetValue(DAT_02dad240);
  local_4 = piVar2[8];
  uVar4 = param_2 * 4 + 0x10 & 0xfffffff0;
  uVar1 = local_4 + uVar4;
  if ((uint)piVar2[0xb] < uVar1) {
    local_4 = (**(code **)(*piVar2 + 0x14))(uVar4);
  }
  else {
    piVar2[8] = uVar1;
  }
  local_8 = param_2 | 0x80000000;
  iVar3 = 0;
  if (0 < (int)param_2) {
    do {
      *(undefined4 *)(local_4 + local_c * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
      local_c = local_c + 1;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_2);
  }
  local_10 = local_4;
  FUN_0073c740(&local_10,param_3,param_4);
  iVar3 = local_4;
  piVar2 = TlsGetValue(DAT_02dad240);
  piVar2[8] = iVar3;
  if (iVar3 == piVar2[10]) {
    (**(code **)(*piVar2 + 0x18))(iVar3);
  }
  uVar1 = local_8;
  if (-1 < (int)local_8) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_10,uVar1 * 4,0x18);
  }
  return;
}

