// hkPosixStreamReader::open(char const*)  macOS 0x1007fb9f0

undefined8 * FUN_1007fb9f0(char *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)0x0;
  iVar1 = _open(param_1,0,0x1b6);
  if (-1 < iVar1) {
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    puVar3 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                       (*(long **)((long)pvVar2 + 0x58),0x18);
    *(undefined4 *)(puVar3 + 1) = 0xffff0001;
    *puVar3 = &PTR_FUN_100dbb4a0;
    *(int *)((long)puVar3 + 0xc) = iVar1;
    *(byte *)(puVar3 + 2) = (byte)((uint)iVar1 >> 0x1f) ^ 1;
  }
  return puVar3;
}

