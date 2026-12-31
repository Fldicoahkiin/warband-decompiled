// rglScene::do_remove(unsigned int)  macOS 0x100a479f6

void FUN_100a479f6(long param_1,int param_2)

{
  long *plVar1;
  long *plVar2;
  size_t sVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  
code_r0x000100a479f6:
  for (plVar4 = *(long **)(param_1 + 0xe0); plVar4 < *(long **)(param_1 + 0xe8); plVar4 = plVar4 + 1
      ) {
    if (*(int *)(*plVar4 + 0x10) == param_2) {
      if (*(long *)(param_1 + 0xc0) == *plVar4) {
        *(undefined8 *)(param_1 + 0xc0) = 0;
      }
      plVar2 = *(long **)(param_1 + 0x110);
      plVar1 = *(long **)(param_1 + 0x118);
      if (plVar1 != plVar2) goto LAB_100a47b47;
      goto LAB_100a47b71;
    }
  }
  plVar4 = *(long **)(param_1 + 0xf8);
  while( true ) {
    if (*(long **)(param_1 + 0x100) <= plVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_100a66ea3("unable to remove entity %d \n");
    }
    plVar2 = (long *)*plVar4;
    if ((int)plVar2[2] == param_2) break;
    plVar4 = plVar4 + 1;
  }
  if (((long *)plVar2[0x28] != (long *)plVar2[0x27]) &&
     ((*(byte *)(*(long *)plVar2[0x27] + 0xe) & 4) != 0)) {
    FUN_100a47912(param_1,plVar2);
    plVar2 = (long *)*plVar4;
  }
  lVar6 = plVar2[0x32];
  if (lVar6 != 0) {
    plVar2[0x32] = 0;
    plVar2 = (long *)*plVar4;
  }
  if ((plVar2[0x2a] != 0) && (DAT_1014b3828 != 0)) {
    FUN_1007bc8d0();
    *(undefined8 *)(*plVar4 + 0x150) = 0;
    plVar2 = (long *)*plVar4;
  }
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))(plVar2);
  }
  sVar3 = *(long *)(param_1 + 0x100) - (long)(plVar4 + 1);
  lVar5 = (long)sVar3 >> 3;
  if (lVar5 != 0) {
    _memmove(plVar4,plVar4 + 1,sVar3);
  }
  *(long **)(param_1 + 0x100) = plVar4 + lVar5;
  if (lVar6 == 0) {
    return;
  }
  goto LAB_100a47afe;
LAB_100a47b47:
  if (plVar1 <= plVar2) goto LAB_100a47b71;
  if (*(int *)(*plVar2 + 0x10) == param_2) {
    sVar3 = (long)plVar1 - (long)(plVar2 + 1);
    lVar5 = (long)sVar3 >> 3;
    if (lVar5 != 0) {
      _memmove(plVar2,plVar2 + 1,sVar3);
    }
    *(long **)(param_1 + 0x118) = plVar2 + lVar5;
    goto LAB_100a47b71;
  }
  plVar2 = plVar2 + 1;
  goto LAB_100a47b47;
LAB_100a47b71:
  lVar5 = *plVar4;
  if (*(long *)(param_1 + 0xd0) == lVar5) {
    *(undefined8 *)(param_1 + 0xd0) = 0;
    lVar5 = *plVar4;
  }
  if ((*(long **)(lVar5 + 0x140) != *(long **)(lVar5 + 0x138)) &&
     ((*(byte *)(**(long **)(lVar5 + 0x138) + 0xe) & 4) != 0)) {
    FUN_100a47912(param_1);
    lVar5 = *plVar4;
  }
  lVar6 = *(long *)(lVar5 + 400);
  if (lVar6 != 0) {
    *(undefined8 *)(lVar5 + 400) = 0;
    lVar5 = *plVar4;
  }
  if (*(long *)(lVar5 + 0x150) != 0) {
    if (DAT_1014b3828 != 0) {
      FUN_1007bc8d0(DAT_1014b3828,*(long *)(lVar5 + 0x150));
      lVar5 = *plVar4;
    }
    *(undefined8 *)(lVar5 + 0x150) = 0;
    lVar5 = *plVar4;
  }
  FUN_100a46386(param_1,lVar5);
  if ((long *)*plVar4 != (long *)0x0) {
    (**(code **)(*(long *)*plVar4 + 8))();
  }
  sVar3 = *(long *)(param_1 + 0xe8) - (long)(plVar4 + 1);
  lVar5 = (long)sVar3 >> 3;
  if (lVar5 != 0) {
    _memmove(plVar4,plVar4 + 1,sVar3);
  }
  *(long **)(param_1 + 0xe8) = plVar4 + lVar5;
  if (lVar6 == 0) {
    return;
  }
LAB_100a47afe:
  param_2 = *(int *)(lVar6 + 0x10);
  goto code_r0x000100a479f6;
}

