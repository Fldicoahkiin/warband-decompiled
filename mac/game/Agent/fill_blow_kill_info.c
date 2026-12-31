// Agent::fill_blow_kill_info(Blow&) const  macOS 0x100a8d26a

void FUN_100a8d26a(long param_1,long param_2)

{
  uint uVar1;
  ulong uVar2;
  byte bVar3;
  char cVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  
  *(undefined4 *)(param_2 + 0x84) = 0xffffffff;
  if ((long)*(int *)(param_2 + 0x50) < 0) {
    iVar9 = 2;
    goto LAB_100a8d44b;
  }
  lVar6 = (long)*(int *)(param_2 + 0x50) * 0xd28;
  uVar2 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar6);
  iVar7 = -1;
  switch((char)uVar2) {
  case '\x02':
    bVar3 = *(byte *)(DAT_1028261e8 + 0xcfd + lVar6) & 3;
    iVar9 = 0x10;
    if ((1 < (byte)(bVar3 - 1)) && ((bVar3 != 0 || (iVar9 = 0xe, (uVar2 & 0x4000000) == 0)))) {
      iVar9 = 0xc;
    }
    break;
  case '\x03':
    bVar3 = *(byte *)(DAT_1028261e8 + 0xcfd + lVar6) & 3;
    if (bVar3 == 2) {
      iVar9 = 0x13;
    }
    else if (bVar3 == 1) {
      iVar9 = 0x12;
    }
    else if ((bVar3 != 0) || (iVar9 = 0xf, (uVar2 & 0x4000000) == 0)) {
      iVar9 = 0xd;
    }
    break;
  case '\x04':
    uVar1 = *(uint *)(param_2 + 4);
    if (-1 < (int)uVar1) {
      lVar6 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar1 >> 4) * 8);
      lVar8 = (ulong)(uVar1 & 0xf) * 0x94a0;
      cVar4 = FUN_100a7c200(lVar6 + lVar8);
      if ((cVar4 != '\0') && (iVar9 = 1, -1 < *(int *)(lVar6 + 0x120 + lVar8))) break;
    }
    iVar9 = 0x11;
    break;
  default:
    goto switchD_100a8d2c7_caseD_5;
  case '\b':
  case '\t':
  case '\n':
  case '\x10':
  case '\x11':
    if (*(int *)(param_1 + 0x2c) == 0) {
      iVar9 = 0;
      if (*(int *)(param_2 + 0x38) == 9) goto LAB_100a8d44b;
    }
    else if ((*(int *)(param_1 + 0x2c) == 1) && (iVar9 = 0, *(int *)(param_2 + 0x38) == 7))
    goto LAB_100a8d44b;
    iVar9 = 4;
    switch((char)uVar2) {
    case '\b':
      break;
    case '\t':
      iVar9 = 5;
      break;
    case '\n':
      uVar5 = *(ulong *)(DAT_1028261e8 + 0xcb8 + lVar6) & 0xff000;
      uVar5 = uVar5 << 0x30 | uVar5 - 0x10000 >> 0x10;
      if (uVar5 < 4) {
        iVar9 = *(int *)(&DAT_100b4d2f0 + uVar5 * 4);
        break;
      }
    default:
      goto switchD_100a8d2c7_caseD_5;
    case '\x10':
      iVar9 = 10;
      break;
    case '\x11':
      iVar9 = 0xb;
    }
  }
  *(int *)(param_2 + 0x84) = iVar9;
  iVar7 = iVar9;
switchD_100a8d2c7_caseD_5:
  if ((uVar2 & 0x700000000000000) == 0) {
    if (iVar7 != -1) {
      return;
    }
    iVar9 = 0;
  }
  else {
    iVar9 = (byte)((uVar2 & 0x700000000000000) >> 0x38) + 0x13;
  }
LAB_100a8d44b:
  *(int *)(param_2 + 0x84) = iVar9;
  return;
}

