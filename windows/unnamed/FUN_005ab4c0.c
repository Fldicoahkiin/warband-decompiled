// FUN_005ab4c0  Windows 0x5ab4c0

void __thiscall FUN_005ab4c0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *local_24;
  int local_18;
  int local_14;
  int local_c;
  int *local_8;
  int local_4;
  
  puVar1 = (undefined4 *)(param_1 + 0x3c);
  piVar9 = (int *)0x0;
  local_c = 0;
  local_8 = (int *)0x0;
  local_4 = 0;
  puVar5 = *(undefined4 **)(param_1 + 0x3c);
  local_14 = param_1;
  do {
    while( true ) {
      if (puVar5 == (undefined4 *)0x0) {
        uVar8 = 0;
        uVar10 = (int)piVar9 - local_c >> 2;
        if (uVar10 != 0) {
          do {
            FUN_00590db0(*(undefined4 *)(local_c + uVar8 * 4),0);
            FUN_0040f890(*(undefined4 *)(local_c + uVar8 * 4));
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar10);
        }
        for (puVar5 = *(undefined4 **)(param_1 + 0x2c); puVar5 != (undefined4 *)0x0;
            puVar5 = (undefined4 *)*puVar5) {
          puVar5[5] = 0;
        }
        for (puVar1 = (undefined4 *)*puVar1; puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)*puVar1) {
          if (puVar1[1] != 0) {
            *(undefined4 *)(puVar1[1] + 0x14) = 1;
          }
          if (puVar1[2] != 0) {
            *(undefined4 *)(puVar1[2] + 0x14) = 1;
          }
        }
        puVar1 = *(undefined4 **)(param_1 + 0x2c);
        while (puVar1 != (undefined4 *)0x0) {
          if (puVar1[5] == 0) {
            puVar5 = (undefined4 *)*puVar1;
            FUN_00585500(puVar1);
            puVar1 = puVar5;
          }
          else {
            puVar1 = (undefined4 *)*puVar1;
          }
        }
        if (local_c != 0) {
          FUN_00624159(local_c);
        }
        return;
      }
      if ((puVar5[1] == param_2) || (puVar5[2] == param_2)) break;
      puVar5 = (undefined4 *)*puVar5;
    }
    puVar2 = (undefined4 *)*puVar5;
    local_24 = puVar5 + 4;
    iVar7 = 1;
    do {
      iVar3 = *local_24;
      if (iVar3 != 0) {
        iVar6 = 0;
        if (0 < *(int *)(iVar3 + 0x44)) {
          do {
            if (*(undefined4 **)(iVar3 + iVar6 * 4) == puVar5) {
              iVar4 = *(int *)(iVar3 + iVar6 * 4);
              if (iVar4 != 0) {
                if (*(int *)(iVar4 + 0xc) == iVar3) {
                  *(undefined4 *)(iVar4 + 0xc) = *(undefined4 *)(iVar4 + 0x10);
LAB_005ab565:
                  *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + -1;
                  *(undefined4 *)(iVar4 + 0x10) = 0;
                }
                else if (*(int *)(iVar4 + 0x10) == iVar3) goto LAB_005ab565;
                *(undefined4 *)(iVar3 + iVar6 * 4) = 0;
              }
              break;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)(iVar3 + 0x44));
        }
        if (local_c == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = local_4 - local_c >> 2;
        }
        local_18 = iVar3;
        if ((uint)((int)piVar9 - local_c >> 2) < uVar8) {
          *piVar9 = iVar3;
          local_8 = piVar9 + 1;
          piVar9 = local_8;
        }
        else {
          FUN_00438900(piVar9,1,&local_18);
          piVar9 = local_8;
        }
      }
      local_24 = local_24 + -1;
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
    FUN_00585500(puVar5);
    puVar5 = puVar2;
    param_1 = local_14;
  } while( true );
}

