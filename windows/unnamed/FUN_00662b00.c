// FUN_00662b00  Windows 0x662b00

/* WARNING: Removing unreachable block (ram,0x00662b6f) */

void FUN_00662b00(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  char *_Str1;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *puVar8;
  undefined2 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_4;
  
  piVar5 = param_3;
  iVar10 = param_2[1];
  uVar11 = 0;
  uVar12 = 0;
  local_10 = 0;
  local_14 = 0;
  local_1c = 0;
  if (0 < iVar10) {
    puVar8 = (uint *)*param_2;
    local_14 = 0;
    do {
      uVar3 = *puVar8;
      uVar11 = uVar11 | uVar3;
      if ((uVar3 & 0x20) != 0) {
        local_14 = local_14 + 1;
      }
      if ((uVar3 & 2) != 0) {
        uVar12 = uVar12 + 1;
      }
      puVar8 = puVar8 + 1;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    local_1c = uVar12;
    local_10 = uVar11;
  }
  iVar10 = FUN_00648e60();
  param_3[1] = 0;
  if ((int)(param_3[2] & 0x3fffffffU) < iVar10) {
    iVar7 = (param_3[2] & 0x3fffffffU) * 2;
    if (iVar7 <= iVar10) {
      iVar7 = iVar10;
    }
    FUN_00645390(param_3,iVar7,8);
  }
  local_18 = 0;
  param_3 = (int *)0x0;
  param_2 = (undefined4 *)0x0;
  if (0 < iVar10) {
    do {
      puVar6 = (undefined4 *)FUN_00648e80(param_2);
      _Str1 = (char *)*puVar6;
      iVar7 = thunk_FUN_006270c0(_Str1,"padding");
      if (iVar7 != 0) goto LAB_00662d5c;
      uVar11 = 0;
      local_4 = 0;
      iVar7 = FUN_00650150(_Str1,"position");
      if (iVar7 == 0) {
        uVar11 = 1;
        local_4 = 0x10000;
      }
      else {
        iVar7 = FUN_00650150(_Str1,"normal");
        if (iVar7 == 0) {
          uVar11 = 4;
          local_4 = 0x40000;
        }
        else {
          iVar7 = FUN_00650150(_Str1,"tangent");
          if (iVar7 == 0) {
            uVar11 = 8;
            local_4 = 0x80000;
          }
          else {
            iVar7 = FUN_00650150(_Str1,"binormal");
            if (iVar7 == 0) {
              uVar11 = 0x10;
              local_4 = 0x100000;
            }
            else {
              iVar7 = _strncmp(_Str1,"diffuse",7);
              if (iVar7 == 0) {
                uVar11 = 2;
                param_3 = (int *)((int)param_3 + 1);
                bVar13 = param_3 < local_1c;
                bVar14 = param_3 == (int *)local_1c;
LAB_00662cd2:
                local_4 = uVar11 << 0x10;
                if (!bVar13 && !bVar14) goto LAB_00662d5c;
              }
              else {
                cVar1 = *_Str1;
                if (cVar1 == 'w') {
                  uVar11 = 0x40;
                  local_4 = 0x400000;
                }
                else if (cVar1 == 'i') {
                  uVar11 = 0x80;
                  local_4 = 0x800000;
                }
                else if (cVar1 == 'u') {
                  local_18 = local_18 + 1;
                  bVar13 = local_18 < local_14;
                  bVar14 = local_18 == local_14;
                  uVar11 = 0x20;
                  goto LAB_00662cd2;
                }
              }
            }
          }
        }
      }
      if ((local_10 & uVar11) == 0) goto LAB_00662d5c;
      uVar2 = *(ushort *)((int)puVar6 + 0x12);
      switch(*(undefined1 *)(puVar6 + 3)) {
      case 4:
        param_2 = (undefined4 *)((int)param_2 + 3);
        uVar9 = 1;
        goto LAB_00662d2c;
      case 8:
        local_4 = CONCAT22(local_4._2_2_,3);
        break;
      case 0xb:
        param_2 = (undefined4 *)((int)param_2 + 1);
        local_4 = CONCAT22(local_4._2_2_,5);
        break;
      case 0xc:
        uVar9 = 7;
LAB_00662d2c:
        local_4 = CONCAT22(local_4._2_2_,uVar9);
      }
      if (piVar5[1] == (piVar5[2] & 0x3fffffffU)) {
        FUN_00645410(piVar5,8);
      }
      iVar7 = piVar5[1];
      iVar4 = *piVar5;
      *(uint *)(iVar4 + iVar7 * 8) = (uint)uVar2;
      *(int *)(iVar4 + 4 + iVar7 * 8) = local_4;
      piVar5[1] = piVar5[1] + 1;
LAB_00662d5c:
      param_2 = (undefined4 *)((int)param_2 + 1);
    } while ((int)param_2 < iVar10);
  }
  return;
}

