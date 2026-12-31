// FUN_100857b00  macOS 0x100857b00

undefined4 FUN_100857b00(undefined8 param_1,long param_2,undefined4 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  int iVar7;
  
  uVar1 = FUN_10080eb60(param_1,param_3,param_4);
  if ((*(char *)(param_2 + 0x18) == '\x19') && (lVar5 = FUN_1007fcdc0(param_2), lVar5 != 0)) {
    iVar2 = FUN_1007fcc90(param_2);
    iVar3 = 1;
    if ((iVar2 == 0) || (iVar3 = FUN_1007fcc90(param_2), 0 < iVar3)) {
      iVar2 = 0;
      do {
        iVar4 = FUN_10080e440(lVar5);
        iVar7 = 0;
        if (0 < iVar4) {
          do {
            uVar6 = FUN_10080e460(lVar5,iVar7);
            iVar4 = FUN_100857b00(lVar5,uVar6,iVar7,param_4);
            if (iVar4 == 0) {
              uVar1 = 0;
            }
            iVar7 = iVar7 + 1;
            iVar4 = FUN_10080e440(lVar5);
          } while (iVar7 < iVar4);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != iVar3);
    }
  }
  return uVar1;
}

