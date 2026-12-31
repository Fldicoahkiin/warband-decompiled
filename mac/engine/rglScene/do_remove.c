// rglScene::do_remove(unsigned int)  macOS 0x100a479f6

void FUN_100a479f6(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  long param_9,ulong param_10,size_t param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  long *plVar1;
  long *plVar2;
  size_t extraout_RDX;
  size_t sVar3;
  size_t extraout_RDX_00;
  undefined8 unaff_RBX;
  long *plVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  
code_r0x000100a479f6:
  for (plVar4 = *(long **)(param_9 + 0xe0); iVar5 = (int)param_10,
      plVar4 < *(long **)(param_9 + 0xe8); plVar4 = plVar4 + 1) {
    if (*(int *)(*plVar4 + 0x10) == iVar5) {
      if (*(long *)(param_9 + 0xc0) == *plVar4) {
        *(undefined8 *)(param_9 + 0xc0) = 0;
      }
      plVar2 = *(long **)(param_9 + 0x110);
      plVar1 = *(long **)(param_9 + 0x118);
      if (plVar1 != plVar2) goto LAB_100a47b47;
      goto LAB_100a47b71;
    }
  }
  plVar4 = *(long **)(param_9 + 0xf8);
  while( true ) {
    if (*(long **)(param_9 + 0x100) <= plVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    "unable to remove entity %d \n",param_10,param_11,*(long **)(param_9 + 0x100),
                    param_13,param_14,(char)unaff_RBX);
    }
    plVar2 = (long *)*plVar4;
    if ((int)plVar2[2] == iVar5) break;
    plVar4 = plVar4 + 1;
  }
  if (((long *)plVar2[0x28] != (long *)plVar2[0x27]) &&
     ((*(byte *)(*(long *)plVar2[0x27] + 0xe) & 4) != 0)) {
    param_1 = FUN_100a47912(param_9,plVar2);
    plVar2 = (long *)*plVar4;
  }
  lVar7 = plVar2[0x32];
  if (lVar7 != 0) {
    plVar2[0x32] = 0;
    plVar2 = (long *)*plVar4;
  }
  if ((plVar2[0x2a] != 0) && (DAT_1014b3828 != 0)) {
    param_1 = FUN_1007bc8d0();
    *(undefined8 *)(*plVar4 + 0x150) = 0;
    plVar2 = (long *)*plVar4;
  }
  if (plVar2 != (long *)0x0) {
    param_1 = (**(code **)(*plVar2 + 8))(plVar2);
  }
  param_11 = *(long *)(param_9 + 0x100) - (long)(plVar4 + 1);
  lVar6 = (long)param_11 >> 3;
  if (lVar6 != 0) {
    _memmove(plVar4,plVar4 + 1,param_11);
    param_11 = extraout_RDX;
    param_1 = extraout_XMM0_Qa;
  }
  *(long **)(param_9 + 0x100) = plVar4 + lVar6;
  if (lVar7 == 0) {
    return;
  }
  goto LAB_100a47afe;
LAB_100a47b47:
  if (plVar1 <= plVar2) goto LAB_100a47b71;
  if (*(int *)(*plVar2 + 0x10) == iVar5) {
    sVar3 = (long)plVar1 - (long)(plVar2 + 1);
    lVar6 = (long)sVar3 >> 3;
    if (lVar6 != 0) {
      _memmove(plVar2,plVar2 + 1,sVar3);
    }
    *(long **)(param_9 + 0x118) = plVar2 + lVar6;
    goto LAB_100a47b71;
  }
  plVar2 = plVar2 + 1;
  goto LAB_100a47b47;
LAB_100a47b71:
  lVar6 = *plVar4;
  if (*(long *)(param_9 + 0xd0) == lVar6) {
    *(undefined8 *)(param_9 + 0xd0) = 0;
    lVar6 = *plVar4;
  }
  if ((*(long **)(lVar6 + 0x140) != *(long **)(lVar6 + 0x138)) &&
     ((*(byte *)(**(long **)(lVar6 + 0x138) + 0xe) & 4) != 0)) {
    FUN_100a47912(param_9);
    lVar6 = *plVar4;
  }
  lVar7 = *(long *)(lVar6 + 400);
  if (lVar7 != 0) {
    *(undefined8 *)(lVar6 + 400) = 0;
    lVar6 = *plVar4;
  }
  if (*(long *)(lVar6 + 0x150) != 0) {
    if (DAT_1014b3828 != 0) {
      FUN_1007bc8d0(DAT_1014b3828,*(long *)(lVar6 + 0x150));
      lVar6 = *plVar4;
    }
    *(undefined8 *)(lVar6 + 0x150) = 0;
    lVar6 = *plVar4;
  }
  param_1 = FUN_100a46386(param_9,lVar6);
  if ((long *)*plVar4 != (long *)0x0) {
    param_1 = (**(code **)(*(long *)*plVar4 + 8))();
  }
  param_11 = *(long *)(param_9 + 0xe8) - (long)(plVar4 + 1);
  lVar6 = (long)param_11 >> 3;
  if (lVar6 != 0) {
    _memmove(plVar4,plVar4 + 1,param_11);
    param_11 = extraout_RDX_00;
    param_1 = extraout_XMM0_Qa_00;
  }
  *(long **)(param_9 + 0xe8) = plVar4 + lVar6;
  if (lVar7 == 0) {
    return;
  }
LAB_100a47afe:
  param_10 = (ulong)*(uint *)(lVar7 + 0x10);
  goto code_r0x000100a479f6;
}

