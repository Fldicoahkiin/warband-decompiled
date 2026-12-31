// rglStrategic_entity::read(rglIO_Stream&)  Windows 0x44b6f0

void __thiscall thunk_FUN_0044b570(int param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 auStack_13c [4];
  undefined1 auStack_94 [4];
  undefined1 auStack_90 [144];
  
  FUN_00452e40();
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
  (**(code **)(*param_2 + 0x4c))(auStack_13c + 4);
  iVar6 = *(int *)(param_1 + 0x10c);
  puVar5 = (undefined1 *)(iVar6 - *(int *)(param_1 + 0x108) >> 2);
  if (puVar5 < auStack_90) {
    FUN_00438900(iVar6,(int)auStack_90 - (int)puVar5,auStack_13c + 4);
  }
  else if (auStack_90 < puVar5) {
    FUN_0041b100(auStack_13c + 4,*(int *)(param_1 + 0x108) + (int)auStack_90 * 4,iVar6);
  }
  iVar6 = 0;
  if (0 < (int)auStack_90) {
    do {
      FUN_00452e40();
      (**(code **)(*param_2 + 0x54))(auStack_13c + 8);
      cVar2 = FUN_00453050(&DAT_007c34bc);
      if (cVar2 == '\0') {
        iVar1 = *(int *)(param_1 + 0x108);
        FUN_0043d1e0(auStack_13c + 8);
        uVar3 = FUN_0041c2b0();
        *(undefined4 *)(iVar1 + iVar6 * 4) = uVar3;
      }
      FUN_00452ed0();
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)auStack_90);
  }
  FUN_00452ed0();
  return;
}

