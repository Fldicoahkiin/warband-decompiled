// Application::FinalCleanup()  macOS 0x10091ef38

/* WARNING: Removing unreachable block (ram,0x00010091f035) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_10091ef38(void)

{
  void *pvVar1;
  uint *puVar2;
  long lVar3;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  char cVar7;
  FILE *pFVar8;
  long *plVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined4 local_3c;
  timespec local_38;
  
  FUN_1008e045c(&DAT_10145cd20,"\nSaving options... ");
  pFVar8 = (FILE *)FUN_100ab4656("rgl_config.txt","w");
  if (pFVar8 != (FILE *)0x0) {
    FUN_100921f6e(pFVar8);
    _fclose(pFVar8);
  }
  FUN_1008e045c(&DAT_10145cd20,"OK!\n");
  FMOD::System::close(DAT_101846728);
  plVar9 = (long *)FUN_1008e045c(&DAT_10145cd20,"\nFrame# :");
  (**(code **)(*plVar9 + 0x38))(plVar9,&DAT_1014a4f80);
  pvVar1 = DAT_1018450c8;
  if (DAT_1018450c8 != (void *)0x0) {
    FUN_100a2d1a6(DAT_1018450c8);
    FUN_10091f6e2((long)pvVar1 + 8);
    *(undefined4 *)((long)DAT_1018450c8 + 0xd0) = 0xffffffff;
  }
  FUN_1008e045c(&DAT_10145cd20);
  if (DAT_10145c210 != (pthread_t)0x0) {
    DAT_10145c141 = 0;
    DAT_101846e24 = 0;
    _pthread_join(DAT_10145c210,(void **)0x0);
    local_38.tv_sec = 0;
    local_38.tv_nsec = 10000000;
    _nanosleep(&local_38,(timespec *)0x0);
  }
  FUN_1008e045c(&DAT_10145cd20,"OK!\n");
  pvVar1 = DAT_1018450c0;
  if (DAT_1018450c0 != (void *)0x0) {
    FUN_10091f786(DAT_1018450c0);
    operator_delete(pvVar1);
    DAT_1018450c0 = (void *)0x0;
  }
  pvVar1 = DAT_1018450c8;
  if (DAT_1018450c8 != (void *)0x0) {
    FUN_10091f99a(DAT_1018450c8);
    operator_delete(pvVar1);
    DAT_1018450c8 = (void *)0x0;
  }
  FUN_1008e045c(&DAT_10145cd20,"Deleting resources... ");
  lVar12 = DAT_1028261e8;
  if (DAT_1028261e8 != 0) {
    pvVar1 = (void *)(DAT_1028261e8 + -8);
    if (*(long *)(DAT_1028261e8 + -8) != 0) {
      lVar11 = *(long *)(DAT_1028261e8 + -8) * 0xd28;
      do {
        FUN_10091fc5e(lVar12 + -0xd28 + lVar11);
        lVar11 = lVar11 + -0xd28;
      } while (lVar11 != 0);
    }
    operator_delete__(pvVar1);
  }
  lVar12 = DAT_101846cb8;
  if (DAT_101846cb8 != 0) {
    pvVar1 = (void *)(DAT_101846cb8 + -8);
    if (*(long *)(DAT_101846cb8 + -8) != 0) {
      lVar11 = *(long *)(DAT_101846cb8 + -8) * 0x288;
      do {
        FUN_10091fd3a(lVar12 + -0x288 + lVar11);
        lVar11 = lVar11 + -0x288;
      } while (lVar11 != 0);
    }
    operator_delete__(pvVar1);
  }
  lVar12 = DAT_1037df800;
  if (DAT_1037df800 != 0) {
    pvVar1 = (void *)(DAT_1037df800 + -8);
    if (*(long *)(DAT_1037df800 + -8) != 0) {
      lVar11 = *(long *)(DAT_1037df800 + -8) * 0x170;
      do {
        pvVar4 = (void *)(lVar12 + -0xb0 + lVar11);
        pvVar6 = *(void **)((long)pvVar4 + -0x10);
        if (pvVar4 != pvVar6) {
          _free(pvVar6);
        }
        pvVar4 = (void *)(lVar12 + -0x158 + lVar11);
        pvVar6 = *(void **)((long)pvVar4 + -0x10);
        if (pvVar4 != pvVar6) {
          _free(pvVar6);
        }
        lVar11 = lVar11 + -0x170;
      } while (lVar11 != 0);
    }
    operator_delete__(pvVar1);
  }
  lVar12 = DAT_103839480;
  if (DAT_103839480 != 0) {
    pvVar1 = (void *)(DAT_103839480 + -8);
    if (*(long *)(DAT_103839480 + -8) != 0) {
      lVar11 = *(long *)(DAT_103839480 + -8) * 0x208;
      do {
        FUN_10091fe60(lVar12 + -0x208 + lVar11);
        lVar11 = lVar11 + -0x208;
      } while (lVar11 != 0);
    }
    operator_delete__(pvVar1);
  }
  lVar12 = DAT_1028261f8;
  if (DAT_1028261f8 != 0) {
    pvVar1 = (void *)(DAT_1028261f8 + -8);
    if (*(long *)(DAT_1028261f8 + -8) != 0) {
      lVar11 = *(long *)(DAT_1028261f8 + -8) * 0x118;
      do {
        FUN_10091fed2(lVar12 + -0x118 + lVar11);
        lVar11 = lVar11 + -0x118;
      } while (lVar11 != 0);
    }
    operator_delete__(pvVar1);
  }
  lVar12 = DAT_102826718;
  if (DAT_102826718 != 0) {
    pvVar1 = (void *)(DAT_102826718 + -8);
    if (*(long *)(DAT_102826718 + -8) != 0) {
      lVar11 = *(long *)(DAT_102826718 + -8) * 0xb8;
      do {
        FUN_10091ff32(lVar12 + -0xb8 + lVar11);
        lVar11 = lVar11 + -0xb8;
      } while (lVar11 != 0);
    }
    operator_delete__(pvVar1);
  }
  lVar12 = DAT_103839460;
  if (DAT_103839460 != 0) {
    pvVar1 = (void *)(DAT_103839460 + -8);
    if (*(long *)(DAT_103839460 + -8) != 0) {
      lVar11 = *(long *)(DAT_103839460 + -8) * 0x168;
      do {
        lVar3 = lVar12 + -0x18 + lVar11;
        FUN_100920000(lVar3);
        pvVar4 = *(void **)(lVar3 + -0xa8);
        if ((void *)(lVar12 + -0xb0 + lVar11) != pvVar4) {
          _free(pvVar4);
        }
        pvVar4 = (void *)(lVar12 + -0x150 + lVar11);
        pvVar6 = *(void **)((long)pvVar4 + -0x10);
        if (pvVar4 != pvVar6) {
          _free(pvVar6);
        }
        lVar11 = lVar11 + -0x168;
      } while (lVar11 != 0);
    }
    operator_delete__(pvVar1);
  }
  lVar12 = DAT_103839470;
  if (DAT_103839470 != 0) {
    pvVar1 = (void *)(DAT_103839470 + -8);
    if (*(long *)(DAT_103839470 + -8) != 0) {
      lVar11 = *(long *)(DAT_103839470 + -8) * 0x1c8;
      do {
        FUN_10092005e(lVar12 + -0x1c8 + lVar11);
        lVar11 = lVar11 + -0x1c8;
      } while (lVar11 != 0);
    }
    operator_delete__(pvVar1);
  }
  lVar12 = DAT_102826638;
  if (DAT_102826638 != 0) {
    pvVar1 = (void *)(DAT_102826638 + -8);
    if (*(long *)(DAT_102826638 + -8) != 0) {
      lVar11 = *(long *)(DAT_102826638 + -8) * 0xd0;
      do {
        pvVar4 = (void *)(lVar12 + -0xb8 + lVar11);
        pvVar6 = *(void **)((long)pvVar4 + -0x10);
        if (pvVar4 != pvVar6) {
          _free(pvVar6);
        }
        lVar11 = lVar11 + -0xd0;
      } while (lVar11 != 0);
    }
    operator_delete__(pvVar1);
  }
  lVar12 = 0;
  do {
    if (*(long **)((long)&DAT_101846b18 + lVar12) != (long *)0x0) {
      (**(code **)(**(long **)((long)&DAT_101846b18 + lVar12) + 8))();
      *(undefined8 *)((long)&DAT_101846b18 + lVar12) = 0;
    }
    lVar12 = lVar12 + 8;
  } while (lVar12 != 0x100);
  FUN_10092027c(&DAT_101464bd0);
  FUN_1009202b8(&DAT_101464bf8);
  FUN_1009202f4(&DAT_101464c20);
  pvVar1 = DAT_101464b60;
  if (DAT_101464b60 != (void *)0x0) {
    FUN_10090817c(DAT_101464b60);
    operator_delete(pvVar1);
    DAT_101464b60 = (void *)0x0;
  }
  puVar13 = &DAT_101464940;
  lVar12 = 0;
  do {
    lVar11 = 0;
    do {
      if ((long *)puVar13[lVar11] != (long *)0x0) {
        (**(code **)(*(long *)puVar13[lVar11] + 8))();
        puVar13[lVar11] = 0;
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 != 8);
    lVar12 = lVar12 + 1;
    puVar13 = puVar13 + 8;
  } while (lVar12 != 8);
  FUN_100a20e36(&DAT_10383a160);
  FUN_1009200b2(&DAT_101846c70);
  FUN_100920166(&DAT_101843a48);
  FUN_1008f2c74(&DAT_1014a4f50);
  _DAT_1014b2570 = 0;
  _DAT_1014b2568 = 0;
  FUN_100a55674();
  pvVar1 = DAT_1014a4040;
  DAT_10384c028 = 1;
  if (DAT_1014a4040 != (void *)0x0) {
    FUN_1009201b4((long)DAT_1014a4040 + 0x48);
    operator_delete(pvVar1);
  }
  FUN_1008e045c(&DAT_10145cd20,"OK!\n");
  FUN_1008e045c(&DAT_10145cd20,"Exiting physics manager... ");
  plVar9 = DAT_1014b3828;
  if ((DAT_1014b3828 != (long *)0x0) && (0xffff < *(uint *)(DAT_1014b3828 + 1))) {
    puVar2 = (uint *)(DAT_1014b3828 + 1);
    do {
      uVar5 = *puVar2;
      uVar10 = uVar5 + 0xffff & 0xffff;
      cVar7 = _OSAtomicCompareAndSwap32(uVar5,uVar5 & 0xffff0000 | uVar10,puVar2);
    } while (cVar7 == '\0');
    if (uVar10 == 0) {
      (**(code **)(*plVar9 + 0x20))(plVar9);
    }
  }
  if (DAT_1014b3818 != 0) {
    FUN_1007f4cd0();
    DAT_1014b3818 = 0;
  }
  FUN_1007fe910();
  FUN_1008080b0();
  FUN_1008e045c(&DAT_10145cd20,"OK!\n");
  local_3c = 0;
  FUN_1008e045c(&DAT_10145cd20,"\nDumping resource usage information:");
  plVar9 = (long *)FUN_1008e045c(&DAT_10145cd20,"\n #Full textures: ");
  local_38.tv_sec = DAT_10384c188 - DAT_10384c180 >> 3;
  (**(code **)(*plVar9 + 0x40))(plVar9,&local_38);
  plVar9 = (long *)FUN_1008e045c(&DAT_10145cd20,"\n #RT textures: ");
  local_38.tv_sec._0_4_ = (int)((ulong)(DAT_10384beb8 - DAT_10384beb0) >> 3);
  (**(code **)(*plVar9 + 0x38))(plVar9,&local_38);
  plVar9 = (long *)FUN_1008e045c(&DAT_10145cd20,"\n #RT materials: ");
  local_38.tv_sec =
       CONCAT44(local_38.tv_sec._4_4_,(int)((ulong)(DAT_10384bee8 - DAT_10384bee0) >> 3));
  (**(code **)(*plVar9 + 0x38))(plVar9,&local_38);
  plVar9 = (long *)FUN_1008e045c(&DAT_10145cd20,"\n #RT Memory usage: ");
  plVar9 = (long *)(**(code **)(*plVar9 + 0x38))(plVar9,&local_3c);
  (**(code **)(*plVar9 + 0x20))(plVar9,"\n");
  return 0;
}

