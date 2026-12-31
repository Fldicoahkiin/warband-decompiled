// FUN_100739d70  macOS 0x100739d70

undefined8 FUN_100739d70(long param_1,int *param_2,long param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *puVar7;
  
  uVar5 = 0;
  if (*(char *)(param_1 + 0x1a4) == '\0') {
    iVar1 = *param_2;
    iVar6 = param_2[1];
    if (iVar6 < 0) {
      iVar6 = *(int *)(param_1 + 0x1a8) - iVar1;
    }
    lVar3 = *(long *)(param_1 + 400);
    iVar2 = *(int *)(param_1 + 0x1a0);
    *(undefined1 *)(param_3 + 0x308) = 1;
    *(int *)(param_3 + 0x304) = iVar6;
    iVar6 = *(int *)(param_1 + 0x10c);
    *(int *)(param_3 + 0x300) = iVar6;
    if (0 < iVar6) {
      puVar7 = (undefined8 *)(param_3 + 0xc);
      lVar4 = 0;
      do {
        *(long *)((long)puVar7 + -0xc) =
             (long)*(int *)(param_1 + 0x110 + lVar4 * 4) + (long)(iVar1 * iVar2) + lVar3;
        *(undefined4 *)((long)puVar7 + -4) = *(undefined4 *)(param_1 + 0x1a0);
        *puVar7 = *(undefined8 *)(param_1 + 0xc + lVar4 * 8);
        lVar4 = lVar4 + 1;
        puVar7 = puVar7 + 3;
      } while (iVar6 != (int)lVar4);
    }
    *(undefined1 *)(param_1 + 0x1a4) = 1;
    uVar5 = 1;
  }
  return uVar5;
}

