// Agent::update_quiver_meshes()  macOS 0x100a7708c

void FUN_100a7708c(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined8 in_RAX;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uStack_38;
  
  lVar6 = -0x20;
  uStack_38 = in_RAX;
  do {
    lVar2 = DAT_1028261e8;
    lVar4 = (long)*(int *)(param_1 + 0x9c4 + lVar6);
    if (-1 < lVar4) {
      lVar4 = lVar4 * 0xd28;
      uVar5 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + lVar4);
      if (((uVar5 < 0xb) && ((0x460UL >> (uVar5 & 0x3f) & 1) != 0)) &&
         (*(long *)(param_1 + 0x918 + lVar6) != 0)) {
        lVar1 = param_1 + 0x9c4 + lVar6;
        iVar3 = FUN_1008db542(lVar1);
        iVar3 = iVar3 - (uint)*(byte *)(lVar1 + 4);
        if ((*(long *)(lVar1 + -0xec) != 0) && (*(int *)(*(long *)(lVar1 + -0xec) + 0x108) != 0)) {
          iVar3 = iVar3 - (uint)(*(char *)(lVar2 + 0xcb0 + lVar4) != '\x06');
        }
        uStack_38 = CONCAT44((float)(iVar3 * 10 + 10),(undefined4)uStack_38);
        FUN_100a3b0ba(*(undefined8 *)(param_1 + 0x918 + lVar6),(long)&uStack_38 + 4);
      }
    }
    lVar6 = lVar6 + 8;
  } while (lVar6 != 0);
  return;
}

