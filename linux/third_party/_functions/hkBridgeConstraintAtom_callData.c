// hkBridgeConstraintAtom_callData(hkpConstraintData*, hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Linux 0x1241980

/* hkBridgeConstraintAtom_callData(hkpConstraintData*, hkpConstraintQueryIn const&,
   hkpConstraintQueryOut&) */

void hkBridgeConstraintAtom_callData
               (hkpConstraintData *param_1,hkpConstraintQueryIn *param_2,
               hkpConstraintQueryOut *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x0124198a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0xc0))();
  return;
}

