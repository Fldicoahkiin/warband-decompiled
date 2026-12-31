// hkpConstraintData::getConstraintInfoUtil(hkpConstraintAtom const*, int, hkpConstraintData::ConstraintInfo&)  macOS 0x100835210

void FUN_100835210(undefined2 *param_1,int param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  param_3[2] = param_1;
  *(int *)(param_3 + 3) = param_2;
  param_3[1] = 0;
  *param_3 = 0;
  *(undefined4 *)((long)param_3 + 4) = 0x20;
  puVar2 = (undefined2 *)((long)param_2 + (long)param_1);
  if (param_1 < puVar2) {
    iVar3 = 0x20;
    iVar5 = 0;
    iVar4 = 0;
LAB_100835268:
    do {
      switch(*param_1) {
      case 0:
        param_1 = (undefined2 *)((long)param_1 + 0xfU & 0xfffffffffffffff0);
        goto LAB_100835268;
      case 1:
      case 0x1f:
      case 0x20:
      case 0x21:
      case 0x22:
      case 0x23:
        goto switchD_10083527c_caseD_1;
      case 2:
        param_1 = param_1 + 0x48;
        break;
      case 3:
        param_1 = param_1 + 0x18;
        break;
      case 4:
        param_1 = param_1 + 0x38;
        break;
      case 5:
        iVar3 = iVar3 + 0x90;
        *(int *)((long)param_3 + 4) = iVar3;
        iVar4 = iVar4 + 3;
        *(int *)(param_3 + 1) = iVar4;
        iVar5 = iVar5 + 3;
        *(int *)((long)param_3 + 0xc) = iVar5;
        *(int *)((long)param_3 + 0x1c) = *(int *)((long)param_3 + 0x1c) + -0x10;
        goto switchD_10083527c_caseD_17;
      case 6:
        iVar3 = iVar3 + 0x40;
        *(int *)((long)param_3 + 4) = iVar3;
        iVar4 = iVar4 + 1;
        *(int *)(param_3 + 1) = iVar4;
        iVar5 = iVar5 + 1;
        *(int *)((long)param_3 + 0xc) = iVar5;
        *(int *)((long)param_3 + 0x1c) = *(int *)((long)param_3 + 0x1c) + 0x40;
        param_1 = param_1 + 0x10;
        break;
      case 7:
        iVar3 = iVar3 + 0x30;
        goto LAB_100835349;
      case 8:
      case 9:
      case 0x15:
      case 0x16:
        iVar3 = iVar3 + 0x40;
LAB_100835349:
        *(int *)((long)param_3 + 4) = iVar3;
        iVar4 = iVar4 + 1;
        *(int *)(param_3 + 1) = iVar4;
        iVar5 = iVar5 + 1;
        *(int *)((long)param_3 + 0xc) = iVar5;
        goto switchD_10083527c_caseD_17;
      case 10:
      case 0xc:
        iVar3 = iVar3 + 0x40;
        *(int *)((long)param_3 + 4) = iVar3;
        iVar4 = iVar4 + 2;
        *(int *)(param_3 + 1) = iVar4;
        iVar5 = iVar5 + 2;
        *(int *)((long)param_3 + 0xc) = iVar5;
        goto switchD_10083527c_caseD_17;
      case 0xb:
        iVar3 = iVar3 + 0x50;
        goto LAB_1008353b1;
      case 0xd:
        bVar1 = *(byte *)((long)param_1 + 5);
        iVar3 = iVar3 + (uint)bVar1 * 0x20;
        *(int *)((long)param_3 + 4) = iVar3;
        iVar4 = iVar4 + (uint)bVar1;
        *(int *)(param_3 + 1) = iVar4;
        iVar5 = iVar5 + (uint)bVar1;
        *(int *)((long)param_3 + 0xc) = iVar5;
        goto switchD_10083527c_caseD_17;
      case 0xe:
      case 0xf:
      case 0x10:
        iVar3 = iVar3 + 0x30;
        *(int *)((long)param_3 + 4) = iVar3;
        iVar4 = iVar4 + 1;
        *(int *)(param_3 + 1) = iVar4;
        iVar5 = iVar5 + 1;
        goto LAB_1008353c1;
      case 0x11:
        uVar6 = (uint)*(byte *)(param_1 + 2);
        iVar3 = iVar3 + uVar6 * 0x30;
        *(int *)((long)param_3 + 4) = iVar3;
        iVar4 = iVar4 + uVar6 * 2;
        *(int *)(param_3 + 1) = iVar4;
        iVar5 = iVar5 + uVar6 * 2;
        *(int *)((long)param_3 + 0xc) = iVar5;
        goto switchD_10083527c_caseD_17;
      case 0x12:
        iVar3 = iVar3 + 0x40;
LAB_1008353b1:
        *(int *)((long)param_3 + 4) = iVar3;
        iVar4 = iVar4 + 2;
        *(int *)(param_3 + 1) = iVar4;
        iVar5 = iVar5 + 2;
LAB_1008353c1:
        *(int *)((long)param_3 + 0xc) = iVar5;
        param_1 = param_1 + 0x10;
        break;
      case 0x13:
        iVar3 = iVar3 + 0xc0;
        *(int *)((long)param_3 + 4) = iVar3;
        iVar4 = iVar4 + 6;
        *(int *)(param_3 + 1) = iVar4;
        iVar5 = iVar5 + 6;
        *(int *)((long)param_3 + 0xc) = iVar5;
        param_1 = param_1 + 0x30;
        break;
      case 0x14:
        iVar3 = iVar3 + 0x40;
        *(int *)((long)param_3 + 4) = iVar3;
        iVar4 = iVar4 + 1;
        *(int *)(param_3 + 1) = iVar4;
        iVar5 = iVar5 + 1;
        goto LAB_100835437;
      case 0x17:
        goto switchD_10083527c_caseD_17;
      case 0x18:
        iVar3 = iVar3 + 0x30;
        *(int *)((long)param_3 + 4) = iVar3;
        iVar4 = iVar4 + 3;
        *(int *)(param_3 + 1) = iVar4;
        iVar5 = iVar5 + 3;
        *(int *)((long)param_3 + 0xc) = iVar5;
        *(int *)((long)param_3 + 0x1c) = *(int *)((long)param_3 + 0x1c) + 0x30;
switchD_10083527c_caseD_17:
        param_1 = param_1 + 8;
        break;
      case 0x19:
      case 0x1a:
        iVar3 = iVar3 + 0x80;
        *(int *)((long)param_3 + 4) = iVar3;
        iVar4 = iVar4 + 3;
        *(int *)(param_3 + 1) = iVar4;
        iVar5 = iVar5 + 3;
        *(int *)((long)param_3 + 0xc) = iVar5;
        *(int *)((long)param_3 + 0x1c) = *(int *)((long)param_3 + 0x1c) + 0x40;
        param_1 = param_1 + 0x30;
        break;
      case 0x1c:
        iVar3 = iVar3 + 0x70;
        *(int *)((long)param_3 + 4) = iVar3;
        iVar5 = iVar5 + 2;
LAB_100835437:
        *(int *)((long)param_3 + 0xc) = iVar5;
        param_1 = param_1 + 0x20;
        break;
      case 0x1d:
        iVar3 = iVar3 + 0x70;
        *(int *)((long)param_3 + 4) = iVar3;
        iVar4 = iVar4 + 2;
        *(int *)(param_3 + 1) = iVar4;
        iVar5 = iVar5 + 2;
        *(int *)((long)param_3 + 0xc) = iVar5;
        param_1 = param_1 + 0x18;
      }
    } while (param_1 < puVar2);
  }
switchD_10083527c_caseD_1:
  return;
}

