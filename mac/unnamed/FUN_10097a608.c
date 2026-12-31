// FUN_10097a608  macOS 0x10097a608

void FUN_10097a608(long param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  uVar3 = 2;
  uVar1 = 0;
  iVar4 = 0;
  switch((byte)((uint)*(undefined4 *)(param_1 + 0x10) >> 0x1c)) {
  case 5:
    break;
  default:
    uVar3 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    iVar4 = (uVar3 >> 0x10 & 3) + 3;
    DAT_1012c4b10 = uVar3 * 0x343fd + 0x269ec3;
    uVar3 = DAT_1012c4b10 >> 0x10 & 1 | 4;
    goto LAB_10097a708;
  case 10:
    uVar3 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    iVar4 = (uVar3 >> 0x10 & 3) + 2;
    DAT_1012c4b10 = uVar3 * 0x343fd + 0x269ec3;
    uVar3 = DAT_1012c4b10 >> 0x10 & 1 | 2;
    uVar1 = 2;
    break;
  case 0xb:
    uVar3 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    iVar4 = (uVar3 >> 0x10 & 3) + 2;
    DAT_1012c4b10 = uVar3 * 0x343fd + 0x269ec3;
    uVar3 = DAT_1012c4b10 >> 0x10 & 1 | 2;
LAB_10097a708:
    uVar1 = 4;
    break;
  case 0xc:
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    uVar3 = DAT_1012c4b10 >> 0x10 & 1 | 2;
    iVar4 = 2;
    break;
  case 0xd:
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    iVar4 = (DAT_1012c4b10 >> 0x10 & 1) + 3;
  }
  uVar2 = 0;
  if (DAT_101464ca8 != 0) {
    uVar2 = uVar1;
  }
  if (9 < DAT_101465178) {
    uVar2 = uVar1;
  }
  FUN_10097e5ae(param_1,param_1 + 0xf921b8,1,uVar3);
  FUN_10097e5ae(param_1,param_1 + 0xf929e8,2,uVar2);
  FUN_10097e5ae(param_1,param_1 + 0xf925d0,0,iVar4);
  FUN_10097e5ae(param_1,param_1 + 0xf92e00,3,0);
  return;
}

