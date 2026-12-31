// hkpPhysicsData::createWorld(hkBool)  Windows 0x744cf0

int __thiscall FUN_00744cf0(int param_1,char param_2)

{
  int iVar1;
  char *pcVar2;
  undefined ***pppuVar3;
  int iVar4;
  undefined1 local_fd;
  undefined1 uStack_fc;
  undefined1 uStack_fb;
  undefined4 uStack_f8;
  undefined1 uStack_f4;
  undefined1 uStack_f3;
  undefined1 uStack_f2;
  undefined **local_f0 [22];
  int iStack_98;
  int iStack_94;
  int iStack_84;
  
  FUN_006b0410();
  if (*(int *)(param_1 + 8) == 0) {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x340,0x2f);
    *(undefined2 *)(iVar1 + 4) = 0x340;
    pppuVar3 = local_f0;
  }
  else {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x340,0x2f);
    *(undefined2 *)(iVar1 + 4) = 0x340;
    pppuVar3 = *(undefined ****)(param_1 + 8);
  }
  iVar1 = FUN_006a7d10(pppuVar3,0xecb8);
  if (param_2 != '\0') {
    FUN_0066f220(*(undefined4 *)(iVar1 + 0x7c));
  }
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      FUN_006ab550(*(undefined4 *)(*(int *)(param_1 + 0xc) + iVar4 * 4));
      pcVar2 = (char *)(**(code **)(**(int **)(*(int *)(param_1 + 0xc) + iVar4 * 4) + 0x10))
                                 (&local_fd);
      if (*pcVar2 != '\0') {
        uStack_fc = 0;
        uStack_fb = 0;
        uStack_f8 = 0;
        uStack_f4 = 1;
        uStack_f3 = 1;
        uStack_f2 = 0;
        FUN_0074c530(&uStack_fc,*(undefined4 *)(*(int *)(param_1 + 0xc) + iVar4 * 4),iVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x10));
  }
  if ((*(int *)(param_1 + 8) != 0) && (*(int *)(*(int *)(param_1 + 8) + 0x58) != 0)) {
    FUN_006aaf70(0,1);
  }
  local_f0[0] = hkpWorldCinfo::vftable;
  if (iStack_84 != 0) {
    FUN_00644830();
  }
  iStack_84 = 0;
  if (iStack_94 != 0) {
    FUN_00644830();
  }
  iStack_94 = 0;
  if (iStack_98 != 0) {
    FUN_00644830();
  }
  return iVar1;
}

