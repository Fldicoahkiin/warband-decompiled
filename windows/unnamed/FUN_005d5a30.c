// FUN_005d5a30  Windows 0x5d5a30

void __thiscall FUN_005d5a30(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puStack_1c;
  undefined4 local_c;
  
  local_c = DAT_00dd9bbc;
  if (DAT_00dd9bbc < 0) {
    return;
  }
  if (*(int *)(param_1 + 0xd23c) == 0) {
    puStack_1c = (undefined4 *)0x2d0;
    iVar2 = FUN_00624936();
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      puStack_1c = (undefined4 *)0x5d5a6a;
      uVar3 = FUN_004593b0();
    }
    *(undefined4 *)(param_1 + 0xd23c) = uVar3;
    FUN_00452e60("party_i_character");
    FUN_00457160();
    puStack_1c = *(undefined4 **)(param_1 + 0xd23c);
    (**(code **)(**(int **)(param_1 + 0x13c) + 0xf0))();
  }
  iVar1 = param_2;
  iVar2 = **(int **)(param_1 + 0xd23c);
  param_2 = param_3 + param_2 * 2;
  puStack_1c = &param_2;
  puStack_1c = (undefined4 *)FUN_00555dc0(&local_c);
  (**(code **)(iVar2 + 0x94))(0);
  pcVar5 = (char *)(iVar1 * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
  if ((*pcVar5 != '\0') || (pcVar4 = (char *)FUN_004a5860(pcVar5 + 0x1b4), pcVar4 == (char *)0x0)) {
    pcVar4 = pcVar5 + 4;
  }
  (**(code **)(**(int **)(param_1 + 0x1a0) + 200))((int)register0x00000010 + -0x10,pcVar4);
  FUN_005cd930(*(undefined4 *)(param_1 + 0xd23c),&puStack_1c,1);
  return;
}

