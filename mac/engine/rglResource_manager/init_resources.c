// rglResource_manager::init_resources(int, rglString const&, int const&)  macOS 0x100a5e6e6

void FUN_100a5e6e6(undefined4 param_1,int *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  
  if ((long)*param_2 < 0) {
    for (puVar4 = DAT_10384be98; plVar2 = DAT_10384bed0, plVar5 = DAT_10384bec8,
        puVar4 != DAT_10384bea0; puVar4 = puVar4 + 1) {
      FUN_100905c32(*puVar4,param_1);
    }
    for (; plVar5 != plVar2; plVar5 = plVar5 + 1) {
      if (*(char *)(*plVar5 + 0x380) == '\0') {
        *(undefined1 *)(*plVar5 + 0x380) = 1;
      }
    }
    if ((DAT_102822d78 == '\x01') &&
       (FUN_100a5e906(), uVar3 = DAT_1014a4030, puVar4 = DAT_10384bf58,
       DAT_10384bf58 != DAT_10384bf60)) {
      do {
        FUN_100a5ec06(*puVar4,uVar3);
        puVar4 = puVar4 + 1;
      } while (puVar4 != DAT_10384bf60);
    }
    for (plVar5 = DAT_10384bef8; plVar5 != DAT_10384bf00; plVar5 = plVar5 + 1) {
      lVar1 = *plVar5;
      uVar3 = FUN_100a5c042(lVar1 + 0xb8);
      *(undefined8 *)(lVar1 + 0x168) = uVar3;
    }
  }
  else {
    FUN_100905c32(DAT_10384be98[*param_2],param_1);
    if (((long)DAT_10384bea0 - (long)DAT_10384be98 >> 3) + -1 == (long)*param_2) {
      _SDL_AtomicAdd(&DAT_103839800,0xffffffff);
      _SDL_AtomicGet(&DAT_103839800);
      _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839808);
      FUN_100a64712(&DAT_1038397a8,1);
      FUN_100a64712(&DAT_103839800,1);
      plVar2 = DAT_10384bed0;
      for (plVar5 = DAT_10384bec8; plVar5 != plVar2; plVar5 = plVar5 + 1) {
        if (*(char *)(*plVar5 + 0x380) == '\0') {
          *(undefined1 *)(*plVar5 + 0x380) = 1;
        }
      }
      if ((DAT_102822d78 == '\x01') &&
         (FUN_100a5e906(), uVar3 = DAT_1014a4030, puVar4 = DAT_10384bf58,
         DAT_10384bf58 != DAT_10384bf60)) {
        do {
          FUN_100a5ec06(*puVar4,uVar3);
          puVar4 = puVar4 + 1;
        } while (puVar4 != DAT_10384bf60);
      }
      _SDL_AtomicAdd(&DAT_1038397a8,0xffffffff);
      _SDL_AtomicGet(&DAT_1038397a8);
      _pthread_mutex_unlock((pthread_mutex_t *)&DAT_1038397b0);
      for (plVar5 = DAT_10384bef8; plVar5 != DAT_10384bf00; plVar5 = plVar5 + 1) {
        lVar1 = *plVar5;
        uVar3 = FUN_100a5c042(lVar1 + 0xb8);
        *(undefined8 *)(lVar1 + 0x168) = uVar3;
      }
    }
  }
  return;
}

