// Conversation_manager::get_sentence_match(int, bool)  Windows 0x4dfcd0

bool __thiscall FUN_004dfcd0(int param_1,int param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  
  iVar2 = param_2 * 0x2f4 + *(int *)(param_1 + 4);
  bVar3 = 0;
  if (*(int *)(iVar2 + 0x124) != *(int *)(param_1 + 8)) {
    return false;
  }
  if ((param_3 != '\0') && (bVar3 = ~*(byte *)(iVar2 + 0x122) & 1, bVar3 != 0)) goto LAB_004dfd55;
  uVar4 = *(uint *)(iVar2 + 0x120) & 0xfff;
  if (uVar4 == 0xfff) goto LAB_004dfd55;
  if ((*(uint *)(iVar2 + 0x120) & 0x20000) == 0) {
    uVar1 = *(uint *)(param_1 + 0xc);
LAB_004dfd50:
    if (uVar4 == uVar1) goto LAB_004dfd55;
  }
  else if (-1 < *(int *)(param_1 + 0x10)) {
    iVar2 = FUN_004a6120(*(int *)(param_1 + 0x10));
    uVar1 = *(uint *)(iVar2 + 0x210);
    goto LAB_004dfd50;
  }
  bVar3 = 1;
LAB_004dfd55:
  return bVar3 == 0;
}

