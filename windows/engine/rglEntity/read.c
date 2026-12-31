// rglEntity::read(rglIO_Stream&)  Windows 0x44b570

void __thiscall FUN_0044b570(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uStack_13c;
  undefined1 auStack_94 [4];
  undefined4 local_90 [36];
  
  FUN_00452e40(local_90);
  (**(code **)(*param_2 + 0x54))();
  cVar2 = FUN_00453050(&DAT_007c34bc);
  if (cVar2 == '\0') {
    FUN_0043d220(auStack_94);
    uVar3 = FUN_00502300();
    *(undefined4 *)(param_1 + 0x98) = uVar3;
  }
  piVar4 = (int *)FUN_00439e90(param_2,param_1 + 0x58);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x38))(param_1 + 0x88);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x38))(param_1 + 0x8c);
  (**(code **)(*piVar4 + 0x38))(param_1 + 0x90);
  (**(code **)(*param_2 + 0x4c))((int)register0x00000010 + -0x138);
  iVar6 = *(int *)(param_1 + 0x10c);
  puVar5 = (undefined4 *)(iVar6 - *(int *)(param_1 + 0x108) >> 2);
  if (puVar5 < local_90) {
    FUN_00438900(iVar6,(int)local_90 - (int)puVar5,(int)register0x00000010 + -0x138);
  }
  else if (local_90 < puVar5) {
    FUN_0041b100((int)register0x00000010 + -0x138,*(int *)(param_1 + 0x108) + (int)local_90 * 4,
                 iVar6);
  }
  iVar6 = 0;
  if (0 < (int)local_90) {
    do {
      FUN_00452e40((undefined4 *)((int)register0x00000010 + -0x134));
      (**(code **)(*param_2 + 0x54))((int)register0x00000010 + -0x134);
      cVar2 = FUN_00453050(&DAT_007c34bc);
      if (cVar2 == '\0') {
        iVar1 = *(int *)(param_1 + 0x108);
        FUN_0043d1e0((int)register0x00000010 + -0x134);
        uVar3 = FUN_0041c2b0();
        *(undefined4 *)(iVar1 + iVar6 * 4) = uVar3;
      }
      FUN_00452ed0();
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)local_90);
  }
  FUN_00452ed0();
  return;
}

