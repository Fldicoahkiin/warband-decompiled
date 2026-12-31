// FUN_00723d40  Windows 0x723d40

void __thiscall FUN_00723d40(int param_1,int *param_2,uint *param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int *piVar15;
  int *piVar16;
  undefined2 local_50;
  uint local_48;
  uint *local_44;
  
  uVar11 = param_3[1];
  uVar13 = param_3[2];
  uVar6 = param_3[4] >> 0xf;
  if (uVar6 != 0xffff) {
    uVar6 = uVar6 + 1;
  }
  uVar7 = param_3[5] >> 0xf;
  if (uVar7 != 0xffff) {
    uVar7 = uVar7 + 1;
  }
  uVar8 = param_3[6] >> 0xf;
  if (uVar8 != 0xffff) {
    uVar8 = uVar8 + 1;
  }
  puVar14 = (uint *)(param_1 + 0xa0);
  iVar1 = *(int *)(param_1 + 0xa4);
  uVar12 = *param_3 >> 0xf & 0xfffe;
  if (*(uint *)(param_1 + 0xa4) == (*(uint *)(param_1 + 0xa8) & 0x3fffffff)) {
    FUN_00645410(puVar14,0x10);
  }
  piVar15 = (int *)(*(int *)(param_1 + 0xa4) * 0x10 + *puVar14);
  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
  uVar2 = *puVar14;
  FUN_00720fa0(uVar2,iVar1,uVar12,uVar6 | 1,piVar15 + 2,(int)piVar15 + 10);
  FUN_00720fa0(uVar2,iVar1,uVar11 >> 0xf & 0xfffe,uVar7 | 1,piVar15,piVar15 + 1);
  FUN_00720fa0(uVar2,iVar1,uVar13 >> 0xf & 0xfffe,uVar8 | 1,(int)piVar15 + 2,(int)piVar15 + 6);
  FUN_0071fa50(uVar2,iVar1,(short *)piVar15);
  piVar15[3] = (int)param_2;
  *param_2 = iVar1;
  iVar3 = *(int *)(param_1 + 0xa4);
  piVar9 = TlsGetValue(DAT_02dad240);
  local_44 = (uint *)piVar9[8];
  uVar13 = (iVar3 >> 5) * 4 + 0x30U & 0xfffffff0;
  uVar11 = (int)local_44 + uVar13;
  if ((uint)piVar9[0xb] < uVar11) {
    local_44 = (uint *)(**(code **)(*piVar9 + 0x14))(uVar13);
  }
  else {
    piVar9[8] = uVar11;
  }
  FUN_007204c0(iVar3,uVar12,piVar15,iVar1,local_44);
  piVar9 = (int *)*puVar14;
  iVar3 = *(int *)(param_1 + 0xa4);
  for (puVar14 = local_44; puVar14 < local_44 + (iVar3 >> 5) + 1; puVar14 = puVar14 + 1) {
    local_48 = *puVar14;
    piVar10 = piVar9;
    if (local_48 != 0) {
      do {
        if ((char)local_48 == '\0') {
          piVar10 = piVar10 + 0x20;
          local_48 = local_48 >> 8;
        }
        else {
          if (((local_48 & 1) != 0) &&
             (((piVar10[1] - *piVar15 | piVar15[1] - *piVar10) & 0x80008000U) == 0)) {
            uVar11 = piVar10[3];
            if ((uVar11 & 1) == 0) {
              if (param_4[1] == (param_4[2] & 0x3fffffffU)) {
                FUN_00645410(param_4,8);
              }
              iVar4 = *param_4;
              iVar5 = param_4[1];
              *(int **)(iVar4 + iVar5 * 8) = param_2;
              *(uint *)(iVar4 + 4 + iVar5 * 8) = uVar11;
              piVar16 = param_4;
            }
            else {
              piVar16 = (int *)((uVar11 & 0xfffffffe) + 4 + *(int *)(param_1 + 0xd8));
              if (piVar16[1] ==
                  (*(uint *)((uVar11 & 0xfffffffe) + 0xc + *(int *)(param_1 + 0xd8)) & 0x3fffffff))
              {
                FUN_00645410(piVar16,2);
              }
              local_50 = (undefined2)iVar1;
              *(undefined2 *)(*piVar16 + piVar16[1] * 2) = local_50;
            }
            piVar16[1] = piVar16[1] + 1;
          }
          piVar10 = piVar10 + 4;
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

