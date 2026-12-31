// hkpMoppUtility::buildCode(hkpShapeContainer const*, hkpMoppCompilerInput const&, hkArray<hkpMoppCodeReindexedTerminal, hkContainerHeapAllocator>*)  Linux 0x120cc00

/* hkpMoppUtility::buildCode(hkpShapeContainer const*, hkpMoppCompilerInput const&,
   hkArray<hkpMoppCodeReindexedTerminal, hkContainerHeapAllocator>*) */

long hkpMoppUtility::buildCode
               (hkpShapeContainer *param_1,hkpMoppCompilerInput *param_2,hkArray *param_3)

{
  long lVar1;
  hkpMoppShapeMediator local_48 [48];
  
  if (param_2[0x20] == (hkpMoppCompilerInput)0x0) {
    hkpMoppShapeMediator::hkpMoppShapeMediator(local_48,param_1);
    lVar1 = buildCodeInternal((hkpMoppMediator *)local_48,param_1,param_2,param_3);
    hkpMoppShapeMediator::~hkpMoppShapeMediator(local_48);
  }
  else {
    hkpMoppCachedShapeMediator::hkpMoppCachedShapeMediator
              ((hkpMoppCachedShapeMediator *)local_48,param_1);
    lVar1 = buildCodeInternal((hkpMoppMediator *)local_48,param_1,param_2,param_3);
    hkpMoppCachedShapeMediator::~hkpMoppCachedShapeMediator((hkpMoppCachedShapeMediator *)local_48);
  }
  if (lVar1 != 0) {
    *(bool *)(lVar1 + 0x30) = param_2[0x1e] == (hkpMoppCompilerInput)0x0;
  }
  return lVar1;
}

