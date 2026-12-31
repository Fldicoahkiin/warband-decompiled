// rglSkeleton::setup_frames()  macOS 0x100aa7b9a

void FUN_100aa7b9a(long param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  
  if (*(char *)(param_1 + 0x98) == '\0') {
    FUN_1008e1a3c(param_1);
    lVar6 = *(long *)(param_1 + 0x40);
    if (*(long *)(param_1 + 0x48) != lVar6) {
      uVar4 = 0;
      do {
        FUN_1008e36e4(param_1,*(undefined8 *)(lVar6 + uVar4 * 8),1);
        uVar4 = uVar4 + 1;
        lVar6 = *(long *)(param_1 + 0x40);
      } while (uVar4 < (ulong)(*(long *)(param_1 + 0x48) - lVar6 >> 3));
    }
    lVar6 = *(long *)(param_1 + 0x58);
    lVar2 = *(long *)(param_1 + 0x60);
    if (lVar2 != lVar6) {
      uVar4 = 0;
      do {
        lVar1 = *(long *)(lVar6 + uVar4 * 8);
        iVar3 = *(int *)(lVar1 + 0xc0);
        if (0 < iVar3) {
          lVar6 = 0;
          do {
            puVar5 = *(undefined8 **)(lVar1 + 0x48 + lVar6 * 0x18);
            if (puVar5 < *(undefined8 **)(lVar1 + 0x50 + lVar6 * 0x18)) {
              do {
                FUN_1008e36e4(param_1,*puVar5,1);
                puVar5 = puVar5 + 1;
              } while (puVar5 < *(undefined8 **)(lVar1 + 0x50 + lVar6 * 0x18));
              iVar3 = *(int *)(lVar1 + 0xc0);
            }
            lVar6 = lVar6 + 1;
          } while (lVar6 < iVar3);
          lVar6 = *(long *)(param_1 + 0x58);
          lVar2 = *(long *)(param_1 + 0x60);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (ulong)(lVar2 - lVar6 >> 3));
    }
  }
  *(undefined1 *)(param_1 + 0x98) = 1;
  return;
}

