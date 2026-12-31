// FUN_0042ce20  Windows 0x42ce20

void __fastcall FUN_0042ce20(int param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;
  uint uStack_74;
  
  if ((*(char *)(param_1 + 0x34) == '\0') || ((DAT_008b8042 == '\0' && (DAT_008b8043 == '\0')))) {
    uStack_74 = 0x42ce55;
    FUN_00432bd0();
  }
  bVar5 = (*(uint *)(param_1 + 0x1dc) & 0x100) != 0;
  if ((*(uint *)(param_1 + 0x1dc) & 0x200) != 0) {
    bVar5 = bVar5 | 2;
  }
  if (bVar5 != 0) {
    uStack_74 = 0;
    (**(code **)(*DAT_00a6ed00 + 0xac))
              (DAT_00a6ed00,0,0,bVar5,*(undefined4 *)(param_1 + 0x1e0),0x3f800000);
  }
  if (((*(char *)(param_1 + 0x34) == '\0') || ((DAT_008b8042 == '\0' && (DAT_008b8043 == '\0')))) &&
     (*(char *)(param_1 + 0x1f5) != '\0')) {
    uStack_74 = 0x42cec2;
    FUN_00432bd0();
  }
  uStack_74 = (uint)(*(char *)(param_1 + 0x1aa) != '\0');
  (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0xa1);
  if (*(char *)(param_1 + 0x1a1) == '\0') {
    uVar6 = 0;
  }
  else {
    if (DAT_008b8270 != 0) goto LAB_0042cf2c;
    (**(code **)(*DAT_00a6ed00 + 0xdc))(DAT_00a6ed00,0,param_1 + 0x1ac);
    uVar6 = 1;
  }
  (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x98,uVar6);
LAB_0042cf2c:
  FUN_00432a40(&uStack_74);
  if (DAT_008b8270 == 0) {
    (**(code **)(*DAT_00a6ed00 + 0xb0))(DAT_00a6ed00,3,&uStack_74);
    FUN_004324c0(param_1 + 0x140);
  }
  if (*(char *)(param_1 + 0x1a8) == '\0') {
    DAT_00a6ecb8 = (*(char *)(param_1 + 0x79) != '\0') + 2;
  }
  else if (DAT_00a6ed0d == '\0') {
    DAT_00a6ecb8 = (*(char *)(param_1 + 0x79) == '\0') + 2;
  }
  else {
    DAT_00a6ecb8 = 1;
  }
  if ((*(int *)(param_1 + 0x200) == 0) || (*(char *)(*(int *)(param_1 + 0x200) + 0x10) == '\0')) {
    cVar3 = '\0';
  }
  else {
    cVar3 = '\x01';
  }
  if (DAT_00a6ec05 != cVar3) {
    DAT_00a6ec05 = cVar3;
    (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x1c,cVar3);
  }
  iVar1 = *(int *)(param_1 + 0x200);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x10) != '\0')) {
    bVar2 = *(float *)(param_1 + 0x178) < *(float *)(iVar1 + 0x24);
    if (*(char *)(param_1 + 0x1a9) != '\0') {
      bVar2 = *(float *)(iVar1 + 0x24) <= *(float *)(param_1 + 0x178);
    }
    if (((bVar2) && (DAT_008b82a0 != 0)) && (*(int *)(DAT_008b82a0 + 0x1938c) == 0)) {
      FUN_0041e2a0(0x8c,3);
      FUN_0041e2a0(0x22,*(undefined4 *)(*(int *)(param_1 + 0x200) + 0x20));
      FUN_0041e2a0(0x24,*(undefined4 *)(*(int *)(param_1 + 0x200) + 0x18));
      FUN_0041e2a0(0x25,*(undefined4 *)(*(int *)(param_1 + 0x200) + 0x1c));
    }
    else {
      (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x8c,3);
      (**(code **)(*DAT_00a6ed00 + 0xe4))
                (DAT_00a6ed00,0x22,*(undefined4 *)(*(int *)(param_1 + 0x200) + 0xc));
      (**(code **)(*DAT_00a6ed00 + 0xe4))
                (DAT_00a6ed00,0x24,*(undefined4 *)(*(int *)(param_1 + 0x200) + 4));
      (**(code **)(*DAT_00a6ed00 + 0xe4))
                (DAT_00a6ed00,0x25,*(undefined4 *)(*(int *)(param_1 + 0x200) + 8));
    }
  }
  if (DAT_008b8270 == 0) {
    if (((*(int *)(param_1 + 0x1ec) - *(int *)(param_1 + 0x1e8) >> 2 == 0) ||
        (*(char *)(param_1 + 0x1a0) == '\0')) || (DAT_00861904 == 0)) {
      *(undefined1 *)(param_1 + 0x1a0) = 0;
      if (DAT_00a6ec06 != '\0') {
        DAT_00a6ec06 = 0;
        (**(code **)(*DAT_00a6ed00 + 0xe4))(DAT_00a6ed00,0x89,0);
        return;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x1a0) = 1;
      FUN_00432680(1);
      bVar2 = false;
      uVar4 = 0;
      if (*(int *)(param_1 + 0x1ec) - *(int *)(param_1 + 0x1e8) >> 2 != 0) {
        do {
          if (0x3f < (int)uVar4) break;
          _memset(&uStack_74,0,0x68);
          iVar1 = **(int **)(*(int *)(param_1 + 0x1e8) + uVar4 * 4);
          if (iVar1 == 0) {
            uStack_74 = 1;
          }
          else if (iVar1 == 1) {
            uStack_74 = 2;
          }
          else if (iVar1 == 2) {
            uStack_74 = 3;
          }
          if ((!bVar2) && (**(int **)(*(int *)(param_1 + 0x1e8) + uVar4 * 4) == 2)) {
            bVar2 = true;
          }
          (**(code **)(*DAT_00a6ed00 + 0xcc))(DAT_00a6ed00,uVar4,&uStack_74);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(*(int *)(param_1 + 0x1ec) - *(int *)(param_1 + 0x1e8) >> 2));
        if (bVar2) {
          return;
        }
      }
      _memset(&uStack_74,0,0x68);
      uStack_74 = 3;
      (**(code **)(*DAT_00a6ed00 + 0xcc))(DAT_00a6ed00,uVar4,&uStack_74);
    }
  }
  return;
}

