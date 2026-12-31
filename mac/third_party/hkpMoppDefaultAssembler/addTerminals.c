// hkpMoppDefaultAssembler::addTerminals(hkpMoppTreeTerminal*, hkpMoppAssemblerNodeInfo const&, hkpMoppAssemblerNodeInfo const&)  macOS 0x1007833b0

int FUN_1007833b0(long param_1,long param_2,long param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  undefined1 uVar6;
  undefined1 uVar9;
  uint uVar7;
  ulong uVar8;
  
  lVar2 = *(long *)(param_1 + 0x20);
  uVar1 = *(uint *)(lVar2 + 0x10);
  uVar7 = **(int **)(param_2 + 0x68) - *(int *)(param_4 + 0x34);
  cVar5 = (char)uVar7;
  if (uVar7 < 0x20) {
    *(char *)(*(long *)(lVar2 + 0x18) + (long)(int)(~uVar1 + *(int *)(lVar2 + 0xc))) = cVar5 + '0';
  }
  else {
    uVar3 = ~uVar1;
    if (uVar7 < 0x100) {
      *(char *)(*(long *)(lVar2 + 0x18) + (long)(int)(uVar3 + *(int *)(lVar2 + 0xc))) = cVar5;
      uVar7 = *(int *)(lVar2 + 0x10) + 1;
      *(uint *)(lVar2 + 0x10) = uVar7;
      iVar4 = *(int *)(lVar2 + 0xc);
      if (iVar4 <= (int)uVar7) {
        FUN_10077caf0(lVar2);
        iVar4 = *(int *)(lVar2 + 0xc);
        uVar7 = *(uint *)(lVar2 + 0x10);
      }
      *(undefined1 *)(*(long *)(lVar2 + 0x18) + (long)(int)(~uVar7 + iVar4)) = 0x50;
    }
    else {
      uVar9 = (undefined1)(uVar7 >> 8);
      if (uVar7 < 0x10000) {
        *(char *)(*(long *)(lVar2 + 0x18) + (long)(int)(uVar3 + *(int *)(lVar2 + 0xc))) = cVar5;
        uVar7 = *(int *)(lVar2 + 0x10) + 1;
        *(uint *)(lVar2 + 0x10) = uVar7;
        iVar4 = *(int *)(lVar2 + 0xc);
        if (iVar4 <= (int)uVar7) {
          FUN_10077caf0(lVar2);
          iVar4 = *(int *)(lVar2 + 0xc);
          uVar7 = *(uint *)(lVar2 + 0x10);
        }
        *(undefined1 *)(*(long *)(lVar2 + 0x18) + (long)(int)(~uVar7 + iVar4)) = uVar9;
        uVar7 = *(int *)(lVar2 + 0x10) + 1;
        *(uint *)(lVar2 + 0x10) = uVar7;
        iVar4 = *(int *)(lVar2 + 0xc);
        if (iVar4 <= (int)uVar7) {
          FUN_10077caf0(lVar2);
          iVar4 = *(int *)(lVar2 + 0xc);
          uVar7 = *(uint *)(lVar2 + 0x10);
        }
        *(undefined1 *)(*(long *)(lVar2 + 0x18) + (long)(int)(~uVar7 + iVar4)) = 0x51;
      }
      else {
        *(char *)(*(long *)(lVar2 + 0x18) + (long)(int)(uVar3 + *(int *)(lVar2 + 0xc))) = cVar5;
        uVar3 = *(int *)(lVar2 + 0x10) + 1;
        *(uint *)(lVar2 + 0x10) = uVar3;
        iVar4 = *(int *)(lVar2 + 0xc);
        uVar6 = (undefined1)(uVar7 >> 0x10);
        if (uVar7 < 0x1000000) {
          if (iVar4 <= (int)uVar3) {
            FUN_10077caf0(lVar2);
            iVar4 = *(int *)(lVar2 + 0xc);
            uVar3 = *(uint *)(lVar2 + 0x10);
          }
          *(undefined1 *)(*(long *)(lVar2 + 0x18) + (long)(int)(~uVar3 + iVar4)) = uVar9;
          uVar7 = *(int *)(lVar2 + 0x10) + 1;
          *(uint *)(lVar2 + 0x10) = uVar7;
          iVar4 = *(int *)(lVar2 + 0xc);
          if (iVar4 <= (int)uVar7) {
            FUN_10077caf0(lVar2);
            iVar4 = *(int *)(lVar2 + 0xc);
            uVar7 = *(uint *)(lVar2 + 0x10);
          }
          *(undefined1 *)(*(long *)(lVar2 + 0x18) + (long)(int)(~uVar7 + iVar4)) = uVar6;
          uVar7 = *(int *)(lVar2 + 0x10) + 1;
          *(uint *)(lVar2 + 0x10) = uVar7;
          iVar4 = *(int *)(lVar2 + 0xc);
          if (iVar4 <= (int)uVar7) {
            FUN_10077caf0(lVar2);
            iVar4 = *(int *)(lVar2 + 0xc);
            uVar7 = *(uint *)(lVar2 + 0x10);
          }
          *(undefined1 *)(*(long *)(lVar2 + 0x18) + (long)(int)(~uVar7 + iVar4)) = 0x52;
        }
        else {
          if (iVar4 <= (int)uVar3) {
            FUN_10077caf0(lVar2);
            iVar4 = *(int *)(lVar2 + 0xc);
            uVar3 = *(uint *)(lVar2 + 0x10);
          }
          *(undefined1 *)(*(long *)(lVar2 + 0x18) + (long)(int)(~uVar3 + iVar4)) = uVar9;
          uVar3 = *(int *)(lVar2 + 0x10) + 1;
          *(uint *)(lVar2 + 0x10) = uVar3;
          iVar4 = *(int *)(lVar2 + 0xc);
          if (iVar4 <= (int)uVar3) {
            FUN_10077caf0(lVar2);
            iVar4 = *(int *)(lVar2 + 0xc);
            uVar3 = *(uint *)(lVar2 + 0x10);
          }
          *(undefined1 *)(*(long *)(lVar2 + 0x18) + (long)(int)(~uVar3 + iVar4)) = uVar6;
          uVar3 = *(int *)(lVar2 + 0x10) + 1;
          *(uint *)(lVar2 + 0x10) = uVar3;
          iVar4 = *(int *)(lVar2 + 0xc);
          if (iVar4 <= (int)uVar3) {
            FUN_10077caf0(lVar2);
            iVar4 = *(int *)(lVar2 + 0xc);
            uVar3 = *(uint *)(lVar2 + 0x10);
          }
          *(char *)(*(long *)(lVar2 + 0x18) + (long)(int)(~uVar3 + iVar4)) = (char)(uVar7 >> 0x18);
          uVar7 = *(int *)(lVar2 + 0x10) + 1;
          *(uint *)(lVar2 + 0x10) = uVar7;
          iVar4 = *(int *)(lVar2 + 0xc);
          if (iVar4 <= (int)uVar7) {
            FUN_10077caf0(lVar2);
            iVar4 = *(int *)(lVar2 + 0xc);
            uVar7 = *(uint *)(lVar2 + 0x10);
          }
          *(undefined1 *)(*(long *)(lVar2 + 0x18) + (long)(int)(~uVar7 + iVar4)) = 0x53;
        }
      }
    }
  }
  iVar4 = *(int *)(lVar2 + 0x10) + 1;
  *(int *)(lVar2 + 0x10) = iVar4;
  if (*(int *)(lVar2 + 0xc) <= iVar4) {
    FUN_10077caf0(lVar2);
  }
  iVar4 = *(int *)(param_2 + 0x30);
  if (0 < iVar4) {
    uVar8 = 0;
    do {
      if ((*(int *)(param_2 + 0x34 + uVar8 * 4) != 0) && (*(int *)(param_3 + 0x44 + uVar8 * 4) != 0)
         ) {
        FUN_100782730(param_1,uVar8 & 0xffffffff);
        iVar4 = *(int *)(param_2 + 0x30);
      }
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < iVar4);
  }
  return *(int *)(*(long *)(param_1 + 0x20) + 0x10) - uVar1;
}

