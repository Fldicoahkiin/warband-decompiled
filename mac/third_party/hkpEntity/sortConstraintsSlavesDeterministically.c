// hkpEntity::sortConstraintsSlavesDeterministically()  macOS 0x1007c36a0

void FUN_1007c36a0(ulong param_1)

{
  ushort uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  
  if (*(char *)(param_1 + 0x15c) == '\x05') {
    iVar4 = *(int *)(param_1 + 0x110);
    if (1 < iVar4) {
      FUN_1007c3760(*(undefined8 *)(param_1 + 0x108),0,iVar4 + -1,param_1);
      iVar4 = *(int *)(param_1 + 0x110);
    }
    if (0 < iVar4) {
      lVar3 = 0;
      do {
        lVar2 = *(long *)(*(long *)(param_1 + 0x108) + lVar3 * 8);
        uVar6 = *(ulong *)(lVar2 + 0x28) ^ param_1 ^ *(ulong *)(lVar2 + 0x30);
        uVar1 = *(ushort *)(uVar6 + 0x100);
        if (uVar1 != 0) {
          plVar7 = *(long **)(uVar6 + 0xf8);
          iVar5 = 0;
          do {
            if (*plVar7 == lVar2) {
              *(short *)((long)plVar7 + 0x42) = (short)lVar3;
              iVar4 = *(int *)(param_1 + 0x110);
              break;
            }
            plVar7 = plVar7 + 10;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)(uint)uVar1);
        }
        lVar3 = lVar3 + 1;
      } while ((int)lVar3 < iVar4);
    }
  }
  return;
}

