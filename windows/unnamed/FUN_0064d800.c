// FUN_0064d800  Windows 0x64d800

void FUN_0064d800(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (0 < param_3) {
    switch(*(undefined1 *)((int)param_1 + 0xd)) {
    case 0x14:
      iVar3 = FUN_00654000();
      if ((iVar3 != 0) && (iVar2 = 0, 0 < param_3)) {
        do {
          iVar1 = FUN_0064d5b0(*(undefined4 *)(param_2 + iVar2 * 4));
          if (iVar1 == 0) {
            iVar1 = *param_1;
          }
          FUN_0064d3e0(iVar1,*(undefined4 *)(param_2 + iVar2 * 4),iVar3,param_4);
          iVar2 = iVar2 + 1;
        } while (iVar2 < param_3);
        return;
      }
      break;
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1e:
    case 0x1f:
    case 0x20:
      break;
    case 0x19:
      iVar3 = FUN_00654000();
      if (iVar3 != 0) {
        FUN_0064d760(*param_1,iVar3,param_2,param_3,param_4);
        return;
      }
      break;
    case 0x1d:
      iVar3 = 0;
      if (0 < param_3) {
        do {
          FUN_0064d3a0(param_1,*(undefined4 *)(param_2 + iVar3 * 4),param_4);
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_3);
        return;
      }
      break;
    case 0x21:
      iVar3 = 0;
      if (0 < param_3) {
        do {
          FUN_0064d3a0(param_1,*(uint *)(param_2 + iVar3 * 4) & 0xfffffffe,param_4);
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_3);
      }
      break;
    default:
      goto switchD_0064d82b_default;
    }
  }
switchD_0064d82b_default:
  return;
}

