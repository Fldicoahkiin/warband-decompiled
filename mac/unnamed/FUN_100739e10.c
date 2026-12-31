// FUN_100739e10  macOS 0x100739e10

undefined8 FUN_100739e10(long param_1,int *param_2,int *param_3,long param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  
  uVar4 = 0;
  if (*(char *)(param_1 + 0x1a4) == '\0') {
    iVar6 = param_2[1];
    if (iVar6 < 0) {
      iVar7 = *param_2;
      iVar6 = *(int *)(param_1 + 0x1a8) - iVar7;
    }
    else {
      iVar7 = *param_2;
    }
    lVar3 = *(long *)(param_1 + 400);
    iVar1 = *(int *)(param_1 + 0x1a0);
    *(undefined1 *)(param_4 + 0x308) = 1;
    *(int *)(param_4 + 0x304) = iVar6;
    iVar6 = *param_3;
    *(int *)(param_4 + 0x300) = iVar6;
    if (0 < iVar6) {
      puVar5 = (undefined8 *)(param_4 + 0xc);
      do {
        param_3 = param_3 + 1;
        iVar2 = *param_3;
        *(long *)((long)puVar5 + -0xc) =
             (long)*(int *)(param_1 + 0x110 + (long)iVar2 * 4) + (long)(iVar7 * iVar1) + lVar3;
        *(undefined4 *)((long)puVar5 + -4) = *(undefined4 *)(param_1 + 0x1a0);
        *puVar5 = *(undefined8 *)(param_1 + 0xc + (long)iVar2 * 8);
        puVar5 = puVar5 + 3;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    *(undefined1 *)(param_1 + 0x1a4) = 1;
    uVar4 = 1;
  }
  return uVar4;
}

