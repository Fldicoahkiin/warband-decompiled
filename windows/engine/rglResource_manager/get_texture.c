// rglResource_manager::get_texture(rglString const&, bool)  Windows 0x43ce50

int __thiscall FUN_0043ce50(int param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_1b0 [144];
  undefined1 local_120 [144];
  undefined1 local_90 [144];
  
  iVar3 = 0;
  FUN_00452e60(&DAT_007c3950);
  FUN_004544a0(local_1b0,local_120);
  FUN_00452ed0();
  piVar4 = *(int **)(param_1 + 0x454);
  do {
    if (piVar4 == *(int **)(param_1 + 0x458)) {
      if (iVar3 == 0) {
        FUN_00452fb0(param_2);
        piVar4 = *(int **)(param_1 + 0x454);
        goto LAB_0043cee1;
      }
      break;
    }
    cVar1 = FUN_00453140(local_1b0);
    if (cVar1 != '\0') {
      iVar3 = *piVar4;
    }
    piVar4 = piVar4 + 1;
  } while (iVar3 == 0);
  goto LAB_0043d035;
  while( true ) {
    cVar1 = FUN_00453140(local_1b0);
    if (cVar1 != '\0') {
      iVar3 = *piVar4;
    }
    piVar4 = piVar4 + 1;
    if (iVar3 != 0) break;
LAB_0043cee1:
    if (piVar4 == *(int **)(param_1 + 0x458)) {
      if (iVar3 == 0) {
        FUN_00452e60(&DAT_007c3948);
        uVar2 = FUN_004544a0(local_90,local_120);
        FUN_00452fb0(uVar2);
        FUN_00452ed0();
        FUN_00452ed0();
        piVar4 = *(int **)(param_1 + 0x454);
        goto LAB_0043cf62;
      }
      break;
    }
  }
  goto LAB_0043d035;
  while( true ) {
    cVar1 = FUN_00453140(local_1b0);
    if (cVar1 != '\0') {
      iVar3 = *piVar4;
    }
    piVar4 = piVar4 + 1;
    if (iVar3 != 0) break;
LAB_0043cf62:
    if (piVar4 == *(int **)(param_1 + 0x458)) {
      if (iVar3 == 0) {
        FUN_00452e60(&DAT_007c3940);
        uVar2 = FUN_004544a0(local_90,local_120);
        FUN_00452fb0(uVar2);
        FUN_00452ed0();
        FUN_00452ed0();
        piVar4 = *(int **)(param_1 + 0x454);
        goto LAB_0043cfe3;
      }
      break;
    }
  }
  goto LAB_0043d035;
  while( true ) {
    cVar1 = FUN_00453140(local_1b0);
    if (cVar1 != '\0') {
      iVar3 = *piVar4;
    }
    piVar4 = piVar4 + 1;
    if (iVar3 != 0) break;
LAB_0043cfe3:
    if (piVar4 == *(int **)(param_1 + 0x458)) {
      if ((iVar3 == 0) && (param_3 != '\0')) {
        uVar2 = FUN_00452f30();
        FUN_00455b50("get_object failed for texture: %s",uVar2);
        iVar3 = FUN_0043ddb0();
      }
      break;
    }
  }
LAB_0043d035:
  FUN_00452ed0();
  return iVar3;
}

