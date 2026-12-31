// FUN_1008c9e20  macOS 0x1008c9e20

void FUN_1008c9e20(long param_1,uint param_2,undefined2 param_3)

{
  long *plVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  
  if (*(int *)(param_1 + 0x118) == 0) {
    iVar7 = 0;
    if (0 < *(int *)(param_1 + 0xf8)) {
      lVar4 = *(long *)(param_1 + 0xf0);
      iVar2 = 0;
      lVar6 = 0;
      iVar7 = 0;
      do {
        *(int *)(lVar4 + 0x44 + lVar6) = iVar7;
        lVar4 = *(long *)(param_1 + 0xf0);
        iVar7 = iVar7 + *(int *)(lVar4 + 0x20 + lVar6);
        lVar6 = lVar6 + 0x90;
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0xf8));
    }
    plVar1 = (long *)(param_1 + 0x110);
    uVar5 = *(uint *)(param_1 + 0x11c);
    if ((int)(uVar5 & 0x3fffffff) < iVar7) {
      FUN_1007fb270(&DAT_103b87f60,plVar1,iVar7,2);
      uVar5 = *(uint *)(param_1 + 0x11c);
    }
    if ((int)(uVar5 & 0x3fffffff) < iVar7) {
      iVar2 = (uVar5 & 0x3fffffff) * 2;
      if (iVar2 < iVar7) {
        iVar2 = iVar7;
      }
      FUN_1007fb270(&DAT_103b87f60,plVar1,iVar2,2);
    }
    iVar2 = *(int *)(param_1 + 0x118);
    if (0 < iVar7 - iVar2) {
      _memset((void *)(*plVar1 + (long)iVar2 * 2),0,(ulong)(uint)((iVar7 + -1) - iVar2) * 2 + 2);
    }
    *(int *)(param_1 + 0x118) = iVar7;
  }
  if (-1 < (int)param_2) {
    bVar3 = (byte)*(undefined4 *)(param_1 + 0xe8);
    *(undefined2 *)
     (*(long *)(param_1 + 0x110) +
     (long)(int)((0xffffffffU >> (bVar3 & 0x1f) & param_2) +
                *(int *)(*(long *)(param_1 + 0xf0) + 0x44 +
                        (long)(int)((param_2 & 0x7fffffff) >> (0x20 - bVar3 & 0x1f)) * 0x90)) * 2) =
         param_3;
  }
  return;
}

