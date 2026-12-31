// Game::quick_attach_party_to_current_battle(int, int)  Windows 0x54fc50

void __thiscall FUN_0054fc50(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_2 == *(int *)(param_1 + 0x140fc)) {
    return;
  }
  if (param_2 == *(int *)(param_1 + 0x14100)) {
    return;
  }
  if (param_2 == *(int *)(param_1 + 0x6cc)) {
    return;
  }
  if (*(char *)(param_1 + 0x14108) == '\0') {
    return;
  }
  iVar1 = FUN_004a6120(param_2);
  if (-1 < *(int *)(iVar1 + 0x274)) {
    FUN_0054b5f0(param_2);
  }
  if (param_3 == 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x6cc);
  }
  else if (param_3 == 1) {
    uVar2 = *(undefined4 *)(param_1 + 0x140fc);
  }
  else {
    if (param_3 != 2) goto LAB_0054fccc;
    uVar2 = *(undefined4 *)(param_1 + 0x14100);
  }
  FUN_0054fab0(param_2,uVar2);
LAB_0054fccc:
  iVar1 = FUN_004a6120(param_2);
  *(undefined1 *)(iVar1 + 0x278) = 1;
  return;
}

