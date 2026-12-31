// directly_exiting()  macOS 0x100a02eae

void FUN_100a02eae(void)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  if ((DAT_1014b37d4 != 0 || DAT_1014651ec != 0) && (DAT_1014651f0 != 0)) {
    FUN_100a64712(&DAT_1038396f8,1);
    if (DAT_10384c1a0 == DAT_10384c198) {
      lVar3 = DAT_10384c1a0;
    }
    else {
      uVar5 = 0;
      lVar3 = DAT_10384c198;
      lVar4 = DAT_10384c1a0;
      do {
        lVar1 = *(long *)(lVar3 + uVar5 * 8);
        pvVar2 = *(void **)(lVar1 + 0xa0);
        if (pvVar2 != (void *)0x0) {
          operator_delete__(pvVar2);
          *(undefined8 *)(lVar1 + 0xa0) = 0;
          lVar3 = DAT_10384c198;
          lVar4 = DAT_10384c1a0;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (ulong)(lVar4 - lVar3 >> 3));
    }
    DAT_10384c1a0 = lVar3;
    if (DAT_1014651f0 != 0) {
      _SDL_AtomicAdd(&DAT_1038396f8,0xffffffff);
      _SDL_AtomicGet(&DAT_1038396f8);
      _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839700);
      if (DAT_1014651f0 != 0) {
        FUN_100a64712(&DAT_103839750,1);
      }
    }
    if (DAT_10384c1b8 == DAT_10384c1b0) {
      lVar3 = DAT_10384c1b8;
    }
    else {
      uVar5 = 0;
      lVar3 = DAT_10384c1b0;
      lVar4 = DAT_10384c1b8;
      do {
        lVar1 = *(long *)(lVar3 + uVar5 * 8);
        pvVar2 = *(void **)(lVar1 + 0xa0);
        if (pvVar2 != (void *)0x0) {
          operator_delete__(pvVar2);
          *(undefined8 *)(lVar1 + 0xa0) = 0;
          lVar3 = DAT_10384c1b0;
          lVar4 = DAT_10384c1b8;
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (ulong)(lVar4 - lVar3 >> 3));
    }
    DAT_10384c1b8 = lVar3;
    if (DAT_1014651f0 != 0) {
      _SDL_AtomicAdd(&DAT_103839750,0xffffffff);
      _SDL_AtomicGet(&DAT_103839750);
      _pthread_mutex_unlock((pthread_mutex_t *)&DAT_103839758);
    }
  }
  FUN_100a64712(&DAT_103839800,1);
  return;
}

