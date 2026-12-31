// FUN_10091ee5a  macOS 0x10091ee5a

undefined8 FUN_10091ee5a(void)

{
  void *pvVar1;
  long *plVar2;
  undefined8 *puVar3;
  long lVar4;
  
  for (puVar3 = DAT_10384be98; puVar3 != DAT_10384bea0; puVar3 = puVar3 + 1) {
    FUN_100906558(*puVar3);
  }
  plVar2 = DAT_10384bf58;
  if (DAT_10384bf58 != DAT_10384bf60) {
    do {
      lVar4 = *plVar2;
      *(undefined8 *)(lVar4 + 0xc4) = 0;
      *(undefined8 *)(lVar4 + 0xbc) = 0;
      *(undefined8 *)(lVar4 + 0xb4) = 0;
      *(undefined1 *)(lVar4 + 0xac) = 0;
      plVar2 = plVar2 + 1;
    } while (plVar2 != DAT_10384bf60);
  }
  pvVar1 = DAT_1014b1970;
  if (DAT_1014b1970 != (void *)0x0) {
    FUN_100a53694(DAT_1014b1970);
    operator_delete(pvVar1);
    DAT_1014b1970 = (void *)0x0;
  }
  pvVar1 = DAT_1014b1968;
  if (DAT_1014b1968 != (void *)0x0) {
    FUN_100a53694(DAT_1014b1968);
    operator_delete(pvVar1);
    DAT_1014b1968 = (void *)0x0;
  }
  lVar4 = 0xc0;
  do {
    FUN_1008f2aa4(&DAT_1014a4f50 + lVar4);
    lVar4 = lVar4 + 800;
  } while (lVar4 != 0xc8c0);
  return 0;
}

