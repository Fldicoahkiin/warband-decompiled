// FUN_0111d880  Linux 0x111d880

void FUN_0111d880(undefined8 *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  long *plVar2;
  hkMemoryAllocator *phVar3;
  
  prctl(0xf,param_1[2],0,0,0);
  UNRECOVERED_JUMPTABLE = (code *)*param_1;
  uVar1 = param_1[1];
  plVar2 = (long *)hkMemorySystem::getInstance();
  phVar3 = (hkMemoryAllocator *)(**(code **)(*plVar2 + 0x60))(plVar2);
  hkString::strFree((char *)param_1[2],phVar3);
  plVar2 = (long *)hkMemorySystem::getInstance();
  phVar3 = (hkMemoryAllocator *)(**(code **)(*plVar2 + 0x60))(plVar2);
  hkMemoryRouter::easyFree(phVar3,param_1);
                    /* WARNING: Could not recover jumptable at 0x0111d8ff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(uVar1);
  return;
}

