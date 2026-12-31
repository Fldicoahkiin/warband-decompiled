// FUN_10003ede0  macOS 0x10003ede0

void FUN_10003ede0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  long *plVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  undefined8 local_50;
  undefined *local_48;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  
  FUN_1007f31a0(local_30,param_2,"childShapes");
  FUN_1007f31a0(local_40,param_1,"childInfo");
  cVar2 = FUN_1007f3220(local_30);
  if (cVar2 != '\0') {
    cVar2 = FUN_1007f3220(local_40);
    if (cVar2 != '\0') {
      plVar4 = (long *)FUN_1007f3230(local_40);
      plVar5 = (long *)FUN_1007f3230(local_30);
      *plVar5 = 0;
      plVar5[1] = -0x8000000000000000;
      iVar3 = (int)plVar4[1];
      if (0 < iVar3) {
        FUN_1007fb270(&DAT_103b87f60,plVar5,iVar3);
      }
      *(int *)(plVar5 + 1) = iVar3;
      iVar3 = 0;
      if (0 < (int)plVar4[1]) {
        lVar7 = 0;
        do {
          *(undefined8 *)(*plVar5 + lVar7) = *(undefined8 *)(*plVar4 + lVar7 * 2);
          lVar7 = lVar7 + 8;
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)plVar4[1]);
      }
      local_48 = &DAT_10388ed98;
      local_50 = *(undefined8 *)*plVar4;
      FUN_1007f31a0(local_60,param_2,"radius");
      FUN_1007f31a0(local_70,&local_50,"radius");
      puVar6 = (undefined4 *)FUN_1007f3280(local_70,0);
      uVar1 = *puVar6;
      puVar6 = (undefined4 *)FUN_1007f3280(local_60,0);
      *puVar6 = uVar1;
    }
  }
  return;
}

