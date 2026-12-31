// hkpConstraintData::getConstraintInfoUtil(hkpConstraintAtom const*, int, hkpConstraintData::ConstraintInfo&)  Windows 0x6b1de0

void FUN_006b1de0(ushort *param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  
  param_3[4] = (int)param_1;
  param_3[5] = param_2;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  if (*param_1 == 0x16) {
    uVar1 = (uint)param_1[2];
    iVar2 = ((int)uVar1 >> 1) * 0x70 + 0x80 + (uVar1 & 1) * 0x30;
    param_3[1] = iVar2;
    iVar2 = iVar2 + 0x20;
    *param_3 = iVar2;
    param_3[2] = uVar1 + 2;
    param_3[3] = uVar1 + 3;
    if (1 < uVar1) {
      param_3[3] = uVar1 + 4;
      param_3[2] = uVar1 + 3;
      param_3[1] = iVar2;
      return;
    }
  }
  else {
    puVar3 = (ushort *)(param_2 + (int)param_1);
    param_3[1] = 0x10;
    if (param_1 < puVar3) {
      do {
        uVar1 = (uint)*param_1;
        if (uVar1 < 0x1c) {
switchD_006b1e80_switchD:
          switch((&switchD_006b1e80::switchdataD_006b1fc8)[uVar1]) {
          case (undefined *)0x6b1e87:
            goto switchD_006b1e80_caseD_6b1e87;
          case (undefined *)0x6b1e9a:
            param_3[1] = param_3[1] + 0x90;
            param_3[2] = param_3[2] + 3;
            param_3[3] = param_3[3] + 3;
            param_1 = param_1 + 4;
            break;
          case (undefined *)0x6b1eaf:
            param_3[1] = param_3[1] + 0x30;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 1;
            param_1 = param_1 + 4;
            break;
          case (undefined *)0x6b1ec0:
            param_3[1] = param_3[1] + 0x30;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 1;
            param_1 = param_1 + 2;
            break;
          case (undefined *)0x6b1ed1:
            param_3[1] = param_3[1] + 0x40;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 1;
            param_1 = param_1 + 6;
            break;
          case (undefined *)0x6b1ee2:
            param_3[1] = param_3[1] + 0x40;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 2;
            param_1 = param_1 + 4;
            break;
          case (undefined *)0x6b1ef4:
            param_3[1] = param_3[1] + 0x50;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 3;
            param_1 = param_1 + 8;
            break;
          case (undefined *)0x6b1f06:
            param_3[1] = param_3[1] + 0x60;
            param_3[2] = param_3[2] + 2;
            param_3[3] = param_3[3] + 2;
            param_1 = param_1 + 2;
            break;
          case (undefined *)0x6b1f1d:
            uVar1 = (uint)*(byte *)((int)param_1 + 3);
            param_3[2] = param_3[2] + uVar1;
            param_3[3] = param_3[3] + uVar1;
            param_3[1] = param_3[1] + uVar1 * 0x30;
            param_1 = param_1 + 2;
            break;
          case (undefined *)0x6b1f3d:
            param_3[1] = param_3[1] + 0x30;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 1;
            param_1 = param_1 + 8;
            break;
          case (undefined *)0x6b1f4b:
            param_3[1] = param_3[1] + 0x30;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 1;
            param_1 = param_1 + 10;
            break;
          case (undefined *)0x6b1f59:
            uVar1 = (uint)(byte)param_1[2];
            param_3[2] = param_3[2] + uVar1;
            param_3[3] = param_3[3] + uVar1 * 2;
            param_3[1] = param_3[1] + uVar1 * 0x30;
            param_1 = param_1 + 6;
            break;
          case (undefined *)0x6b1f7c:
            param_3[1] = param_3[1] + 0x40;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 3;
            param_1 = param_1 + 10;
            break;
          case (undefined *)0x6b1f8a:
            param_3[1] = param_3[1] + 0xc0;
            param_3[2] = param_3[2] + 3;
            param_3[3] = param_3[3] + 9;
            param_1 = param_1 + 0x28;
            break;
          case (undefined *)0x6b1f9d:
            param_3[1] = param_3[1] + 0x40;
            param_3[2] = param_3[2] + 1;
            param_3[3] = param_3[3] + 1;
            param_1 = param_1 + 0x20;
            break;
          case (undefined *)0x6b1faa:
            param_1 = param_1 + 0x48;
            break;
          case (undefined *)0x6b1fb2:
            param_1 = param_1 + 0x38;
            break;
          case (undefined *)0x6b1fb7:
            param_1 = param_1 + 0x18;
          case (undefined *)0x6b1fb9:
            break;
          default:
            goto switchD_006b1e80_caseD_6b1fc3;
          }
        }
switchD_006b1e80_caseD_6b1fb9:
      } while (param_1 < puVar3);
switchD_006b1e80_caseD_6b1fc3:
    }
  }
  return;
switchD_006b1e80_caseD_6b1e87:
  param_1 = (ushort *)((int)param_1 + 0xfU & 0xfffffff0);
  uVar1 = (uint)*param_1;
  if (0x1b < uVar1) goto switchD_006b1e80_caseD_6b1fb9;
  goto switchD_006b1e80_switchD;
}

