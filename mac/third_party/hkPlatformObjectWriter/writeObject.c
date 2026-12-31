// hkPlatformObjectWriter::writeObject(hkStreamWriter*, void const*, hkClass const&, hkRelocationInfo&)  macOS 0x1008465e0

bool FUN_1008465e0(long param_1,long *param_2,ulonglong *param_3,ulonglong *param_4,
                  undefined8 param_5)

{
  long lVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong *puVar7;
  char *pcVar8;
  long *plVar9;
  long *plVar10;
  ulonglong *local_c0;
  ulonglong *local_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  long local_50 [3];
  long local_38;
  
  plVar9 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar1 = *(long *)(param_1 + 0x18);
  puVar7 = param_4;
  if (lVar1 != 0) {
    lVar2 = *(long *)(param_1 + 0x10);
    iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            get(lVar1 + 0x10U,param_4);
    if (iVar4 == 0) {
      puVar7 = local_98;
    }
    else {
      puVar7 = (ulonglong *)FUN_100841f40(param_4,&DAT_103b89b00,lVar1 + 0x10U,0,0,0);
      uVar5 = *(uint *)(lVar1 + 0x38);
      if (uVar5 == (*(uint *)(lVar1 + 0x3c) & 0x3fffffff)) {
        FUN_1007fb310(&DAT_103b87f60,lVar1 + 0x30,8);
        uVar5 = *(uint *)(lVar1 + 0x38);
      }
      *(ulonglong **)(*(long *)(lVar1 + 0x30) + (long)(int)uVar5 * 8) = puVar7;
      *(int *)(lVar1 + 0x38) = *(int *)(lVar1 + 0x38) + 1;
      FUN_100855e10(lVar2 + 0x10,puVar7,lVar1 + 0x20,1);
    }
  }
  plVar10 = local_50;
  FUN_1007fb680(plVar10);
  if (*(long *)(param_1 + 0x18) != 0) {
    pcVar8 = (char *)FUN_10080e230(puVar7);
    iVar4 = _strcmp(pcVar8,"hkClass");
    if (iVar4 == 0) {
      lVar1 = *(long *)(param_1 + 0x10);
      lVar2 = *(long *)(param_1 + 0x18);
      iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              get(lVar2 + 0x10U,(ulonglong *)&DAT_103b89b00);
      if (iVar4 == 0) {
        puVar7 = local_98;
      }
      else {
        puVar7 = (ulonglong *)FUN_100841f40(&DAT_103b89b00,&DAT_103b89b00,lVar2 + 0x10U,0,0,0);
        uVar5 = *(uint *)(lVar2 + 0x38);
        if (uVar5 == (*(uint *)(lVar2 + 0x3c) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,lVar2 + 0x30,8);
          uVar5 = *(uint *)(lVar2 + 0x38);
        }
        *(ulonglong **)(*(long *)(lVar2 + 0x30) + (long)(int)uVar5 * 8) = puVar7;
        *(int *)(lVar2 + 0x38) = *(int *)(lVar2 + 0x38) + 1;
        FUN_100855e10(lVar1 + 0x10,puVar7,lVar2 + 0x20,1);
      }
      lVar1 = *(long *)(param_1 + 0x10);
      lVar2 = *(long *)(param_1 + 0x18);
      iVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
              get(lVar2 + 0x10U,param_3);
      if (iVar4 == 0) {
        local_c0 = local_98;
      }
      else {
        local_c0 = (ulonglong *)FUN_100841f40(param_3,&DAT_103b89b00,lVar2 + 0x10U,0,0,0);
        uVar5 = *(uint *)(lVar2 + 0x38);
        if (uVar5 == (*(uint *)(lVar2 + 0x3c) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,lVar2 + 0x30,8);
          uVar5 = *(uint *)(lVar2 + 0x38);
        }
        *(ulonglong **)(*(long *)(lVar2 + 0x30) + (long)(int)uVar5 * 8) = local_c0;
        *(int *)(lVar2 + 0x38) = *(int *)(lVar2 + 0x38) + 1;
        FUN_100855e10(lVar1 + 0x10,local_c0,lVar2 + 0x20,1);
      }
      plVar9 = (long *)PTR____stack_chk_guard_100c10798;
      uVar6 = (**(code **)(*param_2 + 0x50))(param_2);
      FUN_1007fb6e0(plVar10,uVar6,0);
      local_98 = (ulonglong *)0x0;
      local_90 = 0;
      local_8c = 0x80000000;
      local_88 = 0;
      local_80 = 0;
      local_7c = 0x80000000;
      local_78 = 0;
      local_70 = 0;
      local_6c = 0x80000000;
      local_68 = 0;
      local_60 = 0;
      local_5c = 0x80000000;
      local_58 = 0;
      (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
                (*(long **)(param_1 + 0x10),local_c0,param_4,param_2,puVar7,&local_98);
      thunk_FUN_100863090(&local_98);
      goto LAB_100846924;
    }
  }
  plVar10 = param_2;
LAB_100846924:
  (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
            (*(long **)(param_1 + 0x10),param_3,param_4,plVar10,puVar7,param_5);
  cVar3 = (**(code **)(*plVar10 + 0x28))(plVar10);
  if (*plVar9 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return cVar3 == '\0';
}

