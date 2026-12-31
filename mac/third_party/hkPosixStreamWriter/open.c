// hkPosixStreamWriter::open(char const*, int, int)  macOS 0x10080c710

undefined8 * FUN_10080c710(char *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)0x0;
  iVar1 = _open(param_1,param_2);
  if (-1 < iVar1) {
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    puVar3 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                       (*(long **)((long)pvVar2 + 0x58),0x18);
    *(undefined4 *)(puVar3 + 1) = 0xffff0001;
    *puVar3 = &PTR_FUN_100dbc810;
    *(int *)((long)puVar3 + 0xc) = iVar1;
    *(undefined1 *)(puVar3 + 2) = 1;
  }
  return puVar3;
}

