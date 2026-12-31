// hkTypeManager::~hkTypeManager()  macOS 0x100865e20

void FUN_100865e20(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_100dc8b70;
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    FUN_100865530(lVar1);
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
              (*(long **)((long)pvVar2 + 0x58),lVar1,0xb8);
  }
  FUN_100851330(param_1 + 4);
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  uVar3 = 0x120;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar3 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x000100865ea4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
            (*(long **)((long)pvVar2 + 0x58),param_1,uVar3);
  return;
}

