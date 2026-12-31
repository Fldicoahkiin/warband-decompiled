// rglTable_string_cell::set_value(rglString const&)  macOS 0x100955038

void FUN_100955038(long *param_1)

{
  undefined1 *extraout_RAX;
  undefined1 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int local_20c;
  float local_208;
  undefined4 local_204;
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  int local_bc;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab1816(param_1 + 99);
  (**(code **)(*param_1 + 0x1e8))(local_200,param_1);
  FUN_100ab1754(local_d0,(long)local_200);
  (**(code **)(*param_1 + 0x1a8))(param_1);
  if (param_1[0x45] == 0) {
    fVar2 = (float)FUN_10092c474(DAT_1014a4040,local_d0,param_1 + 0x5a);
  }
  else {
    fVar2 = (float)FUN_10092c474(param_1[0x45],local_d0,param_1 + 0x5a);
  }
  fVar4 = *(float *)((long)param_1 + 0x1b4);
  fVar3 = *(float *)(param_1 + 0x59);
  if (fVar2 + fVar3 <= fVar4) {
    local_204 = 0;
  }
  else {
    local_208 = fVar2;
    FUN_100ab16ee(local_168,"...");
    FUN_100ab192e(local_d0,local_168);
    puVar1 = local_150;
    if (local_160 != puVar1) {
      _free(local_160);
      puVar1 = extraout_RAX;
    }
    fVar4 = *(float *)((long)param_1 + 0x1b4);
    fVar3 = *(float *)(param_1 + 0x59);
    local_204 = (undefined4)CONCAT71((int7)((ulong)puVar1 >> 8),1);
    fVar2 = local_208;
  }
  if (fVar4 < fVar3 + fVar2) {
    do {
      if (local_bc < 5) break;
      local_20c = local_bc + -4;
      FUN_100ab1e02(local_168,local_d0,0,&local_20c);
      FUN_100ab1816(local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      FUN_100ab16ee(local_168,"...");
      FUN_100ab192e(local_d0,local_168);
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (param_1[0x45] == 0) {
        fVar2 = (float)FUN_10092c474(DAT_1014a4040,local_d0,param_1 + 0x5a);
      }
      else {
        fVar2 = (float)FUN_10092c474(param_1[0x45],local_d0,param_1 + 0x5a);
      }
      fVar4 = *(float *)((long)param_1 + 0x1b4);
    } while (fVar4 < *(float *)(param_1 + 0x59) + fVar2);
  }
  if ((char)local_204 == '\0') {
    (**(code **)(*param_1 + 0x198))(param_1,local_200);
  }
  else if (fVar2 <= fVar4) {
    (**(code **)(*param_1 + 0x198))(param_1,local_d0);
  }
  else {
    (**(code **)(*param_1 + 0x198))(param_1,local_200);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

