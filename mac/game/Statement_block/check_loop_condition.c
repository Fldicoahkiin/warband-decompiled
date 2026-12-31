// Statement_block::check_loop_condition(long long const*, Try_stack&)  macOS 0x100ae95be

bool FUN_100ae95be(long *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  undefined8 uVar9;
  int unaff_R15D;
  undefined1 local_2c [4];
  
  if (*(int *)(param_3 + 0x400) == 0) {
    return false;
  }
  uVar5 = *(int *)(param_3 + 0x400) - 1;
  if (uVar5 < 0x7f) {
    unaff_R15D = *(int *)(param_3 + 4 + (long)(int)uVar5 * 8);
    lVar8 = (long)*(int *)(param_3 + (long)(int)uVar5 * 8);
  }
  else {
    lVar8 = 0;
  }
  lVar2 = *param_1;
  lVar8 = lVar8 * 0x98;
  iVar1 = *(int *)(lVar2 + lVar8);
  iVar6 = 0xfa;
  switch(iVar1) {
  case 6:
    uVar9 = 2;
    goto LAB_100ae963b;
  default:
    uVar9 = 1;
LAB_100ae963b:
    iVar6 = FUN_100ab8012(lVar2 + lVar8,param_2,uVar9,local_2c);
    break;
  case 0xb:
    iVar6 = *(int *)(DAT_1018450c0 + 0x14160);
    break;
  case 0xc:
    iVar6 = *(int *)(DAT_1018450c8 + 8);
    break;
  case 0xf:
    uVar7 = FUN_100ab8012(lVar2 + lVar8,param_2,1,local_2c);
    cVar3 = FUN_100ae4208();
    iVar6 = -1;
    if (cVar3 != '\0') {
      lVar8 = FUN_100909698(DAT_1018450c0 + 0x870,uVar7);
      iVar6 = (int)((ulong)(*(long *)(lVar8 + 0x298) - *(long *)(lVar8 + 0x290)) >> 2);
    }
    break;
  case 0x10:
    iVar6 = *(int *)(DAT_1018450c8 + 0xd990);
    break;
  case 0x11:
    break;
  }
  bVar4 = iVar6 <= unaff_R15D;
  if (iVar1 != 7) {
    bVar4 = unaff_R15D < iVar6;
  }
  return bVar4;
}

