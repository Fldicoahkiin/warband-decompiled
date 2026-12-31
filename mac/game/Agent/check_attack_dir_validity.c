// Agent::check_attack_dir_validity(int, int) const  macOS 0x100a82838

ulong FUN_100a82838(long param_1,int param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  undefined8 unaff_R14;
  ulong uVar5;
  
  iVar3 = FUN_100a6fa64(param_1,0);
  uVar5 = CONCAT71((int7)((ulong)unaff_R14 >> 8),1);
  if (iVar3 == -1) goto LAB_100a829a5;
  iVar4 = FUN_100a6fa64(param_1,1);
  uVar1 = *(ulong *)(DAT_1028261e8 + 0xcb8 + (long)iVar3 * 0xd28);
  if (*(int *)(param_1 + 0x120) == -1) {
    if (param_2 == 0) {
      if (((uVar1 & 0x10) != 0) && (iVar4 == -1)) goto LAB_100a829a5;
      uVar2 = uVar1 & 0x100;
      uVar1 = uVar1 & 0x80000004000001;
    }
    else if (param_2 == 3) {
      if (((((uVar1 & 0x20) != 0) && (iVar4 == -1)) || ((uVar1 & 2) != 0)) ||
         ((uVar1 & 0x200) != 0 && iVar4 == -1)) goto LAB_100a829a5;
      uVar2 = uVar1 >> 0x35 & 1;
      uVar1 = uVar1 >> 0x36 & 1;
    }
    else if (param_2 == 2) {
      if (((char)uVar1 < '\0') && (iVar4 == -1)) goto LAB_100a829a5;
      uVar2 = uVar1 & 0x800;
      uVar1 = uVar1 & 8;
    }
    else {
      if (param_2 != 1) goto LAB_100a829a2;
      if (((uVar1 & 0x40) != 0) && (iVar4 == -1)) goto LAB_100a829a5;
      uVar2 = uVar1 & 0x400;
      uVar1 = uVar1 & 4;
    }
    if ((uVar1 != 0) || (uVar2 != 0 && iVar4 == -1)) goto LAB_100a829a5;
  }
  else {
    if (param_2 == 0) {
      uVar1 = uVar1 & 0x4000001;
    }
    else if (param_2 == 1) {
      uVar1 = uVar1 & 0x800000;
    }
    else if (param_2 == 3) {
      uVar1 = uVar1 & 2;
    }
    else {
      if (param_2 != 2) goto LAB_100a829a2;
      uVar1 = uVar1 & 0x1000000;
    }
    if (uVar1 != 0) goto LAB_100a829a5;
  }
LAB_100a829a2:
  uVar5 = 0;
LAB_100a829a5:
  return uVar5 & 0xffffffff;
}

