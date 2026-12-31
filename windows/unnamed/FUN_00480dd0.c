// FUN_00480dd0  Windows 0x480dd0

void FUN_00480dd0(int param_1,undefined4 param_2)

{
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined1 auStack_5f8 [1500];
  int iStack_1c;
  undefined1 *puStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  puStack_18 = auStack_5f8;
  *(undefined2 *)(param_1 + 8) = 0x18;
  *(undefined4 *)(param_1 + 0x21c) = 2;
  uStack_600 = 0;
  uStack_5fc = 12000;
  iStack_1c = 0;
  uStack_10 = 0;
  uStack_14 = 0;
  FUN_00488860(param_2,&UNK_0080db80,&UNK_0080db84,&UNK_0080db88);
  FUN_0047d1b0(&uStack_600);
  if (iStack_1c != 0) {
    FUN_00624159(iStack_1c);
  }
  return;
}

