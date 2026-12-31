// rglResource_manager::get_texture(rglString const&, bool)  macOS 0x100a5c6a6

long FUN_100a5c6a6(long param_1,long param_2)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  long *plVar4;
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined4 local_168 [2];
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab16ee(local_168,".dds");
  local_c8 = local_b8;
  local_c0 = 0x80;
  local_b8[0] = 0;
  local_d0[0] = 0;
  FUN_100ab1816(local_d0,param_2);
  FUN_100ab192e(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  plVar4 = *(long **)(param_1 + 0x478);
  plVar1 = *(long **)(param_1 + 0x480);
  if (plVar4 != plVar1) {
    do {
      lVar3 = *plVar4;
      cVar2 = FUN_100ab18fe(lVar3 + 8,local_d0);
      if ((lVar3 != 0) && (cVar2 != '\0')) goto LAB_100a5c99b;
      plVar4 = plVar4 + 1;
    } while (plVar1 != plVar4);
  }
  FUN_100ab1816(local_d0,param_2);
  plVar4 = *(long **)(param_1 + 0x478);
  plVar1 = *(long **)(param_1 + 0x480);
  if (plVar4 != plVar1) {
    do {
      lVar3 = *plVar4;
      cVar2 = FUN_100ab18fe(lVar3 + 8,local_d0);
      if ((lVar3 != 0) && (cVar2 != '\0')) goto LAB_100a5c99b;
      plVar4 = plVar4 + 1;
    } while (plVar1 != plVar4);
  }
  FUN_100ab16ee(local_200,".jpg");
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0;
  local_160 = local_150;
  FUN_100ab1816(local_168,param_2);
  FUN_100ab192e(local_168,local_200);
  FUN_100ab1816(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  plVar4 = *(long **)(param_1 + 0x478);
  plVar1 = *(long **)(param_1 + 0x480);
  if (plVar4 != plVar1) {
    do {
      lVar3 = *plVar4;
      cVar2 = FUN_100ab18fe(lVar3 + 8,local_d0);
      if ((lVar3 != 0) && (cVar2 != '\0')) goto LAB_100a5c99b;
      plVar4 = plVar4 + 1;
    } while (plVar1 != plVar4);
  }
  FUN_100ab16ee(local_200,".tga");
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0;
  local_160 = local_150;
  FUN_100ab1816(local_168,param_2);
  FUN_100ab192e(local_168,local_200);
  FUN_100ab1816(local_d0,local_168);
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_1f8 != local_1e8) {
    _free(local_1f8);
  }
  plVar4 = *(long **)(param_1 + 0x478);
  plVar1 = *(long **)(param_1 + 0x480);
  if (plVar4 != plVar1) {
    do {
      lVar3 = *plVar4;
      cVar2 = FUN_100ab18fe(lVar3 + 8,local_d0);
      if ((lVar3 != 0) && (cVar2 != '\0')) goto LAB_100a5c99b;
      plVar4 = plVar4 + 1;
    } while (plVar1 != plVar4);
  }
  lVar3 = param_2 + 8;
  if (*(long *)(param_2 + 8) != 0) {
    lVar3 = *(long *)(param_2 + 8);
  }
  FUN_100a670f3("get_object failed for texture: %s",lVar3);
  lVar3 = FUN_1008fd876(param_1);
LAB_100a5c99b:
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return lVar3;
}

