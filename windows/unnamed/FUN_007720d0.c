// FUN_007720d0  Windows 0x7720d0

undefined4 *
FUN_007720d0(undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  int local_48;
  undefined1 local_20 [28];
  
  switch(param_4) {
  case 0:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    uVar1 = 0xbf800000;
    goto LAB_00772182;
  case 1:
    uVar1 = *(undefined4 *)(param_2 + -0xc);
    uVar2 = *(undefined4 *)(param_2 + -8);
    *param_1 = *(undefined4 *)(param_2 + -0x10);
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    uVar1 = param_5;
    goto LAB_00772182;
  case 2:
    puVar5 = (undefined4 *)FUN_007719e0(param_5);
    break;
  case 3:
    puVar5 = (undefined4 *)FUN_00771ad0(param_2 + -0x10,param_5);
    break;
  default:
    puVar5 = (undefined4 *)FUN_00771d90(param_2 + -0x10,param_5);
    *param_1 = *puVar5;
    param_1[1] = puVar5[1];
    param_1[2] = puVar5[2];
    param_1[3] = puVar5[3];
    return param_1;
  }
  *param_1 = *puVar5;
  param_1[1] = puVar5[1];
  param_1[2] = puVar5[2];
  uVar1 = puVar5[3];
LAB_00772182:
  iVar8 = 0;
  param_1[3] = uVar1;
  if (0 < param_3) {
    local_48 = param_2 + 8;
    do {
      fVar9 = (float10)FUN_00623ff0();
      if ((float)param_1[3] < (float)fVar9) {
        iVar6 = iVar8;
        if (3 < iVar8) {
          iVar7 = (iVar8 - 4U >> 2) + 1;
          iVar6 = iVar8 + iVar7 * -4;
          puVar5 = (undefined4 *)(local_48 + -0x10);
          do {
            uVar1 = puVar5[2];
            uVar2 = puVar5[3];
            uVar3 = puVar5[4];
            uVar4 = puVar5[5];
            puVar5[2] = puVar5[-2];
            puVar5[3] = puVar5[-1];
            puVar5[4] = *puVar5;
            puVar5[5] = puVar5[1];
            puVar5[-2] = uVar1;
            puVar5[-1] = uVar2;
            *puVar5 = uVar3;
            puVar5[1] = uVar4;
            uVar1 = puVar5[-2];
            uVar2 = puVar5[-1];
            uVar3 = *puVar5;
            uVar4 = puVar5[1];
            puVar5[-2] = puVar5[-6];
            puVar5[-1] = puVar5[-5];
            *puVar5 = puVar5[-4];
            puVar5[1] = puVar5[-3];
            puVar5[-6] = uVar1;
            puVar5[-5] = uVar2;
            puVar5[-4] = uVar3;
            puVar5[-3] = uVar4;
            uVar1 = puVar5[-6];
            uVar2 = puVar5[-5];
            uVar3 = puVar5[-4];
            uVar4 = puVar5[-3];
            puVar5[-6] = puVar5[-10];
            puVar5[-5] = puVar5[-9];
            puVar5[-4] = puVar5[-8];
            puVar5[-3] = puVar5[-7];
            puVar5[-10] = uVar1;
            puVar5[-9] = uVar2;
            puVar5[-8] = uVar3;
            puVar5[-7] = uVar4;
            uVar1 = puVar5[-10];
            uVar2 = puVar5[-9];
            uVar3 = puVar5[-8];
            uVar4 = puVar5[-7];
            puVar5[-10] = puVar5[-0xe];
            iVar7 = iVar7 + -1;
            puVar5[-9] = puVar5[-0xd];
            puVar5[-8] = puVar5[-0xc];
            puVar5[-7] = puVar5[-0xb];
            puVar5[-0xe] = uVar1;
            puVar5[-0xd] = uVar2;
            puVar5[-0xc] = uVar3;
            puVar5[-0xb] = uVar4;
            puVar5 = puVar5 + -0x10;
          } while (iVar7 != 0);
        }
        if (0 < iVar6) {
          puVar5 = (undefined4 *)(iVar6 * 0x10 + -8 + param_2);
          do {
            uVar1 = puVar5[2];
            uVar2 = puVar5[3];
            uVar3 = puVar5[4];
            uVar4 = puVar5[5];
            puVar5[2] = puVar5[-2];
            puVar5[3] = puVar5[-1];
            iVar6 = iVar6 + -1;
            puVar5[4] = *puVar5;
            puVar5[5] = puVar5[1];
            puVar5[-2] = uVar1;
            puVar5[-1] = uVar2;
            *puVar5 = uVar3;
            puVar5[1] = uVar4;
            puVar5 = puVar5 + -4;
          } while (0 < iVar6);
        }
        puVar5 = (undefined4 *)FUN_007720d0(local_20,param_2 + 0x10,iVar8,param_4 + 1,param_5);
        *param_1 = *puVar5;
        param_1[1] = puVar5[1];
        param_1[2] = puVar5[2];
        param_1[3] = puVar5[3];
      }
      local_48 = local_48 + 0x10;
      iVar8 = iVar8 + 1;
    } while (iVar8 < param_3);
  }
  return param_1;
}

