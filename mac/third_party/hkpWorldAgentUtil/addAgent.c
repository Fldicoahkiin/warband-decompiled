// hkpWorldAgentUtil::addAgent(hkpLinkedCollidable*, hkpLinkedCollidable*, hkpProcessCollisionInput const&)  macOS 0x1007a9550

undefined8 FUN_1007a9550(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  int local_6c8;
  undefined4 local_6c4;
  undefined1 local_6c0 [8];
  undefined1 local_6b8 [704];
  undefined1 local_3f8 [704];
  undefined1 local_138 [128];
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  lVar9 = (long)(char)param_1[4];
  lVar10 = (long)(char)param_2[4];
  if (((*(char *)((long)param_1 + lVar9 + 0x15c) != '\x05') &&
      (*(char *)(lVar10 + 0x15c + (long)param_2) != '\x05')) &&
     (*(long *)(lVar9 + 0x128 + (long)param_1) != *(long *)(lVar10 + 0x128 + (long)param_2))) {
    FUN_1007ae9b0(*(undefined8 *)(lVar9 + 0x10 + (long)param_1),(long)param_1 + lVar9,
                  (long)param_2 + lVar10);
  }
  lVar7 = *(long *)(lVar9 + 0x128 + (long)param_1);
  if ((*(short *)(lVar7 + 0x2c) == -1) &&
     (lVar1 = *(long *)(lVar10 + 0x128 + (long)param_2), *(short *)(lVar1 + 0x2c) != -1)) {
    lVar7 = lVar1;
  }
  local_6c0[0] = 0;
  plVar4 = param_1;
  if (*(char *)(*param_1 + 0xc) == '\x0e') {
    plVar4 = (long *)FUN_1008bc7d0(param_1,local_b8,local_3f8,4,local_6c0);
  }
  plVar5 = param_2;
  if (*(char *)(*param_2 + 0xc) == '\x0e') {
    plVar5 = (long *)FUN_1008bc7d0(param_2,local_138,local_6b8,4,local_6c0);
  }
  FUN_1008bbfc0(plVar4,plVar5,param_3,&local_6c4,&local_6c8);
  plVar8 = plVar4;
  plVar2 = param_1;
  plVar3 = param_2;
  if (local_6c8 == 0) {
    plVar8 = plVar5;
    plVar5 = plVar4;
    plVar2 = param_2;
    plVar3 = param_1;
  }
  plVar4 = *(long **)((long)*(char *)(lVar9 + 200 + (long)param_1) * 0x40 + *param_3 + 0x18 +
                     (long)*(char *)(lVar10 + 200 + (long)param_2) * 8);
  uVar6 = (**(code **)(*plVar4 + 0x28))(plVar4,plVar3,plVar2,param_3);
  uVar6 = FUN_1008bc080(lVar7 + 0x98,plVar3,plVar5,plVar2,plVar8,local_6c0[0],local_6c4,param_3,
                        uVar6);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar6;
}

