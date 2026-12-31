// Achievement_manager::set_achievement_stat_of_bool_array(int, int, int)  Windows 0x49b890

undefined4 __thiscall FUN_0049b890(int param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  
  iVar3 = param_3 % 0x1e;
  if (iVar3 < 0) {
    iVar3 = iVar3 + 0x1e + ((-iVar3 - 1U) / 0x1e) * 0x1e;
  }
  puVar1 = (uint *)(*(int *)(param_2 * 0xac + 0xdc + param_1) + (param_3 / 0x1e) * 4);
  uVar2 = *puVar1;
  uVar4 = 1 << ((byte)iVar3 & 0x1f);
  if (param_4 == 0) {
    uVar2 = uVar2 & ~uVar4 & 0x3fffffff;
    bVar5 = false;
  }
  else {
    uVar2 = uVar2 | uVar4;
    bVar5 = (int)uVar2 < 0;
  }
  if (bVar5) {
    return 0;
  }
  *puVar1 = uVar2;
  *(undefined1 *)(param_2 * 0xac + param_1 + 0xd1) = 1;
  FUN_0049b710();
  return 1;
}

