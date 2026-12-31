// hkDataWorldDict::~hkDataWorldDict()  macOS 0x100865dc0

void FUN_100865dc0(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  
  *param_1 = &PTR_FUN_100dc8b70;
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    FUN_100865530(lVar1);
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
              (*(long **)((long)pvVar2 + 0x58),lVar1,0xb8);
  }
  FUN_100851330(param_1 + 4);
  return;
}

