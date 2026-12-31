// FUN_0051c340  Windows 0x51c340

void __thiscall FUN_0051c340(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  uint uVar6;
  int local_208;
  uint local_204;
  undefined1 local_200 [512];
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 0x14);
  if (((int)uVar2 < 1) && ((int)uVar2 < 0)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (!bVar5) {
    uVar6 = uVar2 >> 0x18 & 0x7f;
    local_204 = uVar2 & 0xffffff;
    if (uVar6 == 1) {
      (&DAT_00dd1170)[iVar1 * 2] = *param_3;
      (&DAT_00dd1174)[iVar1 * 2] = param_3[1];
      return;
    }
    if (uVar6 == 2) {
      uVar3 = param_3[1];
      uVar4 = *param_3;
      local_208 = iVar1 + 1;
      FUN_0054e770(&local_208);
      *(undefined4 *)(DAT_00dd1160 + iVar1 * 8) = uVar4;
      *(undefined4 *)(DAT_00dd1160 + 4 + iVar1 * 8) = uVar3;
      return;
    }
    if (uVar6 == 0x11) {
      *(undefined4 *)(param_2 + iVar1 * 8) = *param_3;
      *(undefined4 *)(param_2 + 4 + iVar1 * 8) = param_3[1];
      return;
    }
  }
  FUN_00404380(local_200,0x200,"Illegal lvalue in statement; Opcode = %d",DAT_008b8014,DAT_008b8004)
  ;
  FUN_0051aab0();
  return;
}

