// FUN_00618690  Windows 0x618690

void FUN_00618690(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 unaff_ESI;
  undefined1 *puVar7;
  undefined1 auStack_1c8 [4];
  undefined1 auStack_1c4 [4];
  undefined **local_1c0 [13];
  undefined4 *puStack_18c;
  undefined4 auStack_178 [37];
  int iStack_e4;
  int iStack_e0;
  undefined4 uStack_dc;
  undefined **local_d8;
  undefined4 *local_a4;
  
  FUN_004536e0(param_1);
  FUN_00453740(param_2);
  uVar4 = FUN_00452f30();
  FUN_00467b70(uVar4);
  cVar3 = FUN_00469170(local_1c0,0);
  if (cVar3 == '\0') {
    uVar4 = FUN_00452f30();
    uVar4 = FUN_00467b70(uVar4);
    FUN_00468d30(uVar4);
    local_d8 = TiXmlDocument::vftable;
    if (local_a4 != &DAT_0087c238) {
      FUN_00625b52(local_a4);
    }
    FUN_00467640();
  }
  while (cVar3 = FUN_00469170(local_1c0,0), cVar3 == '\0') {
    iVar5 = MessageBoxA((HWND)0x0,"Unable To Load Skeleton Body File!","skeleton_bodies.xml",0x15);
    if (iVar5 != 4) {
      FUN_00455da0("Exiting...",(char)unaff_ESI);
    }
  }
  piVar6 = (int *)FUN_00468450(auStack_1c8);
  if ((((int *)*piVar6 != (int *)0x0) &&
      (iVar5 = (**(code **)(*(int *)*piVar6 + 0x14))(), iVar5 != 0)) &&
     (iVar5 = (**(code **)(*(int *)*piVar6 + 0x14))(), iVar5 != 0)) {
    puVar7 = auStack_1c8;
    FUN_00468420(auStack_1c4,"Skeletons");
    piVar6 = (int *)FUN_00467590(puVar7);
    if ((((int *)*piVar6 != (int *)0x0) &&
        (iVar5 = (**(code **)(*(int *)*piVar6 + 0x14))(), iVar5 != 0)) &&
       (iVar5 = (**(code **)(*(int *)*piVar6 + 0x14))(), iVar5 != 0)) {
      do {
        FUN_00452e40(auStack_178);
        iStack_e4 = 0;
        iStack_e0 = 0;
        uStack_dc = 0;
        FUN_00618600(auStack_178);
        iVar2 = iStack_e0;
        iVar1 = iStack_e4;
        if (iStack_e4 != 0) {
          for (; iVar1 != iVar2; iVar1 = iVar1 + 0x10c) {
            FUN_005978b0();
          }
          FUN_00624159(iStack_e4);
        }
        iStack_e4 = 0;
        iStack_e0 = 0;
        uStack_dc = 0;
        FUN_00452ed0();
        FUN_005dca30(iVar5);
        iVar5 = FUN_00466e20();
      } while (iVar5 != 0);
    }
  }
  local_1c0[0] = TiXmlDocument::vftable;
  if (puStack_18c != &DAT_0087c238) {
    FUN_00625b52(puStack_18c);
  }
  FUN_00467640();
  FUN_00452ed0();
  return;
}

