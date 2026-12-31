// hkPosixFileSystem::createIterator(char const*, char const*)  macOS 0x1007fc560

undefined8 * FUN_1007fc560(undefined8 param_1,char *param_2,undefined8 param_3)

{
  size_t sVar1;
  long lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  char *pcVar5;
  
  sVar1 = _strlen(param_2);
  pcVar5 = ".";
  if ((int)sVar1 != 0) {
    pcVar5 = param_2;
  }
  lVar2 = _opendir(pcVar5);
  puVar4 = (undefined8 *)0x0;
  if (lVar2 != 0) {
    pvVar3 = _pthread_getspecific(DAT_103b88b88);
    puVar4 = (undefined8 *)
             (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x10))
                       (*(long **)((long)pvVar3 + 0x58),0x30);
    *(undefined4 *)(puVar4 + 1) = 0xffff0001;
    *puVar4 = &PTR_FUN_100dbb620;
    puVar4[2] = param_1;
    FUN_100816bb0(puVar4 + 3,pcVar5);
    FUN_100816bb0(puVar4 + 4,param_3);
    puVar4[5] = lVar2;
  }
  return puVar4;
}

