// hkpDefaultToiResourceMgr::endToiAndFreeResources(hkpToiEvent const&, hkArray<hkpToiEvent, hkContainerHeapAllocator> const&, hkpToiResources const&)  Linux 0x12c0e50

/* hkpDefaultToiResourceMgr::endToiAndFreeResources(hkpToiEvent const&, hkArray<hkpToiEvent,
   hkContainerHeapAllocator> const&, hkpToiResources const&) */

void __thiscall
hkpDefaultToiResourceMgr::endToiAndFreeResources
          (hkpDefaultToiResourceMgr *this,hkpToiEvent *param_1,hkArray *param_2,
          hkpToiResources *param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 *in_FS_OFFSET;
  
  UNRECOVERED_JUMPTABLE = *(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x68) + 0x28);
                    /* WARNING: Could not recover jumptable at 0x012c0e97. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (*(long **)(*(long *)*in_FS_OFFSET + 0x68),*(undefined8 *)(param_3 + 0x18),
             *(undefined4 *)(this + 0xc),UNRECOVERED_JUMPTABLE);
  return;
}

