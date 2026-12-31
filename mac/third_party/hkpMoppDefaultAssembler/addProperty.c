// hkpMoppDefaultAssembler::addProperty(int, int)  macOS 0x100782730

void FUN_100782730(long param_1,char param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  long lVar4;
  
  uVar3 = (undefined1)(param_3 >> 8);
  if ((int)param_3 < 0) {
    lVar4 = *(long *)(param_1 + 0x20);
LAB_1007827b0:
    *(char *)(*(long *)(lVar4 + 0x18) +
             (long)((*(int *)(lVar4 + 0xc) + -1) - *(int *)(lVar4 + 0x10))) = (char)param_3;
    uVar2 = *(int *)(lVar4 + 0x10) + 1;
    *(uint *)(lVar4 + 0x10) = uVar2;
    iVar1 = *(int *)(lVar4 + 0xc);
    if (iVar1 <= (int)uVar2) {
      FUN_10077caf0(lVar4);
      iVar1 = *(int *)(lVar4 + 0xc);
      uVar2 = *(uint *)(lVar4 + 0x10);
    }
    *(undefined1 *)(*(long *)(lVar4 + 0x18) + (long)(int)(~uVar2 + iVar1)) = uVar3;
    uVar2 = *(int *)(lVar4 + 0x10) + 1;
    *(uint *)(lVar4 + 0x10) = uVar2;
    iVar1 = *(int *)(lVar4 + 0xc);
    if (iVar1 <= (int)uVar2) {
      FUN_10077caf0(lVar4);
      iVar1 = *(int *)(lVar4 + 0xc);
      uVar2 = *(uint *)(lVar4 + 0x10);
    }
    *(char *)(*(long *)(lVar4 + 0x18) + (long)(int)(~uVar2 + iVar1)) = (char)(param_3 >> 0x10);
    uVar2 = *(int *)(lVar4 + 0x10) + 1;
    *(uint *)(lVar4 + 0x10) = uVar2;
    iVar1 = *(int *)(lVar4 + 0xc);
    if (iVar1 <= (int)uVar2) {
      FUN_10077caf0(lVar4);
      iVar1 = *(int *)(lVar4 + 0xc);
      uVar2 = *(uint *)(lVar4 + 0x10);
    }
    param_2 = param_2 + 'h';
    param_3 = param_3 >> 0x18;
    iVar1 = ~uVar2 + iVar1;
  }
  else {
    if (0xff < (int)param_3) {
      lVar4 = *(long *)(param_1 + 0x20);
      if ((int)param_3 < 0x10000) {
        *(char *)(*(long *)(lVar4 + 0x18) +
                 (long)((*(int *)(lVar4 + 0xc) + -1) - *(int *)(lVar4 + 0x10))) = (char)param_3;
        uVar2 = *(int *)(lVar4 + 0x10) + 1;
        *(uint *)(lVar4 + 0x10) = uVar2;
        iVar1 = *(int *)(lVar4 + 0xc);
        if (iVar1 <= (int)uVar2) {
          FUN_10077caf0(lVar4);
          iVar1 = *(int *)(lVar4 + 0xc);
          uVar2 = *(uint *)(lVar4 + 0x10);
        }
        param_2 = param_2 + 'd';
        *(undefined1 *)(*(long *)(lVar4 + 0x18) + (long)(int)(~uVar2 + iVar1)) = uVar3;
        goto LAB_10078284b;
      }
      goto LAB_1007827b0;
    }
    lVar4 = *(long *)(param_1 + 0x20);
    param_2 = param_2 + '`';
    iVar1 = (*(int *)(lVar4 + 0xc) + -1) - *(int *)(lVar4 + 0x10);
  }
  *(char *)(*(long *)(lVar4 + 0x18) + (long)iVar1) = (char)param_3;
LAB_10078284b:
  uVar2 = *(int *)(lVar4 + 0x10) + 1;
  *(uint *)(lVar4 + 0x10) = uVar2;
  iVar1 = *(int *)(lVar4 + 0xc);
  if (iVar1 <= (int)uVar2) {
    FUN_10077caf0(lVar4);
    iVar1 = *(int *)(lVar4 + 0xc);
    uVar2 = *(uint *)(lVar4 + 0x10);
  }
  *(char *)(*(long *)(lVar4 + 0x18) + (long)(int)(~uVar2 + iVar1)) = param_2;
  iVar1 = *(int *)(lVar4 + 0x10) + 1;
  *(int *)(lVar4 + 0x10) = iVar1;
  if (iVar1 < *(int *)(lVar4 + 0xc)) {
    return;
  }
  FUN_10077caf0(lVar4);
  return;
}

