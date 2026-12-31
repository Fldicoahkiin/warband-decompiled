// hkpMoppDefaultAssembler::addJump(unsigned int)  macOS 0x100783160

void FUN_100783160(long param_1,int param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  
  lVar1 = *(long *)(param_1 + 0x20);
  param_2 = *(uint *)(lVar1 + 0x10) - param_2;
  if (0 < param_2) {
    uVar2 = ~*(uint *)(lVar1 + 0x10);
    uVar4 = (undefined1)param_2;
    if (param_2 < 0xff) {
      *(undefined1 *)(*(long *)(lVar1 + 0x18) + (long)(int)(uVar2 + *(int *)(lVar1 + 0xc))) = uVar4;
      uVar2 = *(int *)(lVar1 + 0x10) + 1;
      *(uint *)(lVar1 + 0x10) = uVar2;
      iVar3 = *(int *)(lVar1 + 0xc);
      if (iVar3 <= (int)uVar2) {
        FUN_10077caf0(lVar1);
        iVar3 = *(int *)(lVar1 + 0xc);
        uVar2 = *(uint *)(lVar1 + 0x10);
      }
      *(undefined1 *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar2 + iVar3)) = 5;
    }
    else {
      uVar5 = (undefined1)((uint)param_2 >> 8);
      if (param_2 < 0xffff) {
        *(undefined1 *)(*(long *)(lVar1 + 0x18) + (long)(int)(uVar2 + *(int *)(lVar1 + 0xc))) =
             uVar4;
        uVar2 = *(int *)(lVar1 + 0x10) + 1;
        *(uint *)(lVar1 + 0x10) = uVar2;
        iVar3 = *(int *)(lVar1 + 0xc);
        if (iVar3 <= (int)uVar2) {
          FUN_10077caf0(lVar1);
          iVar3 = *(int *)(lVar1 + 0xc);
          uVar2 = *(uint *)(lVar1 + 0x10);
        }
        *(undefined1 *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar2 + iVar3)) = uVar5;
        uVar2 = *(int *)(lVar1 + 0x10) + 1;
        *(uint *)(lVar1 + 0x10) = uVar2;
        iVar3 = *(int *)(lVar1 + 0xc);
        if (iVar3 <= (int)uVar2) {
          FUN_10077caf0(lVar1);
          iVar3 = *(int *)(lVar1 + 0xc);
          uVar2 = *(uint *)(lVar1 + 0x10);
        }
        *(undefined1 *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar2 + iVar3)) = 6;
      }
      else {
        *(undefined1 *)(*(long *)(lVar1 + 0x18) + (long)(int)(uVar2 + *(int *)(lVar1 + 0xc))) =
             uVar4;
        uVar2 = *(int *)(lVar1 + 0x10) + 1;
        *(uint *)(lVar1 + 0x10) = uVar2;
        iVar3 = *(int *)(lVar1 + 0xc);
        uVar4 = (undefined1)((uint)param_2 >> 0x10);
        if (param_2 < 0xffffff) {
          if (iVar3 <= (int)uVar2) {
            FUN_10077caf0(lVar1);
            iVar3 = *(int *)(lVar1 + 0xc);
            uVar2 = *(uint *)(lVar1 + 0x10);
          }
          *(undefined1 *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar2 + iVar3)) = uVar5;
          uVar2 = *(int *)(lVar1 + 0x10) + 1;
          *(uint *)(lVar1 + 0x10) = uVar2;
          iVar3 = *(int *)(lVar1 + 0xc);
          if (iVar3 <= (int)uVar2) {
            FUN_10077caf0(lVar1);
            iVar3 = *(int *)(lVar1 + 0xc);
            uVar2 = *(uint *)(lVar1 + 0x10);
          }
          *(undefined1 *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar2 + iVar3)) = uVar4;
          uVar2 = *(int *)(lVar1 + 0x10) + 1;
          *(uint *)(lVar1 + 0x10) = uVar2;
          iVar3 = *(int *)(lVar1 + 0xc);
          if (iVar3 <= (int)uVar2) {
            FUN_10077caf0(lVar1);
            iVar3 = *(int *)(lVar1 + 0xc);
            uVar2 = *(uint *)(lVar1 + 0x10);
          }
          *(undefined1 *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar2 + iVar3)) = 7;
        }
        else {
          if (iVar3 <= (int)uVar2) {
            FUN_10077caf0(lVar1);
            iVar3 = *(int *)(lVar1 + 0xc);
            uVar2 = *(uint *)(lVar1 + 0x10);
          }
          *(undefined1 *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar2 + iVar3)) = uVar5;
          uVar2 = *(int *)(lVar1 + 0x10) + 1;
          *(uint *)(lVar1 + 0x10) = uVar2;
          iVar3 = *(int *)(lVar1 + 0xc);
          if (iVar3 <= (int)uVar2) {
            FUN_10077caf0(lVar1);
            iVar3 = *(int *)(lVar1 + 0xc);
            uVar2 = *(uint *)(lVar1 + 0x10);
          }
          *(undefined1 *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar2 + iVar3)) = uVar4;
          uVar2 = *(int *)(lVar1 + 0x10) + 1;
          *(uint *)(lVar1 + 0x10) = uVar2;
          iVar3 = *(int *)(lVar1 + 0xc);
          if (iVar3 <= (int)uVar2) {
            FUN_10077caf0(lVar1);
            iVar3 = *(int *)(lVar1 + 0xc);
            uVar2 = *(uint *)(lVar1 + 0x10);
          }
          *(char *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar2 + iVar3)) =
               (char)((uint)param_2 >> 0x18);
          uVar2 = *(int *)(lVar1 + 0x10) + 1;
          *(uint *)(lVar1 + 0x10) = uVar2;
          iVar3 = *(int *)(lVar1 + 0xc);
          if (iVar3 <= (int)uVar2) {
            FUN_10077caf0(lVar1);
            iVar3 = *(int *)(lVar1 + 0xc);
            uVar2 = *(uint *)(lVar1 + 0x10);
          }
          *(undefined1 *)(*(long *)(lVar1 + 0x18) + (long)(int)(~uVar2 + iVar3)) = 8;
        }
      }
    }
    iVar3 = *(int *)(lVar1 + 0x10) + 1;
    *(int *)(lVar1 + 0x10) = iVar3;
    if (*(int *)(lVar1 + 0xc) <= iVar3) {
      FUN_10077caf0(lVar1);
      return;
    }
  }
  return;
}

