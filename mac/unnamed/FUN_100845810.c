// FUN_100845810  macOS 0x100845810

undefined8 * FUN_100845810(void)

{
  undefined *puVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined **ppuVar5;
  
  puVar4 = (undefined8 *)0x0;
  if (((DAT_103b8a918 != 0) && (DAT_103b892f0 != (long *)0x0)) && (DAT_103b87bd0 != (long *)0x0)) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    puVar4 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                       (*(long **)((long)pvVar3 + 0x58),0x10);
    *(undefined4 *)(puVar4 + 1) = 0xffff0001;
    *puVar4 = PTR_vtable_100c10520 + 0x10;
    (**(code **)(*DAT_103b892f0 + 0x60))(DAT_103b892f0,&DAT_103b8e7b8);
    plVar2 = DAT_103b87bd0;
    ppuVar5 = &PTR_DAT_100dd4718;
    do {
      (**(code **)(*plVar2 + 0x28))(plVar2);
      puVar1 = *ppuVar5;
      ppuVar5 = ppuVar5 + 1;
    } while (puVar1 != (undefined *)0x0);
    FUN_100816810(DAT_103b8a918,&PTR_DAT_100dd4710,&PTR_DAT_100dd5760);
  }
  return puVar4;
}

