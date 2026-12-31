// Agent::set_horse_agent_id_client(int const&, int const&, int const&, int const&)  Windows 0x4b4f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_004b4f70(int param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  int local_4;
  
  puVar3 = param_2;
  uVar1 = *(uint *)(param_1 + 0x114);
  if (uVar1 == *param_2) goto LAB_004b5143;
  if (((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(DAT_008b829c + 8))) &&
     (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 4 +
              (uVar1 & 0xf) * 0x6200) != 0)) {
    *(undefined4 *)
     (*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 0x61d4 + (uVar1 & 0xf) * 0x6200)
         = 0;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    if (*(int *)(param_1 + 0x114) == -1) {
      if (*param_2 != 0xffffffff) {
        DAT_00dd1080 = *(int *)(param_1 + 8);
        _DAT_00dd1088 = *param_2;
        uVar4 = 0xffffffc9;
LAB_004b5072:
        _DAT_00dd108c = (int)_DAT_00dd1088 >> 0x1f;
        _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
        local_4 = param_1;
        FUN_00488620(uVar4);
      }
    }
    else if (*param_2 == 0xffffffff) {
      DAT_00dd1080 = *(int *)(param_1 + 8);
      _DAT_00dd1088 = *(uint *)(param_1 + 0x114);
      uVar4 = 0xffffffc8;
      goto LAB_004b5072;
    }
  }
  *(uint *)(param_1 + 0x114) = *puVar3;
  iVar2 = DAT_008b829c;
  if (*(int *)(param_1 + 0x28) == 0) {
    if ((*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) ||
       (*(int *)(param_1 + 0x38) == DAT_00dd9d8c)) {
      *(undefined4 *)(DAT_008b829c + 0x50920) = 0;
      *(undefined4 *)(iVar2 + 0x50924) = 0;
      iVar2 = DAT_008b829c;
      *(undefined4 *)(DAT_008b829c + 0x56928) = 0;
      *(undefined4 *)(iVar2 + 0x5692c) = 0;
    }
    *(undefined4 *)(param_1 + 0x5e00) = 0;
    *(undefined4 *)(param_1 + 0x5dfc) = 0;
    if (*(int *)(param_1 + 0x30) == 1) {
      local_4 = 1;
      param_2 = (uint *)0xffffffdf;
      FUN_004abb90(&local_4,&param_2);
      local_4 = 0;
      if (*puVar3 == 0xffffffff) {
        param_2 = (uint *)0x8d;
      }
      else {
        param_2 = (uint *)0x8c;
      }
      FUN_004abb90(&local_4,&param_2);
      *(undefined4 *)(param_1 + 0x5f90) = 0;
      FUN_004b44d0();
    }
  }
LAB_004b5143:
  *(undefined4 *)(param_1 + 100) = *param_3;
  *(undefined4 *)(param_1 + 0x68) = *param_4;
  *(undefined4 *)(param_1 + 0x6c) = *param_5;
  return;
}

