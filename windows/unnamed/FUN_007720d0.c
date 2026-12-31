// FUN_007720d0  Windows 0x7720d0

undefined4 * FUN_007720d0(undefined4 *param_1,int param_2,int param_3,int param_4,float param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  int local_48;
  undefined1 local_20 [28];
  
  switch(param_4) {
  case 0:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    fVar5 = -1.0;
    goto LAB_00772182;
  case 1:
    uVar1 = *(undefined4 *)(param_2 + -0xc);
    uVar2 = *(undefined4 *)(param_2 + -8);
    *param_1 = *(undefined4 *)(param_2 + -0x10);
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    fVar5 = param_5;
    goto LAB_00772182;
  case 2:
    puVar6 = (undefined4 *)FUN_007719e0((void *)(param_2 + -0x20),param_5);
    break;
  case 3:
    puVar6 = (undefined4 *)
             FUN_00771ad0((float *)(param_2 + -0x30),(float *)(param_2 + -0x20),
                          (float *)(param_2 + -0x10),param_5);
    break;
  default:
    puVar6 = (undefined4 *)
             FUN_00771d90((float *)(param_2 + -0x40),(float *)(param_2 + -0x30),
                          (float *)(param_2 + -0x10),param_5);
    *param_1 = *puVar6;
    param_1[1] = puVar6[1];
    param_1[2] = puVar6[2];
    param_1[3] = puVar6[3];
    return param_1;
  }
  *param_1 = *puVar6;
  param_1[1] = puVar6[1];
  param_1[2] = puVar6[2];
  fVar5 = (float)puVar6[3];
LAB_00772182:
  iVar9 = 0;
  param_1[3] = fVar5;
  if (0 < param_3) {
    local_48 = param_2 + 8;
    do {
      fVar10 = (float10)FUN_00623ff0();
      if ((float)param_1[3] < (float)fVar10) {
        iVar7 = iVar9;
        if (3 < iVar9) {
          iVar8 = (iVar9 - 4U >> 2) + 1;
          iVar7 = iVar9 + iVar8 * -4;
          puVar6 = (undefined4 *)(local_48 + -0x10);
          do {
            uVar1 = puVar6[2];
            uVar2 = puVar6[3];
            uVar3 = puVar6[4];
            uVar4 = puVar6[5];
            puVar6[2] = puVar6[-2];
            puVar6[3] = puVar6[-1];
            puVar6[4] = *puVar6;
            puVar6[5] = puVar6[1];
            puVar6[-2] = uVar1;
            puVar6[-1] = uVar2;
            *puVar6 = uVar3;
            puVar6[1] = uVar4;
            uVar1 = puVar6[-2];
            uVar2 = puVar6[-1];
            uVar3 = *puVar6;
            uVar4 = puVar6[1];
            puVar6[-2] = puVar6[-6];
            puVar6[-1] = puVar6[-5];
            *puVar6 = puVar6[-4];
            puVar6[1] = puVar6[-3];
            puVar6[-6] = uVar1;
            puVar6[-5] = uVar2;
            puVar6[-4] = uVar3;
            puVar6[-3] = uVar4;
            uVar1 = puVar6[-6];
            uVar2 = puVar6[-5];
            uVar3 = puVar6[-4];
            uVar4 = puVar6[-3];
            puVar6[-6] = puVar6[-10];
            puVar6[-5] = puVar6[-9];
            puVar6[-4] = puVar6[-8];
            puVar6[-3] = puVar6[-7];
            puVar6[-10] = uVar1;
            puVar6[-9] = uVar2;
            puVar6[-8] = uVar3;
            puVar6[-7] = uVar4;
            uVar1 = puVar6[-10];
            uVar2 = puVar6[-9];
            uVar3 = puVar6[-8];
            uVar4 = puVar6[-7];
            puVar6[-10] = puVar6[-0xe];
            iVar8 = iVar8 + -1;
            puVar6[-9] = puVar6[-0xd];
            puVar6[-8] = puVar6[-0xc];
            puVar6[-7] = puVar6[-0xb];
            puVar6[-0xe] = uVar1;
            puVar6[-0xd] = uVar2;
            puVar6[-0xc] = uVar3;
            puVar6[-0xb] = uVar4;
            puVar6 = puVar6 + -0x10;
          } while (iVar8 != 0);
        }
        if (0 < iVar7) {
          puVar6 = (undefined4 *)(iVar7 * 0x10 + -8 + param_2);
          do {
            uVar1 = puVar6[2];
            uVar2 = puVar6[3];
            uVar3 = puVar6[4];
            uVar4 = puVar6[5];
            puVar6[2] = puVar6[-2];
            puVar6[3] = puVar6[-1];
            iVar7 = iVar7 + -1;
            puVar6[4] = *puVar6;
            puVar6[5] = puVar6[1];
            puVar6[-2] = uVar1;
            puVar6[-1] = uVar2;
            *puVar6 = uVar3;
            puVar6[1] = uVar4;
            puVar6 = puVar6 + -4;
          } while (0 < iVar7);
        }
        puVar6 = (undefined4 *)FUN_007720d0(local_20,param_2 + 0x10,iVar9,param_4 + 1,param_5);
        *param_1 = *puVar6;
        param_1[1] = puVar6[1];
        param_1[2] = puVar6[2];
        param_1[3] = puVar6[3];
      }
      local_48 = local_48 + 0x10;
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_3);
  }
  return param_1;
}

