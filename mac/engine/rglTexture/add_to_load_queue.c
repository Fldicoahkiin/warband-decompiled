// rglTexture::add_to_load_queue()  macOS 0x100905786

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100905786(long param_1)

{
  long *plVar1;
  FILE *pFVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  char *pcVar5;
  long lVar6;
  long *plVar7;
  undefined1 *local_4d0;
  undefined1 *local_4c8;
  undefined1 local_4b8 [128];
  undefined1 local_438 [1032];
  long local_30;
  
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((*(int *)(param_1 + 0xa8) != 0) || (*(int *)(param_1 + 0xec) != 0)) {
    puVar4 = &DAT_103839498;
    if (DAT_103839498 != (undefined8 *)0x0) {
      puVar4 = DAT_103839498;
    }
    lVar6 = *(long *)(param_1 + 0x10);
    if (*(long *)(param_1 + 0x10) == 0) {
      lVar6 = param_1 + 0x10;
    }
    FUN_1008ee48e(local_438,0x400,"%sTextures/%s",puVar4,lVar6);
    pFVar2 = (FILE *)FUN_100923954(local_438,"r");
    if (pFVar2 != (FILE *)0x0) {
      _fclose(pFVar2);
      goto LAB_10090587d;
    }
  }
  _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
  _DAT_10145cb28 = 0x2f;
  plVar1 = *(long **)(param_1 + 0x10);
  plVar7 = (long *)(param_1 + 0x10);
  if (plVar1 != (long *)0x0) {
    plVar7 = plVar1;
  }
  if (*(char *)(param_1 + 0xf0) == '\0') {
    pcVar5 = "%sTextures/%s";
  }
  else {
    pcVar5 = "%sTexturesHD/%s";
  }
  FUN_1008ee48e(local_438,0x400,pcVar5,&DAT_10145cb20,plVar7);
LAB_10090587d:
  puVar3 = operator_new(0xb8);
  FUN_100ab16ee(&local_4d0,local_438);
  *(undefined1 **)(puVar3 + 0x10) = puVar3 + 0x20;
  *(undefined8 *)(puVar3 + 0x18) = 0x80;
  puVar3[0x20] = 0;
  *(undefined4 *)(puVar3 + 8) = 0;
  FUN_100ab1816(puVar3 + 8,&local_4d0);
  *(undefined8 *)(puVar3 + 0xa0) = 0;
  *(undefined4 *)(puVar3 + 0xa8) = 0;
  *puVar3 = 0;
  *(long *)(puVar3 + 0xb0) = param_1;
  if (local_4c8 != local_4b8) {
    _free(local_4c8);
  }
  local_4d0 = puVar3;
  if (DAT_1014651f0 != 0) {
    FUN_100a64712(&DAT_1038396f8,1);
  }
  if (DAT_10384c1a0 == DAT_10384c1a8) {
    FUN_1009059b2(&DAT_10384c198,&local_4d0);
  }
  else {
    *DAT_10384c1a0 = local_4d0;
    DAT_10384c1a0 = DAT_10384c1a0 + 1;
  }
  if (DAT_1014651f0 != 0) {
    _SDL_AtomicAdd(&DAT_1038396f8,0xffffffff);
    _SDL_AtomicGet(&DAT_1038396f8);
    _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839700);
  }
  *(undefined4 *)(param_1 + 0xf4) = 1;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

