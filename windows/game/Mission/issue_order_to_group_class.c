// Mission::issue_order_to_group_class(int const&, int const&, int const&)  Windows 0x4ed900

void __thiscall
FUN_004ed900(int param_1,int *param_2,int *param_3,undefined4 *param_4,float param_5,uint param_6)

{
  uint uVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char unaff_DI;
  float *pfVar11;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined1 local_10 [16];
  
  switch(*param_4) {
  case 0:
    if (DAT_00dd8048 != 1) {
      iVar8 = *(int *)(param_1 + 0xa2b0 + *param_2 * 0x14);
      uVar1 = *(uint *)(iVar8 + *param_3 * 0x10b8);
      param_4 = (undefined4 *)(iVar8 + *param_3 * 0x10b8);
      iVar8 = FUN_00474f50(uVar1);
      if (iVar8 != 0) {
        local_30 = 0.0;
        local_2c = 0.0;
        local_28 = 0.0;
        iVar8 = *(int *)(*(int *)(param_1 + 0x20) + (uVar1 >> 4) * 4);
        pfVar11 = &local_30;
        uVar5 = FUN_004b27b0(pfVar11);
        uVar3 = FUN_00491180(local_10,(uVar1 & 0xf) * 0x6200 + iVar8 + 0x40);
        FUN_00490ef0(uVar3,uVar5,pfVar11);
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 4 + *param_3 * 0x10b8) = 1;
    break;
  case 1:
    *(undefined4 *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 4 + *param_3 * 0x10b8) = 2;
    break;
  case 2:
    *(undefined4 *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 4 + *param_3 * 0x10b8) = 0;
    break;
  case 3:
    *(undefined4 *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 8 + *param_3 * 0x10b8) = 1;
    break;
  case 4:
    *(undefined4 *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 8 + *param_3 * 0x10b8) = 2;
    break;
  case 5:
    if (DAT_00dd8048 == 1) {
      return;
    }
    iVar8 = *param_3;
    param_4 = *(undefined4 **)(*param_2 * 0x14 + 0xa2b0 + DAT_008b829c);
    puVar4 = param_4 + iVar8 * 0x42e;
    iVar7 = param_4[iVar8 * 0x42e + 0x2c];
    while (-1 < iVar7) {
      puVar4 = param_4 + iVar7 * 0x42e;
      iVar7 = puVar4[0x2c];
    }
    iVar8 = iVar8 * 0x10b8 + *(int *)(*param_2 * 0x14 + 0xa2b0 + param_1);
    if (*(int *)(iVar8 + 4) != 0) {
      local_30 = (float)puVar4[0x21] * 7.0;
      local_2c = (float)puVar4[0x22] * 7.0;
      local_28 = (float)puVar4[0x23] * 7.0;
      local_20 = local_30 + (float)puVar4[0x18];
      local_1c = (float)puVar4[0x19] + local_2c;
      local_18 = (float)puVar4[0x1a] + local_28;
      FUN_00491180(&local_30,&local_20);
      cVar2 = FUN_00501c30(&local_30);
      if (cVar2 != '\0') {
        *(float *)(iVar8 + 0x60) = local_30;
        *(float *)(iVar8 + 100) = local_2c;
        *(float *)(iVar8 + 0x68) = local_28;
        *(float *)(iVar8 + 0x6c) = local_24;
        uVar5 = FUN_00491710(&local_30);
        local_30 = 0.0;
        local_2c = 0.0;
        local_28 = 0.0;
        *(undefined4 *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x80 + *param_3 * 0x10b8) =
             uVar5;
        *(undefined4 *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 4 + *param_3 * 0x10b8) = 1;
        puVar4 = (undefined4 *)
                 (*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x70 + *param_3 * 0x10b8);
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = local_24;
      }
    }
    break;
  case 6:
    if (DAT_00dd8048 == 1) {
      return;
    }
    iVar9 = *param_3 * 0x10b8;
    iVar8 = *(int *)(*param_2 * 0x14 + 0xa2b0 + DAT_008b829c);
    iVar10 = iVar8 + iVar9;
    iVar7 = *(int *)(iVar8 + 0xb0 + iVar9);
    while (-1 < iVar7) {
      iVar10 = iVar7 * 0x10b8 + iVar8;
      iVar7 = *(int *)(iVar10 + 0xb0);
    }
    iVar8 = *(int *)(*param_2 * 0x14 + 0xa2b0 + param_1);
    param_4 = (undefined4 *)(iVar8 + iVar9);
    if ((*(int *)(iVar8 + 4 + iVar9) == 0) && (cVar2 = FUN_00501c30(param_4 + 0x28), cVar2 != '\0'))
    {
      param_4[0x18] = param_4[0x28];
      param_4[0x19] = param_4[0x29];
      param_4[0x1a] = param_4[0x2a];
      param_4[0x1b] = param_4[0x2b];
    }
    local_30 = *(float *)(iVar10 + 0x84) * 7.0;
    local_2c = *(float *)(iVar10 + 0x88) * 7.0;
    local_28 = *(float *)(iVar10 + 0x8c) * 7.0;
    pfVar11 = (float *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x60 + *param_3 * 0x10b8);
    local_20 = *pfVar11 - local_30;
    local_1c = pfVar11[1] - local_2c;
    local_18 = pfVar11[2] - local_28;
    FUN_00491180(&local_30,&local_20);
    cVar2 = FUN_00501c30(&local_30);
    if (cVar2 != '\0') {
      *pfVar11 = local_30;
      pfVar11[1] = local_2c;
      pfVar11[2] = local_28;
      pfVar11[3] = local_24;
      iVar8 = *(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + *param_3 * 0x10b8;
      uVar5 = FUN_00491710(iVar8 + 0x60);
      *(undefined4 *)(iVar8 + 0x80) = uVar5;
      local_30 = 0.0;
      local_2c = 0.0;
      local_28 = 0.0;
      *(undefined4 *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 4 + *param_3 * 0x10b8) = 1;
      puVar4 = (undefined4 *)
               (*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x70 + *param_3 * 0x10b8);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = local_24;
    }
    break;
  case 7:
    param_4 = (undefined4 *)0xffffffff;
    goto LAB_004edaa4;
  case 8:
    param_4 = (undefined4 *)0x1;
LAB_004edaa4:
    FUN_004fda70(&param_4);
    break;
  case 9:
    param_4 = (undefined4 *)0x1;
    FUN_004e8f60(param_2,param_3,&param_4);
    break;
  case 10:
    param_4 = (undefined4 *)0x0;
    FUN_004e8f60(param_2,param_3,&param_4);
    break;
  case 0xb:
    *(undefined4 *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 4 + *param_3 * 0x10b8) = 3;
    break;
  case 0xc:
    param_4 = (undefined4 *)0x1;
    FUN_004e9450(param_2,param_3,&param_4);
    break;
  case 0xd:
    param_4 = (undefined4 *)0x0;
    FUN_004e9450(param_2,param_3,&param_4);
    break;
  case 0xe:
    *(undefined4 *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 4 + *param_3 * 0x10b8) = 4;
    break;
  case 0xf:
    FUN_004e9090(param_2,param_3);
    break;
  case 0x10:
    FUN_004e91a0(param_2,param_3);
    break;
  case 0x11:
    param_4 = (undefined4 *)0x2;
    FUN_004e9450(param_2,param_3,&param_4);
    break;
  case 0x12:
    piVar6 = (int *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x18 + *param_3 * 0x10b8);
    goto LAB_004ededd;
  case 0x13:
    piVar6 = (int *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x28 + *param_3 * 0x10b8);
    goto LAB_004ededd;
  case 0x14:
    piVar6 = (int *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x38 + *param_3 * 0x10b8);
    goto LAB_004ededd;
  case 0x15:
    piVar6 = (int *)(*(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x48 + *param_3 * 0x10b8);
LAB_004ededd:
    piVar6[2] = (&DAT_008b84c8)[*piVar6 * 2];
    piVar6[3] = (&DAT_008b84cc)[*piVar6 * 2];
    param_4 = (undefined4 *)0x1;
    FUN_004e9450(param_2,param_3,&param_4);
    break;
  case 0x16:
    *(undefined4 *)(*param_3 * 0x10b8 + *(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x9c) = 1;
    break;
  case 0x17:
    *(undefined4 *)(*param_3 * 0x10b8 + *(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x9c) = 2;
    break;
  case 0x18:
    *(undefined4 *)(*param_3 * 0x10b8 + *(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x9c) = 3;
    break;
  case 0x19:
    *(undefined4 *)(*param_3 * 0x10b8 + *(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x9c) = 4;
    break;
  case 0x1a:
    *(undefined4 *)(*param_3 * 0x10b8 + *(int *)(param_1 + 0xa2b0 + *param_2 * 0x14) + 0x9c) = 5;
    break;
  default:
    FUN_00455da0("Invalid order.",unaff_DI);
  }
  if ((DAT_00dd8048 != 1) &&
     (param_6 = FUN_0040f7b0((int *)(param_1 + 4)), (int)param_6 < *(int *)(param_1 + 4))) {
    do {
      iVar7 = (param_6 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (param_6 >> 4) * 4);
      iVar8 = *(int *)(iVar7 + 0x7b8);
      if (DAT_00dd8048 == 0) {
        if ((iVar8 < 0) || (7 < iVar8)) {
          iVar8 = 7;
        }
      }
      else if ((iVar8 < 0) || (0xfa < iVar8)) {
        iVar8 = 0xfa;
      }
      if ((iVar8 == *param_2) && (iVar8 = FUN_0049f120(), iVar8 == *param_3)) {
        *(undefined4 *)(iVar7 + 0x8d8) = (&DAT_008b84c8)[*(int *)(iVar7 + 0x8d0) * 2];
        *(undefined4 *)(iVar7 + 0x8dc) = (&DAT_008b84cc)[*(int *)(iVar7 + 0x8d0) * 2];
        DAT_0085f3a0 = DAT_0085f3a0 * 0x343fd + 0x269ec3;
        param_5 = (float)((DAT_0085f3a0 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
        *(float *)(iVar7 + 0x8e0) = param_5 + 1.0;
      }
      FUN_0040f770(&param_6);
    } while ((int)param_6 < *(int *)(param_1 + 4));
  }
  return;
}

