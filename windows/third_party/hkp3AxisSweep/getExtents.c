// hkp3AxisSweep::getExtents(hkVector4f&, hkVector4f&) const  Windows 0x721070

void __thiscall FUN_00721070(int param_1,int *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint *local_14;
  uint *local_10;
  int *local_c;
  
  piVar6 = param_3;
  iVar2 = *(int *)(param_1 + 0xa4);
  piVar5 = TlsGetValue(DAT_02dad240);
  local_14 = (uint *)piVar5[8];
  uVar7 = (iVar2 >> 5) * 4 + 0x30U & 0xfffffff0;
  uVar1 = (int)local_14 + uVar7;
  if ((uint)piVar5[0xb] < uVar1) {
    local_14 = (uint *)(**(code **)(*piVar5 + 0x14))(uVar7);
  }
  else {
    piVar5[8] = uVar1;
  }
  piVar5 = (int *)(*param_2 * 0x10 + *(int *)(param_1 + 0xa0));
  local_10 = local_14;
  FUN_007204c0(iVar2,*(undefined2 *)(*(int *)(param_1 + 0xac) + (uint)*(ushort *)(piVar5 + 2) * 4),
               piVar5,*param_2,local_14);
  iVar2 = *(int *)(param_1 + 0xa4);
  local_c = *(int **)(param_1 + 0xa0);
  if (local_14 < local_14 + (iVar2 >> 5) + 1) {
    do {
      param_3 = (int *)*local_10;
      if (param_3 != (int *)0x0) {
        piVar8 = local_c;
        do {
          if ((char)param_3 == '\0') {
            piVar8 = piVar8 + 0x20;
            param_3 = (int *)((uint)param_3 >> 8);
          }
          else {
            if (((((uint)param_3 & 1) != 0) &&
                (((piVar5[1] - *piVar8 | piVar8[1] - *piVar5) & 0x80008000U) == 0)) &&
               (uVar1 = piVar8[3], (uVar1 & 1) == 0)) {
              if (piVar6[1] == (piVar6[2] & 0x3fffffffU)) {
                FUN_00645410(piVar6,8);
              }
              iVar3 = piVar6[1];
              iVar4 = *piVar6;
              *(int **)(iVar4 + iVar3 * 8) = param_2;
              *(uint *)(iVar4 + 4 + iVar3 * 8) = uVar1;
              piVar6[1] = piVar6[1] + 1;
            }
            piVar8 = piVar8 + 4;
            param_3 = (int *)((uint)param_3 >> 1);
          }
        } while (param_3 != (int *)0x0);
      }
      local_10 = local_10 + 1;
      local_c = local_c + 0x80;
    } while (local_10 < local_14 + (iVar2 >> 5) + 1);
  }
  piVar6 = TlsGetValue(DAT_02dad240);
  piVar6[8] = (int)local_14;
  if (local_14 == (uint *)piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(local_14);
  }
  return;
}

