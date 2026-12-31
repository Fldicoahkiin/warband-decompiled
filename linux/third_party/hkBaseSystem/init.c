// hkBaseSystem::init(hkMemoryRouter*, void (*)(char const*, void*), void*)  Linux 0x10f3460

/* hkBaseSystem::init(hkMemoryRouter*, void (*)(char const*, void*), void*) */

undefined8
hkBaseSystem::init(hkMemoryRouter *param_1,_func_void_char_ptr_void_ptr *param_2,void *param_3)

{
  uint *puVar1;
  hkDefaultError *phVar2;
  uint uVar3;
  hkDefaultError *phVar4;
  long *plVar5;
  long *plVar6;
  hkDefaultError *this;
  undefined8 *in_FS_OFFSET;
  bool bVar7;
  
  if (hkBaseSystemIsInitialized == '\0') {
    initThread(param_1);
    hkReferencedObject::initializeLock();
    plVar6 = (long *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                               (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
    *(undefined4 *)(plVar6 + 1) = 0xffff0001;
    *plVar6 = (long)&PTR__hkPosixFileSystem_0196c230;
    plVar5 = hkSingleton<hkFileSystem>::s_instance;
    if ((hkSingleton<hkFileSystem>::s_instance != (long *)0x0) &&
       (*(short *)((long)hkSingleton<hkFileSystem>::s_instance + 10) != 0)) {
      puVar1 = (uint *)(hkSingleton<hkFileSystem>::s_instance + 1);
      do {
        uVar3 = *(uint *)(plVar5 + 1);
        LOCK();
        bVar7 = uVar3 == *puVar1;
        if (bVar7) {
          *puVar1 = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
      if ((short)(uVar3 - 1) == 0) {
        (**(code **)(*plVar5 + 0x20))();
      }
    }
    hkSingleton<hkFileSystem>::s_instance = plVar6;
    this = (hkDefaultError *)
           (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                     (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x78);
    hkDefaultError::hkDefaultError(this,param_2,param_3);
    phVar4 = hkSingleton<hkError>::s_instance;
    if ((hkSingleton<hkError>::s_instance != (hkDefaultError *)0x0) &&
       (*(short *)(hkSingleton<hkError>::s_instance + 10) != 0)) {
      phVar2 = hkSingleton<hkError>::s_instance + 8;
      do {
        uVar3 = *(uint *)(phVar4 + 8);
        LOCK();
        bVar7 = uVar3 == *(uint *)phVar2;
        if (bVar7) {
          *(uint *)phVar2 = uVar3 - 1 & 0xffff | uVar3 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
      if ((short)(uVar3 - 1) == 0) {
        (**(code **)(*(long *)phVar4 + 0x20))();
      }
    }
    hkSingleton<hkError>::s_instance = this;
    initSingletons();
    (**(code **)(*hkSingleton<hkDummySingleton>::s_instance + 0x28))();
    hkProductFeatures::initialize();
    hkBaseSystemIsInitialized = '\x01';
  }
  return 0;
}

