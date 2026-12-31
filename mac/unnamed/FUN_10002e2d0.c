// FUN_10002e2d0  macOS 0x10002e2d0

int FUN_10002e2d0(long param_1,long param_2,long param_3,undefined4 param_4,undefined8 *param_5,
                 long param_6)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  
  (**(code **)(**(long **)(param_1 + 0x18) + 0x68))();
  iVar2 = *(int *)(*(long *)(param_1 + 0x18) + 0x118);
  iVar5 = 0;
  if (0 < iVar2) {
    cVar6 = *(char *)(*(long *)(param_2 + 0x38) + 0x20);
    iVar5 = (int)cVar6;
    if (0 < iVar5) {
      lVar7 = param_3 + 0x20;
      if (param_3 == 0) {
        lVar7 = 0;
      }
      lVar8 = 0x50;
      do {
        lVar3 = *(long *)(param_2 + 0x98);
        puVar1 = (undefined8 *)(lVar3 + lVar8);
        uVar4 = puVar1[1];
        *param_5 = *puVar1;
        param_5[1] = uVar4;
        puVar1 = (undefined8 *)(lVar3 + 0x10 + lVar8);
        uVar4 = puVar1[1];
        param_5[2] = *puVar1;
        param_5[3] = uVar4;
        *(undefined4 *)(param_5 + 4) = *(undefined4 *)(param_1 + 0x10);
        param_5[5] = lVar7;
        *(undefined4 *)(param_5 + 8) = *(undefined4 *)(param_3 + 0x38);
        *(undefined4 *)((long)param_5 + 0x44) = param_4;
        *(undefined1 *)(param_5 + 0xd) = 0;
        param_5[9] = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x110);
        *(int *)(param_5 + 10) = iVar2;
        *(undefined4 *)(param_5 + 0xc) = 1;
        *(undefined4 *)((long)param_5 + 100) = 0;
        param_5[0xb] = param_6;
        param_6 = param_6 + 0x50;
        lVar8 = lVar8 + 0xe0;
        param_5 = param_5 + 0xe;
        cVar6 = cVar6 + -1;
      } while (cVar6 != '\0');
    }
  }
  return iVar5;
}

