// rglScene::add_body(rglBody_part*, rglMatrix_frame const&, bool)  macOS 0x100a47c5a

long * FUN_100a47c5a(long param_1,long *param_2,undefined8 *param_3,char param_4)

{
  uint uVar1;
  undefined4 uVar2;
  long lVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  long *plVar7;
  void *pvVar8;
  long *plVar9;
  long lVar10;
  uint uVar11;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined8 local_144;
  undefined4 local_13c;
  undefined8 local_138;
  undefined4 local_130;
  undefined4 local_12c;
  long *local_120;
  undefined1 local_118 [8];
  long *local_110;
  undefined4 local_88;
  undefined4 local_78;
  undefined4 local_70;
  char local_64;
  char local_4c;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar6 = (**(code **)(*param_2 + 0x10))(param_2);
  if (iVar6 == 2) {
    iVar6 = FUN_100a47fc4(*(undefined8 *)(param_1 + 0x130),(int)param_2[0x24],param_2 + 10);
    *(int *)(param_2 + 1) = iVar6;
    *(long **)(*(long *)(*(long *)(param_1 + 0x130) + 0x18) + 0x88 + (long)iVar6 * 0x90) = param_2;
  }
  else {
    iVar6 = (**(code **)(*param_2 + 0x10))(param_2);
    if (iVar6 == 3) {
      if (0 < (int)param_2[0xb]) {
        lVar10 = 0;
        do {
          iVar6 = (**(code **)(**(long **)(param_2[10] + lVar10 * 8) + 0x10))();
          if (iVar6 == 2) {
            lVar3 = *(long *)(param_2[10] + lVar10 * 8);
            iVar6 = FUN_100a47fc4(*(undefined8 *)(param_1 + 0x130),*(undefined4 *)(lVar3 + 0x120),
                                  lVar3 + 0x50);
            lVar3 = *(long *)(param_2[10] + lVar10 * 8);
            *(int *)(lVar3 + 8) = iVar6;
            *(long *)(*(long *)(*(long *)(param_1 + 0x130) + 0x18) + 0x88 + (long)iVar6 * 0x90) =
                 lVar3;
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 < (int)param_2[0xb]);
      }
    }
    else {
      (**(code **)(*param_2 + 0x10))(param_2);
    }
  }
  FUN_10097d96a(param_1,param_2);
  plVar7 = (long *)FUN_100a6b784(param_2,param_3);
  FUN_1007b2860(local_118);
  local_70 = 0;
  if ((*(byte *)((long)param_2 + 0xe) & 2) == 0) {
    local_88 = 0;
    local_64 = '\x05' - param_4;
    local_78 = 0x40000000;
    local_4c = param_4;
  }
  else {
    local_88 = 0x41f00000;
    local_64 = '\x01';
    local_4c = '\x04';
    local_78 = 0x3f666666;
    if ((DAT_102822d6c != 0) && (*(char *)((long)plVar7 + 0xc) == '\t')) {
      FUN_100a670f3(
                   "Performance Warning: Using dynamic physics with triangular meshes can decrease performance!"
                   );
    }
  }
  local_110 = plVar7;
  pvVar8 = _pthread_getspecific(DAT_103b88b88);
  plVar9 = (long *)(**(code **)(**(long **)((long)pvVar8 + 0x58) + 0x10))
                             (*(long **)((long)pvVar8 + 0x58),0x2d0);
  thunk_FUN_1007aa510(plVar9,local_118);
  FUN_100a6ac70(plVar9,param_2);
  if (0xffff < *(uint *)(plVar7 + 1)) {
    local_120 = plVar7;
    do {
      uVar1 = *(uint *)(plVar7 + 1);
      uVar11 = uVar1 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar11,plVar7 + 1);
    } while (cVar5 == '\0');
    if (uVar11 == 0) {
      (**(code **)(*local_120 + 0x20))();
    }
  }
  if (0xffff < *(uint *)(plVar9 + 1)) {
    do {
      uVar1 = *(uint *)(plVar9 + 1);
      uVar11 = uVar1 + 0xffff & 0xffff;
      cVar5 = _OSAtomicCompareAndSwap32(uVar1,uVar1 & 0xffff0000 | uVar11,plVar9 + 1);
    } while (cVar5 == '\0');
    if (uVar11 == 0) {
      (**(code **)(*plVar9 + 0x20))(plVar9);
    }
  }
  FUN_100a6afea(plVar9,*(undefined4 *)((long)param_2 + 0xc));
  uVar4 = param_3[6];
  uVar2 = *(undefined4 *)(param_3 + 7);
  local_160 = param_3[5];
  local_168 = param_3[4];
  local_170 = param_3[3];
  local_178 = param_3[2];
  local_188 = *param_3;
  local_180 = param_3[1];
  FUN_1008e30e4(&local_148);
  local_138 = local_144;
  local_130 = local_13c;
  local_12c = local_148;
  FUN_1008061a0(&local_188);
  local_14c = 0;
  local_158 = uVar4;
  local_150 = uVar2;
  FUN_1007ab920(plVar9,&local_188);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return plVar9;
}

