// FUN_00723d40  Windows 0x723d40

void __thiscall FUN_00723d40(int param_1,undefined4 *param_2,uint *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  int *piVar15;
  undefined2 local_50;
  uint local_48;
  uint *local_44;
  
  uVar10 = param_3[1];
  uVar12 = param_3[2];
  uVar5 = param_3[4] >> 0xf;
  if (uVar5 != 0xffff) {
    uVar5 = uVar5 + 1;
  }
  uVar6 = param_3[5] >> 0xf;
  if (uVar6 != 0xffff) {
    uVar6 = uVar6 + 1;
  }
  uVar7 = param_3[6] >> 0xf;
  if (uVar7 != 0xffff) {
    uVar7 = uVar7 + 1;
  }
  piVar9 = (int *)(param_1 + 0xa0);
  uVar1 = *(undefined4 *)(param_1 + 0xa4);
  uVar11 = *param_3 >> 0xf & 0xfffe;
  if (*(uint *)(param_1 + 0xa4) == (*(uint *)(param_1 + 0xa8) & 0x3fffffff)) {
    FUN_00645410(piVar9,0x10);
  }
  piVar14 = (int *)(*(int *)(param_1 + 0xa4) * 0x10 + *piVar9);
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
  iVar2 = *piVar9;
  FUN_00720fa0(iVar2,uVar1,uVar11,uVar5 | 1,piVar14 + 2,(int)piVar14 + 10);
  FUN_00720fa0(iVar2,uVar1,uVar10 >> 0xf & 0xfffe,uVar6 | 1,piVar14,piVar14 + 1);
  FUN_00720fa0(iVar2,uVar1,uVar12 >> 0xf & 0xfffe,uVar7 | 1,(int)piVar14 + 2,(int)piVar14 + 6);
  FUN_0071fa50(iVar2,uVar1,piVar14);
  piVar14[3] = (int)param_2;
  *param_2 = uVar1;
  iVar2 = *(int *)(param_1 + 0xa4);
  piVar8 = TlsGetValue(DAT_02dad240);
  local_44 = (uint *)piVar8[8];
  uVar12 = (iVar2 >> 5) * 4 + 0x30U & 0xfffffff0;
  uVar10 = (int)local_44 + uVar12;
  if ((uint)piVar8[0xb] < uVar10) {
    local_44 = (uint *)(**(code **)(*piVar8 + 0x14))(uVar12);
  }
  else {
    piVar8[8] = uVar10;
  }
  FUN_007204c0(iVar2,uVar11,piVar14,uVar1,local_44);
  piVar9 = (int *)*piVar9;
  iVar2 = *(int *)(param_1 + 0xa4);
  for (puVar13 = local_44; puVar13 < local_44 + (iVar2 >> 5) + 1; puVar13 = puVar13 + 1) {
    local_48 = *puVar13;
    piVar8 = piVar9;
    if (local_48 != 0) {
      do {
        if ((char)local_48 == '\0') {
          piVar8 = piVar8 + 0x20;
          local_48 = local_48 >> 8;
        }
        else {
          if (((local_48 & 1) != 0) &&
             (((piVar8[1] - *piVar14 | piVar14[1] - *piVar8) & 0x80008000U) == 0)) {
            uVar10 = piVar8[3];
            if ((uVar10 & 1) == 0) {
              if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
                FUN_00645410(param_4,8);
              }
              iVar3 = *param_4;
              iVar4 = param_4[1];
              *(undefined4 **)(iVar3 + iVar4 * 8) = param_2;
              *(uint *)(iVar3 + 4 + iVar4 * 8) = uVar10;
              piVar15 = param_4;
            }
            else {
              piVar15 = (int *)((uVar10 & 0xfffffffe) + 4 + *(int *)(param_1 + 0xd8));
              if (piVar15[1] ==
                  (*(uint *)((uVar10 & 0xfffffffe) + 0xc + *(int *)(param_1 + 0xd8)) & 0x3fffffff))
              {
                FUN_00645410(piVar15,2);
              }
              local_50 = (undefined2)uVar1;
              *(undefined2 *)(*piVar15 + piVar15[1] * 2) = local_50;
            }
            piVar15[1] = piVar15[1] + 1;
          }
          piVar8 = piVar8 + 4;
          local_48 = local_48 >> 1;
        }
      } while (local_48 != 0);
    }
    piVar9 = piVar9 + 0x80;
  }
  piVar9 = TlsGetValue(DAT_02dad240);
  piVar9[8] = (int)local_44;
  if (local_44 == (uint *)piVar9[10]) {
    (**(code **)(*piVar9 + 0x18))(local_44);
  }
  return;
}

